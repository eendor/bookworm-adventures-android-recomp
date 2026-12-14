//! Linearizable synchronization objects for the cooperative guest scheduler.
use std::collections::BTreeMap;
#[derive(Clone,Debug)]pub enum Signal{Event{manual:bool,ready:bool},Mutex{owner:u32,depth:u32}}
#[derive(Default,Clone)]pub struct SyncObjects{
    pub objects:BTreeMap<u32,Signal>,pub names:BTreeMap<String,u32>,pub handles:BTreeMap<u32,u32>,
}
impl SyncObjects {
    pub fn open(&mut self,handle:u32,key:&str)->bool{
        if let Some(&id)=self.names.get(key){self.handles.insert(handle,id);true}else{false}
    }
    pub fn insert(&mut self,handle:u32,key:&str,value:Signal){
        if !key.is_empty(){self.names.insert(key.to_owned(),handle);}
        self.objects.insert(handle,value);self.handles.insert(handle,handle);
    }
    pub fn close(&mut self,handle:u32)->bool{
        let Some(id)=self.handles.remove(&handle)else{return false};
        if !self.handles.values().any(|v|*v==id){self.names.retain(|_,v|*v!=id);self.objects.remove(&id);}true
    }
    pub fn signal(&mut self,h:u32,set:bool,tid:u32)->bool{
        let Some(id)=self.handles.get(&h)else{return false};
        match self.objects.get_mut(id){
            Some(Signal::Event{ready,..})=>{*ready=set;true}
            Some(Signal::Mutex{owner,depth})if *owner==tid&&*depth>0=>{*depth-=1;if *depth==0{*owner=0}true}
            _=>false,
        }
    }
    pub fn acquire(&mut self,h:u32,tid:u32)->Option<bool>{
        let id=*self.handles.get(&h)?;
        Some(match self.objects.get_mut(&id)?{
            Signal::Event{manual,ready}=>{let active=*ready;if !*manual{*ready=false}active}
            Signal::Mutex{owner,depth}=>{if *owner==0||*owner==tid{*owner=tid;*depth+=1;true}else{false}}
        })
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn single_release(){let mut s=SyncObjects::default();s.insert(46,"ev",Signal::Event{manual:false,ready:true});
        assert!(s.open(47,"ev"));assert_eq!(s.acquire(47,2),Some(true));assert_eq!(s.acquire(46,1),Some(false));assert!(s.close(46));assert!(s.signal(47,true,1));assert_eq!(s.acquire(47,1),Some(true));assert!(s.close(47));assert!(!s.open(48,"ev"))}
    #[test]fn lock_depth(){let mut s=SyncObjects::default();s.insert(5,"",Signal::Mutex{owner:0,depth:0});
        assert_eq!(s.acquire(5,1),Some(true));assert_eq!(s.acquire(5,1),Some(true));assert_eq!(s.acquire(5,2),Some(false));
        assert!(s.signal(5,false,1));assert_eq!(s.acquire(5,2),Some(false));assert!(s.signal(5,false,1));assert_eq!(s.acquire(5,2),Some(true))}
}
