//! 32-bit guest COM ABI. No pointer crosses into a host COM library.
use super::*;
use crate::{draw::{Draw,Surface},sound::Mixer};
use std::collections::BTreeMap;
pub(crate) const DD:u32=1;pub(crate) const SURF:u32=2;pub(crate) const CLIP:u32=3;pub(crate) const DS:u32=4;pub(crate) const BUF:u32=5;
pub(crate) const BAD:u32=0x80070057;pub(crate) const MEM:u32=0x8007000e;
pub(crate) const NOTIMPL:u32=0x80004001;pub(crate) const NOIID:u32=0x80004002;
const DDIIDS:[(u128,u32);4]=[
    (0x60e50baf200021a511cea7336c14db80,1),(0x5633b900aa00dea211cf2b43b3a6f3e0,2),
    (0xc530d94fc0004a8c11d139bd9c59509a,4),(0x5bea979760002fb911d23b9c15e65ec0,7)
];
fn version_surface(id:u128)->Option<u32>{
    Some(match id{
        0x60e50baf200021a511cea7336c14db81=>1,0x270ec10323a8419411cf6eec57805885=>2,
        0xbbdfb800aa00d5a111d069b2da044e00=>3,0x5bea97976000a68e11d0ad350b2b8630=>4,
        0x5bea979760002fb911d23b9b06675a80=>7,_=>return None
    })
}
fn device(iid:u128)->Option<u32>{DDIIDS.iter().find(|x|x.0==iid).map(|x|x.1)}
#[derive(Default)]
pub struct Dx{
    pub(crate) draw:Draw,pub(crate) surfaces:BTreeMap<u32,Surface>,pub(crate) clips:BTreeMap<u32,u32>,
    pub(crate) flash:crate::flash::Flash,pub(crate) mixer:Mixer,vtables:BTreeMap<u32,u32>,pub(crate) objects:BTreeMap<u32,(u32,u32,u32)>,
    pub trace:Vec<String>,pub(crate) views:BTreeMap<u32,u32>,
}
impl Process{
    pub(crate) fn dx_object(&mut self,kind:u32,ver:u32)->R<u32>{
        let table=if let Some(&t)=self.dx.vtables.get(&kind){t}else{
            let n=match kind{DD=>30,SURF=>49,CLIP=>9,DS=>11,BUF=>21,6=>24,7=>110,8=>11,9=>5,10=>8,11=>9,_=>return Err(Fault::UnboundImport(kind))};
            let t=self.alloc(n*4,true)?;if t==0{return Ok(0)}
            for i in 0..n{self.cpu.mem.write(t+i*4,4,0x71000000+kind*0x1000+i*4)?}
            self.dx.vtables.insert(kind,t);t};
        let obj=self.alloc(8,true)?;if obj==0{return Ok(0)}
        self.cpu.mem.write(obj,4,table)?;self.dx.objects.insert(obj,(kind,ver,1));Ok(obj)
    }
    pub(crate) fn dx_guid(&self,addr:u32)->R<u128>{
        let mut id=0;for i in 0..4{id|=(self.cpu.mem.read(addr.wrapping_add(4*i),4)?as u128)<<(32*i)}Ok(id)
    }
    pub(crate) fn surface_root(&self,h:u32)->u32{self.dx.views.get(&h).copied().unwrap_or(h)}
    pub(crate) fn surface_view(&mut self,h:u32,version:u32)->R<u32>{
        let root=self.surface_root(h);
        if !self.dx.surfaces.contains_key(&root){return Ok(0)}
        if self.dx.objects[&root].1==version{self.retain_dx(root);return Ok(root)}
        if let Some((&view,_))=self.dx.views.iter().find(|(key,target)|**target==root&&self.dx.objects[key].1==version){self.retain_dx(view);return Ok(view)}
        let view=self.dx_object(SURF,version)?;
        if view!=0{self.retain_dx(root);self.dx.views.insert(view,root);}
        Ok(view)
    }
    pub(crate) fn retain_dx(&mut self,obj:u32)->u32{
        if let Some((_,_,n))=self.dx.objects.get_mut(&obj){*n=n.saturating_add(1);*n}else{0}
    }
    pub(crate) fn release_dx(&mut self,obj:u32)->u32{
        let Some((_,_,n))=self.dx.objects.get_mut(&obj)else{return 0};*n-=1;if *n>0{return *n}
        if self.dx.objects.remove(&obj).is_some_and(|t|t.0==crate::flash::OLE){self.flash_drop(obj);}self.dealloc(obj);self.dx.clips.remove(&obj);
        if let Some(root)=self.dx.views.remove(&obj){self.release_dx(root);}
        if let Some(s)=self.dx.surfaces.remove(&obj){
            if s.owned{self.dealloc(s.data);}
            if s.back!=0{self.release_dx(s.back);}
            if s.clip!=0{self.release_dx(s.clip);}
        }
        if let Some(b)=self.dx.mixer.buffers.remove(&obj){
            if !self.dx.mixer.buffers.values().any(|x|x.data==b.data){self.dealloc(b.data);}
        }
        0
    }
    pub(crate) fn dx_create(&mut self,p:u32,name:&str)->R<u32>{
        let n=if name=="DirectDrawCreateEx"{4}else{3};
        let out=self.arg(1)?;if out==0{return self.reply(n,BAD)}
        self.cpu.mem.write(out,4,0)?;
        if self.arg(n-1)?!=0{return self.reply(n,0x80040110)}
        let (kind,v)=match name{
            "DirectDrawCreate"=>(DD,1),"DirectDrawCreateEx"=>{
                let Some(v)=device(self.dx_guid(self.arg(2)?)?)else{return self.reply(4,NOIID)};(DD,v)}
            "DirectDrawCreateClipper"=>(CLIP,1),"DirectSoundCreate"=>(DS,1),_=>return Err(Fault::UnboundImport(p))
        };
        if self.arg(0)?!=0&&!(kind==DD&&self.arg(0)?==2){return self.reply(n,if kind==DS{0x88780078}else{BAD})}
        let obj=self.dx_object(kind,v)?;if obj==0{return self.reply(n,MEM)}
        if kind==CLIP{self.dx.clips.insert(obj,0);}
        self.cpu.mem.write(out,4,obj)?;self.reply(n,0)
    }
    pub(crate) fn com(&mut self,p:u32)->R<u32>{
        let obj=self.arg(0)?;let Some(&(k,v,_))=self.dx.objects.get(&obj)else{return Err(Fault::UnboundImport(p))};
        if (p-0x71000000)>>12!=k||p&3!=0{return Err(Fault::UnboundImport(p))}
        let m=(p&4095)/4;self.calls+=1;
        #[cfg(not(target_os="android"))] {
            self.last_import=format!("{}{}::{m}",["","DD","Surface","Clip","DS","PCM","OLE","Flash","Windowless","Connections","Point","View"][k as usize],v);
            if self.dx.trace.len()<120&&!self.dx.trace.contains(&self.last_import){self.dx.trace.push(self.last_import.clone())}
        }
        if k>=crate::flash::OLE{return self.flash_call(p,obj,k,v,m)}
        match m{
            0=>{let out=self.arg(2)?;if out==0{return self.reply(3,0x80004003)}
                let id=self.dx_guid(self.arg(1)?)?;
                let same=id==0x46000000000000c00000000000000000||match k{
                    DD=>device(id)==Some(v),SURF=>version_surface(id)==Some(v),
                    CLIP=>id==0x60e50baf200021a511cea7336c14db85,DS=>id==0x60e50baf200021a511ce4981279afa83,BUF=>id==0x60e50baf200021a511ce4981279afa85,_=>false};
                let h=if same{self.retain_dx(obj);obj}else if let (SURF,Some(new_v))=(k,version_surface(id)){self.surface_view(obj,new_v)?}else if let (DD,Some(new_v))=(k,device(id)){self.dx_object(DD,new_v)?}else{0};
                #[cfg(not(target_os="android"))]if self.dx.trace.len()<60{let entry=format!("QI {id:032x} {}",h!=0);if !self.dx.trace.contains(&entry){self.dx.trace.push(entry)}}
                self.cpu.mem.write(out,4,h)?;self.reply(3,if h!=0{0}else{NOIID})}
            1=>{let refs=self.retain_dx(obj);self.reply(1,refs)},2=>{let refs=self.release_dx(obj);self.reply(1,refs)}
            _=>match k{DD=>self.draw_call(p,obj,v,m),SURF=>self.surface_call(p,self.surface_root(obj),v,m),CLIP=>self.clip_call(p,obj,m),
                DS|BUF=>self.sound_call(p,obj,m,k),_=>Err(Fault::UnboundImport(p))}
        }
    }
}
