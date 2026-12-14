//! Guest display and message queue. Frames are created only by actual guest presents.
use super::*;
use std::collections::{BTreeMap,VecDeque};
#[derive(Clone,Copy,Debug,Default)]pub struct Message{pub thread:u32,pub window:u32,pub id:u32,pub w:u32,pub l:u32,pub time:u32}
#[derive(Default)]pub struct Window{pub thread:u32,pub proc:u32,pub parent:u32,pub class:String,pub visible:bool,pub x:i32,pub y:i32,pub width:i32,pub height:i32,pub title:String,pub style:u32,pub userdata:u32}
pub(crate) struct Cursor{pub x:u32,pub y:u32,pub w:u32,pub h:u32,pub stride:u32,pub and:Vec<u8>,pub xor:Vec<u8>}
pub struct Display{
    pub windows:BTreeMap<u32,Window>,pub classes:BTreeMap<String,u32>,pub registered:BTreeMap<String,u32>,pub icons:BTreeMap<(u32,u32,u32),u32>,pub modes:Option<(u32,u32,u32)>,
    pub queue:VecDeque<Message>,pub width:u32,pub height:u32,
    pub(crate) cursors:BTreeMap<u32,Cursor>,pub(crate) timers:BTreeMap<(u32,u32),(u64,u32,u32,u32)>,pub yield_wait:bool,pub active:u32,pub capture:u32,pub cursor:u32,pub pointer:(i32,i32),pub primary_down:bool,
    pub rgba:Vec<u32>,pub frame:u64,pub caption:String,
}
impl Default for Display{fn default()->Self{Self{windows:BTreeMap::new(),classes:BTreeMap::new(),registered:BTreeMap::new(),icons:BTreeMap::new(),modes:None,queue:VecDeque::new(),width:800,height:600,cursors:BTreeMap::new(),timers:BTreeMap::new(),yield_wait:false,active:0,capture:0,cursor:0,pointer:(0,0),primary_down:false,rgba:Vec::new(),frame:0,caption:String::new()}}}
impl Display{
    pub fn touch(&mut self,action:u8,x:i32,y:i32,time:u32){
        let hwnd=if self.capture!=0{self.capture}else{self.active};
        if hwnd==0{return}
        if action==3{
            if !self.primary_down{return}
            self.primary_down=false;
            let thread=self.windows.get(&hwnd).map_or(1,|w|w.thread);
            // Leave the client before releasing capture. Never click an edge
            // button when a contact is aborted by Android or by rotation.
            self.pointer=(-1,-1);
            for (id,w,l) in [(0x200,1,0xffffffff),(0x01f,0,0),(0x202,0,0xffffffff)]{
                self.queue.push_back(Message{thread,window:hwnd,id,w,l,time})
            }
            if self.capture!=0{self.capture=0;self.queue.push_back(Message{thread,window:hwnd,id:0x215,w:0,l:0,time})}
            return
        }
        let x=x.clamp(0,self.width as i32-1);let y=y.clamp(0,self.height as i32-1);self.pointer=(x,y);
        let id=match action{0=>{self.primary_down=true;0x201},1=>{self.primary_down=false;0x202},2=>0x200,_=>return};
        let l=x as u32|(y as u32)<<16;
        if id==0x200&&self.queue.back().is_some_and(|m|m.id==0x200&&m.window==hwnd){self.queue.pop_back();}
        self.queue.push_back(Message{thread:self.windows.get(&hwnd).map_or(1,|w|w.thread),window:hwnd,id,w:self.primary_down as u32,l,time})
    }
    pub fn cursor_pixel(&self,x:i32,y:i32,rgb:u32)->u32{
        let Some(c)=self.cursors.get(&self.cursor)else{return rgb};
        let (u,v)=(x-self.pointer.0+c.x as i32,y-self.pointer.1+c.y as i32);
        if u<0||v<0||u>=c.w as i32||v>=c.h as i32{return rgb}
        let index=(v as u32*c.stride+u as u32/8)as usize;let bit=0x80>>(u&7);
        let masked=if c.and[index]&bit!=0{rgb}else{0xff000000};
        if c.xor[index]&bit!=0{masked^0xffffff}else{masked}
    }
    pub fn present(&mut self,width:u32,height:u32,rgba:&[u32])->R<()>{
        if !(1..=4096).contains(&width)||!(1..=4096).contains(&height)||rgba.len()!=width as usize*height as usize{return Err(Fault::Unmapped(0,4))}
        self.width=width;self.height=height;self.rgba.clear();self.rgba.extend_from_slice(rgba);self.frame+=1;Ok(())
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn cancel_off_client(){
        let mut d=Display::default();d.active=7;d.capture=7;
        d.touch(0,400,566,8);d.touch(3,400,566,11);
        assert_eq!(d.queue.iter().map(|m|m.id).collect::<Vec<_>>(),[0x201,0x200,0x01f,0x202,0x215]);
        assert_eq!(d.queue[3].l,0xffff_ffff);assert_eq!(d.pointer,(-1,-1));assert!(!d.primary_down);assert_eq!(d.capture,0)
    }
    #[test]fn input(){let mut d=Display::default();d.active=5;
        for (i,x)in [(0,10),(2,20),(2,22),(1,55)]{d.touch(i,x,12,1)}
        assert_eq!(d.queue.iter().map(|m|(m.id,m.w,m.l&65535)).collect::<Vec<_>>(),[(0x201,1,10),(0x200,1,22),(0x202,0,55)]);assert_eq!(d.frame,0)}
}
