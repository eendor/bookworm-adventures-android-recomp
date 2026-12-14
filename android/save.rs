//! One atomic app-private image per game. No external storage or guest filenames.
use super::{Activity,Process};
use std::{io::Write,fs,path::PathBuf,ffi::CStr,thread::{self,JoinHandle},time::{Instant,Duration}};
pub struct Save{target:PathBuf,prior:Vec<u8>,next:Instant,writer:Option<JoinHandle<Result<(),String>>>}
/// Atomic replace. The flush to storage is slow, so it runs off the game thread.
fn store(target:PathBuf,data:Vec<u8>)->Result<(),String>{
    let tmp=target.with_extension("writing");
    let mut f=fs::OpenOptions::new().create(true).truncate(true).write(true).open(&tmp).map_err(|e|e.to_string())?;
    f.write_all(&data).and_then(|_|f.sync_all()).map_err(|e|e.to_string())?;drop(f);
    fs::rename(tmp,target).map_err(|e|e.to_string())
}impl Save{
    pub unsafe fn open(activity:*const Activity,slot:&str,p:&mut Process)->Result<Self,String>{
        let ptr=(*activity).internal;
        if ptr.is_null()||!matches!(slot,"a1"|"a2"){return Err("no private save directory".into())}
        let dir=PathBuf::from(CStr::from_ptr(ptr).to_str().map_err(|_|"bad save directory")?);
        if !dir.is_absolute(){return Err("private directory must be absolute".into())}
        let target=dir.join(format!("adventures-{slot}.bwas"));
        let prior=match fs::symlink_metadata(&target){
            Ok(m)if m.file_type().is_file()&&m.len()<=64*1024*1024=>{
                let data=fs::read(&target).map_err(|e|e.to_string())?;p.restore_snapshot(&data)?;data}
            Err(e)if e.kind()==std::io::ErrorKind::NotFound=>Vec::new(),
            _=>return Err("invalid or oversized private save".into())
        };
        Ok(Self{target,prior,next:Instant::now()+Duration::from_secs(5),writer:None})
    }
    fn finish(&mut self)->Result<(),String>{
        match self.writer.take(){Some(w)=>w.join().map_err(|_|"save writer stopped")?,None=>Ok(())}
    }
    /// `force` waits until the newest state is on storage.
    pub fn sync(&mut self,p:&Process,force:bool)->Result<(),String>{
        if !force&&(Instant::now()<self.next||self.writer.as_ref().is_some_and(|w|!w.is_finished())){return Ok(())}
        self.finish()?;
        if !p.can_snapshot(){return Ok(())}
        self.next=Instant::now()+Duration::from_secs(5);
        let data=p.snapshot()?;if self.prior==data{return Ok(())}
        self.prior=data.clone();let target=self.target.clone();
        self.writer=Some(thread::spawn(move||store(target,data)));
        if force{self.finish()?}
        Ok(())
    }
}