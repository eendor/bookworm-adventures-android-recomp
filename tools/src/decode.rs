//! Host-only Capstone frontend. A block ends at any declared IDA target,
//! branch, call, return, unsupported instruction or bounded instruction cap.
use adventure_runtime::{Arg,ABS};
use crate::{input::Game,Result};
use capstone::prelude::*;
use capstone::arch::x86::{X86Operand,X86OperandType as Operand};
use std::collections::{BTreeMap,BTreeSet,VecDeque};
use std::fmt::Write;

fn reg(cs:&Capstone,id:RegId)->Option<(u8,bool)>{
    if id.0==0{return Some((ABS,false))}
    let s=cs.reg_name(id)?; Some(match s.as_str(){
        "eax"|"ax"|"al"=>(0,false),"ecx"|"cx"|"cl"=>(1,false),"edx"|"dx"|"dl"=>(2,false),"ebx"|"bx"|"bl"=>(3,false),
        "esp"|"sp"=>(4,false),"ebp"|"bp"=>(5,false),"esi"|"si"=>(6,false),"edi"|"di"=>(7,false),
        "ah"=>(0,true),"ch"=>(1,true),"dh"=>(2,true),"bh"=>(3,true),_=>return None
    })
}
fn operand(cs:&Capstone,x:X86Operand)->Option<Arg>{
    let n=x.size;
    Some(match x.op_type{
        Operand::Reg(r)=>{if let Some((id,hi))=reg(cs,r){Arg::reg(n,id,hi)}
            else {let name=cs.reg_name(r)?;
            if let Some(sel)=match name.as_str(){"cs"=>Some(0x23),"ds"|"es"|"ss"=>Some(0x2b),"fs"=>Some(0x53),"gs"=>Some(0),_=>None}{return Some(Arg::val(n,sel))}
            let idx=name.strip_prefix("st(")?.strip_suffix(')')?.parse::<u8>().ok()?;if idx>=8{return None}Arg::fp(n,idx)}},
        Operand::Imm(k)=>Arg::val(n,k as u32),
        Operand::Mem(m)=>{let(b,bh)=reg(cs,m.base())?;let(i,ih)=reg(cs,m.index())?;
            if bh||ih||![1,2,4,8].contains(&m.scale()){return None}
            let fs=match cs.reg_name(m.segment()).as_deref(){Some("fs")=>true,None|Some("ds"|"es"|"ss"|"cs")=>false,_=>return None};
            Arg::mem(n,b,i,m.scale().trailing_zeros()as u8,m.disp() as u32,fs)},
        _=>return None
    })
}
pub fn cc(name:&str)->Option<u8>{Some(match name{
    "o"=>0,"no"=>1,"b"|"c"|"nae"=>2,"ae"|"nb"|"nc"=>3,"e"|"z"=>4,"ne"|"nz"=>5,"be"|"na"=>6,"a"|"nbe"=>7,
    "s"=>8,"ns"=>9,"p"|"pe"=>10,"np"|"po"=>11,"l"|"nge"=>12,"ge"|"nl"=>13,"le"|"ng"=>14,"g"|"nle"=>15,_=>return None
})}

#[derive(Debug,Clone)]
pub struct Inst{pub pc:u32,pub next:u32,pub op:String,pub args:Vec<Arg>,pub unsupported:bool}
impl Inst{
    pub fn terminal(&self)->bool{ self.op=="call"||self.op=="ret"||self.op.starts_with('j')||self.op.starts_with("loop")||self.unsupported }
    pub fn dest(&self)->Option<u32>{
        if self.op!="call"&&!self.op.starts_with('j')&&!self.op.starts_with("loop"){return None}
        self.args.first().filter(|a|a.kind()==0).map(|a|a.0 as u32)
    }
    pub fn rust(&self)->Option<String>{
        let k=self.args.len();
        let v=|n:usize| format!("Arg({})",self.args[n].0);
        let m=self.op.as_str();
        let next=self.next;
        Some(match (m,k){
            ("call",1)=>format!("c.call({},{next})",v(0)),
            ("ret",0)=>"c.ret(0)".into(),("ret",1)=>format!("c.ret({})",self.args[0].0 as u32),
            ("jmp",1)=>format!("c.get({})",v(0)),
            ("jecxz",1)=>format!("Ok(if c.r[1]==0{{{}}}else{{{next}}})",self.dest()?),
            (_,1)if m.starts_with('j')=>format!("Ok(if c.cond({}){{{}}}else{{{next}}})",cc(&m[1..])?,self.dest()?),
            (_,1)if m.starts_with("set")=>format!("c.setcc({},{})?;",v(0),cc(&m[3..])?),
            (_,2)if m.starts_with("cmov")=>format!("c.cmov({},{},{})?;",v(0),v(1),cc(&m[4..])?),
                        ("fld"|"fild",1)=>format!("c.fp_load({},{})?;",v(0),m=="fild"),
            ("fst"|"fstp"|"fist"|"fistp",1)=>format!("c.fp_store({},{},{})?;",v(0),m.starts_with("fi"),m.ends_with('p')),
            ("fld1"|"fldz"|"fldpi"|"fldlg2"|"fldln2",0)=>{
                let literal=match m{"fld1"=>"1.0","fldz"=>"0.0","fldpi"=>"std::f64::consts::PI","fldlg2"=>"std::f64::consts::LOG10_2",_=>"std::f64::consts::LN_2"};
                format!("c.fp.push({literal});")
            },
            ("fstsw"|"fnstsw",1)=>format!("c.fp_status({})?;",v(0)),
            ("fldcw"|"fnstcw"|"fstcw",1)=>format!("c.fp_cw({},{})?;",v(0),m=="fldcw"),
            ("fnsave"|"frstor",1)=>format!("c.fp_context({},{})?;",v(0),m=="frstor"),
            ("fnclex",0)=>"c.fp.status&=!0x80ff;".into(),
            ("wait",0)=>"if c.fp.status&0x80!=0{return Err(Fault::Unsupported(c.eip))}".into(),
            ("fxch",_)=>format!("c.fp_ex({});",self.args.last().map(|x|x.base()).unwrap_or(1)),
            ("fcom"|"fcomp"|"fcompp"|"fucom"|"fucomp"|"fucompp",_)=>{
                let pops=if m.ends_with("pp"){2}else if m.ends_with('p'){1}else{0};
                let source=self.args.last().copied().unwrap_or(Arg::fp(10,1));
                format!("c.fp_cmp(Arg({}),{pops})?;",source.0)
            },
            ("fadd"|"fsub"|"fsubr"|"fmul"|"fdiv"|"fdivr"|"faddp"|"fsubp"|"fsubrp"|"fmulp"|"fdivp"|"fdivrp"|"fiadd"|"fisub"|"fisubr"|"fimul"|"fidiv"|"fidivr",_)=>{
                let pop=m.ends_with('p');let int=m.starts_with("fi");
                let op=m.trim_start_matches('f').trim_start_matches('i').trim_end_matches('p');
                let code=match op{"add"=>0,"sub"=>1,"subr"=>2,"mul"=>3,"div"=>4,"divr"=>5,_=>return None};
                let (left,right)=match k{2=>(self.args[0].base(),self.args[1]),1 if pop=>(self.args[0].base(),Arg::fp(10,0)),1=>(0,self.args[0]),0 if pop=>(1,Arg::fp(10,0)),_=>return None};
                if left>=8{return None}
                format!("c.fp_calc({code},{left},Arg({}),{int},{pop})?;",right.0)
            },
            ("fabs"|"fchs"|"fsqrt"|"fsin"|"fcos"|"frndint"|"f2xm1"|"fscale"|"fpatan"|"fyl2x"|"fptan"|"fprem1"|"fxam",_)=>{
                let code=["fabs","fchs","fsqrt","fsin","fcos","frndint","f2xm1","fscale","fpatan","fyl2x","fptan","fprem1","fxam"].iter().position(|s|*s==m)?;
                format!("c.fp_unary({code})?;")
            },
            ("nop",_)=>String::new(),
            ("cpuid"|"rdtsc",0)=>format!("c.{m}();"),
            ("xlatb",0)=>"c.xlatb()?;".into(),
            ("mul"|"imul",1)=>format!("c.product({},{})?;",v(0),m=="imul"),
            ("div"|"idiv",1)=>format!("c.quotient({},{})?;",v(0),m=="idiv"),
            ("shld"|"shrd",3)=>format!("c.double_shift({},{},{},{})?;",v(0),v(1),v(2),m=="shld"),
            ("rol"|"ror"|"rcl"|"rcr",2)=>format!("c.rotate({},{},{},{})?;",v(0),v(1),m.ends_with('l'),m.starts_with("rc")),
            ("bt"|"bts",2)=>format!("c.bit({},{},{})?;",v(0),v(1),m=="bts"),
            ("movsb"|"movsw"|"movsd"|"rep movsb"|"rep movsw"|"rep movsd"|"rep stosb"|"rep stosw"|"rep stosd"|"stosb"|"stosw"|"stosd"|"repe cmpsb"|"repne scasb"|"lodsb"|"lodsw"|"lodsd",_)=>{
                let (rep,op)=m.split_once(' ').unwrap_or(("",m));
                let rep=match rep{"rep"=>1,"repe"=>2,"repne"=>3,_=>0};
                let n=match op.as_bytes().last(){Some(b'b')=>1,Some(b'w')=>2,_=>4};
                let typ=match &op[..4]{"movs"=>0,"stos"=>1,"cmps"=>2,"scas"=>3,_=>4};
                format!("c.strings({typ},{n},{rep})?;")
            },
            ("cld"|"std"|"clc"|"stc"|"cmc"|"cdq"|"cwde"|"lahf"|"sahf",0)=>format!("c.{m}();"),
            ("pushfd"|"popfd"|"leave",0)=>format!("c.{m}()?;"),
            ("not"|"neg"|"inc"|"dec"|"push"|"pop"|"bswap",1)=>format!("c.{m}({})?;",v(0)),
            ("imul",2)=>format!("c.imul({},{},{})?;",v(0),v(0),v(1)),
            ("imul",3)=>format!("c.imul({},{},{})?;",v(0),v(1),v(2)),
            ("movzx",2)=>format!("c.mov({},{})?;",v(0),v(1)),
            ("mov"|"movsx"|"lea"|"xchg"|"cmp"|"test"|"add"|"sub"|"adc"|"sbb"|"and"|"or"|"xor"|"shl"|"shr"|"sar",2)=>format!("c.{m}({},{})?;",v(0),v(1)),
            _=>return None,
        })
    }
}
pub type Block=Vec<Inst>;
pub struct Program {
    pub blocks:BTreeMap<u32,Block>,pub rejected:BTreeMap<String,(u32,u32)>,pub instructions:u64,
}
pub fn disasm(cs:&Capstone,game:&Game,pc:u32)->Result<Block>{
    let mut block=Vec::new();let src=game.code(pc).ok_or("Block not code")?;
    let dis=cs.disasm_count(&src[..src.len().min(512)],pc as u64,64)?;
    for i in dis.iter(){
        let addr=i.address() as u32;
        if addr!=pc && game.names.contains(&addr){break}
        let detail=cs.insn_detail(i)?;let arch=detail.arch_detail();
        let x=arch.x86().ok_or("Missing Capstone x86 detail")?;
        let operands=x.operands().map(|v|operand(cs,v)).collect::<Option<Vec<_>>>();
        let mut inst=Inst{pc:addr,next:addr+i.bytes().len()as u32,
            op:i.mnemonic().unwrap_or("unknown").into(),args:operands.clone().unwrap_or_default(),unsupported:operands.is_none()};
        if !inst.unsupported && inst.rust().is_none(){inst.unsupported=true}
        let end=inst.terminal();block.push(inst);if end{break}
    }
    Ok(block)
}
pub fn lift(cs:&Capstone,game:&Game,seeds:&BTreeSet<u32>,max_blocks:usize)->Result<Program>{
    let mut todo:VecDeque<_>=seeds.iter().copied().collect();
    let mut seen=seeds.clone();
    let mut p=Program{blocks:BTreeMap::new(),rejected:BTreeMap::new(),instructions:0};
    while let Some(pc)=todo.pop_front(){
        if p.blocks.len()>=max_blocks{break}
        let b=disasm(cs,game,pc)?;
        let Some(i)=b.last()else{let v=p.rejected.entry("undecodable".into()).or_insert((0,pc));v.0+=1;continue};
        if i.unsupported {let v=p.rejected.entry(i.op.clone()).or_insert((0,i.pc));v.0+=1}
        let mut seed=|target:u32|{if game.text.contains(&target)&&seen.insert(target){todo.push_back(target)}};
        if let Some(t)=i.dest(){seed(t)}
        if matches!(i.op.as_str(),"jmp"|"call") {
            if let Some(table)=i.args.first().filter(|a|a.kind()==2 && a.base()==ABS as usize && !a.fs()){
                let pointer=table.0 as u32;
                let indexed=table.index()!=ABS as usize&&table.scale()==2;
                let range=if indexed{-16i32..4096}else{0..1};
                let mut misses=0;
                for ix in range{
                    let addr=pointer.wrapping_add_signed(ix*4).wrapping_sub(game.base)as usize;
                    let Some(raw)=game.image.get(addr..addr+4)else{continue};
                    let target=u32::from_le_bytes(raw.try_into()?);
                    if game.text.contains(&target){seed(target);misses=0}
                    else if ix>=0{misses+=1;if misses>=8{break}}
                }
            }
        }
        if max_blocks>64{
            for ins in &b{
                if matches!(ins.op.as_str(),"mov"|"push") {
                    if let Some(arg)=ins.args.last().filter(|a|a.kind()==0&&a.n()==4){
                        let addr=arg.0 as u32;
                        if game.text.contains(&addr)&&(game.functions.contains(&addr)||game.code(addr).is_some_and(|b|
                            // Optimized constructors can take a callback in a general-purpose
                            // register before an indirect array-construction loop.
                            (ins.op=="mov"&&addr&15==0&&game.code(addr-1).is_some_and(|p|matches!(p.first(),Some(0xcc|0xc3)))&&!matches!(b.first(),Some(0|0xcc)))||
                            b.starts_with(&[0xff,0x74,0x24,0x04])||b.starts_with(&[0x55,0x8b,0xec])||b.starts_with(&[0x6a,0xff])||
                            ((ins.op=="push"||ins.op=="mov"&&ins.args.first().is_some_and(|a|a.kind()==2))&&!matches!(b.first(),Some(0|0xcc))))){seed(addr)}
                    }
                }
            }
        }
        if !matches!(i.op.as_str(),"ret"|"jmp"|"int3"|"ud2"|"hlt"|"int"){seed(i.next)}
        p.instructions+=b.len()as u64;
        p.blocks.insert(pc,b);
    }
    Ok(p)
}
pub fn emit_block(out:&mut String,pc:u32,b:&Block)->Result<()>{
    writeln!(out,"{pc}=>{{c.start({pc},{})?;",b.len())?;
    for i in b{
        if i.unsupported{writeln!(out,"Err(Fault::Unsupported({}))",i.pc)?;break}
        writeln!(out,"{}",i.rust().ok_or("Translation drift")?)?;
    }
    let end=b.last().ok_or("empty block")?;
    if !end.terminal(){writeln!(out,"Ok({})",end.next)?}
    writeln!(out,"}},")?;Ok(())
}
