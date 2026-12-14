//! Shared, host-independent semantics for statically lifted x86 basic blocks.
//! Game code is generated only from the owner's inputs. Never execute x86 bytes.
#[cfg(test)]mod tests;
mod cpu;
mod int;
mod fp;
pub use fp::Fpu;
mod vfs;
mod fileops;
mod save;
pub use vfs::{Files,Open};
mod registry;
pub use registry::Registry;
mod threads;
pub use threads::Scheduler;
mod console;
pub use console::Console;
mod sync;
pub use sync::{Signal,SyncObjects};
mod user;
mod version;
mod dx;
mod draw;
mod sound;
mod bass;
mod music;
#[allow(dead_code)]mod music_pcm;
pub use bass::Bass;
pub use dx::Dx;
mod gdi;
mod vectors;
mod swfbitmap;
pub mod movie;
mod flash;
pub use gdi::Gdi;
mod display;
pub mod turbo;
pub mod chooser;
mod screens;
mod viewport;
pub use screens::{Screen,ScreenLatch};
pub use viewport::{TouchMap,Viewport,Contact,ScreenGesture,ScreenCommand};
pub use display::{Display,Message,Window};
mod process;
pub use process::Process;
pub use cpu::*;
pub const EAX:usize=0; pub const ECX:usize=1; pub const EDX:usize=2; pub const EBX:usize=3;
pub const ESP:usize=4; pub const EBP:usize=5; pub const ESI:usize=6; pub const EDI:usize=7;
#[derive(Debug,Clone,PartialEq,Eq)]
pub enum Fault { Unmapped(u32,u8), BadWidth(u8), Unsupported(u32), UnknownTarget(u32), UnboundImport(u32), Limit(u32), Blocked(u32), Divide(u32) }
pub type R<T> = Result<T,Fault>;
#[derive(Clone,PartialEq,Eq)]
pub struct Memory { bytes:Vec<u8>, limit:u32 }
impl Memory {
    pub fn new(limit:u32)->Self{Self{bytes:vec![0;limit as usize],limit}}
    #[inline]
    fn checked(&self,ptr:u32,n:u8)->R<usize>{
        if !(n==1 || n==2 || n==4 || n==8) { return Err(Fault::BadWidth(n)) }
        if ptr<0x10000 || ptr>self.limit.saturating_sub(n as u32){Err(Fault::Unmapped(ptr,n))}else{Ok(ptr as usize)}
    }
    /// A checked run of guest bytes for bulk pixel work.
    #[inline]pub fn span(&self,ptr:u32,len:usize)->R<&[u8]>{
        if ptr<0x10000||ptr as u64+len as u64>self.limit as u64{return Err(Fault::Unmapped(ptr,0))}
        Ok(&self.bytes[ptr as usize..ptr as usize+len])
    }
    pub fn load(&mut self,ptr:u32,src:&[u8])->R<()> {
        if ptr<0x10000 || ptr as u64+src.len() as u64>self.limit as u64{return Err(Fault::Unmapped(ptr,0))}
        self.bytes[ptr as usize..ptr as usize+src.len()].copy_from_slice(src); Ok(())
    }
    #[inline(always)]pub fn read(&self,ptr:u32,n:u8)->R<u32>{
        let p=self.checked(ptr,n)?;
        match n{1=>Ok(self.bytes[p] as u32),2=>Ok(u16::from_le_bytes(self.bytes[p..p+2].try_into().unwrap()) as u32),
            4=>Ok(u32::from_le_bytes(self.bytes[p..p+4].try_into().unwrap())),_=>Err(Fault::BadWidth(n))}
    }
    #[inline(always)]pub fn write(&mut self,ptr:u32,n:u8,x:u32)->R<()>{
        let p=self.checked(ptr,n)?; if n>4{return Err(Fault::BadWidth(n))}
        self.bytes[p..p+n as usize].copy_from_slice(&x.to_le_bytes()[..n as usize]);Ok(())
    }
}
