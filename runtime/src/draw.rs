//! Synchronous software DirectDraw device. Surface addresses refer to guest memory.
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn real_565_keyed_stretch_and_overlap()->R<()>{
        let mut p=Process::new(&[0;16],"",0x400000,0x400000,"frame-test")?;
        let mut s=Surface::info(3,1,16,0x840);let mut d=Surface::info(6,1,32,0xa00);
        s.data=p.alloc(s.pitch,true)?;d.data=p.alloc(d.pitch,true)?;
        for(i,val)in [0xf800,0x7e0,31].into_iter().enumerate(){p.cpu.mem.write(s.data+i as u32*2,2,val)?}
        let sr=s.range(&p.cpu.mem,0)?;let dr=d.range(&p.cpu.mem,0)?;
        assert_eq!(p.blit(d,dr,Some((s,sr)),0,Some((0x7e0,0x7e0)))?,0);
        assert_eq!(p.gui.frame,1);assert_eq!(p.gui.rgba,[0xff0000ff,0xff0000ff,0xff000000,0xff000000,0xffff0000,0xffff0000]);
        assert_eq!(p.blit(d,Rect{i:1,..dr},Some((d,Rect{x:5,..dr})),0,None)?,0);
        assert_eq!(p.gui.frame,2);assert_eq!(p.gui.rgba,[0xff0000ff,0xff0000ff,0xff0000ff,0xff000000,0xff000000,0xffff0000]);
        let out=p.alloc(124,true)?;p.cpu.mem.write(out,4,124)?;d.describe(&mut p.cpu.mem,out,d.data)?;
        assert_eq!(p.cpu.mem.read(out+36,4)?,d.data);assert_eq!(p.cpu.mem.read(out+88,4)?,0xff0000);
        Ok(())
    }
}
use super::*;
use crate::dx::*;
const BUSY:u32=0x887601ae;const NO_KEY:u32=0x887600d7;const MISSING:u32=0x887600ff;
const PRIMARY:u32=0x200;
pub(crate) struct Draw{bpp:u32,window:u32,cooperative:u32,last_blank:Option<(u64,u64)>}
impl Default for Draw{fn default()->Self{Self{bpp:32,window:0,cooperative:0,last_blank:None}}}
impl Draw{
    // A slow frame can already have crossed its vblank while Android queued
    // the buffer. Consume that interval once, never spin on repeated waits.
    fn blank_delay(&mut self,us:u64,frame:u64,offset:u64,android:bool)->u64{
        let period=16_667;
        let phase=(us+period-offset)%period;
        let late=android&&self.last_blank.is_some_and(|(at,old)|old!=frame&&us.saturating_sub(at)>=period);
        let delay=if late{0}else{period-phase};
        self.last_blank=Some((us+delay,frame));
        delay
    }
}
#[test]fn missed_blank_is_consumed_only_once(){
    let mut d=Draw::default();
    assert_eq!(d.blank_delay(15_000,1,0,true),1667);
    assert_eq!(d.blank_delay(35_000,2,0,true),0);
    assert_eq!(d.blank_delay(35_000,2,0,true),15001);
    assert!(d.blank_delay(80_000,3,0,false)>0);
}
#[derive(Default,Clone,Copy)]
pub(crate) struct Surface{
    pub data:u32,pub owned:bool,pub back:u32,pub clip:u32,
    width:u32,height:u32,pitch:u32,bpp:u32,caps:u32,key:Option<(u32,u32)>,locked:bool,
}
#[derive(Clone,Copy)]struct Rect{i:i32,j:i32,x:i32,y:i32}
impl Rect{
    fn valid(self)->bool{self.i<self.x&&self.j<self.y&&[self.i,self.j,self.x,self.y].iter().all(|&x|(-32768..=32767).contains(&x))}
    fn inside(self,s:Surface)->bool{self.valid()&&self.i>=0&&self.j>=0&&self.x<=s.width as i32&&self.y<=s.height as i32}
}
impl Surface{
    fn info(w:u32,h:u32,bpp:u32,caps:u32)->Self{Self{width:w,height:h,bpp,pitch:(w*(bpp/8)+3)&!3,caps,..Self::default()}}
    fn addr(self,x:u32,y:u32)->u32{self.data+self.pitch*y+x*(self.bpp/8)}
    fn range(self,mem:&Memory,rect:u32)->R<Rect>{
        if rect==0{return Ok(Rect{i:0,j:0,x:self.width as i32,y:self.height as i32})}
        let a=|n|mem.read(rect+n,4).map(|z|z as i32);
        Ok(Rect{i:a(0)?,j:a(4)?,x:a(8)?,y:a(12)?})
    }
    fn pixel_format(self,mem:&mut Memory,a:u32)->R<()>{
        let (r,g,b)=if self.bpp==16{(0xf800,0x7e0,31)}else{(0xff0000,0xff00,0xff)};
        for (i,n) in [32,0x40,0,self.bpp,r,g,b,0].into_iter().enumerate(){mem.write(a+i as u32*4,4,n)?}
        Ok(())
    }
    fn describe(self,mem:&mut Memory,a:u32,ptr:u32)->R<u32>{
        let n=mem.read(a,4)?;if !matches!(n,108|124){return Ok(BAD)}
        mem.load(a,&[0;124][..n as usize])?;
        let flags=0x100f|if ptr!=0{0x800}else{0}|if self.back!=0{32}else{0}|if self.key.is_some(){0x10000}else{0};
        for (off,x) in [(0,n),(4,flags),(8,self.height),(12,self.width),(16,self.pitch),(20,(self.back!=0)as u32),(36,ptr),(104,self.caps)]{mem.write(a+off,4,x)?}
        if let Some((lo,hi))=self.key{mem.write(a+64,4,lo)?;mem.write(a+68,4,hi)?}
        self.pixel_format(mem,a+72)?;Ok(0)
    }
    fn rgb(self,packed:u32)->u32{
        if self.bpp==32{packed&0xffffff}else{
            let r=packed>>11&31;let g=packed>>5&63;let b=packed&31;
            ((r*255/31)<<16)|((g*255/63)<<8)|(b*255/31)
        }
    }
    fn encode(self,rgb:u32)->u32{if self.bpp==32{rgb}else{(rgb>>8&0xf800)|(rgb>>5&0x7e0)|(rgb>>3&31)}}
}
impl Process{
    pub(crate) fn composite_dc(&mut self,dc:u32,x:i32,y:i32,pixels:&tiny_skia::Pixmap)->R<bool>{
        let Some((obj,clip))=self.surface_binding(dc)else{return Ok(false)};
        let Some(&s)=self.dx.surfaces.get(&obj)else{return Ok(false)};
        let limits=clip.unwrap_or([0,0,s.width as i32,s.height as i32]);
        let w=pixels.width() as i32;let h=pixels.height()as i32;
        let x1=x.max(0).max(limits[0]);let y1=y.max(0).max(limits[1]);
        let x2=x.saturating_add(w).min(s.width as i32).min(limits[2]);let y2=y.saturating_add(h).min(s.height as i32).min(limits[3]);
        for j in y1..y2{for i in x1..x2{
            let k=4*((j-y)*w+i-x)as usize;
            let pixel=&pixels.data()[k..k+4];let a=pixel[3]as u32;if a==0{continue}
            let addr=s.addr(i as u32,j as u32);let n=(s.bpp/8)as u8;
            let back=if a==255{0}else{s.rgb(self.cpu.mem.read(addr,n)?)};
            let mix=|v:u8,b:u32|(v as u32+((b&255)*(255-a)+127)/255).min(255);
            let rgb=(mix(pixel[0],back>>16)<<16)|(mix(pixel[1],back>>8)<<8)|mix(pixel[2],back);
            self.cpu.mem.write(addr,n,s.encode(rgb))?
        }}Ok(true)
    }
    fn new_surface(&mut self,v:u32,s:Surface)->R<u32>{
        let p=self.dx_object(SURF,v)?;if p==0{return Ok(0)}
        let mut t=s;
        if t.data==0{t.data=self.alloc(t.pitch*t.height,true)?;t.owned=true;
            if t.data==0{self.release_dx(p);return Ok(0)}}
        self.dx.surfaces.insert(p,t);Ok(p)
    }
    fn create_surface(&mut self,v:u32,a:u32,out:u32)->R<u32>{
        if out==0||a==0{return Ok(BAD)} self.cpu.mem.write(out,4,0)?;
        let d=|o|self.cpu.mem.read(a+o,4);
        if !matches!(d(0)?,108|124){return Ok(BAD)}
        let flags=d(4)?;let caps=d(104)?;
        if caps&(0x1000_0000|0x2000|0x1000|0x80|0x20000)!=0{return Ok(NOTIMPL)}
        if caps&0x4000!=0&&caps&0x800==0{return Ok(0x8876017c)}
        let(w,h)=if caps&PRIMARY!=0{(self.gui.width,self.gui.height)}else{(d(12)?,d(8)?)};
        if !(1..=4096).contains(&w)||!(1..=4096).contains(&h){return Ok(BAD)}
        let bpp=if flags&0x1000!=0{d(84)?}else{self.dx.draw.bpp};
        if !matches!(bpp,16|32)||flags&0x1000!=0&&(d(76)?&64==0||d(88)?!=if bpp==16{0xf800}else{0xff0000}){return Ok(0x88760091)}
        let mut s=Surface::info(w,h,bpp,caps|0x800);
        if flags&0x800!=0{
            s.data=d(36)?;s.pitch=d(16)?;
            if s.data<0x10000||s.pitch<w*bpp/8||s.data as u64+s.pitch as u64*h as u64>self.cpu.mem.limit as u64{return Ok(BAD)}
        }
        if flags&0x10000!=0{s.key=Some((d(64)?,d(68)?))}
        if flags&32!=0&&d(20)?>0{
            if d(20)?!=1{return Ok(NOTIMPL)}
            s.back=self.new_surface(v,Surface::info(w,h,bpp,0x814))?;if s.back==0{return Ok(MEM)}
        }
        let p=self.new_surface(v,s)?;if p==0{if s.back!=0{self.release_dx(s.back);}return Ok(MEM)}
        self.cpu.mem.write(out,4,p)?;Ok(0)
    }
    pub(crate) fn draw_call(&mut self,p:u32,_obj:u32,v:u32,m:u32)->R<u32>{
        macro_rules! a{($i:expr)=>{self.arg($i)?}}
        let (n,x)=match m{
            4=>{if a!(1)!=0||a!(3)!=0{return self.reply(4,BAD)}
                let h=self.dx_object(CLIP,1)?;if h==0{return self.reply(4,MEM)}
                self.dx.clips.insert(h,0);self.cpu.mem.write(a!(2),4,h)?;(4,0)}
            6=>{if a!(3)!=0{return self.reply(4,0x80040110)}
                let x=self.create_surface(v,a!(1),a!(2))?;
                #[cfg(not(target_os="android"))]if self.dx.trace.len()<60&&a!(1)!=0{self.dx.trace.push(format!("create caps={:#x} flags={:#x} buffers={} hr={x:#x}",self.cpu.mem.read(a!(1)+104,4)?,self.cpu.mem.read(a!(1)+4,4)?,self.cpu.mem.read(a!(1)+20,4)?))}(4,x)}
            10|14=>{
                let n=if m==10{1}else{2};
                let Some((&h,s))=self.dx.surfaces.iter().find(|(_,s)|s.caps&PRIMARY!=0)else{return self.reply(n,MISSING)};
                if s.locked{return self.reply(n,BUSY)}
                if m==14{self.retain_dx(h);self.cpu.mem.write(a!(1),4,h)?}
                else{self.gdi.primary=Some(h)}
                (n,0)}
            11=>{if a!(1)==0&&a!(2)==0{return self.reply(3,BAD)}
                for driver in 1..=2{let addr=a!(driver);if addr==0{continue}
                    let n=self.cpu.mem.read(addr,4)?;if !(64..=512).contains(&n){return self.reply(3,BAD)}
                    self.cpu.mem.load(addr,&[0;512][..n as usize])?;self.cpu.mem.write(addr,4,n)?;
                    if driver==2{
                        self.cpu.mem.write(addr+4,4,0x24400240)?;
                        self.cpu.mem.write(addr+12,4,0x200)?;
                        if n>=140{self.cpu.mem.write(addr+136,4,0x800|PRIMARY|0x40|0x10|4)?}
                    }
                }(3,0)}
            12=>{let s=Surface::info(self.gui.width,self.gui.height,self.dx.draw.bpp,PRIMARY|0x800);
                let out=a!(1);(2,s.describe(&mut self.cpu.mem,out,0)?)}
            15=>{self.cpu.mem.write(a!(1),4,60)?;(2,0)}
            19=>{self.gui.width=800;self.gui.height=600;self.dx.draw.bpp=32;(1,0)}
            20=>{let(h,flags)=(a!(1),a!(2));if h!=0&&!self.gui.windows.contains_key(&h){return self.reply(3,BAD)}
                self.dx.draw.window=h;self.dx.draw.cooperative=flags;(3,0)}
            21=>{let n=if v==1{4}else{6};let (w,h,bpp)=(a!(1),a!(2),a!(3));
                if !(256..=4096).contains(&w)||!(200..=4096).contains(&h)||!matches!(bpp,16|32){return self.reply(n,0x8876024e)}
                self.gui.width=w;self.gui.height=h;self.dx.draw.bpp=bpp;(n,0)}
            22=>{if !matches!(a!(1),1|4){return self.reply(3,NOTIMPL)}
                let us=self.started.elapsed().as_micros()as u64;let offset=if a!(1)==1{0}else{1300};
                let delay=self.dx.draw.blank_delay(us,self.gui.frame,offset,cfg!(target_os="android"));
                if delay>0{std::thread::sleep(std::time::Duration::from_micros(delay))}(3,0)}
            23=>{for a in [a!(2),a!(3)]{if a!=0{self.cpu.mem.write(a,4,0)?}}(4,0)}
            27 if v>=4=>{
                let ptr=a!(1);if ptr==0||a!(2)&!1!=0{return self.reply(3,BAD)}
                let size=if v==7{1068}else{1064};self.cpu.mem.load(ptr,&[0;1068][..size])?;
                self.write_string(ptr,"adventures-software",false,512)?;
                self.write_string(ptr+512,"Adventures Rust software display",false,512)?;
                // This is a software adapter; no PCI identity, certified driver, or hardware capabilities.
                self.cpu.mem.write(ptr+1024,4,1)?;
                self.cpu.mem.load(ptr+1048,&[0xb1,0x9d,0x04,0x19,0x83,0xb9,0x97,0x4f,0x86,0xa7,0xf4,0xa0,0xf1,0x8d,0xf8,0xfb])?;
                (3,0)}
            25|26=>(1,0), // Software memory has no exclusive-display loss.
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,x)
    }
    pub(crate) fn clip_call(&mut self,p:u32,obj:u32,m:u32)->R<u32>{
        let (n,x)=match m{
            4=>{self.cpu.mem.write(self.arg(1)?,4,self.dx.clips[&obj])?;(2,0)}
            8=>{let h=self.arg(2)?;if self.arg(1)?!=0||h!=0&&!self.gui.windows.contains_key(&h){return self.reply(3,BAD)}
                self.dx.clips.insert(obj,h);(3,0)}
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,x)
    }
    fn present_dd(&mut self,s:Surface)->R<()>{
        if s.caps&PRIMARY==0{return Ok(())}
        let mut pixels=std::mem::take(&mut self.gui.rgba);pixels.resize((s.width*s.height)as usize,0);
        let rgba=|c:u32|0xff000000|(c&0xff00)|(c>>16)|((c&255)<<16);
        for (y,out) in pixels.chunks_exact_mut(s.width as usize).enumerate(){
            let row=self.cpu.mem.span(s.addr(0,y as u32),(s.width*(s.bpp/8))as usize)?;
            if s.bpp==16{for(px,p)in out.iter_mut().zip(row.chunks_exact(2)){*px=rgba(s.rgb(u16::from_le_bytes([p[0],p[1]])as u32))}}
            else{for(px,p)in out.iter_mut().zip(row.chunks_exact(4)){*px=rgba(u32::from_le_bytes([p[0],p[1],p[2],0]))}}
        }
        self.gui.width=s.width;self.gui.height=s.height;self.gui.rgba=pixels;self.gui.frame+=1;Ok(())
    }
    fn blit(&mut self,d:Surface,r:Rect,src:Option<(Surface,Rect)>,fill:u32,key:Option<(u32,u32)>)->R<u32>{
        if d.locked{return Ok(BUSY)}
        if !r.valid(){return Ok(BAD)}
        let mut snapshot=Vec::new();
        if let Some((s,sr))=src{
            if s.locked{return Ok(BUSY)}
            if !sr.inside(s){return Ok(BAD)}
            if s.data==d.data{snapshot.extend_from_slice(&self.cpu.mem.bytes[s.data as usize..(s.data+s.pitch*s.height)as usize])}
        }
        let (left,top,right,bottom)=(r.i.max(0),r.j.max(0),r.x.min(d.width as i32),r.y.min(d.height as i32));
        if right<=left||bottom<=top{return Ok(0)}
        // Source column of the first destination column.
        let first=src.map_or(0,|(_,sr)|(sr.i+(left-r.i)*(sr.x-sr.i)/(r.x-r.i))as u32);
        let size=(d.bpp/8)as usize;let wide=(right-left)as usize*size;
        for y in top..bottom{
            let mut dst=d.addr(left as u32,y as u32);
            if snapshot.is_empty(){
                let out=dst as usize;self.cpu.mem.span(dst,wide)?;
                match src{
                    None=>{let b=fill.to_le_bytes();
                        for p in self.cpu.mem.bytes[out..out+wide].chunks_exact_mut(size){p.copy_from_slice(&b[..size])}
                        continue}
                    // Same format and unscaled: opaque rows are one move, keyed rows a tight loop.
                    Some((s,sr))if s.bpp==d.bpp&&sr.x-sr.i==r.x-r.i&&sr.y-sr.j==r.y-r.j=>{
                        let from=s.addr(first,(sr.j+y-r.j)as u32);
                        self.cpu.mem.span(from,wide)?;let at=from as usize;
                        match key{
                            None=>self.cpu.mem.bytes.copy_within(at..at+wide,out),
                            Some((l,h))=>for k in (0..wide).step_by(size){
                                let mut v=[0u8;4];v[..size].copy_from_slice(&self.cpu.mem.bytes[at+k..at+k+size]);
                                let pix=u32::from_le_bytes(v);
                                if !(l<=pix&&pix<=h){self.cpu.mem.bytes[out+k..out+k+size].copy_from_slice(&v[..size])}
                            }
                        }
                        continue}
                    _=>{}
                }
            }
            for x in left..right{
                let val=if let Some((s,sr))=src{
                    let sx=sr.i+(x-r.i)*(sr.x-sr.i)/(r.x-r.i);
                    let sy=sr.j+(y-r.j)*(sr.y-sr.j)/(r.y-r.j);
                    let a=s.addr(sx as u32,sy as u32);
                    let pix=if snapshot.is_empty(){self.cpu.mem.read(a,(s.bpp/8)as u8)?}else{
                        let k=(a-s.data)as usize;
                        if s.bpp==32{u32::from_le_bytes(snapshot[k..k+4].try_into().unwrap())}else{u16::from_le_bytes(snapshot[k..k+2].try_into().unwrap())as u32}
                    };
                    if key.is_some_and(|(l,h)|l<=pix&&pix<=h){dst+=d.bpp/8;continue}
                    if s.bpp==d.bpp{pix}else{d.encode(s.rgb(pix))}
                }else{fill};
                self.cpu.mem.write(dst,(d.bpp/8)as u8,val)?;dst+=d.bpp/8;
            }
        }
        self.present_dd(d)?;Ok(0)
    }
    pub(crate) fn surface_call(&mut self,p:u32,obj:u32,v:u32,m:u32)->R<u32>{
        macro_rules! a{($i:expr)=>{self.arg($i)?}}
        let Some(s)=self.dx.surfaces.get(&obj).copied()else{return Err(Fault::UnboundImport(p))};
        let(n,x)=match m{
            5|7=>{let fast=m==7;let flags=a!(if fast{5}else{4});
                if flags&!(if fast{0x31}else{0x09018600})!=0{return self.reply(6,NOTIMPL)}
                if !fast&&flags&0x400!=0{
                    let dest=s.range(&self.cpu.mem,a!(1))?;let color=self.cpu.mem.read(a!(5)+80,4)?;
                    (6,self.blit(s,dest,None,color,None)?)
                }else{
                    let Some(src)=self.dx.surfaces.get(&self.surface_root(a!(if fast{3}else{2}))).copied()else{return self.reply(6,BAD)};
                    let sr=src.range(&self.cpu.mem,a!(if fast{4}else{3}))?;
                    if !sr.inside(src){return self.reply(6,BAD)}
                    let dst=if fast{let(i,j)=(a!(1)as i32,a!(2)as i32);Rect{i,j,x:i.saturating_add(sr.x-sr.i),y:j.saturating_add(sr.y-sr.j)}}else{s.range(&self.cpu.mem,a!(1))?};
                    let key=if !fast&&flags&0x10000!=0{Some((self.cpu.mem.read(a!(5)+92,4)?,self.cpu.mem.read(a!(5)+96,4)?))}
                        else if flags&if fast{1}else{0x8000}!=0{if src.key.is_none(){return self.reply(6,NO_KEY)}src.key}else{None};
                    (6,self.blit(s,dst,Some((src,sr)),0,key)?)
                }}
            11=>{if s.back==0||a!(1)!=0&&self.surface_root(a!(1))!=s.back{return self.reply(3,BAD)}
                let other=self.dx.surfaces[&s.back];if s.locked||other.locked{return self.reply(3,BUSY)}
                self.dx.surfaces.get_mut(&obj).unwrap().data=other.data;self.dx.surfaces.get_mut(&s.back).unwrap().data=s.data;
                self.present_dd(self.dx.surfaces[&obj])?;(3,0)}
            12=>{let caps=self.cpu.mem.read(a!(1),4)?;
                if s.back==0||self.dx.surfaces[&s.back].caps&caps!=caps{return self.reply(3,MISSING)}
                let attached=self.surface_view(s.back,v)?;self.cpu.mem.write(a!(2),4,attached)?;(3,if attached!=0{0}else{MEM})}
            13|18=>(2,0),
            14=>{let out=a!(1);if v>=4{self.cpu.mem.load(out,&[0;16])?}self.cpu.mem.write(out,4,s.caps)?;(2,0)}
            15=>{self.cpu.mem.write(a!(1),4,s.clip)?;self.retain_dx(s.clip);(2,if s.clip==0{0x88760238}else{0})}
            16=>{let Some((lo,hi))=s.key else{return self.reply(3,NO_KEY)};
                self.cpu.mem.write(a!(2),4,lo)?;self.cpu.mem.write(a!(2)+4,4,hi)?;(3,0)}
            17=>{let out=a!(1);if out==0{return self.reply(2,BAD)}
                if s.locked{return self.reply(2,BUSY)}
                let dc=self.surface_dc(obj);self.cpu.mem.write(out,4,dc)?;
                self.retain_dx(obj);self.dx.surfaces.get_mut(&obj).unwrap().locked=true;(2,0)}
            26=>{if !self.detach_surface(obj,a!(1)){return self.reply(2,BAD)}
                self.dx.surfaces.get_mut(&obj).unwrap().locked=false;self.present_dd(s)?;self.release_dx(obj);(2,0)}
            21=>{let out=a!(1);s.pixel_format(&mut self.cpu.mem,out)?;(2,0)}
            22=>{let out=a!(1);(2,s.describe(&mut self.cpu.mem,out,0)?)}
            24|27=>(1,0),
            25=>{if s.locked{return self.reply(5,BUSY)}
                let r=s.range(&self.cpu.mem,a!(1))?;if !r.inside(s){return self.reply(5,BAD)}
                let out=a!(2);let ret=s.describe(&mut self.cpu.mem,out,s.addr(r.i as u32,r.j as u32))?;
                if ret==0{self.dx.surfaces.get_mut(&obj).unwrap().locked=true}(5,ret)}
            28=>{let c=a!(1);if c!=0&&!self.dx.clips.contains_key(&c){return self.reply(2,BAD)}
                self.retain_dx(c);self.release_dx(s.clip);self.dx.surfaces.get_mut(&obj).unwrap().clip=c;(2,0)}
            29=>{let addr=a!(2);if a!(1)&8==0{return self.reply(3,NOTIMPL)}
                let key=if addr==0{None}else{Some((self.cpu.mem.read(addr,4)?,self.cpu.mem.read(addr+4,4)?))};
                self.dx.surfaces.get_mut(&obj).unwrap().key=key;(3,0)}
            32=>{if !s.locked{return self.reply(2,0x88760248)}
                self.dx.surfaces.get_mut(&obj).unwrap().locked=false;self.present_dd(s)?;(2,0)}
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,x)
    }
}
