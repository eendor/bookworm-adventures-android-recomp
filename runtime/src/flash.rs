//! Private 32-bit windowless OLE control. The supplied SWFs are decoded by
//! movie.rs; neither ActiveX nor a browser is loaded. COM methods and callbacks
//! always use guest memory, guest stdcall and the original event sink.
use super::*;
use crate::dx::{BAD,MEM,NOIID,NOTIMPL};
use crate::movie::{Movie,Event};
use std::{collections::BTreeMap,time::Instant};
pub(crate) const OLE:u32=6;
const PLAYER:u32=7;const WINDOW:u32=8;const CONTAINER:u32=9;const POINT:u32=10;const VIEW:u32=11;
pub(crate) const CLASS:u128=0x000054534544b89611cfae6dd27cdb6e;
const IOLE:u128=0x46000000000000c00000000000000112;
const IWLSITE:u128=0xd8d64c00aa0070b611cf3424922eada0;
const EVENTS:u128=0x000054534544b89611cfae6dd27cdb6d;
const INVALID:u32=0x80004003;
pub(crate) const RETURN:u32=0x7ffe0040;
fn interface(id:u128)->Option<u32>{
    Some(match id{
        0x46000000000000c00000000000000000|IOLE=>OLE,
        0x46000000000000c00000000000020400|0x000054534544b89611cfae6dd27cdb6c=>PLAYER,
        0x46000000000000c00000000000000113|0x293b3e00aa00c88b101b5ef41c2056cc=>WINDOW,
        0x071d3400aa009cb6101abab4b196b284=>CONTAINER,
        0x071d3400aa009cb6101abab4b196b286=>POINT,
        0x46000000000000c0000000000000010d=>VIEW,
        _=>return None
    })
}
#[derive(Default)]struct Control{
    client:u32,sink:u32,active:bool,transparent:bool,rect:[i32;4],clip:[i32;4],movie:Option<Movie>,
    clock:Option<Instant>,dirty:bool,frame:Option<(u32,tiny_skia::Pixmap)>,
}
#[derive(Default)]pub(crate) struct Flash{controls:BTreeMap<u32,Control>,pub(crate) draws:u64,pub(crate) events:u64}
impl Process{
    pub(crate) fn flash_create(&mut self,iid:u128,out:u32)->R<u32>{
        if self.arg(1)?!=0{return self.reply(5,0x80040110)}
        if self.arg(2)?&1==0{return self.reply(5,0x80040154)}
        if iid!=IOLE{return self.reply(5,NOIID)}
        let root=self.dx_object(OLE,1)?;if root==0{return self.reply(5,MEM)}
        self.dx.flash.controls.insert(root,Control::default());
        self.cpu.mem.write(out,4,root)?;self.reply(5,0)
    }
    pub fn movie_stats(&self)->(u64,u64){(self.dx.flash.draws,self.dx.flash.events)}
    fn flash_interface(&mut self,root:u32,kind:u32)->R<u32>{
        if kind==OLE{self.retain_dx(root);return Ok(root)}
        let view=self.dx.objects.iter().find_map(|(&v,&(k,r,_))|(k==kind&&r==root).then_some(v));
        if let Some(v)=view{self.retain_dx(v);return Ok(v)}
        let v=self.dx_object(kind,root)?;
        if v!=0{self.retain_dx(root);self.dx.views.insert(v,root);}
        Ok(v)
    }
    pub(crate) fn flash_drop(&mut self,root:u32){self.dx.flash.controls.remove(&root);}
    fn guest_method(&mut self,obj:u32,index:u32,args:&[u32],ret:u32,scratch:u32,value:u32)->R<u32>{
        let vt=self.cpu.mem.read(obj,4)?;let method=self.cpu.mem.read(vt.wrapping_add(index*4),4)?;
        if !(self.base..0x01000000).contains(&method){return Err(Fault::UnknownTarget(method))}
        for n in [ret,value,scratch]{self.cpu.push_val(n,4)?}
        for &n in args.iter().rev(){self.cpu.push_val(n,4)?}
        self.cpu.push_val(obj,4)?;self.cpu.push_val(RETURN,4)?;Ok(method)
    }
    pub(crate) fn flash_return(&mut self)->R<u32>{
        let scratch=self.cpu.pop_val(4)?;let value=self.cpu.pop_val(4)?;
        if scratch!=0{self.dealloc(scratch);}
        if value!=u32::MAX{self.cpu.r[EAX]=value}self.cpu.ret(0)
    }
    fn flash_read_rect(&self,ptr:u32)->R<[i32;4]>{
        let mut r=[0;4];for(i,v)in r.iter_mut().enumerate(){*v=self.cpu.mem.read(ptr.wrapping_add(4*i as u32),4)?as i32}Ok(r)
    }
    fn swf_event(&mut self,sink:u32,event:Event,ret:u32)->R<u32>{
        // Reverse-order DISPPARAMS: args first, then the FSCommand's name.
        // One guest allocation also holds GUID_NULL and both BSTRs.
        let p=self.alloc(104,true)?;if p==0{return Err(Fault::Unmapped(0,0))}
        let text=event.name();
        for (off,x)in [(0,p+16),(8,2),(16,8),(24,p+68),(32,8),(40,p+76),(72,text.len()as u32*2)]{self.cpu.mem.write(p+off,4,x)?}
        self.write_string(p+76,text,true,14)?;self.dx.flash.events+=1;
        #[cfg(not(target_os="android"))]println!("movie FSCommand {text} to {sink:x}");
        self.guest_method(sink,6,&[150,p+48,0x400,1,p,0,0,0],ret,p,0)
    }
    pub(crate) fn flash_pump(&mut self,p:u32)->R<Option<u32>>{
        if self.scheduler.running!=1||self.dx.flash.controls.is_empty(){return Ok(None)}
        let now=Instant::now();
        for(&root,c)in &mut self.dx.flash.controls{
            if !c.active{continue}
            let Some(m)=&mut c.movie else{continue};
            let before=m.frame;
            if let Some(t)=c.clock.replace(now){m.advance(now.duration_since(t).as_secs_f64()).map_err(|_|Fault::Unsupported(p))?}
            if m.frame!=before{c.dirty=true}
            if c.sink!=0&&!m.signals.is_empty(){
                let e=m.signals.remove(0);let sink=c.sink;
                return self.swf_event(sink,e,p).map(Some)
            }
            if c.dirty{
                let site=self.cpu.mem.read(root+4,4)?;
                if site==0{return Err(Fault::Unmapped(site,4))}
                c.dirty=false;return self.guest_method(site,25,&[0,0],p,0,0).map(Some)
            }
        }
        Ok(None)
    }
    pub fn movie_pause(&mut self){for c in self.dx.flash.controls.values_mut(){c.clock=None}}
    pub(crate) fn automation(&mut self,p:u32,name:&str)->R<u32>{
        let arg=self.arg(0)?;
        let (n,v)=match name{
            "ORDINAL 2"|"ORDINAL 4"=>{
                if name=="ORDINAL 2"&&arg==0{return self.reply(1,0)}
                let explicit=name=="ORDINAL 4";
                let n=if explicit{self.arg(1)?}else{
                    let mut n=0u32;while n<65536&&self.cpu.mem.read(arg.wrapping_add(n*2),2)?!=0{n+=1}
                    n
                };
                if n>65536{return self.reply(if explicit{2}else{1},0)}
                let text=self.alloc(6+n*2,true)?;
                if text!=0{self.cpu.mem.write(text,4,n*2)?;
                    if arg!=0{for i in 0..n{let wchar=self.cpu.mem.read(arg.wrapping_add(2*i),2)?;self.cpu.mem.write(text+4+2*i,2,wchar)?}}}
                (if explicit{2}else{1},if text==0{0}else{text+4})}
            "ORDINAL 6"=>{if arg!=0&&!self.dealloc(arg.wrapping_sub(4)){return Err(Fault::Unmapped(arg,0))}(1,0)}
            "ORDINAL 7"=>(1,if arg==0{0}else{self.cpu.mem.read(arg.wrapping_sub(4),4)?/2}),
            "ORDINAL 8"=>{self.cpu.mem.load(arg,&[0u8;16])?;(1,0)}
            "ORDINAL 9"=>{let vt=self.cpu.mem.read(arg,2)?;
                if vt==8{let b=self.cpu.mem.read(arg+8,4)?;if b!=0{self.dealloc(b.wrapping_sub(4));}}
                else if !matches!(vt,0..=7|10|11|14|16..=23){return Err(Fault::Unsupported(p))}
                self.cpu.mem.load(arg,&[0u8;16])?;(1,0)}
            _=>return Err(Fault::UnboundImport(p))
        };
        self.reply(n,v)
    }

    pub(crate) fn flash_call(&mut self,p:u32,obj:u32,k:u32,v:u32,m:u32)->R<u32>{
        let root=if k==OLE{obj}else{v};
        if !self.dx.flash.controls.contains_key(&root){return Err(Fault::UnboundImport(p))}
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        macro_rules! control{()=>{self.dx.flash.controls.get_mut(&root).unwrap()}}
        let (argc,result)=match(k,m){
            (_,0)=>{
                let out=a!(2);if out==0{return self.reply(3,INVALID)}
                let iid=self.dx_guid(a!(1))?;
                let mut target=interface(iid);
                if k==POINT&&iid==0x46000000000000c00000000000000000{target=Some(POINT)}
                let h=if let Some(view)=target{self.flash_interface(root,view)?}else{0};
                self.cpu.mem.write(out,4,h)?;(3,if h!=0{0}else{NOIID})
            }
            (_,1)=>(1,self.retain_dx(obj)),(_,2)=>(1,self.release_dx(obj)),
            (OLE,3)=>{
                let client=a!(1);let prev=self.cpu.mem.read(root+4,4)?;
                if client==0{control!().client=0;self.cpu.mem.write(root+4,4,0)?;
                    if prev!=0{let ret=self.reply(2,0)?;return self.guest_method(prev,2,&[],ret,0,0)}
                    (2,0)
                }else{
                    if prev!=0{return self.reply(2,if self.dx.flash.controls[&root].client==client{0}else{NOTIMPL})}
                    let iid=self.alloc(16,false)?;if iid==0{return self.reply(2,MEM)}
                    self.cpu.mem.load(iid,&IWLSITE.to_le_bytes())?;control!().client=client;
                    let ret=self.reply(2,0)?;return self.guest_method(client,0,&[iid,root+4],ret,iid,u32::MAX)
                }
            }
            (OLE,6)=>{
                let site=self.cpu.mem.read(root+4,4)?;self.cpu.mem.write(root+4,4,0)?;
                let c=control!();c.client=0;c.active=false;c.movie=None;c.frame=None;
                if site!=0{let ret=self.reply(2,0)?;return self.guest_method(site,2,&[],ret,0,0)}
                (2,0)
            }
            (OLE,11)=>{
                let verb=a!(1)as i32;let client=a!(3);
                if verb!=-5||client==0||self.cpu.mem.read(root+4,4)?==0||self.dx.flash.controls[&root].client!=client{return self.reply(7,BAD)}
                let b=a!(6);let bounds=if b==0{[0;4]}else{self.flash_read_rect(b)?};
                let c=control!();c.active=true;c.rect=bounds;c.clip=bounds;(7,0)
            }
            (CONTAINER,4)=>{
                let out=a!(2);if out==0{return self.reply(3,INVALID)}
                if self.dx_guid(a!(1))?!=EVENTS{self.cpu.mem.write(out,4,0)?;return self.reply(3,0x80040200)}
                let point=self.flash_interface(root,POINT)?;self.cpu.mem.write(out,4,point)?;(3,if point!=0{0}else{MEM})
            }
            (POINT,5)=>{
                let sink=a!(1);let cookie=a!(2);
                if sink==0||cookie==0{return self.reply(3,INVALID)}
                if self.dx.flash.controls[&root].sink!=0{return self.reply(3,0x80040201)}
                control!().sink=sink;self.cpu.mem.write(cookie,4,1)?;
                let ret=self.reply(3,0)?;return self.guest_method(sink,1,&[],ret,0,0)
            }
            (POINT,6)=>{
                let cookie=a!(1);let sink=self.dx.flash.controls[&root].sink;
                if sink==0||cookie!=1{return self.reply(2,0x80040200)}
                control!().sink=0;let ret=self.reply(2,0)?;return self.guest_method(sink,2,&[],ret,0,0)
            }
            (WINDOW,7)=>{
                let rect=self.flash_read_rect(a!(1))?;let clip=self.flash_read_rect(a!(2))?;
                let c=control!();c.dirty=rect!=c.rect||clip!=c.clip||c.dirty;c.rect=rect;c.clip=clip;(3,0)
            }
            (WINDOW,9)=>{
                // No original movie contains a button, mouse script or focusable field.
                let out=a!(4);if out!=0{self.cpu.mem.write(out,4,0)?}(5,1)
            }
            (PLAYER,41)=>{
                let mode=self.string(a!(1),true,32)?;
                if !mode.eq_ignore_ascii_case("transparent"){return self.reply(2,NOTIMPL)}
                control!().transparent=true;(2,0)
            }
            (PLAYER,22)=>{
                let path=self.string(a!(1),true,384)?;
                let Some(name)=Files::key(&path)else{return self.reply(2,BAD)};
                if !name.ends_with(".swf")||!name.starts_with("images/cutscenes/")&&name!="images/upsell/trailer.swf"{return self.reply(2,BAD)}
                let Some(bytes)=self.files.assets.get(&name)else{return self.reply(2,0x80070002)};
                let mov=Movie::open(bytes).map_err(|_|Fault::Unsupported(p))?;
                #[cfg(not(target_os="android"))]println!("movie loaded {name} frames {} rate {}",mov.count,mov.rate);
                let c=control!();c.movie=Some(mov);c.frame=None;c.dirty=true;c.clock=Some(Instant::now());(2,0)
            }
            (PLAYER,28|29|32|33)=>{
                let c=control!();let Some(movie)=&mut c.movie else{return self.reply(1,0x80004005)};
                if m==32||m==28&&movie.frame==movie.count-1{movie.reset().map_err(|_|Fault::Unsupported(p))?;c.dirty=true;}
                movie.playing=m==28;c.clock=Some(Instant::now());(1,0)
            }
            (PLAYER,7|8|9|23|35|36|37)=>{
                let out=a!(1);if out==0{return self.reply(2,INVALID)}
                let state=self.dx.flash.controls[&root].movie.as_ref();
                let v=state.map_or(0,|movie|match m{7=>4,8=>movie.count,9|36=>if movie.playing{65535}else{0},37=>100,_=>movie.frame});
                self.cpu.mem.write(out,if m==9||m==36{2}else{4},v)?;(2,0)
            }
            (VIEW,3)=>{
                if a!(1)!=1||a!(9)!=0{return self.reply(11,NOTIMPL)}
                let dc=a!(6);let [x,y,r,b]=self.flash_read_rect(a!(7))?;let w=r.saturating_sub(x);let h=b.saturating_sub(y);
                if !(1..=2048).contains(&w)||!(1..=2048).contains(&h){return self.reply(11,BAD)}
                let (w,h)=(w as u32,h as u32);
                let c=control!();let Some(movie)=&c.movie else{return self.reply(11,0x80004005)};
                let frame=movie.frame;
                let pic=if let Some((_,image))=c.frame.take().filter(|(f,i)|*f==frame&&i.width()==w&&i.height()==h){image}
                    else{movie.render(w,h).map_err(|_|Fault::Unsupported(p))?};
                if !self.composite_dc(dc,x,y,&pic)?{return self.reply(11,BAD)}
                control!().frame=Some((frame,pic));self.dx.flash.draws+=1;
                (11,0)
            }
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(argc,result)
    }
}
