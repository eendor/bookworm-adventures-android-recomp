//! Emit checked, register-local Rust for frequently repeated pure raster paths.
//! Nothing in the guest controls Rust code generation. All operands and exits
//! are from the same Capstone frontend as the scalar backend. If an access,
//! alias or scheduler boundary resists batching, retain the exact next block.
use adventure_lift::{decoder,decode::{disasm,Inst},input::Game,Result};
use adventure_runtime::{Arg,ESP};
use std::{fmt::Write,fs,collections::{BTreeMap,BTreeSet}};
fn stack(a:Arg)->bool{a.kind()==2&&a.base()==ESP&&a.index()==15&&a.n()==4&&!a.fs()&&(a.0 as u32)<512}
fn address(a:Arg)->String{
    assert!(!a.fs());let mut s=format!("{}u32",a.0 as u32);
    if a.base()!=15{write!(s,".wrapping_add(r[{}])",a.base()).unwrap()}
    if a.index()!=15{write!(s,".wrapping_add(r[{}]<<{})",a.index(),a.scale()).unwrap()}s
}
fn read(a:Arg)->String{
    let src=match a.kind(){
        0=>format!("{}u32",a.0 as u32),
        1=>format!("(r[{}]>>{})",a.base(),a.high()),
        2 if stack(a)=>format!("s{:x}",a.0 as u32),
        2=>format!("rd!({},{})",address(a),a.n()),
        _=>panic!("not an integer operand"),
    };
    match a.n(){1=>format!("({src}&255)"),2=>format!("({src}&65535)"),4=>src,_=>panic!("unknown width")}
}
fn put(a:Arg,x:&str,out:&mut String)->Result<()>{
    match a.kind(){
        1=>{assert!(a.base()!=ESP);
            if a.n()==4{writeln!(out,"r[{}]={x};",a.base())?}
            else{let m=adventure_runtime::mask(a.n())<<a.high();writeln!(out,"r[{i}]=(r[{i}]&!{m}u32)|((({x})<<{h})&{m});",i=a.base(),h=a.high())?}
        }
        2 if stack(a)=>writeln!(out,"s{:x}={x};",a.0 as u32)?,
        2=>writeln!(out,"assert!(pending.is_none());pending=Some(({},{}u8,{x}));",address(a),a.n())?,
        _=>return Err("invalid destination".into())
    }Ok(())
}
fn condition(op:&str)->&'static str{match op{
    "jne"=>"fz!=0","je"=>"fz==0","jae"=>"fx>=fy","jbe"=>"fx<=fy","jb"=>"fx<fy","ja"=>"fx>fy",
    "jl"=>"(fx as i32)<(fy as i32)","jg"=>"(fx as i32)>(fy as i32)","jge"=>"(fx as i32)>=(fy as i32)",
    _=>panic!("branch {op}")
}}
fn path(ins:&BTreeMap<u32,Inst>,root:u32,mut pc:u32,out:&mut String,mut count:u64,mut flag:&str,mut writes:u32)->Result<u64>{
    loop{
        if count>300{return Err("unrecognized loop graph".into())}
        let i=ins.get(&pc).ok_or("missing graph instruction")?;count+=1;let a=&i.args;let op=i.op.as_str();
        if op=="jmp" {pc=i.dest().ok_or("indirect jump")?;continue}
        if op.starts_with('j'){
            let d=i.dest().ok_or("indirect branch")?;let cond=match(flag,op){("test","jg")=>"(fz as i32)>0",("test","jl")=>"(fz as i32)<0",("test","jge")=>"(fz as i32)>=0",_=>condition(op)};
            if d==root{
                if !matches!(flag,"sub"|"cmp"|"test"){return Err(format!("wrong terminal flags {root:x} {flag}").into())}
                writeln!(out,"cost={count};done=!({cond});last=(fx,fy,{});",flag=="test")?;
                return Ok(count)
            }
            if flag.is_empty(){return Err("unknown branch producer".into())}
            writeln!(out,"if {cond}{{")?;
            let left=path(ins,root,d,out,count,flag,writes)?;
            writeln!(out,"}}else{{")?;
            let right=path(ins,root,i.next,out,count,flag,writes)?;
            writeln!(out,"}}")?;return Ok(left.max(right))
        }
        if op=="mul"&&a.len()==1{
            writeln!(out,"let q=u64::from(r[0])*u64::from({});r[0]=q as u32;r[2]=(q>>32)as u32;",read(a[0]))?;
            flag="";
        }else if op=="nop"{}else{
            if a.len()!=2{return Err(format!("not a binary op {op} at {pc:x}").into())}
            if a[0].kind()==2&&!stack(a[0])&&!matches!(op,"cmp"|"test"){writes+=1;if writes>1{return Err("more than one external store".into())}}
            match op{
                "mov"|"movzx"=>{put(a[0],&read(a[1]),out)?},
                "lea"=>put(a[0],&address(a[1]),out)?,
                "add"|"sub"|"imul"|"and"|"or"|"xor"|"cmp"|"test"|"sar"|"shl"|"shr"=>{
                    if a[0].n()!=4{return Err(format!("bad width {pc:x}").into())}
                    let rhs=read(a[1]);let lhs=read(a[0]);
                    let expr=match op{
                        "sub"|"cmp"=>"fx.wrapping_sub(fy)","add"=>"fx.wrapping_add(fy)","imul"=>"fx.wrapping_mul(fy)",
                        "and"|"test"=>"fx&fy","or"=>"fx|fy","xor"=>"fx^fy","sar"=>"(fx as i32).wrapping_shr(fy) as u32",
                        "shr"=>"fx.wrapping_shr(fy)","shl"=>"fx.wrapping_shl(fy)",_=>unreachable!()};
                    writeln!(out,"fx={lhs};fy={rhs};fz={expr};")?;
                    if !matches!(op,"cmp"|"test"){put(a[0],"fz",out)?}
                    flag=match op{"cmp"=>"cmp","sub"=>"sub","test"=>"test","shr"=>"shr",_=>""};
                }
                _=>return Err(format!("unsupported {op} at {pc:x}").into())
            }
        }
        pc=i.next;
    }
}
fn main()->Result<()>{
    let slot=std::env::args().nth(1).ok_or("slot")?;let g=Game::load(&slot)?;let cs=decoder()?;
    let roots:&[u32]=match slot.as_str(){
        "a1"=>&[0x4de280,0x4dfb20,0x4e0120,0x4e0190,0x4e0725,0x4e1335,0x4e78e5,0x4eea96,0x4de380,0x626d30],
        "a2"=>&[0x4d0e30,0x4d26d0,0x4d2cd0,0x4d2d40,0x4d32d5,0x4d3ee5,0x4da49b,0x4db856,0x5a94e0,0x5a9c0b,0x4d0f30,0x5d1840],
        _=>return Err("bad volume".into())
    };
    let mut output=String::from("#![allow(unused_assignments,unused_mut,unused_variables,unused_macros,unused_parens)]\nuse adventure_runtime::*;\n");
    let mut dispatch=String::from("#[inline]pub fn batch(c:&mut Cpu,pc:u32)->Option<u32>{match pc{\n");
    let mut done=vec![];
    for &root in roots{
        let mut p=root;let mut ins=BTreeMap::new();let mut fields=BTreeSet::new();let mut stores=BTreeSet::new();
        let mut tail=None;
        'blocks:while p-root<1024{
            let b=disasm(&cs,&g,p)?;
            if b.is_empty(){break}
            for i in b{
                for (k,&a) in i.args.iter().enumerate(){
                    if stack(a){fields.insert(a.0 as u32);if k==0&&!matches!(i.op.as_str(),"cmp"|"test"){stores.insert(a.0 as u32);}}
                }
                p=i.next;let end=i.dest()==Some(root)&&i.op.starts_with('j');ins.insert(i.pc,i);
                if end{tail=Some(p);break 'blocks}
            }
        }
        let Some(end)=tail else{println!("no natural back edge at {root:x}");continue};
        if fields.iter().any(|&v|v%4!=0){return Err("unaligned spill".into())}
        let mut body=String::new();
        let max=match path(&ins,root,root,&mut body,0,"",0){Ok(n)=>n,Err(e)=>{println!("excluded {root:x}: {e}");continue}};
        let span=fields.last().map(|n|n+4).unwrap_or(0);
        writeln!(output,"#[inline(never)]fn row{root:x}(c:&mut Cpu)->Option<u32>{{")?;
        writeln!(output,"let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{{return None}}let extent={span}u32;")?;
        for offset in &fields{writeln!(output,"let mut v{offset:x}=c.mem.read(sp+{offset},4).ok()?;")?;}
        writeln!(output,"let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next={root};let mut state=(0u32,0u32,false);")?;
        writeln!(output,"'row:while end.saturating_sub(steps)>={max}{{")?;
        for offset in &fields{writeln!(output,"let mut s{offset:x}=v{offset:x};")?;}
        output.push_str(r#"
        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
"#);
        output.push_str(&body);
        output.push_str(r#"
        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
"#);
        for offset in &stores{writeln!(output,"v{offset:x}=s{offset:x};")?;}
        writeln!(output,"if done{{next={end};break}}}}\nif steps==c.steps{{return None}}")?;
        for offset in &stores{writeln!(output,"c.mem.write(sp+{offset},4,v{offset:x}).unwrap();")?}
        output.push_str("c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}\n");
        writeln!(dispatch,"{root}=>row{root:x}(c),")?;done.push(root);
        println!("captured {root:x} .. {end:x} max ops {max} spills {}",fields.len());
    }
    dispatch.push_str("_=>None}}\n");output.push_str(&dispatch);
    writeln!(output,"#[cfg(not(target_os=\"android\"))]#[allow(dead_code)]pub const ROOTS:&[u32]=&{done:?};")?;
    fs::write(g.dir.join("native/rows.rs"),output)?;Ok(())
}
