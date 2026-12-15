use std::path::PathBuf;
fn main(){
    let root=PathBuf::from(std::env::var_os("CARGO_MANIFEST_DIR").unwrap());
    if std::env::var("TARGET").as_deref()!=Ok("aarch64-linux-android"){return}
    println!("cargo:rerun-if-changed=build.rs");
    println!("cargo:rerun-if-env-changed=ADVENTURES_LOOP_OBJECTS");
    if let Some(list)=std::env::var_os("ADVENTURES_LOOP_OBJECTS"){
        let list=PathBuf::from(list);
        println!("cargo:rerun-if-changed={}",list.display());
        for object in std::fs::read_to_string(list).expect("optimized object list").lines(){
            println!("cargo:rerun-if-changed={object}");
            println!("cargo:rustc-link-arg={object}");
        }
    }
    for s in ["a1","a2"]{
        let obj=root.parent().unwrap().join("work").join(s).join("turbo/libturbo_arm64.a");
        println!("cargo:rerun-if-changed={}",obj.display());
        println!("cargo:rustc-link-arg={}",obj.display());
    }
    println!("cargo:rustc-link-arg=-Wl,-z,max-page-size=16384");
    println!("cargo:rustc-link-lib=android");println!("cargo:rustc-link-lib=EGL");println!("cargo:rustc-link-lib=GLESv2");println!("cargo:rustc-link-lib=log")
}
