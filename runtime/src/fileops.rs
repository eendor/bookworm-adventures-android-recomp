//! Search, rename and timestamp support, isolated inside the mounted volume.
//! No guest pathname is ever used as a host path.
use super::*;
use std::{collections::{BTreeSet,VecDeque},time::{SystemTime,UNIX_EPOCH}};
fn matches(name:&str,pattern:&str)->bool{
    let pat=if pattern=="*.*"{"*"}else{pattern}.as_bytes();let name=name.as_bytes();
    let(mut n,mut i,mut start,mut retry)=(0,0,None,0);
    while n<name.len(){
        if i<pat.len()&&(pat[i]==b'?'||pat[i]==name[n]){n+=1;i+=1}
        else if i<pat.len()&&pat[i]==b'*'{i+=1;start=Some(i);retry=n}
        else if let Some(k)=start{retry+=1;n=retry;i=k}
        else{return false}
    }
    pat[i..].iter().all(|&c|c==b'*')
}
impl Files{
    pub(crate) fn touch(&mut self,key:&str,open:bool){
        let ticks=116444736000000000+(SystemTime::now().duration_since(UNIX_EPOCH).unwrap_or_default().as_nanos()/100)as u64;
        let t=self.timestamps.entry(key.into()).or_insert([ticks;3]);t[1]=ticks;if !open{t[2]=ticks}
    }
    fn search(&self,pat:&str)->VecDeque<String>{
        let (dir,glob)=pat.rsplit_once('/').unwrap_or(("",pat));
        let mut results=BTreeSet::new();
        for key in self.assets.keys().chain(self.packed.keys()).chain(self.writes.keys()).chain(self.dirs.iter()){
            if key.starts_with('@')||key.is_empty(){continue}
            let (root,file)=key.rsplit_once('/').unwrap_or(("",key));
            if root==dir&&matches(file,glob){results.insert(key.clone());}
        }
        results.into_iter().collect()
    }
}
impl Process{
    fn file_result(&mut self,key:String,out:u32)->R<()>{
        self.cpu.mem.load(out,&[0;320])?;
        self.files.open_packed(&key);
        let (attr,len)=if self.files.dirs.contains(&key){(16,0)}
            else{(if self.files.assets.contains_key(&key){33}else{32},self.files.content(&key).map_or(0,<[u8]>::len))};
        self.cpu.mem.write(out,4,attr)?;self.cpu.mem.write(out+32,4,len as u32)?;
        if let Some(times)=self.files.timestamps.get(&key){for (i,t) in times.iter().enumerate(){self.cpu.mem.load(out+4+8*i as u32,&t.to_le_bytes())?}}
        self.write_string(out+44,key.rsplit('/').next().unwrap_or(""),false,260)?;Ok(())
    }
    pub(crate) fn file_ops(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($i:expr)=>{self.arg($i)?}}
        macro_rules! fail{($n:expr,$e:expr)=>{{self.last_error=$e;return self.reply($n,0)}}}
        let h=a!(0);
        let(n,x)=match name{
            "FindFirstFileA"=>{
                let raw=self.string(h,false,2048)?;self.files.last_path.clone_from(&raw);
                let mut files=Files::key(&raw).map(|s|self.files.search(&s)).unwrap_or_default();
                let Some(first)=files.pop_front()else{self.last_error=2;return self.reply(2,u32::MAX)};
                self.file_result(first,a!(1))?;let id=self.new_handle();self.files.searches.insert(id,files);(2,id)}
            "FindNextFileA"=>{let Some(files)=self.files.searches.get_mut(&h)else{fail!(2,6)};
                let Some(next)=files.pop_front()else{fail!(2,18)};self.file_result(next,a!(1))?;(2,1)}
            "FindClose"=>{if self.files.searches.remove(&h).is_none(){fail!(1,6)}(1,1)}
            "DeleteFileA"|"RemoveDirectoryA"=>{
                let Some(key)=Files::key(&self.string(h,false,2048)?)else{fail!(1,3)};
                if key.is_empty()||self.files.packed.contains_key(&key)||self.files.assets.contains_key(&key){fail!(1,5)}
                if self.files.opens.values().any(|f|f.key==key){fail!(1,32)}
                if name=="DeleteFileA"{if self.files.writes.remove(&key).is_none(){fail!(1,2)}}
                else{if !self.files.search(&format!("{key}/*")).is_empty(){fail!(1,145)}
                    if !self.files.dirs.remove(&key){fail!(1,3)}}
                self.files.timestamps.remove(&key);(1,1)}
            "MoveFileExA"|"MoveFileA"|"CopyFileA"=>{
                let n=if name=="MoveFileA"{2}else{3};let copy=name=="CopyFileA";
                if a!(1)==0{fail!(n,87)}
                let Some(src)=Files::key(&self.string(h,false,2048)?)else{fail!(n,3)};
                let Some(dst)=Files::key(&self.string(a!(1),false,2048)?)else{fail!(n,3)};
                self.files.open_packed(&src);if dst.is_empty()||self.files.packed.contains_key(&dst)||self.files.assets.contains_key(&dst)||!copy&&self.files.assets.contains_key(&src)||self.files.dirs.contains(&dst){fail!(n,5)}
                if self.files.opens.values().any(|f|f.key==dst||!copy&&f.key==src){fail!(n,32)}
                let replace=if copy{a!(2)==0}else{n==3&&a!(2)&1!=0};
                if self.files.writes.contains_key(&dst)&&!replace{fail!(n,if copy{80}else{183})}
                let Some(data)=(if copy{self.files.content(&src).map(<[u8]>::to_vec)}else{self.files.writes.remove(&src)})else{fail!(n,2)};
                if let Some(t)=self.files.timestamps.get(&src).copied(){self.files.timestamps.insert(dst.clone(),t);}
                if !copy&&src!=dst{self.files.timestamps.remove(&src);}
                self.files.writes.insert(dst,data);(n,1)}
            "GetFileTime"|"SetFileTime"=>{
                let Some(f)=self.files.opens.get(&h)else{fail!(4,6)};let key=f.key.clone();let set=name=="SetFileTime";
                if set&&!f.writable{fail!(4,5)}
                let mut times=self.files.timestamps.get(&key).copied().unwrap_or_default();
                for (i,x) in times.iter_mut().enumerate(){let addr=a!(i as u32+1);if addr==0{continue}
                    if set{let v=self.cpu.mem.read(addr,4)?as u64|((self.cpu.mem.read(addr+4,4)?as u64)<<32);if v!=0&&v!=u64::MAX{*x=v}}
                    else{self.cpu.mem.load(addr,&x.to_le_bytes())?}}
                if set{self.files.timestamps.insert(key,times);}(4,1)}
            "SetEndOfFile"|"FlushFileBuffers"=>{
                let Some(file)=self.files.opens.get(&h)else{fail!(1,6)};
                if !file.writable{fail!(1,5)}
                if name=="SetEndOfFile"{if file.cursor>64*1024*1024{fail!(1,112)}
                    let key=file.key.clone();let Some(data)=self.files.writes.get_mut(&key)else{fail!(1,5)};
                    data.resize(file.cursor as usize,0);self.files.touch(&key,false)}
                else{let key=file.key.clone();self.files.commit_open(&key)}
                (1,1)}
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,x)
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn wildcard_handles_no_extension_and_excludes_subdirectories(){
        let mut f=Files::default();for k in ["user/player1.dat","user/player2.dat","user/sub/player3.dat","user/note","@shared/5"]{f.writes.insert(k.into(),vec![]);}
        assert_eq!(f.search("user/*.*").len(),3);assert_eq!(f.search("user/play?r*.dat").len(),2);
        assert!(f.search("*").is_empty());assert!(!matches("abc","a?"));assert!(matches("abc","*bc"))
    }
}
