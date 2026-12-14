//! Build a portable, bounded NLS table from the host's standard Win32 functions.
//! No profile, user text, or registry reads. Fixed en-US LCID and explicit codepages.
use std::{fs,path::PathBuf};
#[link(name="kernel32")]
extern "system"{
    fn GetLocaleInfoW(locale:u32,mode:u32,dst:*mut u16,cap:i32)->i32;
    fn GetStringTypeW(info:u32,src:*const u16,len:i32,dst:*mut u16)->i32;
    fn LCMapStringW(locale:u32,flags:u32,src:*const u16,len:i32,dst:*mut u16,cap:i32)->i32;
    fn MultiByteToWideChar(cp:u32,flags:u32,src:*const u8,len:i32,dst:*mut u16,cap:i32)->i32;
}
fn main(){
    println!("cargo:rerun-if-changed=build.rs");
    let mut out=Vec::new();
    for x in 0u16..=u16::MAX{
        for mode in [1u32,2,4]{
            let mut v=0u16;
            assert_ne!(unsafe{GetStringTypeW(mode,&x,1,&mut v)},0,"GetStringTypeW({x},{mode})");
            out.extend(v.to_le_bytes());
        }
        for mode in [0x100u32,0x200]{
            let mut dst=[0u16;4];
            let n=unsafe{LCMapStringW(0x0409,mode,&x,1,dst.as_mut_ptr(),4)};
            let v=if n==1{dst[0]}else{x};out.extend(v.to_le_bytes());
        }
    }
    for cp in [1252u32,437]{
        for x in 0u8..=255{
            let mut v=0;assert_eq!(unsafe{MultiByteToWideChar(cp,0,&x,1,&mut v,1)},1);
            out.extend(v.to_le_bytes())
        }
    }
    // Fixed US-English locale; explicitly exclude any personal locale overrides.
    let mut src=String::from("fn locale_info(kind:u32)->Option<&'static str>{Some(match kind{\n");
    let mut numbers=String::from("fn locale_number(kind:u32)->Option<u32>{Some(match kind{\n");
    for mode in (1..=0x100u32).chain(0x1001..=0x1020){
        let mut value=[0u16;256];
        let n=unsafe{GetLocaleInfoW(0x0409,mode|0x80000000,value.as_mut_ptr(),256)};
        if n>0&&mode!=0x58{
            let text=String::from_utf16_lossy(&value[..n as usize-1]);
            src.push_str(&format!("{mode}=>{text:?},\n"));
        }
        let got=unsafe{GetLocaleInfoW(0x0409,mode|0xa0000000,value.as_mut_ptr(),2)};
        if got==2{
            let num=value[0]as u32|((value[1]as u32)<<16);
            numbers.push_str(&format!("{mode}=>{num},\n"))
        }
    }
    src.push_str("_=>return None})}\n");numbers.push_str("_=>return None})}\n");src.push_str(&numbers);
    fs::write(PathBuf::from(std::env::var_os("OUT_DIR").unwrap()).join("locale.rs"),src).unwrap();
    assert_eq!(out.len(),65536*10+1024);
    fs::write(PathBuf::from(std::env::var_os("OUT_DIR").unwrap()).join("nls.bin"),out).unwrap();
}
