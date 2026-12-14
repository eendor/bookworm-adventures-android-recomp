//! Read-only game bundle, isolated file handles and guest mapped views.
//! File names always refer to this virtual filesystem, never real Windows paths.
use super::*;
use std::{collections::{BTreeMap,BTreeSet},io::Read};
#[derive(Default)]
pub struct Files{
    pub(crate) pending:BTreeMap<String,Option<(Vec<u8>,[u64;3])>>,
    pub(crate) packed:BTreeMap<String,(usize,usize)>,pub pack_opens:u64,
    pub(crate) searches:BTreeMap<u32,std::collections::VecDeque<String>>,pub(crate) timestamps:BTreeMap<String,[u64;3]>,
    pub assets:BTreeMap<String,Vec<u8>>,pub writes:BTreeMap<String,Vec<u8>>,
    pub dirs:BTreeSet<String>,pub opens:BTreeMap<u32,Open>,pub mappings:BTreeMap<u32,String>,
    pub views:BTreeSet<u32>,pub named:BTreeMap<String,String>,pub mapped:BTreeMap<u32,(String,usize,usize)>,pub last_path:String,pub bytes_read:u64,
}
pub struct Open{pub key:String,pub cursor:u32,pub writable:bool}
impl Files {
    // Loose files take precedence. Fall back to the original container when an engine
    // asks the CRT or OS directly for a member rather than opening through its PAK API.
    fn mount_pak(&mut self)->Result<(),String>{
        const MASK:u8=0xf7;
        let bytes=self.assets.get("main.pak").ok_or("missing pack")?;
        let read=|off:usize|bytes.get(off).map(|v|v^MASK).ok_or("pack bounds");
        let word=|off|->Result<u32,&'static str>{Ok(u32::from_le_bytes([read(off)?,read(off+1)?,read(off+2)?,read(off+3)?]))};
        if word(0)?!=0xbac04ac0||word(4)?!=0{return Err("invalid PopCap pack version".into())}
        let mut entries=Vec::new();let mut pos=8;
        loop{
            let flags=read(pos)?;pos+=1;if flags&128!=0{break}
            let len=read(pos)?as usize;pos+=1;
            let path=(0..len).map(|i|read(pos+i).map(char::from)).collect::<Result<String,_>>()?;pos+=len;
            let key=Self::key(&path).ok_or("unsafe packed name")?;
            if key.is_empty()||entries.len()>=65536{return Err("invalid pack index".into())}
            let count=word(pos)?as usize;let time=word(pos+4)?as u64|((word(pos+8)?as u64)<<32);pos+=12;
            entries.push((key,count,time))
        }
        for(key,count,time)in entries{
            let end=pos.checked_add(count).filter(|&x|x<=bytes.len()).ok_or("packed data bounds")?;
            let mut parent=key.as_str();while let Some((dir,_))=parent.rsplit_once('/'){self.dirs.insert(dir.to_owned());parent=dir}
            if !self.assets.contains_key(&key){
                self.timestamps.insert(key.clone(),[time;3]);self.packed.insert(key,(pos,end));
            }
            pos=end;
        }
        if pos!=bytes.len(){return Err("trailing bytes after packed files".into())}
        Ok(())
    }
    pub fn pack_names(&self)->impl Iterator<Item=&str>{self.packed.keys().map(String::as_str)}
    pub fn pack_data(&self,key:&str)->Option<Vec<u8>>{
        let &(start,end)=self.packed.get(key)?;Some(self.assets.get("main.pak")?.get(start..end)?.iter().map(|b|b^0xf7).collect())
    }
    pub(crate) fn open_packed(&mut self,key:&str)->bool{
        if self.assets.contains_key(key){return true}
        let Some(&(a,b))=self.packed.get(key)else{return false};
        let Some(src)=self.assets.get("main.pak").and_then(|v|v.get(a..b))else{return false};
        let data:Vec<u8>=src.iter().map(|v|v^0xf7).collect();
        self.assets.insert(key.to_owned(),data);self.pack_opens+=1;true
    }
    pub fn content(&self,key:&str)->Option<&[u8]>{self.writes.get(key).or_else(||self.assets.get(key)).map(Vec::as_slice)}
    // A logfile can stay open all session. Keep each path's last committed
    // bytes independently, so a concurrent unrelated writer cannot leak
    // partial content into a save or prevent closed profiles from persisting.
    pub(crate) fn begin_write(&mut self,key:&str){
        if !self.pending.contains_key(key){self.commit_open(key)}
    }
    pub(crate) fn commit_open(&mut self,key:&str){
        let content=self.writes.get(key).map(|b|(b.clone(),self.timestamps.get(key).copied().unwrap_or_default()));
        self.pending.insert(key.into(),content);
    }
    pub fn close(&mut self,id:u32)->bool{
        if let Some(f)=self.opens.remove(&id){
            if f.writable&&!self.opens.values().any(|w|w.writable&&w.key==f.key){self.pending.remove(&f.key);}
            true
        }else{self.mappings.remove(&id).is_some()}
    }
    pub(crate) fn full(cwd:&str,src:&str)->Option<String>{
        let raw=src.replace('/',"\\");
        let local=if raw.as_bytes().get(1)==Some(&b':'){
            if !raw.as_bytes()[0].eq_ignore_ascii_case(&b'C'){return None}
            &raw[2..]
        }else{&raw};
        if local.starts_with("\\\\")||local.contains(':')||local.contains('\0'){return None}
        let mut parts:Vec<_>=if local.starts_with('\\'){Vec::new()}else{cwd.strip_prefix("C:\\")?.split('\\').filter(|s|!s.is_empty()).collect()};
        for item in local.split('\\'){match item{""|"."=>{},".."=>{parts.pop();},s=>parts.push(s)}}
        let mut out=format!("C:\\{}",parts.join("\\"));if local.ends_with('\\')&&out.len()>3{out.push('\\')}Some(out)
    }
    pub fn key(s:&str)->Option<String>{
        let s=s.replace('\\',"/").to_ascii_lowercase();
        let rel=s.strip_prefix("c:/game/").or_else(||s.strip_prefix("c:/")).unwrap_or(&s);
        if rel.contains(':')||rel.starts_with('/')||rel.contains('\0'){return None}
        let mut path=Vec::new();for part in rel.split('/'){
            match part{""|"."=>{},".."=>{path.pop()?;},_=>{if part.starts_with('@'){return None}path.push(part)}}
        }
        Some(path.join("/"))
    }
}
fn parse_u32(reader:&mut &[u8])->Result<u32,String>{let mut b=[0;4];reader.read_exact(&mut b).map_err(|_|"header")?;Ok(u32::from_le_bytes(b))}
fn take<'a>(reader:&mut &'a[u8],n:usize)->Result<&'a [u8],String>{
    let (v,next)=reader.split_at_checked(n).ok_or("truncated payload")?;*reader=next;Ok(v)
}
impl Process{
    pub fn from_bundle(slot:&str,src:&[u8])->Result<Self,String>{Self::from_indexed_bundle(slot,src,None)}
    pub fn from_indexed_bundle(slot:&str,mut src:&[u8],source:Option<(std::sync::Arc<std::sync::Mutex<std::fs::File>>,u64)>)->Result<Self,String>{
        let extent=src.len();
        if take(&mut src,4)?!=b"BWA1"{return Err("payload version".into())}
        let base=parse_u32(&mut src)?;let entry=parse_u32(&mut src)?;let count=parse_u32(&mut src)?;
        let exe=match (slot,entry,base,count){
            ("a1",0x736fe4,0x400000,10|52|53|54)=>"BookwormAdventures.exe",
            ("a2",0x696030,0x400000,46|79|80)=>"BookwormAdventuresVol2.exe",_=>return Err("slot or image mismatch".into())};
        let mut banks=BTreeMap::new();let mut image=None;let mut imports=None;let mut files=Files::default();
        files.dirs.insert(String::new());
        for _ in 0..count{
            let n=u16::from_le_bytes(take(&mut src,2)?.try_into().unwrap())as usize;
            let len=parse_u32(&mut src)?as usize;
            let path=std::str::from_utf8(take(&mut src,n)?).map_err(|_|"invalid path encoding")?;
            let data=take(&mut src,len)?;
            match path{
                "@orders"|"@orders100" if slot=="a1"=>{
                    let gain=if path=="@orders"{50}else{100};
                    let origin=if let Some((f,b))=&source{
                        Some((f.clone(),b.checked_add((extent-src.len()-len)as u64).ok_or("archive offset")?))
                    }else{None};
                    if banks.insert(gain,std::sync::Arc::new(crate::music::Bank::parse_at(data,origin)?)).is_some(){return Err("duplicate order bank".into())}
                }
                "@image" if image.is_none()=>image=Some(data),
                "@imports" if imports.is_none()=>imports=Some(std::str::from_utf8(data).map_err(|_|"invalid import list")?),
                _=>{
                    if Files::key(path).as_deref()!=Some(path)||files.assets.contains_key(path){return Err("bad virtual path".into())}
                    if let Some((dir,_))=path.rsplit_once('/'){files.dirs.insert(dir.to_owned());}
                    files.assets.insert(path.to_owned(),data.to_vec());
                }
            }
        }
        if !src.is_empty()||!["main.pak","properties/partner.xml","properties/partner.xml.sig","properties/partner.xml.sig2"].iter().all(|k|files.assets.contains_key(*k)){
            return Err("incomplete payload".into())
        }
        let mut p=Self::new(image.ok_or("no image")?,imports.ok_or("no import table")?,base,entry,exe).map_err(|e|format!("image init {e:?}"))?;
        files.mount_pak()?;p.files=files;p.bass.banks=banks;Ok(p)
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn drive_relative_cwd(){
        assert_eq!(Files::full(r"C:\Game","C:.").as_deref(),Some(r"C:\Game"));
        assert_eq!(Files::full(r"C:\Game","c:sub/../DATA").as_deref(),Some(r"C:\Game\DATA"));
        assert_eq!(Files::full(r"C:\Game","D:.").as_deref(),None);
        assert_eq!(Files::full(r"C:\Game","../../a").as_deref(),Some(r"C:\a"))
    }
    #[test]fn bounded(){assert_eq!(Files::key(r"C:\Game\Main.PAK").as_deref(),Some("main.pak"));
        assert_eq!(Files::key(r".\music\Track.ogg").as_deref(),Some("music/track.ogg"));
        for raw in [r"..\escape",r"D:\other",r"\\server\share","@image"]{assert!(Files::key(raw).is_none())}}
}
