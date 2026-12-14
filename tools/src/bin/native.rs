//! Static native backend. Inputs are already decoded by Capstone and seeded
//! by IDA. Each compiled operation calls its specific Rust implementation.
//! The target receives no decoder and no opcode stream. Its read-only descriptor
//! array holds only operands and addresses, not code or dispatch opcodes.
use adventure_lift::{decode::*,decoder,input::Game,Result};
use object::write::{Object,Symbol,SymbolSection,Relocation,StandardSection,SymbolId};
use object::{Architecture,BinaryFormat,Endianness,SymbolFlags,SymbolKind,SymbolScope,RelocationFlags,pe as coff,elf};
use std::{collections::{BTreeMap,BTreeSet},fmt::Write,fs,path::Path};

type Names=BTreeMap<String,u32>;
#[derive(Clone,Copy)]enum Arch{Win,Arm}
struct Native{
    obj:Object<'static>,code:Vec<u8>,arch:Arch,targets:Vec<u32>,
    rel:Vec<(u64,u32)>,base:u32,tails:Vec<usize>,
}
fn word(data:&mut Vec<u8>,x:u32){data.extend_from_slice(&x.to_le_bytes())}
impl Native{
    fn new(arch:Arch,g:&Game)->Self{
        let (f,a)=match arch{Arch::Win=>(BinaryFormat::Coff,Architecture::X86_64),Arch::Arm=>(BinaryFormat::Elf,Architecture::Aarch64)};
        Self{obj:Object::new(f,a,Endianness::Little),code:Vec::new(),arch,
            targets:vec![u32::MAX;g.text.len()],rel:Vec::new(),base:g.text.start,tails:Vec::new()}
    }
    fn begin(&mut self,pc:u32){
        self.targets[(pc-self.base)as usize]=self.code.len()as u32;
        self.tails.clear();
        match self.arch{
            Arch::Win=>self.code.extend_from_slice(&[0x53,0x48,0x83,0xec,0x20,0x48,0x89,0xcb]),
            Arch::Arm=>{word(&mut self.code,0xa9bf7bf3);word(&mut self.code,0xaa0003f3)}
        }
    }
    fn call(&mut self,op:u32,index:u32,last:bool){
        let c=&mut self.code;
        match self.arch{
            Arch::Win=>{
                c.extend_from_slice(&[0x48,0x89,0xd9,0xba]);word(c,index);
                c.push(0xe8);self.rel.push((c.len()as u64,op));word(c,0);
                if !last {c.extend_from_slice(&[0x85,0xc0,0x0f,0x85]);self.tails.push(c.len());word(c,0);}
            }
            Arch::Arm=>{
                word(c,0xaa1303e0);word(c,0x52800001|((index&65535)<<5));
                if index>65535{word(c,0x72a00001|((index>>16)<<5));}
                self.rel.push((c.len()as u64,op));word(c,0x94000000);
                if !last {self.tails.push(c.len());word(c,0)}
            }
        }
    }
    fn end(&mut self){
        let end=self.code.len();
        for &at in &self.tails{
            let value=match self.arch{Arch::Win=>(end-at-4)as u32,Arch::Arm=>0x35000000|((((end-at)/4)as u32)<<5)};
            self.code[at..at+4].copy_from_slice(&value.to_le_bytes());
        }
        match self.arch{Arch::Win=>self.code.extend_from_slice(&[0x48,0x83,0xc4,0x20,0x5b,0xc3]),
            Arch::Arm=>{word(&mut self.code,0xa8c17bf3);word(&mut self.code,0xd65f03c0)}}
    }
    fn finish(mut self,dir:&Path,tag:&str,count:usize)->Result<()>{
        let (name,ext,flag)=match self.arch{
            Arch::Win=>("windows","obj",RelocationFlags::Coff{typ:coff::IMAGE_REL_AMD64_REL32}),
            Arch::Arm=>("arm64","o",RelocationFlags::Elf{r_type:elf::R_AARCH64_CALL26}),
        };
        let section=self.obj.section_id(StandardSection::Text);
        self.obj.append_section_data(section,&self.code,16);
        self.obj.add_symbol(Symbol{name:format!("bw_{tag}_native").into_bytes(),value:0,size:self.code.len()as u64,
            kind:SymbolKind::Text,scope:SymbolScope::Linkage,weak:false,section:SymbolSection::Section(section),flags:SymbolFlags::None});
        let symbols:Vec<SymbolId>=(0..count).map(|idx|self.obj.add_symbol(Symbol{
            name:format!("bw_{tag}_op_{idx}").into_bytes(),value:0,size:0,kind:SymbolKind::Text,
            scope:SymbolScope::Unknown,weak:false,section:SymbolSection::Undefined,flags:SymbolFlags::None
        })).collect();
        let nr=self.rel.len();
        for (offset,idx) in self.rel{
            self.obj.add_relocation(section,Relocation{offset,symbol:symbols[idx as usize],addend:if matches!(self.arch,Arch::Win){-4}else{0},flags:flag})?;
        }
        let bytes=self.obj.write()?;
        fs::write(dir.join(format!("{name}.{ext}")),&bytes)?;
        let mut index=Vec::with_capacity(self.targets.len()*4);
        for address in self.targets{word(&mut index,address)}
        fs::write(dir.join(format!("{name}.index")),&index)?;
        println!("{tag} {name} direct-call object: {} text bytes, {} calls, file {} bytes",self.code.len(),nr,bytes.len());
        Ok(())
    }
}

fn method(i:&Inst)->Result<String>{
    if i.unsupported{return Ok("Err(Fault::Unsupported(pc))".into())}
    let mut body=i.rust().ok_or("opcode unsupported but accepted")?;
    for (n,a) in i.args.iter().enumerate(){
        let the_arg=format!("Arg({})",a.0);
        body=body.replace(&the_arg,&format!("a{n}"));
    }
    if i.op.starts_with('j')&&i.op!="jmp"{
        let d=i.dest().ok_or("branch without target")?;
        body=body.replace(&format!("{{{d}}}else"),"{a0.0 as u32}else");
        body=body.replace(&format!("else{{{}}}",i.next),"else{next}");
    }else if i.op=="call"{
        body=body.replace(&format!(",{})",i.next),",next)");
    }
    if !i.terminal(){body.push_str("Ok(next)");}
    Ok(body)
}
const HEADER:&str=r#"// Autogenerated direct-call Rust operations, regenerated from local input only.
#![allow(unused_imports,unused_variables,unused_mut)]
use adventure_runtime::{Arg,Cpu,Fault,R};
static SLOTS:&[u8]=include_bytes!("args.bin");
#[cfg(target_arch="x86_64")]static INDEX:&[u8]=include_bytes!("windows.index");
#[cfg(target_arch="aarch64")]static INDEX:&[u8]=include_bytes!("arm64.index");
#[inline(always)]fn u32at(b:&[u8],n:usize)->u32{u32::from_le_bytes(b[n..n+4].try_into().unwrap())}
#[inline(always)]fn val(b:&[u8],n:usize)->Arg{Arg(u64::from_le_bytes(b[n..n+8].try_into().unwrap()))}
"#;
const TAIL:&str=r#"
pub fn step(c:&mut Cpu,pc:u32)->R<u32>{
    let n=pc.wrapping_sub(BASE)as usize*4;
    if n>=INDEX.len(){return Err(Fault::UnknownTarget(pc))}
    let off=u32at(INDEX,n);
    if off==u32::MAX{return Err(Fault::UnknownTarget(pc))}
    // The immutable offset table is emitted with this object. No guest value
    // is used as a native address. Only starts of generated blocks are valid.
    let block=unsafe{std::mem::transmute::<usize,unsafe extern "C" fn(*mut Cpu)->u32>(text as *const () as usize+off as usize)};
    c.eip=pc;
    let status=unsafe{block(c)};
    if status==0{Ok(c.eip)}else{Err(c.native_fault.take().unwrap_or(Fault::Unsupported(c.eip)))}
}
"#;
fn generate(dir:&Path,g:&Game,tag:&str,p:&Program)->Result<()>{
    fs::create_dir_all(dir)?;
    let mut win=Native::new(Arch::Win,g);let mut arm=Native::new(Arch::Arm,g);
    let mut names=Names::new();let mut slots=Vec::new();let mut index=0u32;
    for(&pc,b)in &p.blocks{
        win.begin(pc);arm.begin(pc);
        for (pos,i)in b.iter().enumerate(){
            let text=method(i)?;let no=names.len()as u32;let op=*names.entry(text).or_insert(no);
            word(&mut slots,i.pc);word(&mut slots,i.next);
            for k in 0..3{slots.extend_from_slice(&i.args.get(k).map_or(0,|arg|arg.0).to_le_bytes())}
            let last=pos+1==b.len();win.call(op,index,last);arm.call(op,index,last);index+=1;
        }
        win.end();arm.end();
    }
    let mut src=HEADER.to_string();
    writeln!(src,"const BASE:u32={};\nextern \"C\" {{#[link_name=\"bw_{tag}_native\"] fn text();}}",g.text.start)?;
    for (body,n)in &names{
        writeln!(src,"#[no_mangle] pub extern \"C\" fn bw_{tag}_op_{n}(c:&mut Cpu,i:u32)->u32{{")?;
        src.push_str(r#"let p=i as usize*32;
let pc=u32at(SLOTS,p);let next=u32at(SLOTS,p+4);
let a0=val(SLOTS,p+8);let a1=val(SLOTS,p+16);let a2=val(SLOTS,p+24);
c.eip=pc;if c.steps>=c.limit{c.native_fault=Some(Fault::Limit(pc));return 1}c.steps+=1;
let op=(||->R<u32>{"#);
        src.push_str(body);
        src.push_str("})();match op{Ok(n)=>{c.eip=n;0},Err(f)=>{c.native_fault=Some(f);1}}}\n");
    }
    src.push_str(TAIL);
    fs::write(dir.join("mod.rs"),src)?;fs::write(dir.join("args.bin"),slots)?;
    win.finish(dir,tag,names.len())?;arm.finish(dir,tag,names.len())?;
    let mut log=format!("sha256={}\nentry={:#x}\nblocks={}\noperations={}\nmethods={}\n",g.sha,g.entry,p.blocks.len(),p.instructions,names.len());
    for (op,(n,first)) in &p.rejected{writeln!(log,"unsupported\t{op}\t{n}\t{first:#x}")?}
    fs::write(dir.join("provenance.tsv"),log)?;
    Ok(())
}
fn main()->Result<()>{
    let mut args=std::env::args().skip(1);let slot=args.next().ok_or("specify a1/a2")?;
    let g=Game::load(&slot)?;let cs=decoder()?;let mut roots=BTreeSet::new();
    for s in args{let pc=u32::from_str_radix(&s,16)?;if !g.text.contains(&pc){return Err("extra root not text".into())}roots.insert(pc);}
    roots.extend(g.names.iter().copied());
    // Indirect-only compiler helpers and EnumSystemLocalesA callbacks reached in original bootstrap.
    match slot.as_str(){"a1"=>roots.extend([0x746cea,0x74a8c7,0x755574]),"a2"=>roots.extend([0x6a2e63,0x6a5227,0x6accd7]),_=>unreachable!()}
    // Address tables in read-only data contain CRT initializers and virtual methods.
    for table in &g.tables{
        // Some CRT tables use stride 12, with a function pointer in every
        // third word; requiring adjacent code entries loses valid callbacks.
        for word in g.image[table.clone()].chunks_exact(4){
            let addr=u32::from_le_bytes(word.try_into()?);
            if g.text.contains(&addr)&&g.code(addr).is_some_and(|s|!matches!(s.first(),Some(0|0xcc))){roots.insert(addr);}
        }
    }
    let p=lift(&cs,&g,&roots,1_000_000)?;
    g.write_image()?;generate(&g.dir.join("native"),&g,&slot,&p)
}
