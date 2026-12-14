//! Tests for independent state and cdecl/thiscall oracles for nine actual IDA procedures.
//! This binary is deliberately a host-only test. No replacement bodies are linked into the app.
#[path="../../../work/a2/fixture/mod.rs"]mod generated;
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
        for (pc,off,result)in [(0x402480,0x32c,x!=0),(0x40f810,0xf8,(x as i32)>0),(0x40f8f0,0x868,x!=0)]{
            c.mem.write(THIS+off,4,x).unwrap();invoke(&mut c,pc,&[],0);
            assert_eq!(c.r[EAX],result as u32,"{pc:x} input {x}");cases+=1
        }
        let y=x.rotate_left(9);let z=x^0xa55a;let w=!x;
        invoke(&mut c,0x4023b0,&[x,y,z,w],16);
        for (idx,v)in [w,x,y,z].into_iter().enumerate(){assert_eq!(c.mem.read(0x787088+4*idx as u32,4).unwrap(),v)}
        c.mem.write(THIS+4,4,x).unwrap();invoke(&mut c,0x4018c0,&[],0);
        assert_eq!(c.r[EAX],THIS);assert_eq!(c.mem.read(THIS+0x18,4),Ok(15));assert_eq!(c.mem.read(THIS+0x14,4),Ok(0));assert_eq!(c.mem.read(THIS+4,4),Ok(x&!255));
        invoke(&mut c,0x41a180,&[x,y],8);assert_eq!(c.mem.read(THIS+0x114,4),Ok(x));assert_eq!(c.mem.read(THIS+0x118,4),Ok(y));
        let p=0x180000;c.mem.write(p+0x44,4,w).unwrap();invoke(&mut c,0x402cc0,&[p],4);
        assert_eq!(c.mem.read(THIS+0x114,4),Ok(p));assert_eq!(c.mem.read(THIS+0x110,4),Ok(w));
        c.mem.write(THIS+0xf0,4,x).unwrap();invoke(&mut c,0x402e80,&[],0);
        assert_eq!(c.mem.read(THIS+0xe8,4),Ok(255));assert_eq!(c.mem.read(THIS+0xec,4),Ok(0xfffffff8));assert_eq!(c.mem.read(THIS+0xf0,4),Ok((x&!255)|1));
        c.r[EAX]=p; c.r[EDX]=y;invoke(&mut c,0x433fd0,&[x,z],0);
        assert_eq!(c.mem.read(p,4),Ok(y.wrapping_add(z)));assert_eq!(c.mem.read(p+4,4),Ok(x));
        cases+=6;
    }
    assert_eq!(cases,9288); assert_eq!(c.steps,53*1032);
    println!("A2 PASS: {cases} original procedure state comparisons across 9 IDA roots; {} generated operations executed",c.steps);
}
