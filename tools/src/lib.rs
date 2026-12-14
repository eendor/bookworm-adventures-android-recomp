//! Offline, local-only input binding helpers for the recompiler.
pub mod input;
pub mod decode;
use sha2::{Digest,Sha256};
pub fn sha256(bytes:&[u8])->String{format!("{:x}",Sha256::digest(bytes))}
pub type AnyErr = Box<dyn std::error::Error>;
pub type Result<T> = std::result::Result<T,AnyErr>;
pub fn decoder()->Result<capstone::Capstone> {
    use capstone::prelude::*;
    Ok(Capstone::new().x86().mode(arch::x86::ArchMode::Mode32)
        .syntax(arch::x86::ArchSyntax::Intel).detail(true).build()?)
}
