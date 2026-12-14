//! Local, owner-only ARM64 APK. Never distribute assets or signing keys.
use std::{fs,path::Path,process::Command};
use adventure_lift::{Result,sha256};

fn run(path:&Path,args:&[&str])->Result<()>{
    let status=Command::new(path).args(args).status()?;
    if !status.success(){return Err(format!("{} failed: {status}",path.display()).into())}
    Ok(())
}
fn part<'a>(zip:&'a[u8],name:&str)->Result<(usize,&'a[u8])>{
    let le16=|p:usize|u16::from_le_bytes(zip[p..p+2].try_into().unwrap())as usize;
    let le32=|p:usize|u32::from_le_bytes(zip[p..p+4].try_into().unwrap())as usize;
    let eocd=zip.windows(4).rposition(|b|b==b"PK\x05\x06").ok_or("unsigned ZIP")?;
    let mut ptr=le32(eocd+16);
    for _ in 0..le16(eocd+10){
        if &zip[ptr..ptr+4]!=b"PK\x01\x02"{return Err("bad ZIP central directory".into())}
        let n=le16(ptr+28);let extra=le16(ptr+30);let comment=le16(ptr+32);
        if &zip[ptr+46..ptr+46+n]==name.as_bytes(){
            if le16(ptr+10)!=0{return Err(format!("{name} is compressed").into())}
            let h=le32(ptr+42);let start=h+30+le16(h+26)+le16(h+28);
            return Ok((start,zip.get(start..start+le32(ptr+24)).ok_or("invalid ZIP payload")?))
        }
        ptr+=46+n+extra+comment;
    }
    Err(format!("missing {name}").into())
}
fn inputs()->Result<String>{
    fn collect(path:&Path,out:&mut Vec<std::path::PathBuf>)->Result<()>{
        let meta=fs::symlink_metadata(path)?;if meta.is_symlink(){return Err("linked input rejected".into())}
        if meta.is_file(){out.push(path.to_owned());return Ok(())}
        for entry in fs::read_dir(path)?{collect(&entry?.path(),out)?}
        Ok(())
    }
    let mut files=Vec::new();
    for key in ["Cargo.toml","Cargo.lock",".cargo/config.toml","android","runtime/Cargo.toml","runtime/src","runtime/build.rs","tools/Cargo.toml","tools/src","tools/build.rs","work/assets"]{
        collect(Path::new(key),&mut files)?
    }
    for s in ["a1","a2"]{
        for key in ["engine.exe","assets.tsv","imports.tsv","native/hot.rs","native/hot-pages.txt","native/rows.rs","native/load-hot.txt","native/args.bin","native/mod.rs","native/arm64.o","native/arm64.index","native/windows.obj","native/windows.index"]{
            collect(&Path::new("work").join(s).join(key),&mut files)?
        }
    }
    files.sort();let mut list=String::new();
    for file in files{let data=fs::read(&file)?;list.push_str(&format!("{}\t{}\t{}\n",sha256(&data),data.len(),file.display()))}
    Ok(list)
}
fn main()->Result<()>{
    let snapshot=inputs()?;
    let build=Path::new("D:/Programs/android-sdk/build-tools/35.0.0");
    let jdk=Path::new("D:/Programs/Java/jdk-21/bin");
    let tmp=Path::new("work/internal");fs::create_dir_all(tmp.join("lib/arm64-v8a"))?;
    let source=Path::new("target/aarch64-linux-android/release/libadventures.so");
    let native="lib/arm64-v8a/libadventures.so";let library=tmp.join(native);
    let target="work/internal/checked-pair.ap_";
    if !source.is_file(){return Err("Build the Android target first".into())}
    fs::copy(source,&library)?;
    let cover=Path::new("android/res/drawable-nodpi/wordy_cover.jpg");
    if sha256(&fs::read(cover)?)!="5c07065e26d8791e47a2f3ef92de3abb6316441eb17944486b8d817c18121391"{return Err("Unexpected cover".into())}
    run(&build.join("aapt2.exe"),&["compile","--dir","android/res","-o","work/internal/icons.zip"])?;
    run(&build.join("aapt2.exe"),&["link","-o","work/internal/resources.ap_","--manifest","android/AndroidManifest.xml",
        "-I","D:/Programs/android-sdk/platforms/android-35/android.jar","-A","work/assets","-0","bwa","-0","bwi","-0","jpg","work/internal/icons.zip"])?;
    run(&jdk.join("jar.exe"),&["--update","--file","work/internal/resources.ap_","--no-compress","-C","work/internal",native])?;
    run(&build.join("zipalign.exe"),&["-f","-P","16","4","work/internal/resources.ap_","work/internal/aligned.ap_"])?;
    // Android's standard local debug-key convention. A newly generated local
    // development identity; never borrow a key from any other package.
    let store="work/internal/adventures-local-dev.p12";
    if !Path::new(store).exists(){return Err("The original local signer is missing; never silently rotate the key".into())}
    let jar="D:/Programs/android-sdk/build-tools/35.0.0/lib/apksigner.jar";
    run(&jdk.join("java.exe"),&["-jar",jar,"sign","--ks",store,"--ks-key-alias","androiddebugkey","--ks-pass","pass:android",
        "--v4-signing-enabled","false","--out",target,"work/internal/aligned.ap_"])?;
    run(&jdk.join("java.exe"),&["-jar",jar,"verify","--verbose",target])?;
    run(&build.join("zipalign.exe"),&["-c","-P","16","4",target])?;
    let b=fs::read(target)?;
    for (name,input) in [(native,source),("assets/a1.bwa",Path::new("work/assets/a1.bwa")),("assets/a2.bwa",Path::new("work/assets/a2.bwa")),("assets/a1.bwi",Path::new("work/assets/a1.bwi")),("assets/a2.bwi",Path::new("work/assets/a2.bwi")),("res/drawable-nodpi-v4/wordy_cover.jpg",cover)]{
        let (offset,slice)=part(&b,name)?;
        if offset%(if name==native{16384}else{4})!=0 || slice!=fs::read(input)?{return Err(format!("ZIP content/alignment mismatch: {name}").into())}
        println!("verified {name} bytes={} sha256={}",slice.len(),sha256(slice));
    }
    let out=Path::new("dist");fs::create_dir_all(out)?;
    if fs::symlink_metadata(out)?.is_symlink(){return Err("linked output directory".into())}
    let dest=out.join("Bookworm-Adventures-1-and-2-arm64.apk");
    if dest.exists()&&sha256(&fs::read(&dest)?)!="8e861abebc17b073320327e7d8c06e4125f62badadbbe9509147b2bdb95ad241"{return Err("Choose a new build name; existing APK is preserved".into())}
    if snapshot!=inputs()?{return Err("source changed while packaging".into())}
    fs::write("work/internal/input-checksums.tsv",&snapshot)?;
    println!("source {} files sha256={}",snapshot.lines().count(),sha256(snapshot.as_bytes()));
    let stage=out.join("perf-update.ap_");
    if stage.exists(){return Err("Review prior staging".into())}
    fs::copy(target,&stage)?;
    if fs::read(&stage)?!=b{return Err("APK staging mismatch".into())}
    if dest.exists(){
       let prior=Path::new("work/perf/v2/Bookworm-Adventures-1-and-2-arm64.apk");
       if fs::read(prior)?!=fs::read(&dest)?{return Err("Version 2 backup mismatch".into())}
       if sha256(&fs::read(prior)?)!="8e861abebc17b073320327e7d8c06e4125f62badadbbe9509147b2bdb95ad241"{return Err("Original APK changed".into())}
    }
    fs::rename(stage,&dest)?;
    if fs::read(&dest)?!=b{return Err("APK copy mismatch".into())}
    println!("Owner build: {} bytes sha256={} path={}",b.len(),sha256(&b),dest.display());
    Ok(())
}
