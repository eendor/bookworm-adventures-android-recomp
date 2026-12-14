//! Build-only, offline, i686 Windows source decoder. The Android target cannot
//! link to this tool. The only module and data paths are compile-time constants.
#[cfg(not(all(target_os="windows",target_arch="x86")))]compile_error!("use i686-pc-windows-msvc");
use std::{ffi::{c_char,c_void},fs::{File,OpenOptions},os::windows::{ffi::OsStrExt,fs::OpenOptionsExt},path::{Path,PathBuf},io::Read};
use sha2::{Digest,Sha256};
#[path="../../runtime/src/music_pcm.rs"]mod music_pcm;
const BASS:&str="d98cd5d6ed9c4a95701684aa83777cefd5d8096e14c836493f67159d68161c01";
const SONG:&str="381a900dea98604cf3fc3b70bba1076f0c31c4131415811dc227f531303edd28";
const RATE:u32=44100;
type Handle=*mut c_void;
type Result<T>=std::result::Result<T,Box<dyn std::error::Error>>;
#[link(name="kernel32")]extern "system"{
    fn LoadLibraryExW(path:*const u16,file:Handle,flags:u32)->Handle;
    fn FreeLibrary(lib:Handle)->i32;
    fn GetProcAddress(lib:Handle,symbol:*const c_char)->*const c_void;
    fn SetDefaultDllDirectories(flags:u32)->i32;
}
fn trusted(path:&Path,hash:&str,len:u64)->Result<(File,Vec<u8>)>{
    let meta=std::fs::symlink_metadata(path)?;
    if !meta.is_file()||meta.len()!=len{return Err("unexpected input type or length".into())}
    let mut f=OpenOptions::new().read(true).share_mode(1).open(path)?;
    let mut bytes=Vec::new();f.read_to_end(&mut bytes)?;
    if format!("{:x}",Sha256::digest(&bytes))!=hash{return Err("unrecognized input digest".into())}
    Ok((f,bytes))
}
struct Source{
    _lock:File,_data:Vec<u8>,dll:Handle,music:u32,orders:u32,
    free:unsafe extern "system" fn()->i32,
    release:unsafe extern "system" fn(u32)->i32,
    error:unsafe extern "system" fn()->i32,
    read:unsafe extern "system" fn(u32,*mut i16,u32)->u32,
    pos:unsafe extern "system" fn(u32)->u32,
    seek:unsafe extern "system" fn(u32,u64)->i32,
    attr:unsafe extern "system" fn(u32,u32)->u32,change:unsafe extern "system" fn(u32,u32,u32)->i32,
}
impl Drop for Source{fn drop(&mut self){unsafe{(self.release)(self.music);(self.free)();FreeLibrary(self.dll);}}}
impl Source{
    fn open()->Result<Self>{
        let project=PathBuf::from(env!("CARGO_MANIFEST_DIR")).parent().unwrap().canonicalize()?;
        let game=project.parent().unwrap().join("Bookworm Adventures");
        let path=game.join("bass.dll");let out=project.join("work/a1");
        if path.canonicalize()?!=path||out.canonicalize()?!=out{return Err("unexpected path redirection".into())}
        let (lock,_)=trusted(&path,BASS,92728)?;
        let (_,data)=trusted(&out.join("original.mo3"),SONG,1049066)?;
        let wide=path.as_os_str().encode_wide().chain([0]).collect::<Vec<_>>();
        unsafe{
            // Exclude current/guest directories from DLL dependency resolution.
            if SetDefaultDllDirectories(0x800)==0{return Err(std::io::Error::last_os_error().into())}
            let dll=LoadLibraryExW(wide.as_ptr(),std::ptr::null_mut(),0x800);
            if dll.is_null(){return Err(std::io::Error::last_os_error().into())}
            macro_rules! api{($sym:literal,($($arg:ty),*)->$ty:ty)=>{{
                let addr=GetProcAddress(dll,concat!($sym,"\0").as_ptr()as*const c_char);
                if addr.is_null(){return Err(concat!("missing ",$sym).into())}
                std::mem::transmute::<*const c_void,unsafe extern "system" fn($($arg),*)->$ty>(addr)
            }}}
            let version=api!("BASS_GetVersion",()->u32)();
            if version>>16!=0x0203{return Err(format!("unexpected API version {version:x}").into())}
            let init=api!("BASS_Init",(i32,u32,u32,Handle,Handle)->i32);
            let error=api!("BASS_ErrorGetCode",()->i32);
            let free=api!("BASS_Free",()->i32);
            if init(0,RATE,0,std::ptr::null_mut(),std::ptr::null_mut())==0{return Err(format!("offline init failed {}",error()).into())}
            let load=api!("BASS_MusicLoad",(i32,*const u8,u32,u32,u32,u32)->u32);
            // Exact guest loop/ramp flags, plus decode-only, memory source. No output device, plugins or URL.
            let music=load(1,data.as_ptr(),0,data.len()as u32,0x200000|0x214,RATE);
            if music==0{let code=error();free();FreeLibrary(dll);return Err(format!("decode failed: {code}").into())}
            let orders=api!("BASS_MusicGetOrders",(u32)->u32)(music);
            println!("verified BASS {version:08x}, no output device; original MO3 {} bytes, {orders} orders",data.len());
            if !(1..=1024).contains(&orders){return Err("invalid order count".into())}
            Ok(Self{_lock:lock,_data:data,dll,music,orders,free,error,release:api!("BASS_MusicFree",(u32)->i32),
                attr:api!("BASS_MusicGetAttribute",(u32,u32)->u32),change:api!("BASS_MusicSetAttribute",(u32,u32,u32)->i32),
                read:api!("BASS_ChannelGetData",(u32,*mut i16,u32)->u32),
                pos:api!("BASS_MusicGetOrderPosition",(u32)->u32),seek:api!("BASS_ChannelSetPosition",(u32,u64)->i32)})
        }
    }
    fn position(&self)->u32{unsafe{(self.pos)(self.music)}}
    fn at(&self,position:u32)->Result<()>{
        if unsafe{(self.seek)(self.music,position as u64)}==0{return Err(format!("order/row seek {position:x}: {}",unsafe{(self.error)()}).into())}Ok(())
    }
    fn pull(&self,out:&mut[i16])->Result<usize>{
        let bytes=unsafe{(self.read)(self.music,out.as_mut_ptr(),(out.len()*2)as u32)};
        if bytes==u32::MAX||bytes%4!=0||bytes as usize>out.len()*2{return Err(format!("decode block: {}",unsafe{(self.error)()}).into())}Ok(bytes as usize/4)
    }
}
fn main()->Result<()>{
    let s=Source::open()?;
    let dir=PathBuf::from(env!("CARGO_MANIFEST_DIR")).parent().unwrap().join("work/a1");
    if std::env::args().any(|a|a=="--verify-position"){
        // Test the observed x86 sign extension, not just a zero-extended DWORD.
        let _=unsafe{(s.change)(s.music,0,1200)};
        if unsafe{(s.attr)(s.music,0)}!=100{return Err("unexpected gain".into())}
        for p in [0xffff_ffff_8000_001bu64,0x8000_001b,0xffff_ffff_8000_001b]{
            let rc=unsafe{(s.seek)(s.music,p)};
            let err=unsafe{(s.error)()};let at=s.position();
            let mut pcm=vec![0;2048];let n=s.pull(&mut pcm)?;
            let digest=Sha256::digest(pcm.iter().flat_map(|x|x.to_le_bytes()).collect::<Vec<_>>());
            println!("seek {p:016x}: accepted {rc} code {err} at {at:08x} stereo {n}, sha256 {digest:x}");
        }
        return Ok(())
    }
    if std::env::args().any(|a|a=="--measure-gain"){
        let initial=unsafe{(s.attr)(s.music,0)};
        println!("original module defaults: {:?}",(0..5).map(|k|unsafe{(s.attr)(s.music,k)}).collect::<Vec<_>>());
        for value in [initial,1200,initial/2,initial]{
            s.at(0x80000000)?;
            let accepted=unsafe{(s.change)(s.music,0,value)};
            let code=unsafe{(s.error)()};let effective=unsafe{(s.attr)(s.music,0)};
            let mut pcm=vec![0i16;88200];let count=s.pull(&mut pcm)?;
            let peak=pcm.iter().map(|x|x.unsigned_abs()).max().unwrap();
            let energy=pcm.iter().map(|x|(*x as f64).powi(2)).sum::<f64>().sqrt();
            println!("requested {value} accepted {accepted} code {code} effective {effective}, samples {count} peak {peak} norm {energy:.1}");
        }return Ok(())
    }
    let boosted=std::env::args().any(|x|x=="--original-gain");
    if boosted{
        let effective=unsafe{(s.change)(s.music,0,1200)};
        if effective!=100||unsafe{(s.attr)(s.music,0)}!=100{return Err("unexpected original gain result".into())}
        println!("verified original amplifier request 1200 -> {effective}");
    }
    let mut total=0u64;let mut count=0usize;let mut changes=Vec::new();
    let mut records=std::collections::BTreeMap::new();let mut index=String::new();
    for root in 0..s.orders{
        if records.contains_key(&root){continue}
        // The DECODE-only ABI uses bit 31 for a tracker position instead of
        // a decoded-byte seek. The low word is order, bits 16..30 are row.
        s.at(0x80000000|root)?;
        if s.position()!=root{return Err(format!("seek {root} landed {:x}",s.position()).into())}
        loop{
            let start=s.position();let order=start&0xffff;
            if records.contains_key(&order){break}
            if start!=order||order>=s.orders{return Err(format!("unexpected order start {start:x}").into())}
            let mut pos=start;let mut rows=vec![(0u32,start)];let mut pcm=Vec::<i16>::new();
            let next=loop{
                let mut pair=[0i16;2];if s.pull(&mut pair)?!=1{return Err(format!("unexpected source stop at {pos:x}").into())}
                pcm.extend_from_slice(&pair);
                let frame=(pcm.len()/2)as u32;let p=s.position();
                if frame>RATE*120||p==u32::MAX{return Err(format!("unbounded order {order}").into())}
                if p&65535!=order||p<pos{break p}
                if p!=pos{rows.push((frame,p));pos=p}
            };
            if next!=order+1{changes.push((order,next))}
            let frames=(pcm.len()/2)as u32;total+=frames as u64;count+=rows.len();
            let peak=pcm.iter().map(|s|s.unsigned_abs()).max().unwrap_or(0);
            let data=music_pcm::pack(&pcm);
            if music_pcm::unpack(&data,frames as usize).as_deref()!=Some(pcm.as_slice()){return Err("lossless decode mismatch".into())}
            index.push_str(&format!("{order}\t{next}\t{frames}\t{}\t{peak}\t{}\t{root}\n",rows.len(),data.len()));
            records.insert(order,(next,frames,rows,data));
            if records.len()%20==0{println!("verified {} orders, {count} row boundaries",records.len())}
        }
    }
    if records.len()!=s.orders as usize{return Err("missing order".into())}
    let mut data=b"BWM3".to_vec();
    for n in [RATE,s.orders,s._data.len()as u32]{data.extend_from_slice(&n.to_le_bytes())}
    data.extend_from_slice(&Sha256::digest(&s._data));
    for (order,(next,frames,rows,pcm))in records{
        for v in [order,next,frames,rows.len()as u32,pcm.len()as u32]{data.extend_from_slice(&v.to_le_bytes())}
        for (offset,pos)in rows{data.extend_from_slice(&offset.to_le_bytes());data.extend_from_slice(&pos.to_le_bytes());}
        data.extend_from_slice(&pcm);
    }
    std::fs::write(dir.join(if boosted{"orders100.tsv"}else{"orders.tsv"}),index)?;
    std::fs::write(dir.join(if boosted{"orders100.bwm"}else{"orders.bwm"}),&data)?;
    println!("{} frame samples, {count} rows; nonsequential links {changes:?}",total);
    println!("{} bytes verified lossless order bank sha256={:x}",data.len(),Sha256::digest(&data));Ok(())
}
