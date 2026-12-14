//! DirectSound PCM buffers, including shared duplicate storage, independent
//! cursors, split ring locks and software stereo mixing at 48 kHz.
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn pcm_loop_rate_pan_and_end()->R<()>{
        let mut m=Memory::new(0x20000);let f=Format{rate:24000,channels:1,bits:16};
        m.write(0x11000,2,16000)?;m.write(0x11002,2,(-8192i16)as u16 as u32)?;
        let mut b=Buffer{data:0x11000,len:4,format:f,flags:0xe0,phase:0,rate:f.rate,playing:true,repeat:true,volume:0,pan:-10000,lock:None};
        let mut out=[[0.0;2];5];b.mix(&m,&mut out)?;
        assert_eq!(out,[[16000.,0.],[16000.,0.],[-8192.,0.],[-8192.,0.],[16000.,0.]]);
        b.repeat=false;b.pan=0;b.rate=48000;let mut tail=[[0.0;2];3];b.mix(&m,&mut tail)?;
        assert_eq!(tail,[[16000.,16000.],[-8192.,-8192.],[0.,0.]]);assert!(!b.playing);assert_eq!(b.pos(),0);Ok(())
    }
}
use super::*;
use crate::dx::*;
use std::collections::{BTreeMap,VecDeque};
use std::time::Instant;
const RATE:u32=48000; const BAD_FMT:u32=0x88780064; const BUSY:u32=0x88780032;
#[derive(Clone,Copy)]struct Format{rate:u32,channels:u32,bits:u32}
impl Format{
    fn stride(self)->u32{self.channels*self.bits/8}
    fn read(mem:&Memory,p:u32)->R<Option<Self>>{
        if p==0||mem.read(p,2)?!=1{return Ok(None)}
        let f=Self{channels:mem.read(p+2,2)?,rate:mem.read(p+4,4)?,bits:mem.read(p+14,2)?};
        if !(1..=2).contains(&f.channels)||!(100..=200000).contains(&f.rate)||!matches!(f.bits,8|16)||
            mem.read(p+12,2)?!=f.stride()||mem.read(p+8,4)?!=f.stride()*f.rate{return Ok(None)}
        Ok(Some(f))
    }
    fn write(self,mem:&mut Memory,p:u32)->R<()>{
        for (off,width,v) in [(0,2,1),(2,2,self.channels),(4,4,self.rate),(8,4,self.rate*self.stride()),(12,2,self.stride()),(14,2,self.bits),(16,2,0)]{mem.write(p+off,width,v)?}Ok(())
    }
}
#[derive(Clone,Copy)]pub(crate) struct Buffer{
    pub data:u32,len:u32,format:Format,flags:u32,phase:u64,rate:u32,playing:bool,repeat:bool,
    volume:i32,pan:i32,lock:Option<[u32;4]>,
}
impl Buffer{
    fn pos(self)->u32{(self.phase/RATE as u64)as u32*self.format.stride()}
    fn write_pos(self)->u32{if self.playing{(self.pos()+self.rate/100*self.format.stride())%self.len}else{self.pos()}}
    fn sample(self,m:&Memory,p:u32)->R<i32>{Ok(if self.format.bits==16{m.read(p,2)?as i16 as i32}else{(m.read(p,1)?as i32-128)*256})}
    fn mix(&mut self,m:&Memory,out:&mut[[f32;2]])->R<()>{
        if !self.playing{return Ok(())}
        let gain=|db:i32|if db<=-10000{0.0}else{10.0f32.powf(db as f32/2000.0)};
        let left=gain(self.volume-self.pan.max(0));let right=gain(self.volume+self.pan.min(0));
        let end=(self.len/self.format.stride())as u64*RATE as u64;
        for frame in out{
            let p=self.data+self.pos();
            let l=self.sample(m,p)?;let r=if self.format.channels==1{l}else{self.sample(m,p+self.format.bits/8)?};
            frame[0]+=l as f32*left;frame[1]+=r as f32*right;self.phase+=self.rate as u64;
            if self.phase>=end{if self.repeat{self.phase%=end}else{self.phase=0;self.playing=false;break}}
        }
        Ok(())
    }
}
#[derive(Default)]pub(crate) struct Mixer{
    pub(crate) buffers:BTreeMap<u32,Buffer>,winmm:std::collections::BTreeSet<u32>,gain:Option<[u32;2]>,window:u32,level:u32,last:Option<Instant>,frac:u64,ready:VecDeque<i16>,rendered:u64,
}
impl Process{
    pub fn take_audio(&mut self)->R<Vec<i16>>{
        self.audio_clock()?;Ok(self.dx.mixer.ready.drain(..).collect())
    }
    pub fn rendered_audio(&self)->u64{self.dx.mixer.rendered}
    pub fn suspend_audio(&mut self){self.dx.mixer.last=None;self.dx.mixer.ready.clear()}
    pub(crate) fn audio_clock(&mut self)->R<()>{
        let now=Instant::now();let b=&mut self.dx.mixer;let Some(last)=b.last.replace(now)else{return Ok(())};
        if !b.buffers.values().any(|x|x.playing)&&!self.bass.active(){return Ok(())}
        let ticks=(now-last).as_nanos().min(1_000_000_000)as u64*RATE as u64+b.frac;
        let count=(ticks/1_000_000_000)as usize;b.frac=ticks%1_000_000_000;
        if count==0{return Ok(())}
        let mut mixed=vec![[0.0,0.0];count];
        for voice in b.buffers.values_mut(){voice.mix(&self.cpu.mem,&mut mixed)?}
        self.bass.mix(&mut mixed)?;
        let [left,right]=b.gain.unwrap_or([65535;2]).map(|v|v as f32/65535.);
        for [l,r] in mixed{b.ready.push_back((l*left)as i16);b.ready.push_back((r*right)as i16);}
        let extra=b.ready.len().saturating_sub(RATE as usize/2);b.ready.drain(..extra);b.rendered+=count as u64;Ok(())
    }
    fn sound_buffer(&mut self,desc:u32,out:u32)->R<u32>{
        if desc==0||out==0||!matches!(self.cpu.mem.read(desc,4)?,20|36){return Ok(BAD)}
        let flags=self.cpu.mem.read(desc+4,4)?;let primary=flags&1!=0;
        let (len,format)=if primary{(RATE*4,Format{rate:RATE,channels:2,bits:16})}
            else{let Some(f)=Format::read(&self.cpu.mem,self.cpu.mem.read(desc+16,4)?)?else{return Ok(BAD_FMT)};
                (self.cpu.mem.read(desc+8,4)?,f)};
        if flags&0x14!=0{return Ok(0x8878001e)}
        if !(4..=0x0fffffff).contains(&len)||len%format.stride()!=0{return Ok(BAD)}
        let data=self.alloc(len,true)?;if data==0{return Ok(MEM)}
        if format.bits==8{self.cpu.mem.bytes[data as usize..(data+len)as usize].fill(128)}
        let h=self.dx_object(BUF,1)?;if h==0{self.dealloc(data);return Ok(MEM)}
        self.dx.mixer.buffers.insert(h,Buffer{data,len,format,flags,phase:0,rate:format.rate,playing:false,repeat:false,volume:0,pan:0,lock:None});
        self.cpu.mem.write(out,4,h)?;Ok(0)
    }
    // A single private software mixer, no owner or system-wide volume changes.
    pub(crate) fn win_mixer(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($i:expr)=>{self.arg($i)?}}
        self.audio_clock()?;
        let h=a!(0);
        if name!="mixerOpen"&&h!=0&&!self.dx.mixer.winmm.contains(&h){return self.reply(if name=="mixerClose"{1}else{3},5)}
        let(n,x)=match name{
            "mixerOpen"=>{if a!(1)!=0{return self.reply(5,2)}
                if a!(4)!=0{return self.reply(5,10)}
                let handle=self.new_handle();self.dx.mixer.winmm.insert(handle);self.cpu.mem.write(h,4,handle)?;(5,0)}
            "mixerClose"=>{let ok=self.dx.mixer.winmm.remove(&h);(1,if ok{0}else{5})}
            "mixerGetDevCapsA"=>{let out=a!(1);if a!(2)<48{return self.reply(3,11)}
                self.cpu.mem.load(out,&[0;48])?;self.cpu.mem.write(out+4,4,0x0100)?;
                self.write_string(out+8,"Adventures software mixer",false,32)?;self.cpu.mem.write(out+44,4,1)?;(3,0)}
            "mixerGetLineInfoA"=>{let out=a!(1);let flags=a!(2)&15;
                if self.cpu.mem.read(out,4)?!=168{return self.reply(3,11)}
                let wave=match flags{
                    0 if self.cpu.mem.read(out+4,4)?==0=>false,
                    1 if self.cpu.mem.read(out+8,4)?==0=>true,
                    2 if matches!(self.cpu.mem.read(out+12,4)?,1|2)=>self.cpu.mem.read(out+12,4)?==2,
                    3 if matches!(self.cpu.mem.read(out+24,4)?,4|0x1008)=>self.cpu.mem.read(out+24,4)?==0x1008,
                    _=>return self.reply(3,1024)
                };
                self.cpu.mem.load(out,&[0;168])?;
                for (off,v)in [(0,168),(12,if wave{2}else{1}),(16,if wave{0x80000001}else{1}),(24,if wave{0x1008}else{4}),
                    (28,2),(32,(!wave)as u32),(36,1),(120,1),(132,0x0100)]{self.cpu.mem.write(out+off,4,v)?}
                let text=if wave{"Wave Out"}else{"Speakers"};
                self.write_string(out+40,text,false,16)?;self.write_string(out+56,text,false,64)?;
                self.write_string(out+136,"Adventures software mixer",false,32)?;(3,0)}
            "mixerGetLineControlsA"=>{let out=a!(1);let rd=|off|self.cpu.mem.read(out+off,4);
                if rd(0)?!=24||rd(16)?!=148{return self.reply(3,11)}
                if !matches!(rd(4)?,1|2)||a!(2)&15==2&&rd(8)?!=0x50030001{return self.reply(3,1025)}
                let dest=rd(20)?;self.cpu.mem.load(dest,&[0;148])?;
                for (off,v)in [(0,148),(4,1),(8,0x50030001),(104,65535),(124,65536)]{self.cpu.mem.write(dest+off,4,v)?}
                self.write_string(dest+20,"Volume",false,16)?;self.write_string(dest+36,"Wave volume",false,64)?;
                self.cpu.mem.write(out+12,4,1)?;(3,0)}
            "mixerGetControlDetailsA"|"mixerSetControlDetails"=>{
                let out=a!(1);let rd=|off|self.cpu.mem.read(out+off,4);
                if rd(0)?!=24||rd(4)?!=1||rd(16)?!=4||!matches!(rd(8)?,1|2){return self.reply(3,11)}
                let ptr=rd(20)?;let stereo=rd(8)?==2;
                if name.starts_with("mixerGet"){let [l,r]=self.dx.mixer.gain.unwrap_or([65535;2]);
                    self.cpu.mem.write(ptr,4,l)?;if stereo{self.cpu.mem.write(ptr+4,4,r)?}}
                else{let l=self.cpu.mem.read(ptr,4)?.min(65535);let r=if stereo{self.cpu.mem.read(ptr+4,4)?.min(65535)}else{l};
                    self.dx.mixer.gain=Some([l,r])}
                (3,0)}
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,x)
    }
    pub(crate) fn sound_call(&mut self,p:u32,obj:u32,m:u32,k:u32)->R<u32>{
        macro_rules! a{($i:expr)=>{self.arg($i)?}}
        self.audio_clock()?;
        if k==DS{
            let(n,x)=match m{
                3=>{if a!(3)!=0{return self.reply(4,0x80040110)} (4,self.sound_buffer(a!(1),a!(2))?)}
                4=>{let addr=a!(1);if self.cpu.mem.read(addr,4)?!=96{return self.reply(2,BAD)}
                    self.cpu.mem.load(addr,&[0;96])?;
                    for (off,value) in [(0,96),(4,0xf0f),(8,100),(12,200000),(16,1)]{self.cpu.mem.write(addr+off,4,value)?}(2,0)}
                5=>{let Some(mut b)=self.dx.mixer.buffers.get(&a!(1)).copied()else{return self.reply(3,BAD)};
                    if b.flags&1!=0{return self.reply(3,BAD)}
                    let h=self.dx_object(BUF,1)?;if h==0{return self.reply(3,MEM)}
                    b.phase=0;b.playing=false;b.lock=None;self.dx.mixer.buffers.insert(h,b);
                    self.cpu.mem.write(a!(2),4,h)?;(3,0)}
                6=>{let(h,level)=(a!(1),a!(2));if !(1..=4).contains(&level)||!self.gui.windows.contains_key(&h){return self.reply(3,BAD)}
                    self.dx.mixer.window=h;self.dx.mixer.level=level;(3,0)}
                8=>{self.cpu.mem.write(a!(1),4,4)?;(2,0)} // stereo
                _=>return Err(Fault::UnboundImport(p))
            };return self.reply(n,x)
        }
        let Some(mut b)=self.dx.mixer.buffers.get(&obj).copied()else{return Err(Fault::UnboundImport(p))};
        let (n,x)=match m{
            3=>{let out=a!(1);if self.cpu.mem.read(out,4)?!=20{return self.reply(2,BAD)}
                for(i,v)in [20,b.flags|8,b.len,0,0].into_iter().enumerate(){self.cpu.mem.write(out+4*i as u32,4,v)?}(2,0)}
            4=>{if a!(1)!=0{self.cpu.mem.write(a!(1),4,b.pos())?}if a!(2)!=0{self.cpu.mem.write(a!(2),4,b.write_pos())?}(3,0)}
            5=>{if a!(3)!=0{self.cpu.mem.write(a!(3),4,18)?}
                if a!(1)!=0{if a!(2)<18{return self.reply(4,BAD)}let ptr=a!(1);b.format.write(&mut self.cpu.mem,ptr)?}(4,0)}
            6..=9=>{let val=match m{6=>b.volume as u32,7=>b.pan as u32,8=>b.rate,_=>if b.playing{1|4*(b.repeat as u32)}else{0}};
                self.cpu.mem.write(a!(1),4,val)?;(2,0)}
            11=>{if b.lock.is_some(){return self.reply(8,BUSY)}
                let flags=a!(7);let offset=if flags&1!=0{b.write_pos()}else{a!(1)};let len=if flags&2!=0{b.len}else{a!(2)};
                if flags&!3!=0||offset>=b.len||len>b.len||a!(3)==0||a!(4)==0{return self.reply(8,BAD)}
                let first=len.min(b.len-offset);let tail=len-first;
                let lock=[b.data+offset,first,if tail!=0{b.data}else{0},tail];
                if tail!=0&&(a!(5)==0||a!(6)==0){return self.reply(8,BAD)}
                for(i,v)in lock.into_iter().enumerate(){let ptr=a!(i as u32+3);if ptr!=0{self.cpu.mem.write(ptr,4,v)?}}
                b.lock=Some(lock);(8,0)}
            12=>{if a!(1)!=0||a!(3)&!1!=0{return self.reply(4,BAD)}b.playing=true;b.repeat=a!(3)&1!=0;(4,0)}
            13=>{if a!(1)>=b.len{return self.reply(2,BAD)}b.phase=(a!(1)/b.format.stride())as u64*RATE as u64;(2,0)}
            14=>{if b.flags&1==0{return self.reply(2,BUSY)}
                let Some(f)=Format::read(&self.cpu.mem,a!(1))?else{return self.reply(2,BAD_FMT)};
                b.format=f;b.rate=f.rate;b.phase=0;(2,0)}
            15..=17=>{let z=a!(1)as i32;
                if b.flags&match m{15=>128,16=>64,_=>32}==0{return self.reply(2,0x8878001e)}
                match m{15 if (-10000..=0).contains(&z)=>b.volume=z,16 if (-10000..=10000).contains(&z)=>b.pan=z,
                    17 if z==0=>b.rate=b.format.rate,17 if (100..=200000).contains(&z)=>b.rate=z as u32,_=>return self.reply(2,BAD)}(2,0)}
            18=>{b.playing=false;(1,0)}
            19=>{if b.lock!=Some([a!(1),a!(2),a!(3),a!(4)]){return self.reply(5,BAD)}b.lock=None;(5,0)}
            20=>(1,0), // In-process buffers cannot be lost to another DirectSound device.
            _=>return Err(Fault::UnboundImport(p))
        };self.dx.mixer.buffers.insert(obj,b);self.reply(n,x)
    }
}
