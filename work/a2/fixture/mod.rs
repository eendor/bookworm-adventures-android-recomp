mod p401;
mod p402;
mod p40f;
mod p41a;
mod p433;
use adventure_runtime::{Cpu,Fault,R};
pub fn step(c:&mut Cpu,pc:u32)->R<u32>{match pc>>12{1025=>p401::block(c,pc),
1026=>p402::block(c,pc),
1039=>p40f::block(c,pc),
1050=>p41a::block(c,pc),
1075=>p433::block(c,pc),
_=>Err(Fault::UnknownTarget(pc)),}}
#[no_mangle] pub fn a2_step(c:&mut Cpu,pc:u32)->R<u32>{step(c,pc)}
