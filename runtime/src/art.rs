//! Private, build-time image cache. Only immutable, successfully decoded PAK
//! or loose image pixels are memoized, never guest code, RAM snapshots, user
//! data, decoder failures or the outcome of the original resource selector.
use super::*;
use std::collections::BTreeMap;
use sha2::{Digest,Sha256};
#[derive(Default)]
pub(crate) struct Art {
    entries:BTreeMap<String,Pixels>,pub hits:u32,pub raw:usize,
    #[cfg(not(target_os="android"))]pub capture:bool,
    #[cfg(not(target_os="android"))]pub watching:Option<(u32,u32,String)>,
    #[cfg(not(target_os="android"))]pub imports:Vec<u64>,
}
struct Pixels { width:u32,height:u32,hash:[u8;32],checksum:u32,data:std::sync::Arc<Vec<u8>>,
    ready:std::sync::Arc<std::sync::OnceLock<Option<Vec<u8>>>> }
fn inflate(data:&[u8],len:usize,checksum:u32)->Option<Vec<u8>>{
    let bits=miniz_oxide::inflate::decompress_to_vec_with_limit(data,len).ok()?;
    (bits.len()==len&&crc32fast::hash(&bits)==checksum).then_some(bits)
}
fn size(w:u32,h:u32)->Option<usize>{
    if w==0||h==0||w>8192||h>8192||w*h>16*1024*1024{return None} Some((4*w*h)as usize)
}
impl Process{
    #[cfg(not(target_os="android"))]
    pub fn record_art(&mut self){self.art.capture=true;self.art.imports=vec![0;4096]}
    #[cfg(not(target_os="android"))]
    pub fn export_art(&self)->Vec<u8>{
        let mut calls=self.art.imports.iter().enumerate().filter_map(|(i,&n)|Some((n,self.imports.get(&(0x70000000+16*i as u32))?))).collect::<Vec<_>>();
        calls.sort_unstable_by(|a,b|b.cmp(a));calls.truncate(15);println!("top imports {calls:?}");
        let mut data=b"BWI1".to_vec();data.extend_from_slice(&self.entry.to_le_bytes());
        data.extend_from_slice(&(self.art.entries.len() as u32).to_le_bytes());
        for(k,v)in &self.art.entries {
            for x in [k.len()as u32,v.width,v.height,v.checksum,v.data.len()as u32]{data.extend_from_slice(&x.to_le_bytes())}
            data.extend_from_slice(&v.hash);data.extend_from_slice(k.as_bytes());data.extend_from_slice(&v.data);
        }
        data
    }
    pub fn art_stats(&self)->(usize,u32,usize){(self.art.entries.len(),self.art.hits,self.art.raw)}
    pub fn mount_art(&mut self,mut data:&[u8])->Result<(),String>{
        fn take<'a>(data:&mut &'a [u8],len:usize)->Result<&'a [u8],String>{let(a,b)=data.split_at_checked(len).ok_or("truncated art")?;*data=b;Ok(a)}
        fn num(data:&mut &[u8])->Result<u32,String>{Ok(u32::from_le_bytes(take(data,4)?.try_into().unwrap()))}
        if take(&mut data,4)?!=b"BWI1"||num(&mut data)?!=self.entry{return Err("wrong volume for image cache".into())}
        let count=num(&mut data)?;if count>8192{return Err("art index too large".into())}
        let mut entries=BTreeMap::new();
        for _ in 0..count{
            let n=num(&mut data)?as usize;let width=num(&mut data)?;let height=num(&mut data)?;let checksum=num(&mut data)?;let len=num(&mut data)?as usize;
            if n==0||n>1024||size(width,height).is_none()||len>64*1024*1024{return Err("art record dimensions".into())}
            let hash=take(&mut data,32)?.try_into().unwrap();let key=std::str::from_utf8(take(&mut data,n)?).map_err(|_|"bad cache path")?;
            if Files::key(key).as_deref()!=Some(key)||!matches!(key.rsplit('.').next(),Some("png"|"jpg"|"gif")){return Err("unsafe cache key".into())}
            let item=Pixels{width,height,hash,checksum,data:take(&mut data,len)?.to_vec().into(),ready:Default::default()};
            if entries.insert(key.to_owned(),item).is_some(){return Err("duplicate cache key".into())}
        }
        if !data.is_empty(){return Err("cache trailing bytes".into())}
        self.art.entries=entries;Ok(())
    }
    /// Warm small startup images on another core. A weak reference cancels
    /// queued work when a volume exits or a synchronous decode wins the race.
    pub fn warm_art(&self){
        let mut remaining=32*1024*1024;
        let mut jobs=Vec::new();
        for rec in self.art.entries.values(){
            let Some(len)=size(rec.width,rec.height) else{continue};
            if len>128*1024||len>remaining{continue}
            remaining-=len;
            jobs.push((std::sync::Arc::downgrade(&rec.ready),std::sync::Arc::downgrade(&rec.data),len,rec.checksum));
        }
        let _=std::thread::Builder::new().name("image-warmup".into()).spawn(move||{
            for (ready,data,len,checksum) in jobs{
                if let (Some(slot),Some(bytes))=(ready.upgrade(),data.upgrade()){
                    slot.get_or_init(||inflate(&bytes,len,checksum));
                }
            }
        });
    }
    fn art_request(&self,pc:u32)->Option<(String,u32)>{
        let(a,ext)=match(self.entry,pc){
            (0x736fe4,0x625ee0)=>(self.arg(0).ok()?,"jpg"),(0x736fe4,0x6222a0)=>(self.arg(0).ok()?,"png"),(0x736fe4,0x6225c0)=>(self.arg(0).ok()?,"gif"),
            (0x696030,0x5d0940)=>(0x7620d4,"jpg"),(0x696030,0x5ccf10)=>(0x7620d4,"png"),(0x696030,0x5cd250)=>(0x7620d4,"gif"),_=>return None
        };
        let read=|off|self.cpu.mem.read(a.checked_add(off)?,4).ok();
        let len=read(20)?;let cap=read(24)?;
        if !(1..=1024).contains(&len)||cap<len{return None}
        let buf=if cap<16{a+4}else{read(4)?};
        let key=Files::key(&self.string(buf,false,len as usize).ok()?)?;
        if key.rsplit('.').next()!=Some(ext)||self.files.writes.contains_key(&key){return None}
        Some((key,buf))
    }
    fn image_vtable(&self)->Option<u32>{
        // The vtable pointer comes from this exact PE's original constructor,
        // never from an external data file. Validate mov dword ptr [eax],V.
        let at=match self.entry{0x736fe4=>0x6221d2,0x696030=>0x5cce72,_=>return None};
        if self.cpu.mem.read(at,2).ok()?!=0x00c7{return None}
        let v=self.cpu.mem.read(at+2,4).ok()?;
        if !(0x400000..0x900000).contains(&v){return None}Some(v)
    }
    #[cfg(not(target_os="android"))]
    pub(crate) fn remember_art(&mut self,pc:u32){
        let Some((ret,sp,_))=&self.art.watching else{return};
        if pc!=*ret||*sp!=self.cpu.r[ESP]{return}
        let (_,_,key)=self.art.watching.take().unwrap();
        let a=self.cpu.r[EAX];if a==0||a>0x0ffffff0{return}
        let read=|off:u32|self.cpu.mem.read(a+off,4).unwrap_or(0);
        let(v,w,h,b)=(read(0),read(4),read(8),read(12));
        let Some(n)=size(w,h)else{return};
        let Some(source)=self.files.assets.get(&key)else{return};
        if self.art.entries.len()<3{println!("image cache probe {key} {w}x{h} v={v:x} expected={:x?} object={:x?} pixels={:x?}",self.image_vtable(),self.owner.get(&a),self.owner.get(&b))}
        if self.image_vtable()!=Some(v)||self.allocations.get(&a)!=Some(&16)||self.owner.get(&a)!=self.owner.get(&b)||self.allocations.get(&b).copied().unwrap_or(0)<n as u32{return}
        let Some(bits)=self.cpu.mem.bytes.get(b as usize..b as usize+n)else{return};
        let hash=Sha256::digest(source).into();let checksum=crc32fast::hash(bits);
        if let Some(old)=self.art.entries.get(&key){assert_eq!((old.hash,old.checksum,old.width,old.height),(hash,checksum,w,h),"unstable asset {key}");return}
        let data=miniz_oxide::deflate::compress_to_vec(bits,1);
        self.art.raw+=n;self.art.entries.insert(key,Pixels{width:w,height:h,hash,checksum,data:data.into(),ready:Default::default()});
    }
    pub(crate) fn image_decode(&mut self,pc:u32)->R<Option<u32>>{
        let Some((key,buf))=self.art_request(pc)else{return Ok(None)};
        #[cfg(not(target_os="android"))]if self.art.capture{
            let sp=self.cpu.r[ESP];let ret=self.cpu.mem.read(sp,4)?;
            self.art.watching=Some((ret,sp+4,key));return Ok(None)
        }
        let Some(rec)=self.art.entries.get(&key)else{return Ok(None)};
        let Some(heap)=self.owner.get(&buf).copied()else{return Ok(None)};
        let Some(v)=self.image_vtable()else{return Ok(None)};
        if !self.files.open_packed(&key){return Ok(None)}
        let Some(bytes)=self.files.assets.get(&key)else{return Ok(None)};
        if <[u8;32]>::from(Sha256::digest(bytes))!=rec.hash{return Ok(None)}
        let(w,h)=(rec.width,rec.height);let len=size(w,h).unwrap();
        let ready=rec.ready.clone();
        let Some(bits)=ready.get_or_init(||inflate(&rec.data,len,rec.checksum)).as_ref()else{return Ok(None)};
        // Release the decoded copy after transfer, keeping the compressed data.
        self.art.entries.get_mut(&key).unwrap().ready=Default::default();
        let pixels=self.heap_alloc(heap,len as u32,false)?;
        if pixels==0{return Ok(None)}
        let object=self.heap_alloc(heap,16,false)?;
        if object==0{self.dealloc(pixels);return Ok(None)}
        self.cpu.mem.load(pixels,bits)?;
        for (i,value) in [v,w,h,pixels].into_iter().enumerate(){self.cpu.mem.write(object+4*i as u32,4,value)?}
        self.art.hits+=1;self.art.raw+=len;
        self.files.last_path=key;
        self.cpu.steps+=1;
        Ok(Some(self.reply(0,object)?))
    }
}
