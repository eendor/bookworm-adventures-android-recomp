//! Guest GDI object lifetimes and LOGFONTA records. Never call Windows GDI.
use super::*;
use std::collections::BTreeMap;
use ab_glyph::{Font,FontArc,ScaleFont};
struct Face{font:FontArc,scale:f32,weight:u32}
impl Face{
    fn load(log:&[u8;60],cache:&mut BTreeMap<&'static str,FontArc>)->Option<Self>{
        let name=String::from_utf8_lossy(&log[28..]).trim_end_matches('\0').to_ascii_lowercase();
        let weight=u32::from_le_bytes(log[16..20].try_into().ok()?);
        let bold=weight>=600;let italic=log[20]!=0;
        let height=i32::from_le_bytes(log[0..4].try_into().ok()?);
        if height.unsigned_abs()>1024{return None}
        // Only platform-owned local fonts. Guest names cannot address a filesystem path.
        #[cfg(target_os="windows")]let choices=[
            match(name.as_str(),bold,italic){
                ("tahoma",true,_)=>r"C:\Windows\Fonts\tahomabd.ttf",("tahoma",false,_)=>r"C:\Windows\Fonts\tahoma.ttf",
                (_,true,true)=>r"C:\Windows\Fonts\arialbi.ttf",(_,false,true)=>r"C:\Windows\Fonts\ariali.ttf",
                (_,true,_)=>r"C:\Windows\Fonts\arialbd.ttf",_=>r"C:\Windows\Fonts\arial.ttf"
            },r"C:\Windows\Fonts\segoeui.ttf"];
        #[cfg(target_os="android")]let choices=[
            match (bold,italic){(true,true)=>"/system/fonts/Roboto-BoldItalic.ttf",(true,false)=>"/system/fonts/Roboto-Bold.ttf",
                (false,true)=>"/system/fonts/Roboto-Italic.ttf",_=>"/system/fonts/Roboto-Regular.ttf"},
            "/system/fonts/Roboto-Regular.ttf","/system/fonts/RobotoStatic-Regular.ttf","/system/fonts/Roboto.ttf",
            "/system/fonts/NotoSans-Regular.ttf","/system/fonts/DroidSans.ttf"];
        #[cfg(not(any(target_os="windows",target_os="android")))]let choices=["/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf"];
        let _=(&name,bold,italic);
        let font=choices.into_iter().find_map(|path|{
            if let Some(font)=cache.get(path){return Some(font.clone())}
            let font=FontArc::try_from_vec(std::fs::read(path).ok()?).ok()?;cache.insert(path,font.clone());Some(font)
        })?;
        let scale=if height>=0{if height==0{16.0}else{height as f32}}else{(-height)as f32*font.height_unscaled()/font.units_per_em()?};
        Some(Self{font,scale,weight})
    }
    fn extent(&self,s:&str)->(u32,u32){
        let f=self.font.as_scaled(self.scale);let mut x=0.0;
        for c in s.chars(){x+=f.h_advance(f.glyph_id(c)).round()}
        (x as u32,(f.ascent().ceil()-f.descent().floor())as u32)
    }
    fn metrics(&self,m:&mut Memory,out:u32)->R<()>{
        let f=self.font.as_scaled(self.scale);let h=self.extent("").1;
        let ascent=f.ascent().ceil()as u32;let desc=h-ascent;
        let em=(self.scale*self.font.units_per_em().unwrap_or(0.0)/self.font.height_unscaled()).round()as u32;
        let ave=self.extent("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ").0.div_ceil(52);
        let wide=(32u8..=255).map(|c|f.h_advance(f.glyph_id(c as char)).round()as u32).max().unwrap_or(ave);
        m.load(out,&[0;56])?;
        for (i,n) in [h,ascent,desc,h.saturating_sub(em),f.line_gap()as u32,ave,wide,self.weight,0,96,96].into_iter().enumerate(){m.write(out+i as u32*4,4,n)?}
        m.load(out+44,&[32,255,63,32,0,0,0,0x27,0])
    }
}
#[derive(Default)]pub struct Gdi{
    pub(crate) primary:Option<u32>,
    regions:BTreeMap<u32,[i32;4]>,contexts:BTreeMap<u32,Context>,fonts:BTreeMap<u32,[u8;60]>,faces:BTreeMap<u32,Face>,cache:BTreeMap<&'static str,FontArc>,brushes:BTreeMap<u32,u32>,
}
#[derive(Default)]struct Context{
    target:u32,clip:Option<[i32;4]>,window:Option<u32>,font:u32,brush:u32,text:u32,mode:u32,
}
impl Process{
    pub(crate) fn surface_dc(&mut self,target:u32)->u32{
        let dc=self.new_dc(None);self.gdi.contexts.get_mut(&dc).unwrap().target=target;dc
    }
    pub(crate) fn surface_binding(&self,dc:u32)->Option<(u32,Option<[i32;4]>)>{
        let c=self.gdi.contexts.get(&dc)?;if c.target==0{return None}Some((c.target,c.clip))
    }
    pub(crate) fn detach_surface(&mut self,target:u32,dc:u32)->bool{
        if self.surface_binding(dc).is_none_or(|(h,_)|h!=target){return false}
        self.gdi.contexts.remove(&dc);true
    }
    fn new_dc(&mut self,window:Option<u32>)->u32{
        if window.is_some_and(|h|h!=0&&h!=0x51000000&&!self.gui.windows.contains_key(&h)){self.last_error=1400;return 0}
        let handle=self.new_handle();self.gdi.contexts.insert(handle,Context{window,mode:2,..Default::default()});handle
    }
    pub(crate) fn gdi_call(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        let (n,r)=match name{
            "GetDC"=>(1,self.new_dc(Some(a!(0)))),
            "CreateCompatibleDC"=>{if a!(0)!=0&&!self.gdi.contexts.contains_key(&a!(0)){return self.reply(1,0)}(1,self.new_dc(None))}
            "BeginPaint"=>{let h=a!(0);let out=a!(1);let dc=self.new_dc(Some(h));
                if dc!=0{let (w,y)=self.gui.windows.get(&h).map(|w|(w.width as u32,w.height as u32)).unwrap_or((self.gui.width,self.gui.height));
                    self.cpu.mem.load(out,&[0;64])?;self.cpu.mem.write(out,4,dc)?;self.cpu.mem.write(out+16,4,w)?;self.cpu.mem.write(out+20,4,y)?;
                    self.gui.queue.retain(|m|m.window!=h||m.id!=15)}(2,dc)}
            "EndPaint"|"ReleaseDC"|"DeleteDC"=>{
                let(h,d)=match name{"DeleteDC"=>(None,a!(0)),"EndPaint"=>(Some(a!(0)),self.cpu.mem.read(a!(1),4)?),_=>(Some(a!(0)),a!(1))};
                let ok=self.gdi.contexts.get(&d).is_some_and(|c|c.window==h&&c.target==0);
                if ok{self.gdi.contexts.remove(&d);}(if h.is_some(){2}else{1},ok as u32)}
            "GetDeviceCaps"=>{if !self.gdi.contexts.contains_key(&a!(0)){return self.reply(2,0)}
                (2,match a!(1){2=>1,4=>self.gui.width*254/960,6=>self.gui.height*254/960,8|118=>self.gui.width,10|117=>self.gui.height,12=>32,14=>1,24=>u32::MAX,88|90=>96,116=>60,_=>0})}
            "CreateFontA"|"CreateFontIndirectA"=>{
                let mut f=[0u8;60];let direct=name=="CreateFontA";
                if direct{
                    for i in 0..5{f[i*4..i*4+4].copy_from_slice(&a!(i as u32).to_le_bytes())}
                    for i in 0..8{f[20+i]=a!(i as u32+5)as u8}
                    if a!(13)!=0{for i in 0..31{let x=self.cpu.mem.read(a!(13)+i,1)? as u8;if x==0{break}f[28+i as usize]=x}}
                }else{for (i,v) in f.iter_mut().enumerate(){*v=self.cpu.mem.read(a!(0)+i as u32,1)?as u8}}
                let n=if direct{14}else{1};
                let Some(face)=Face::load(&f,&mut self.gdi.cache)else{self.last_error=13;return self.reply(n,0)};
                let h=self.new_handle();self.gdi.faces.insert(h,face);self.gdi.fonts.insert(h,f);(n,h)}
            "GetTextMetricsA"|"GetTextExtentPoint32A"=>{
                let metric=name=="GetTextMetricsA";let argc=if metric{2}else{4};
                let Some(font)=self.gdi.contexts.get(&a!(0)).map(|d|d.font)else{return self.reply(argc,0)};
                if font==0&&!self.gdi.faces.contains_key(&0){let Some(face)=Face::load(&[0;60],&mut self.gdi.cache)else{return self.reply(argc,0)};self.gdi.faces.insert(0,face);}
                let Some(face)=self.gdi.faces.get(&font)else{return self.reply(argc,0)};
                if metric{let out=a!(1);face.metrics(&mut self.cpu.mem,out)?}else{
                    if a!(2)>0x100000{return self.reply(argc,0)}
                    let text=self.string(a!(1),false,a!(2)as usize)?;let (w,h)=face.extent(&text);
                    self.cpu.mem.write(a!(3),4,w)?;self.cpu.mem.write(a!(3)+4,4,h)?
                }(argc,1)}
            "CreateRectRgn"=>{let rect=[a!(0)as i32,a!(1)as i32,a!(2)as i32,a!(3)as i32];
                let h=self.new_handle();self.gdi.regions.insert(h,rect);(4,h)}
            "SelectClipRgn"|"IntersectClipRect"=>{
                let dc=a!(0);let h=a!(1);let select=name=="SelectClipRgn";let argc=if select{2}else{5};
                let mut rect=if select{if h==0{None}else{let Some(&r)=self.gdi.regions.get(&h)else{return self.reply(2,0)};Some(r)}}else{Some([h as i32,a!(2)as i32,a!(3)as i32,a!(4)as i32])};
                let Some(c)=self.gdi.contexts.get_mut(&dc)else{return self.reply(argc,0)};
                if !select{if let (Some(r),Some(old))=(&mut rect,c.clip){r[0]=r[0].max(old[0]);r[1]=r[1].max(old[1]);r[2]=r[2].min(old[2]);r[3]=r[3].min(old[3])}}
                c.clip=rect;(argc,if rect.is_some_and(|r|r[0]>=r[2]||r[1]>=r[3]){1}else{2})}
            "CreateSolidBrush"=>{let h=self.new_handle();self.gdi.brushes.insert(h,a!(0));(1,h)}
            "GetObjectA"=>{let h=a!(0);let out=a!(2);if let Some(f)=self.gdi.fonts.get(&h){
                let len=if out==0{60}else{a!(1).min(60)};if out!=0{self.cpu.mem.load(out,&f[..len as usize])?}(3,len)
                }else{(3,0)}}
            "DeleteObject"=>{let h=a!(0);let selected=self.gdi.contexts.values().any(|d|d.font==h||d.brush==h);
                if !selected{self.gdi.faces.remove(&h);}
                let ok=!selected&&(self.gdi.fonts.remove(&h).is_some()||self.gdi.brushes.remove(&h).is_some()||self.gdi.regions.remove(&h).is_some());(1,ok as u32)}
            "SelectObject"=>{let(dc,h)=(a!(0),a!(1));let Some(c)=self.gdi.contexts.get_mut(&dc)else{return self.reply(2,0)};
                if self.gdi.fonts.contains_key(&h){(2,std::mem::replace(&mut c.font,h))}
                else if self.gdi.brushes.contains_key(&h){(2,std::mem::replace(&mut c.brush,h))}else{return Err(Fault::UnboundImport(p))}}
            "SetTextColor"|"SetBkMode"=>{let(dc,x)=(a!(0),a!(1));let Some(c)=self.gdi.contexts.get_mut(&dc)else{return self.reply(2,0)};
                (2,std::mem::replace(if name=="SetTextColor"{&mut c.text}else{&mut c.mode},x))}
            "GdiFlush"=>(0,1), // All writes are synchronous.
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,r)
    }
}
