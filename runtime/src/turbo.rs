//! Host side of the whole-function backend produced by `turbo`. The generated
//! C keeps guest registers and flags in native registers and only returns here
//! for imports, scheduler ticks, image-cache hooks and faults.
use super::*;

#[repr(C)]
pub struct Ctx{
    r:*mut u32,mem:*mut u8,flags:*mut u32,eip:*mut u32,steps:*mut u64,end:u64,cpu:*mut Cpu,
    exec:Exec,map:*const u16,limit:u32,fs:u32,base:u32,len:u32,fault:u32,fpc:u32,faddr:u32,fsize:u32,
}
pub type Exec=unsafe extern "C" fn(*mut Cpu,u32,u64,u64,u64)->u32;
pub type Entry=unsafe extern "C" fn(*mut Ctx,u32)->u32;

/// `map` holds one native-function number per text byte, zero for non-entries.
pub fn run(c:&mut Cpu,pc:u32,base:u32,map:&'static [u16],entry:Entry,exec:Exec)->R<u32>{
    let offset=pc.wrapping_sub(base)as usize;
    if map.get(offset).is_none_or(|&n|n==0){return Err(Fault::UnknownTarget(pc))}
    if c.steps>=c.limit{return Err(Fault::Limit(pc))}
    let stop=c.limit.saturating_sub(128);
    let end=if c.chunk_end>c.steps{c.chunk_end.min(stop)}else{c.steps.saturating_add(100_000).min(stop)};
    let cpu:*mut Cpu=c;
    // All pointers below refer to the exclusively borrowed `c`, for this call only.
    let mut ctx=unsafe{Ctx{
        r:std::ptr::addr_of_mut!((*cpu).r).cast(),mem:(*cpu).mem.bytes.as_mut_ptr(),
        flags:std::ptr::addr_of_mut!((*cpu).flags),eip:std::ptr::addr_of_mut!((*cpu).eip),
        steps:std::ptr::addr_of_mut!((*cpu).steps),end,cpu,exec,map:map.as_ptr(),
        limit:(*cpu).mem.limit,fs:(*cpu).fs,base,len:map.len()as u32,fault:0,fpc:0,faddr:0,fsize:0,
    }};
    let next=unsafe{entry(&mut ctx,pc)};
    match ctx.fault{
        0=>{c.eip=next;Ok(next)}
        1=>{c.eip=ctx.fpc;Err(Fault::Unmapped(ctx.faddr,ctx.fsize as u8))}
        2=>{c.eip=ctx.fpc;Err(Fault::Unsupported(ctx.fpc))}
        _=>Err(c.native_fault.take().unwrap_or(Fault::Unsupported(c.eip))),
    }
}
