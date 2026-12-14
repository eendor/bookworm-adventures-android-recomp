//! Differential gate: the whole-function backend against the checked per-block
//! backend, from every lifted entry, over seeded register/flag/memory states.
#[path="../../../work/a1/native/mod.rs"]mod a1;
#[path="../../../work/a2/native/mod.rs"]mod a2;
#[path="../../../work/a1/turbo/mod.rs"]mod t1;
#[path="../../../work/a2/turbo/mod.rs"]mod t2;
use adventure_runtime::*;
type Step=fn(&mut Cpu,u32)->R<u32>;
const POKES:[u32;7]=[0x203100,0x206000,0x340000,0x500400,0x510200,0x600100,0x601000];
fn prepare(c:&mut Cpu,pc:u32,seed:u32){
    let x=pc.wrapping_mul(seed+3).rotate_left(seed);
    c.r=[0x203100,0x14,0x206000,0x340000,0x500400,0x510200,0x600100,0x601000];
    if seed&1!=0{c.r[(x>>8)as usize%4]=x;}
    if seed&2!=0{c.r[0]=0;c.r[1]=x&0xf;c.r[2]=x;}
    c.eip=pc;c.flags=0x202|(x&STATUS);c.steps=0;c.chunk_end=1;c.fs=0x180000;c.native_fault=None;c.fp=Fpu::default();
    for i in 0..8{c.fp.set(i,x.rotate_left(i as u32)as i32 as f64*0.001)}
    for (n,addr) in POKES.into_iter().enumerate(){
        c.mem.write(addr,4,x.rotate_left(n as u32*5)).unwrap();c.mem.write(addr+4,4,0x300000).unwrap()
    }
}
fn check(name:&str,fast:Step,cold:Step,dir:&str)->Result<(),String>{
    let map=std::fs::read(format!("work/{dir}/turbo/map.bin")).map_err(|e|e.to_string())?;
    let entries=map.chunks_exact(2).enumerate().filter(|(_,n)|*n!=[0,0]).map(|(i,_)|0x401000+i as u32).collect::<Vec<_>>();
    let mut a=Cpu::new(0x900000);let mut b=Cpu::new(0x900000);
    let(mut ok,mut faults,mut bad)=(0u64,0u64,0u32);
    for (n,&pc) in entries.iter().enumerate(){
        for seed in 0..4u32{
            prepare(&mut a,pc,seed);prepare(&mut b,pc,seed);
            let l=fast(&mut a,pc);let mut r=cold(&mut b,pc);
            while r.is_ok()&&(b.steps<a.steps||l.is_err()&&b.steps<a.steps+64){let next=r.clone().unwrap();r=cold(&mut b,next);}
            // A faulting run stops at the same operation; step accounting is per block.
            let same=l==r&&a.r==b.r&&a.flags==b.flags&&(l.is_err()||a.steps==b.steps&&a.eip==b.eip)
                &&a.fp.status==b.fp.status&&a.fp.control==b.fp.control&&a.fp.regs.map(f64::to_bits)==b.fp.regs.map(f64::to_bits);
            if l.is_ok(){ok+=1}else{faults+=1}
            if !same{
                bad+=1;
                if bad<=12{println!("{name} {pc:x} seed {seed}: turbo {l:x?} steps {} flags {:x} r {:x?}\n   checked {r:x?} steps {} flags {:x} r {:x?}",a.steps,a.flags,a.r,b.steps,b.flags,b.r)}
                b.mem=a.mem.clone();
            }
        }
        if n%64==63||n+1==entries.len(){
            if a.mem!=b.mem{bad+=1;if bad<=24{println!("{name} memory differs near entries {:x}..={pc:x}",entries[n-n%64])}}
            a=Cpu::new(0x900000);b=Cpu::new(0x900000);
        }
    }
    println!("{name}: {} entries, {ok} completed, {faults} faulting, {bad} mismatches",entries.len());
    if bad==0{Ok(())}else{Err(format!("{name}: {bad} mismatches"))}
}
fn main()->Result<(),String>{
    let only=std::env::args().nth(1);
    let mut result=Ok(());
    if only.as_deref()!=Some("a2"){result=result.and(check("a1",t1::step,a1::step,"a1"))}
    if only.as_deref()!=Some("a1"){result=result.and(check("a2",t2::step,a2::step,"a2"))}
    result
}
