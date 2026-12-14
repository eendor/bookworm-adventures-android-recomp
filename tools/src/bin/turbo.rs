//! Whole-function static recompiler. Every lifted guest block of an IDA function
//! becomes a label in one C function, so clang keeps registers and flags in
//! native registers across blocks and loops. Uncommon operations (x87, string,
//! wide arithmetic) call the same checked Rust methods as the older backend.
use adventure_lift::{decode::*,decoder,input::Game,Result};
use adventure_runtime::Arg;
use std::{collections::{BTreeMap,BTreeSet},fmt::Write,fs,path::Path,process::Command,sync::atomic::{AtomicUsize,Ordering}};

const LLVM:&str="D:/Programs/android-sdk/ndk/28.2.13676358/toolchains/llvm/prebuilt/windows-x86_64/bin";
// Image decoder entry points that the runtime may satisfy from the art cache.
const HOOKS:[u32;6]=[0x625ee0,0x6222a0,0x6225c0,0x5d0940,0x5ccf10,0x5cd250];
const HEADER:&str=r#"typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;
typedef unsigned long long u64;typedef signed char i8;typedef short i16;typedef int i32;typedef long long i64;
typedef struct Ctx{u32*r;u8*mem;u32*flags;u32*eip;u64*steps;u64 end;void*cpu;
 u32(*exec)(void*,u32,u64,u64,u64);const u16*map;u32 limit,fs,base,len,fault,fpc,faddr,fsize;}Ctx;
#define BAD(A,N) __builtin_expect((u32)((A)-0x10000u)>top-(N),0)
#define FAULT(A,N,P) {X->fsize=(N);X->faddr=(A);X->fpc=(P);X->fault=1;goto fault;}
#define LD(T,N,a,P) ({u32 A_=(a);if(BAD(A_,N))FAULT(A_,N,P);T v_;__builtin_memcpy(&v_,mem+A_,N);(u32)v_;})
#define ST(T,N,a,x,P) {u32 A_=(a);T v_=(T)(x);if(BAD(A_,N))FAULT(A_,N,P);__builtin_memcpy(mem+A_,&v_,N);}
#define LOAD_REGS {r0=X->r[0];r1=X->r[1];r2=X->r[2];r3=X->r[3];r4=X->r[4];r5=X->r[5];r6=X->r[6];r7=X->r[7];}
#define SAVE_REGS {X->r[0]=r0;X->r[1]=r1;X->r[2]=r2;X->r[3]=r3;X->r[4]=r4;X->r[5]=r5;X->r[6]=r6;X->r[7]=r7;}
#define LOAD_FLAGS {u32 f_=*X->flags;cf=f_&1;pf=(f_>>2)&1;af=(f_>>4)&1;zf=(f_>>6)&1;sf=(f_>>7)&1;of=(f_>>11)&1;}
#define SAVE_FLAGS {*X->flags=(*X->flags&~0x8d5u)|cf|(pf<<2)|(af<<4)|(zf<<6)|(sf<<7)|(of<<11);}
"#;

fn mask(n:u8)->u32{match n{1=>0xff,2=>0xffff,_=>u32::MAX}}
fn ctype(n:u8)->&'static str{match n{1=>"u8",2=>"u16",_=>"u32"}}
fn address(a:Arg)->String{
    let mut s=format!("{}u",a.0 as u32);
    if a.base()!=15{write!(s,"+r{}",a.base()).unwrap()}
    if a.index()!=15{write!(s,"+(r{}<<{})",a.index(),a.scale()).unwrap()}
    if a.fs(){s.push_str("+X->fs")}
    format!("({s})")
}
fn read(a:Arg,pc:u32)->Option<String>{
    let n=a.n();if !matches!(n,1|2|4){return None}
    Some(match a.kind(){
        0=>format!("{}u",a.0 as u32&mask(n)),
        1=>match n{4=>format!("r{}",a.base()),_=>format!("((r{}>>{})&{}u)",a.base(),a.high(),mask(n))},
        2=>format!("LD({},{n},{},{pc}u)",ctype(n),address(a)),
        _=>return None,
    })
}
fn write_to(a:Arg,x:&str,pc:u32)->Option<String>{
    let n=a.n();if !matches!(n,1|2|4){return None}
    Some(match a.kind(){
        1 if n==4=>format!("r{}={x};",a.base()),
        1=>{let m=mask(n)<<a.high();format!("r{0}=(r{0}&{1}u)|((((u32)({x}))<<{2})&{m}u);",a.base(),!m,a.high())}
        2=>format!("ST({},{n},{},{x},{pc}u);",ctype(n),address(a)),
        _=>return None,
    })
}
fn condition(cc:u8)->String{
    let x=match cc>>1{0=>"of",1=>"cf",2=>"zf",3=>"(cf|zf)",4=>"sf",5=>"pf",6=>"(sf^of)",_=>"((sf^of)|zf)"};
    if cc&1!=0{format!("!{x}")}else{x.to_string()}
}
fn szp(n:u8)->String{format!("zf=z==0;sf=(z>>{})&1;pf=!__builtin_parity(z&255);",8*n-1)}
/// Native C for one non-control instruction; `None` selects the Rust method.
fn native(i:&Inst)->Option<String>{
    let a=&i.args;let pc=i.pc;let op=i.op.as_str();
    let arith=|kind:&str,store:bool,carry:bool|->Option<String>{
        let n=a[0].n();let top=8*n-1;let m=mask(n);
        let x=read(a[0],pc)?;let y=read(a[1],pc)?;
        let c=if carry{"cf"}else{"0u"};
        let mut s=format!("{{u32 x={x},y=({y})&{m}u,");
        match kind{
            "add"=>write!(s,"z=(x+y+{c})&{m}u;cf=(((u64)x+y+{c})>>{})&1;of=((~(x^y)&(x^z))>>{top})&1;af=((x^y^z)>>4)&1;",8*n),
            "sub"=>write!(s,"z=(x-y-{c})&{m}u;cf=(u64)x<(u64)y+{c};of=(((x^y)&(x^z))>>{top})&1;af=((x^y^z)>>4)&1;"),
            _=>write!(s,"z=(x{kind}y)&{m}u;cf=of=af=0;"),
        }.unwrap();
        s.push_str(&szp(n));
        if store{s.push_str(&write_to(a[0],"z",pc)?)}
        s.push('}');Some(s)
    };
    Some(match(op,a.len()){
        ("mov"|"movzx",2)=>write_to(a[0],&read(a[1],pc)?,pc)?,
        ("movsx",2)=>{let t=match a[1].n(){1=>"i8",2=>"i16",_=>"i32"};write_to(a[0],&format!("(u32)(i32)({t})({})",read(a[1],pc)?),pc)?}
        ("lea",2)=>write_to(a[0],&address(a[1]),pc)?,
        ("add",2)=>arith("add",true,false)?,("adc",2)=>arith("add",true,true)?,
        ("sub",2)=>arith("sub",true,false)?,("sbb",2)=>arith("sub",true,true)?,("cmp",2)=>arith("sub",false,false)?,
        ("and",2)=>arith("&",true,false)?,("or",2)=>arith("|",true,false)?,("xor",2)=>arith("^",true,false)?,("test",2)=>arith("&",false,false)?,
        ("inc"|"dec",1)=>{
            let n=a[0].n();let top=8*n-1;let(sign,of)=if op=="inc"{("+","(~(x^1u)&(x^z))")}else{("-","((x^1u)&(x^z))")};
            format!("{{u32 x={},z=(x{sign}1u)&{}u;of=({of}>>{top})&1;af=((x^1u^z)>>4)&1;{}{}}}",read(a[0],pc)?,mask(n),szp(n),write_to(a[0],"z",pc)?)
        }
        ("neg",1)=>{let n=a[0].n();let top=8*n-1;
            format!("{{u32 y={},z=(0u-y)&{}u;cf=y!=0;of=((y&z)>>{top})&1;af=((y^z)>>4)&1;{}{}}}",read(a[0],pc)?,mask(n),szp(n),write_to(a[0],"z",pc)?)}
        ("not",1)=>write_to(a[0],&format!("~({})",read(a[0],pc)?),pc)?,
        ("shl"|"shr"|"sar",2)=>{
            let n=a[0].n();let top=8*n-1;let m=mask(n);let x=read(a[0],pc)?;let count=read(a[1],pc)?;
            let body=match op{
                "shl"=>format!("u32 z=(x<<k)&{m}u;cf=((x<<(k-1))>>{top})&1;if(k==1)of=((z^x)>>{top})&1;"),
                "shr"=>format!("u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>{top})&1;"),
                _=>{let t=match n{1=>"i8",2=>"i16",_=>"i32"};format!("i32 s=({t})x;u32 z=(u32)(s>>k)&{m}u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;")}
            };
            format!("{{u32 k=({count})&31;if(k){{u32 x={x};{body}{}{}}}}}",szp(n),write_to(a[0],"z",pc)?)
        }
        ("imul",2|3)=>{
            let(l,r)=if a.len()==2{(a[0],a[1])}else{(a[1],a[2])};
            let s=|v:Arg|->Option<String>{let t=match v.n(){1=>"i8",2=>"i16",4=>"i32",_=>return None};Some(format!("(i64)({t})({})",read(v,pc)?))};
            let t=match a[0].n(){1=>"i8",2=>"i16",_=>"i32"};
            format!("{{i64 p={}*{};cf=of=p!=(i64)({t})p;{}}}",s(l)?,s(r)?,write_to(a[0],"(u32)p",pc)?)
        }
        ("push",1)=>{let n=a[0].n();format!("{{u32 x={},p=r4-{n};ST({},{n},p,x,{pc}u);r4=p;}}",read(a[0],pc)?,ctype(n))}
        ("pop",1)=>{let n=a[0].n();format!("{{u32 x=LD({},{n},r4,{pc}u);r4+={n};{}}}",ctype(n),write_to(a[0],"x",pc)?)}
        ("leave",0)=>format!("r4=r5;r5=LD(u32,4,r4,{pc}u);r4+=4;"),
        ("cdq",0)=>"r2=(u32)((i32)r0>>31);".into(),
        ("cwde",0)=>"r0=(u32)(i32)(i16)r0;".into(),
        ("cld"|"nop",_)if op=="nop"=>String::new(),
        ("xchg",2)=>format!("{{u32 x={},y={};{}{}}}",read(a[0],pc)?,read(a[1],pc)?,write_to(a[1],"x",pc)?,write_to(a[0],"y",pc)?),
        (_,1)if op.starts_with("set")=>write_to(a[0],&condition(cc(&op[3..])?),pc)?,
        (_,2)if op.starts_with("cmov")=>format!("{{u32 y={};if({}){{{}}}}}",read(a[1],pc)?,condition(cc(&op[4..])?),write_to(a[0],"y",pc)?),
        _=>return None,
    })
}
/// Method body shared by all sites with the same operation, operands as parameters.
fn method(i:&Inst)->Result<String>{
    let mut body=i.rust().ok_or("unsupported operation")?;
    for(n,a)in i.args.iter().enumerate(){body=body.replace(&format!("Arg({})",a.0),&format!("a{n}"))}
    // Immediate flags baked into method names are already distinct in the text.
    Ok(body)
}
struct Unit<'a>{slot:&'a str,blocks:&'a BTreeMap<u32,Block>,methods:&'a BTreeMap<String,u32>}
impl Unit<'_>{
    fn jump(out:&mut String,leaders:&BTreeSet<u32>,from:u32,to:u32){
        if !leaders.contains(&to){writeln!(out,"{{pc={to}u;goto out_flags;}}").unwrap()}
        else if to<=from{writeln!(out,"{{if(steps>=X->end){{pc={to}u;goto out_flags;}}goto L{to:x};}}").unwrap()}
        else{writeln!(out,"goto L{to:x};").unwrap()}
    }
    fn region(&self,out:&mut String,start:u32,leaders:&BTreeSet<u32>)->Result<()>{
        writeln!(out,"u32 {}_f{start:x}(Ctx*X,u32 pc){{u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;",self.slot)?;
        out.push_str("dispatch:switch(pc){\n");
        for &l in leaders{writeln!(out,"case {l}u:goto L{l:x};")?}
        out.push_str("default:goto out_flags;}\n");
        let mut order=leaders.iter().copied().peekable();
        while let Some(leader)=order.next(){
            let block=&self.blocks[&leader];
            let size=block.iter().enumerate().take_while(|&(n,i)|n==0||!leaders.contains(&i.pc)).count();
            writeln!(out,"L{leader:x}:steps+={size};")?;
            for i in &block[..size]{
                let pc=i.pc;let next=i.next;
                if i.unsupported{writeln!(out,"X->fpc={pc}u;X->fault=2;goto fault;")?;break}
                let op=i.op.as_str();
                if op=="call"{
                    let target=read(i.args[0],pc).ok_or("call operand")?;
                    writeln!(out,"{{u32 t={target},p=r4-4;ST(u32,4,p,{next}u,{pc}u);r4=p;pc=t;goto out;}}")?;
                }else if op=="ret"{
                    let extra=i.args.first().map_or(0,|a|a.0 as u32);
                    writeln!(out,"{{pc=LD(u32,4,r4,{pc}u);r4+={};goto out;}}",4+extra)?;
                }else if op=="jmp"{
                    match i.dest(){
                        Some(t)=>Self::jump(out,leaders,pc,t),
                        None=>match read(i.args[0],pc){Some(t)=>writeln!(out,"{{pc={t};if(steps>=X->end)goto out_flags;goto dispatch;}}")?,None=>{println!("unsupported jump at {pc:x}");writeln!(out,"X->fpc={pc}u;X->fault=2;goto fault;")?}},
                    }
                }else if op.starts_with('j'){
                    let test=if op=="jecxz"{"r1==0".to_string()}else{condition(cc(&op[1..]).ok_or("branch")?)};
                    write!(out,"if({test})")?;Self::jump(out,leaders,pc,i.dest().ok_or("indirect branch")?);
                }else if let Some(code)=native(i){
                    writeln!(out,"{code}")?;
                }else{
                    let id=self.methods[&method(i)?];
                    let arg=|n:usize|i.args.get(n).map_or(0,|a|a.0);
                    writeln!(out,"SAVE_REGS;SAVE_FLAGS;*X->eip={pc}u;if(X->exec(X->cpu,{id},{}ull,{}ull,{}ull)){{X->fault=3;*X->steps=steps;return {pc}u;}}LOAD_REGS;LOAD_FLAGS;",arg(0),arg(1),arg(2))?;
                }
            }
            let last=&block[size-1];
            if !last.terminal()||last.op.starts_with('j')&&last.op!="jmp"&&!last.unsupported{
                // Fall through; adjacent labels need no branch.
                if order.peek()!=Some(&last.next){Self::jump(out,leaders,last.pc,last.next)}
            }
        }
        out.push_str("out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;\nfault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}\n");
        Ok(())
    }
}
fn roots(g:&Game,slot:&str)->Result<BTreeSet<u32>>{
    let mut roots=g.names.clone();
    // Same indirect-only helpers and data-table callbacks as the `native` tool.
    match slot{"a1"=>roots.extend([0x746cea,0x74a8c7,0x755574]),"a2"=>roots.extend([0x6a2e63,0x6a5227,0x6accd7]),_=>return Err("bad volume".into())}
    for table in &g.tables{
        for word in g.image[table.clone()].chunks_exact(4){
            let addr=u32::from_le_bytes(word.try_into()?);
            if g.text.contains(&addr)&&g.code(addr).is_some_and(|s|!matches!(s.first(),Some(0|0xcc))){roots.insert(addr);}
        }
    }
    Ok(roots)
}
fn compile(dir:&Path,files:&[String],target:&str,tag:&str,archive:&str)->Result<()>{
    let clang=format!("{LLVM}/clang.exe");let next=AtomicUsize::new(0);let failed=AtomicUsize::new(0);
    let out=dir.join(tag);fs::create_dir_all(&out)?;
    let threads=std::thread::available_parallelism().map_or(4,|n|n.get());
    std::thread::scope(|s|for _ in 0..threads{s.spawn(||loop{
        let n=next.fetch_add(1,Ordering::Relaxed);let Some(name)=files.get(n)else{break};
        let ok=Command::new(&clang).args(["-O2","-w","-ffreestanding","-fno-strict-aliasing","-fwrapv","-fno-unwind-tables","-fno-asynchronous-unwind-tables","-c"]).arg(format!("--target={target}"))
            .arg(dir.join(format!("{name}.c"))).arg("-o").arg(out.join(format!("{name}.o"))).status().is_ok_and(|s|s.success());
        if !ok{failed.fetch_add(1,Ordering::Relaxed);}
    });});
    if failed.load(Ordering::Relaxed)!=0{return Err(format!("{tag}: clang failed").into())}
    let library=dir.join(archive);let _=fs::remove_file(&library);
    let list=files.iter().map(|f|out.join(format!("{f}.o")).display().to_string().replace('\\',"/")).collect::<Vec<_>>().join("\n");
    fs::write(out.join("members.rsp"),list)?;
    let status=Command::new(format!("{LLVM}/llvm-ar.exe")).arg("rcs").arg(&library).arg(format!("@{}",out.join("members.rsp").display())).status()?;
    if !status.success(){return Err("llvm-ar failed".into())}
    println!("{tag}: {} bytes",fs::metadata(library)?.len());Ok(())
}
fn main()->Result<()>{
    let slot=std::env::args().nth(1).ok_or("specify a1/a2")?;
    let g=Game::load(&slot)?;let cs=decoder()?;
    let p=lift(&cs,&g,&roots(&g,&slot)?,1_000_000)?;
    let dir=g.dir.join("turbo");let _=fs::remove_dir_all(&dir);fs::create_dir_all(&dir)?;
    let mut methods=BTreeMap::new();
    for block in p.blocks.values(){for i in block{
        if !i.unsupported&&!i.terminal()&&native(i).is_none(){let n=methods.len()as u32;methods.entry(method(i)?).or_insert(n);}
    }}
    let mut regions:BTreeMap<u32,BTreeSet<u32>>=BTreeMap::new();
    for &pc in p.blocks.keys(){
        let start=g.functions.range(..=pc).next_back().copied().unwrap_or(g.text.start);
        regions.entry(start).or_default().insert(pc);
    }
    if regions.len()>=u16::MAX as usize{return Err("too many functions".into())}
    let unit=Unit{slot:&slot,blocks:&p.blocks,methods:&methods};
    let mut map=vec![0u16;g.text.len()];
    let mut files=Vec::new();let mut source=String::from(HEADER);let mut count=0;
    let total=regions.len();
    for(number,(&start,leaders))in regions.iter().enumerate(){
        for &l in leaders{map[(l-g.text.start)as usize]=number as u16+1}
        unit.region(&mut source,start,leaders)?;
        count+=leaders.iter().map(|l|p.blocks[l].len()).sum::<usize>();
        if count>5000||number+1==total{
            let name=format!("part{:04}",files.len());fs::write(dir.join(format!("{name}.c")),&source)?;
            files.push(name);source=String::from(HEADER);count=0;
        }
    }
    let mut main=String::from(HEADER);
    for &start in regions.keys(){writeln!(main,"u32 {slot}_f{start:x}(Ctx*,u32);")?}
    main.push_str("typedef u32(*Fn)(Ctx*,u32);static const Fn table[]={\n");
    for &start in regions.keys(){writeln!(main,"{slot}_f{start:x},")?}
    let hooks=HOOKS.map(|h|format!("pc=={h}u")).join("||");
    writeln!(main,"}};\nu32 bw_{slot}_turbo(Ctx*X,u32 pc){{do{{u32 o=pc-X->base;if(o>=X->len)break;u32 k=X->map[o];if(!k)break;pc=table[k-1](X,pc);if(X->fault||{hooks})break;}}while(*X->steps<X->end);return pc;}}")?;
    fs::write(dir.join("dispatch.c"),main)?;files.push("dispatch".into());
    fs::write(dir.join("map.bin"),map.iter().flat_map(|n|n.to_le_bytes()).collect::<Vec<_>>())?;

    let mut rust=String::from("// Autogenerated from local input only.\n#![allow(unused_variables,unused_mut,clippy::all)]\nuse adventure_runtime::{turbo,Arg,Cpu,Fault,R};\n");
    writeln!(rust,"const BASE:u32={};\n#[repr(C,align(2))]struct Aligned<T:?Sized>(T);\nstatic MAP:&Aligned<[u8]>=&Aligned(*include_bytes!(\"map.bin\"));",g.text.start)?;
    writeln!(rust,"extern \"C\"{{fn bw_{slot}_turbo(x:*mut turbo::Ctx,pc:u32)->u32;}}")?;
    for(body,id)in &methods{
        writeln!(rust,"fn m{id}(c:&mut Cpu,a0:Arg,a1:Arg,a2:Arg)->R<()>{{{body}Ok(())}}")?;
    }
    rust.push_str("static METHODS:&[fn(&mut Cpu,Arg,Arg,Arg)->R<()>]=&[\n");
    let mut ids=methods.values().copied().collect::<Vec<_>>();ids.sort_unstable();
    for id in ids{writeln!(rust,"m{id},")?}
    rust.push_str("];\nunsafe extern \"C\" fn exec(c:*mut Cpu,id:u32,a0:u64,a1:u64,a2:u64)->u32{let c=&mut *c;match METHODS[id as usize](c,Arg(a0),Arg(a1),Arg(a2)){Ok(())=>0,Err(f)=>{c.native_fault=Some(f);1}}}\n");
    writeln!(rust,"pub fn step(c:&mut Cpu,pc:u32)->R<u32>{{let map=unsafe{{std::slice::from_raw_parts(MAP.0.as_ptr().cast::<u16>(),MAP.0.len()/2)}};turbo::run(c,pc,BASE,map,bw_{slot}_turbo,exec)}}")?;
    fs::write(dir.join("mod.rs"),rust)?;
    println!("{slot}: {} functions, {} entries, {} shared methods, {} files",regions.len(),p.blocks.len(),methods.len(),files.len());
    compile(&dir,&files,"x86_64-pc-windows-msvc","host","turbo_host.lib")?;
    compile(&dir,&files,"aarch64-linux-android28","arm64","libturbo_arm64.a")?;
    Ok(())
}
