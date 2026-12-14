use std::path::PathBuf;
fn main(){
    let root=PathBuf::from(std::env::var_os("CARGO_MANIFEST_DIR").unwrap());
    println!("cargo:rerun-if-changed=build.rs");
    let host=root.join("src/bin/host.rs");
    println!("cargo:rerun-if-changed={}",host.display());
    for slot in ["a1","a2"]{
        let lib=root.parent().unwrap().join("work").join(slot).join("turbo/turbo_host.lib");
        println!("cargo:rerun-if-changed={}",lib.display());
        if lib.exists(){for bin in ["host","boot","turbocheck"]{println!("cargo:rustc-link-arg-bin={bin}={}",lib.display());}}
    }
    if host.exists(){
        for slot in ["a1","a2"]{
            let obj=root.parent().unwrap().join("work").join(slot).join("native/windows.obj");
            println!("cargo:rerun-if-changed={}",obj.display());
            if obj.exists(){println!("cargo:rustc-link-arg-bin=host={}",obj.display());println!("cargo:rustc-link-arg-bin=boot={}",obj.display());println!("cargo:rustc-link-arg-bin=turbocheck={}",obj.display())}
        }
    }
}
