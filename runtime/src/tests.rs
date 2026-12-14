//! Integer flags are exhaustively checked at 8 bits against widened oracles.
use super::*;
#[test]fn add_sub_flags(){
    let mut c=Cpu::new(0x20000);
    for x in 0..=255u32{for y in 0..=255u32{for k in 0..=1u32{for sub in [false,true]{
        let wide=if sub{x as i32-y as i32-k as i32}else{x as i32+y as i32+k as i32};
        let signed=if sub{x as i8 as i32-y as i8 as i32-k as i32}else{x as i8 as i32+y as i8 as i32+k as i32};
        let z=c.math(x,y,1,sub,k);assert_eq!(z,wide as u8 as u32);
        assert_eq!(c.flags&OF!=0,!(-128..=127).contains(&signed));assert_eq!(c.flags&CF!=0,!(0..=255).contains(&wide));
        assert_eq!(c.flags&PF!=0,z.count_ones()%2==0);assert_eq!(c.flags&ZF!=0,z==0);assert_eq!(c.flags&SF!=0,z>=128);
        let low=if sub{(x&15)as i32-(y&15)as i32-k as i32}else{(x&15)as i32+(y&15)as i32+k as i32};
        assert_eq!(c.flags&AF!=0,!(0..=15).contains(&low));
    }}}}
}
#[test]fn high_bytes_and_addresses(){
    let mut c=Cpu::new(0x20000);c.r[EAX]=0x40413211;
    c.mov(Arg::reg(1,EAX as u8,true),Arg::val(1,0x8a)).unwrap();
    assert_eq!(c.r[EAX],0x40418a11);c.r[EBX]=0x13000;c.r[EDX]=0x155;
    let a=Arg::mem(4,3,2,2,(-4i32)as u32,false);assert_eq!(c.addr(a),0x13550);
    assert_eq!(c.put(a,99),Ok(()));assert_eq!(c.mem.read(0x13550,4),Ok(99));
    assert!(c.mem.read(0x1ffff,4).is_err());assert!(c.mem.write(0xfffe,1,9).is_err());assert!(c.mem.read(u32::MAX,4).is_err())
}
#[test]fn x86_rep_bulk_proof(){
    for n in [1u8,2,4]{for direction in [0,DF]{for kind in [0,1]{for delta in [-640i32,-7,0,5,640,0xfe0]{
        let mut fast=Cpu::new(0x13000);let mut slow=Cpu::new(0x13000);
        for c in [&mut fast,&mut slow]{
            c.flags=direction|0xad7;c.r[EAX]=0x710932c3;c.r[ECX]=64;c.r[ESI]=0x12000;c.r[EDI]=(0x12000+delta)as u32;
            for j in 0..1024{c.mem.write(0x11e00+j,1,(j*29+9)&255).unwrap()}
        }
        let a=fast.strings(kind,n,1);
        let b=loop{if slow.r[ECX]==0{break Ok(())}
            if let Err(e)=slow.strings(kind,n,0){break Err(e)}slow.r[ECX]-=1
        };
        assert_eq!(a,b);assert_eq!(fast.r,slow.r);assert_eq!(fast.flags,slow.flags);assert!(fast.mem==slow.mem)
    }}}}
}
#[test]fn x86_rep_overlap(){
    let mut c=Cpu::new(0x20000);c.mem.load(0x10000,b"ABCDEF").unwrap();
    c.r[ESI]=0x10000;c.r[EDI]=0x10001;c.r[ECX]=5;c.strings(0,1,1).unwrap();
    assert_eq!(&c.mem.bytes[0x10000..0x10006],b"AAAAAA");assert_eq!(c.r[ECX],0);
    c.mem.load(0x10000,b"ABCDEF").unwrap();c.flags|=DF;c.r[ESI]=0x10004;c.r[EDI]=0x10005;c.r[ECX]=5;c.strings(0,1,1).unwrap();
    assert_eq!(&c.mem.bytes[0x10000..0x10006],b"AABCDE")
}
#[test]fn div_traps_preserve_state(){
    let mut c=Cpu::new(0x20000);c.r[EAX]=0x80000000;c.r[EDX]=u32::MAX;
    let before=c.r;assert_eq!(c.quotient(Arg::val(4,u32::MAX),true),Err(Fault::Divide(0)));
    assert_eq!(c.r,before);assert!(c.quotient(Arg::val(4,0),false).is_err());assert_eq!(c.r,before)
}
