//! Transactional, per-volume guest save image. No guest string is a host path.
//! Records contain only the private writable overlay (never bundled assets or
//! shared-memory mappings), directory names and the guest registry.
use super::*;
use std::collections::{BTreeMap,BTreeSet};
const MAX:usize=64*1024*1024;
fn crc(data:&[u8])->u32{crc32fast::hash(data)}
fn packed(dest:&mut Vec<u8>,data:&[u8])->Result<(),String>{
    if dest.len()+4+data.len()>MAX-4{return Err("save exceeds 64 MiB".into())}
    dest.extend_from_slice(&(data.len()as u32).to_le_bytes());dest.extend_from_slice(data);Ok(())
}
fn take<'a>(src:&mut &'a[u8],n:usize)->Result<&'a [u8],String>{
    let (a,b)=src.split_at_checked(n).ok_or("truncated save")?;*src=b;Ok(a)
}
fn word(src:&mut &[u8])->Result<u32,String>{Ok(u32::from_le_bytes(take(src,4)?.try_into().unwrap()))}
fn field<'a>(src:&mut &'a[u8],max:usize)->Result<&'a[u8],String>{
    let n=word(src)?as usize;if n>max{return Err("oversized save field".into())}take(src,n)
}
fn text(src:&mut &[u8])->Result<String,String>{
    let s=std::str::from_utf8(field(src,8192)?).map_err(|_|"bad string in save")?;
    if s.contains('\0'){return Err("bad key in save".into())}Ok(s.into())
}
impl Process{
    pub fn can_snapshot(&self)->bool{self.files.opens.values().all(|h|!h.writable||self.files.pending.contains_key(&h.key))}
    pub fn snapshot(&self)->Result<Vec<u8>,String>{
        if !self.can_snapshot(){return Err("file write still in progress".into())}
        let mut bytes=b"BWAS0001".to_vec();bytes.extend_from_slice(&self.entry.to_le_bytes());
        for path in self.files.dirs.iter().filter(|s|!s.is_empty()&&!s.starts_with('@')){
            bytes.push(1);packed(&mut bytes,path.as_bytes())?
        }
        for (path,data) in self.files.writes.iter().filter(|(k,_)|!k.starts_with('@')){
            let (data,times)=match self.files.pending.get(path){
                Some(None)=>continue,
                Some(Some((b,stamps)))=>(b,*stamps),
                None=>(data,self.files.timestamps.get(path).copied().unwrap_or_default())
            };
            bytes.push(2);packed(&mut bytes,path.as_bytes())?;packed(&mut bytes,data)?;
            for t in times{bytes.extend_from_slice(&t.to_le_bytes())}
        }
        for (key,values) in &self.reg.keys{
            bytes.push(3);packed(&mut bytes,key.as_bytes())?;
            bytes.extend_from_slice(&(values.len()as u32).to_le_bytes());
            for(name,(ty,data))in values{packed(&mut bytes,name.as_bytes())?;bytes.extend_from_slice(&ty.to_le_bytes());packed(&mut bytes,data)?}
        }
        if bytes.len()>MAX-4{return Err("save exceeds limit".into())}
        bytes.extend_from_slice(&crc(&bytes).to_le_bytes());Ok(bytes)
    }
    pub fn restore_snapshot(&mut self,data:&[u8])->Result<(),String>{
        if !(16..=MAX).contains(&data.len())||!self.files.opens.is_empty()||!self.reg.handles.is_empty(){return Err("invalid save state".into())}
        let (mut payload,end)=data.split_at(data.len()-4);
        if crc(payload)!=u32::from_le_bytes(end.try_into().unwrap()){return Err("corrupt save".into())}
        if take(&mut payload,8)?!=b"BWAS0001"||word(&mut payload)?!=self.entry{return Err("wrong volume for save".into())}
        let mut keys=BTreeMap::new();let mut files=BTreeMap::new();let mut times=BTreeMap::new();let mut dirs=BTreeSet::new();let mut records=0;
        while !payload.is_empty(){
            records+=1;if records>100_000{return Err("too many save records".into())}
            let kind=take(&mut payload,1)?[0];let key=text(&mut payload)?;
            if key.is_empty(){return Err("empty record key".into())}
            if kind!=3&&(Files::key(&key).as_deref()!=Some(key.as_str())||self.files.packed.contains_key(&key)||self.files.assets.contains_key(&key)){return Err("invalid overlay key".into())}
            match kind{
                1=>{if !dirs.insert(key){return Err("duplicate directory".into())}}
                2=>{let bytes=field(&mut payload,MAX)?.to_vec();let mut stamps=[0u64;3];
                    for t in &mut stamps{*t=u64::from_le_bytes(take(&mut payload,8)?.try_into().unwrap())}
                    times.insert(key.clone(),stamps);if files.insert(key,bytes).is_some(){return Err("duplicate save file".into())}}
                3=>{let count=word(&mut payload)?;if count>65536{return Err("too many registry entries".into())}
                    let mut map=BTreeMap::new();for _ in 0..count{let name=text(&mut payload)?;let ty=word(&mut payload)?;let bytes=field(&mut payload,1<<20)?.to_vec();
                        if map.insert(name,(ty,bytes)).is_some(){return Err("duplicate registry field".into())}}
                    if keys.insert(key,map).is_some(){return Err("duplicate registry key".into())}}
                _=>return Err("invalid save record".into())
            }
        }
        self.files.pending.clear();self.files.writes=files;self.files.timestamps.extend(times);self.files.dirs.extend(dirs);self.reg.keys=keys;Ok(())
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn concurrent_uncommitted_writes(){
        let mut p=Process::new(&[0;16],"",0x400000,0x736fe4,"A1").unwrap();
        let mut q=Process::new(&[0;16],"",0x400000,0x736fe4,"A1").unwrap();
        let k="users/guest.bwa";p.files.writes.insert(k.into(),vec![1,2]);
        for(i,key)in[k,"log.txt"].into_iter().enumerate(){p.files.begin_write(key);
            p.files.writes.insert(key.into(),vec![3,4,5]);
            p.files.opens.insert(12+i as u32,Open{key:key.into(),cursor:3,writable:true});}
        q.restore_snapshot(&p.snapshot().unwrap()).unwrap();
        assert_eq!(q.files.writes[k],[1,2]);assert!(!q.files.writes.contains_key("log.txt"));
        p.files.commit_open(k);p.files.writes.get_mut(k).unwrap().push(6);
        q.restore_snapshot(&p.snapshot().unwrap()).unwrap();assert_eq!(q.files.writes[k],[3,4,5]);
        assert!(p.files.close(12));q.restore_snapshot(&p.snapshot().unwrap()).unwrap();
        assert_eq!(q.files.writes[k],[3,4,5,6]);assert!(!q.files.writes.contains_key("log.txt"));
    }
    #[test]fn round_trip_and_atomic_refusal(){
        let mut p=Process::new(&[0;16],"",0x400000,0x736fe4,"A1").unwrap();
        p.files.writes.insert("userdata/progress.dat".into(),vec![1,2,3]);p.files.writes.insert("@shared/12".into(),vec![4,5,6]);
        p.reg.keys.entry("80000001\\game".into()).or_default().insert("volume".into(),(4,vec![64,0,0,0]));
        let mut data=p.snapshot().unwrap();p.files.writes.clear();p.reg.keys.clear();
        p.restore_snapshot(&data).unwrap();assert_eq!(p.files.writes.len(),1);assert_eq!(p.files.writes["userdata/progress.dat"],[1,2,3]);
        assert_eq!(p.reg.keys["80000001\\game"]["volume"].1,[64,0,0,0]);
        p.entry=0x696030;assert!(p.restore_snapshot(&data).is_err());p.entry=0x736fe4;
        data[12]^=1;assert!(p.restore_snapshot(&data).is_err());assert_eq!(p.files.writes["userdata/progress.dat"],[1,2,3]);
    }
}
