//! Tests for independent state and cdecl/thiscall oracles for nine actual IDA procedures.
//! This binary is deliberately a host-only test. No replacement bodies are linked into the app.
#[path="../../../work/a1/fixture/mod.rs"]mod generated;
use adventure_runtime::*;
const THIS:u32=0x110000;const SP:u32=0x220004;const RET:u32=0xfefe0101;
fn invoke(c:&mut Cpu,pc:u32,args:&[u32],pop:u32){
    c.r[ECX]=THIS;c.r[ESP]=SP;c.r[EBP]=0x55334422;
    for (i,x)in std::iter::once(&RET).chain(args).enumerate(){c.mem.write(SP+4*i as u32,4,*x).unwrap()}
    assert_eq!(generated::step(c,pc),Ok(RET),"{pc:x}");
    assert_eq!(c.r[ESP],SP+4+pop,"cleanup at {pc:x}");assert_eq!(c.r[EBP],0x55334422);
}
fn main(){
    let mut c=Cpu::new(0x900000);
    let mut cases=0;
    for x in [0u32,1,0x7fffffff,0x80000000,0xffffffff,0xabcdef00,0xff,0x12345678].into_iter()
        .chain((1u32..=1024).map(|i|i.wrapping_mul(0x9e3779b1))){
        let (pc,off,result)=(0x402b80,0x32c,x!=0);{
            c.mem.write(THIS+off,4,x).unwrap();invoke(&mut c,pc,&[],0);
            assert_eq!(c.r[EAX],result as u32,"{pc:x} input {x}");cases+=1
        }
        let y=x.rotate_left(9);let z=x^0xa55a;let w=!x;
        invoke(&mut c,0x402a40,&[x,y,z,w],16);
        for (idx,v)in [w,x,y,z].into_iter().enumerate(){assert_eq!(c.mem.read(0x8268cc+4*idx as u32,4).unwrap(),v)}
        c.mem.write(THIS+4,4,x).unwrap();invoke(&mut c,0x401a70,&[],0);
        assert_eq!(c.r[EAX],THIS);assert_eq!(c.mem.read(THIS+0x18,4),Ok(15));assert_eq!(c.mem.read(THIS+0x14,4),Ok(0));assert_eq!(c.mem.read(THIS+4,4),Ok(x&!255));

        let p=0x180000;c.mem.write(p+0x44,4,w).unwrap();invoke(&mut c,0x4033b0,&[p],4);
        assert_eq!(c.mem.read(THIS+0x114,4),Ok(p));assert_eq!(c.mem.read(THIS+0x110,4),Ok(w));
        c.mem.write(THIS+0xf0,4,x).unwrap();invoke(&mut c,0x403590,&[],0);
        assert_eq!(c.mem.read(THIS+0xe8,4),Ok(255));assert_eq!(c.mem.read(THIS+0xec,4),Ok(0xfffffff8));assert_eq!(c.mem.read(THIS+0xf0,4),Ok((x&!255)|1));
        c.mem.write(p,4,x).unwrap();c.mem.write(p+4,4,y).unwrap();
        invoke(&mut c,0x401060,&[p+4,p],0);assert_eq!(c.mem.read(p+4,4),Ok((y&!255)|(x&255)));
        c.r[EAX]=p;c.r[EDX]=w;invoke(&mut c,0x401bf0,&[x,y],8);
        for (i,v) in [THIS,w,x,y].into_iter().enumerate(){assert_eq!(c.mem.read(p+4*i as u32,4),Ok(v))}
        c.r[EAX]=x;invoke(&mut c,0x402430,&[],0);assert_eq!(c.r[EAX],(x&!255)|(THIS>>24));assert_eq!(c.r[ECX],THIS);
        for (i,v) in [w,x,y,z].into_iter().enumerate(){c.mem.write(THIS+0xa8+i as u32*4,4,v).unwrap()}
        c.r[EAX]=p;invoke(&mut c,0x402b00,&[],0);for (i,v) in [w,x,y,z].into_iter().enumerate(){assert_eq!(c.mem.read(p+4*i as u32,4),Ok(v))}
        cases+=8;
    }
    assert_eq!(cases,9288); assert_eq!(c.steps,54*1032);
    println!("A1 PASS: {cases} original procedure state comparisons across 9 IDA roots; {} generated operations executed",c.steps);
}
