//! The single launcher screen: cover art plus one button per volume.
use ab_glyph::{Font,FontArc,ScaleFont,point};
/// Left, top, right, bottom in screen pixels.
pub type Area=[i32;4];
pub struct Chooser{pub pixels:Vec<u32>,pub width:i32,pub height:i32,pub buttons:[Area;2],toggle:Area}
#[derive(Debug,PartialEq,Eq)]
pub enum Choice{Volume(usize),ToggleStretch}
const LABELS:[&str;2]=["Adventures","Vol. 2"];
const fn rgb(r:u32,g:u32,b:u32)->u32{0xff000000|b<<16|g<<8|r}
impl Chooser{
    /// `area` is the visible content rectangle inside the `w` by `h` window.
    pub fn new(w:i32,h:i32,area:Area,cover:&[u8],font:&[u8],stretch:bool)->Option<Self>{
        if !(64..=8192).contains(&w)||!(64..=8192).contains(&h){return None}
        let [l,t,r,b]=if area[0]>=0&&area[1]>=0&&area[2]<=w&&area[3]<=h&&area[2]>area[0]&&area[3]>area[1]{area}else{[0,0,w,h]};
        let(aw,ah)=(r-l,b-t);let pad=aw.min(ah)/20;
        let (art,buttons)=if aw<ah{
            let button=ah/9;let second=b-2*pad-2*button;let first=second-pad-button;
            ([l+pad,t+pad,r-pad,first-pad],[[l+pad,first,r-pad,first+button],[l+pad,second,r-pad,second+button]])
        }else{
            let mid=l+aw/2;let button=ah/4;let first=t+ah/8;let second=first+button+pad;
            ([l+pad,t+pad,mid-pad,b-pad],[[mid+pad,first,r-pad,first+button],[mid+pad,second,r-pad,second+button]])
        };
        let [left,_,right,bottom]=buttons[1];
        let toggle=[left,bottom+pad,right,bottom+pad+if aw<ah{ah/9}else{ah/6}];
        let mut screen=Self{pixels:vec![rgb(0x5c,0x1a,0x10);(w*h)as usize],width:w,height:h,buttons,toggle};
        screen.picture(art,cover);
        let font=FontArc::try_from_vec(font.to_vec()).ok();
        for (index,(area,label)) in buttons.into_iter().zip(LABELS).enumerate(){
            screen.fill(area,rgb(0xf4,0xd9,0x8c));
            let edge=(pad/6).max(2);
            screen.fill([area[0]+edge,area[1]+edge,area[2]-edge,area[3]-edge],rgb(0x9b,0x2e,0x1b));
            if let Some(font)=&font{screen.text(area,label,font)}else{
                // Some vendor ROMs replace the standard Android fonts. Draw
                // volume numbers directly so the launcher remains usable.
                let rows=[[2,6,2,2,7],[7,1,7,4,7]][index];
                let unit=((area[2]-area[0])/5).min((area[3]-area[1])/7).max(1);
                let left=(area[0]+area[2]-3*unit)/2;
                let top=(area[1]+area[3]-5*unit)/2;
                for (row,bits) in rows.into_iter().enumerate(){
                    for col in 0..3{
                        if bits&(4>>col)==0{continue}
                        let (x,y)=(left+col*unit,top+row as i32*unit);
                        screen.fill([x,y,x+unit,y+unit],rgb(255,241,200));
                    }
                }
            }
        }
        let [l,t,r,b]=toggle;
        let unit=((b-t)/8).min((r-l)/24).max(1);
        let y=(t+b)/2;
        let x=r-12*unit;
        screen.fill(toggle,rgb(0x42,0x14,0x0d));
        if let Some(font)=&font{
            screen.text([l,t,x,b],if stretch{"Stretch: On"}else{"Stretch: Off"},font);
        }else{
            // A narrow or wide frame illustrates the setting without fonts.
            let mid=(l+x)/2;let half=if stretch{6*unit}else{4*unit};
            screen.fill([mid-half,y-3*unit,mid+half,y+3*unit],rgb(244,217,140));
            screen.fill([mid-half+unit,y-2*unit,mid+half-unit,y+2*unit],rgb(66,20,13));
        }
        screen.fill([x,y-3*unit,x+10*unit,y+3*unit],if stretch{rgb(42,137,80)}else{rgb(123,91,75)});
        let knob=x+if stretch{5*unit}else{unit};
        screen.fill([knob,y-2*unit,knob+4*unit,y+2*unit],rgb(255,241,200));
        Some(screen)
    }
    pub fn hit(&self,x:i32,y:i32)->Option<Choice>{
        let inside=|a:&Area|x>=a[0]&&x<a[2]&&y>=a[1]&&y<a[3];
        if inside(&self.toggle){return Some(Choice::ToggleStretch)}
        self.buttons.iter().position(inside).map(Choice::Volume)
    }
    fn fill(&mut self,a:Area,color:u32){
        let(x0,x1)=(a[0].clamp(0,self.width),a[2].clamp(0,self.width));
        for y in a[1].clamp(0,self.height)..a[3].clamp(0,self.height){
            let row=(y*self.width)as usize;
            if x1>x0{self.pixels[row+x0 as usize..row+x1 as usize].fill(color)}
        }
    }
    fn picture(&mut self,a:Area,data:&[u8]){
        let mut decoder=jpeg_decoder::Decoder::new(data);
        let Ok(bytes)=decoder.decode()else{return};
        let Some(info)=decoder.info()else{return};
        let(sw,sh)=(info.width as i32,info.height as i32);
        if info.pixel_format!=jpeg_decoder::PixelFormat::RGB24||a[2]<=a[0]||a[3]<=a[1]{return}
        let(mut dw,mut dh)=(a[2]-a[0],a[3]-a[1]);
        if dw*sh<dh*sw{dh=dw*sh/sw}else{dw=dh*sw/sh}
        let(left,top)=(a[0]+(a[2]-a[0]-dw)/2,a[1]+(a[3]-a[1]-dh)/2);
        for y in 0..dh{
            let sy=y*sh/dh;
            for x in 0..dw{
                let at=3*(sy*sw+x*sw/dw)as usize;
                self.pixels[((top+y)*self.width+left+x)as usize]=rgb(bytes[at]as u32,bytes[at+1]as u32,bytes[at+2]as u32);
            }
        }
    }
    fn text(&mut self,a:Area,label:&str,font:&FontArc){
        let size=((a[3]-a[1])as f32*0.55).min((a[2]-a[0])as f32*0.16);
        let scaled=font.as_scaled(size);
        let wide:f32=label.chars().map(|c|scaled.h_advance(scaled.glyph_id(c))).sum();
        let mut x=(a[0]+a[2])as f32/2.0-wide/2.0;
        let base=(a[1]+a[3])as f32/2.0+(scaled.ascent()+scaled.descent())/2.0;
        for c in label.chars(){
            let id=scaled.glyph_id(c);
            if let Some(shape)=font.outline_glyph(id.with_scale_and_position(size,point(x,base))){
                let bounds=shape.px_bounds();
                shape.draw(|gx,gy,cover|{
                    let(px,py)=(bounds.min.x as i32+gx as i32,bounds.min.y as i32+gy as i32);
                    if px<0||py<0||px>=self.width||py>=self.height{return}
                    let pixel=&mut self.pixels[(py*self.width+px)as usize];
                    let mix=|shift:u32,to:u32|{let from=(*pixel>>shift)&255;((from as f32+(to as f32-from as f32)*cover.clamp(0.0,1.0))as u32)<<shift};
                    *pixel=0xff000000|mix(0,0xff)|mix(8,0xf1)|mix(16,0xc8);
                });
            }
            x+=scaled.h_advance(id);
        }
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn missing_or_invalid_font_still_shows_selectable_volumes(){
        for font in [b"".as_slice(),b"invalid"]{
            let c=Chooser::new(1080,2340,[0;4],&[],font,false).unwrap();
            for (i,[l,t,r,b]) in c.buttons.into_iter().enumerate(){
                let (x,y)=((l+r)/2,(t+b)/2);
                assert_eq!(c.hit(x,y),Some(Choice::Volume(i)));
                assert_eq!(c.pixels[(y*c.width+x) as usize],rgb(255,241,200));
            }
        }
    }
    #[test]fn buttons_are_on_screen_and_distinct(){
        let Ok(font)=std::fs::read(r"C:\Windows\Fonts\arial.ttf")else{return};
        for(w,h)in [(1080,2400),(2400,1080)]{
            let c=Chooser::new(w,h,[0,40,w,h-60],&[],&font,false).unwrap();
            for(n,a)in c.buttons.iter().enumerate(){
                assert!(a[0]>=0&&a[1]>=40&&a[2]<=w&&a[3]<=h-60&&a[0]<a[2]&&a[1]<a[3]);
                assert_eq!(c.hit((a[0]+a[2])/2,(a[1]+a[3])/2),Some(Choice::Volume(n)));
            }
            assert!(c.buttons[0][3]<=c.buttons[1][1]);assert_eq!(c.hit(0,0),None);
            let [l,t,r,b]=c.toggle;
            assert!(t>=c.buttons[1][3]&&b<=h-60);
            assert_eq!(c.hit((l+r)/2,(t+b)/2),Some(Choice::ToggleStretch));
        }
    }
}
