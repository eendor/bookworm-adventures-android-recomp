//! Android composition. Each panel uses one unique rectangle of game pixels.
//! No overlays, substitute controls or duplicated views.
use crate::screens::{classify,Screen};
#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
struct Rect { x:i32,y:i32,w:i32,h:i32 }
impl Rect{
    fn new(x:i32,y:i32,w:i32,h:i32)->Self{Self{x,y,w,h}}
    fn fits(&self,x:i32,y:i32)->bool{x>=self.x&&x<self.x+self.w&&y>=self.y&&y<self.y+self.h}
    fn fit(self,w:i32,h:i32)->Self{
        let(sw,sh)=if self.w*h<self.h*w{(self.w,(self.w*h/w).max(1))}else{((self.h*w/h).max(1),self.h)};
        Self::new(self.x+(self.w-sw)/2,self.y+(self.h-sh)/2,sw,sh)
    }
}
#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
struct Pane{src:Rect,dst:Rect}
impl Pane{
    fn new(src:Rect,dst:Rect)->Self{Self{src,dst}}
    // Include both end pixels even when reducing the original scene.
    fn scale(i:i32,n:i32,m:i32)->i32{if n<=1{m/2}else{(i*(m-1)+(n-1)/2)/(n-1)}}
    fn hit(&self,x:i32,y:i32)->Option<(i32,i32)>{
        let (s,d)=(self.src,self.dst);
        if !d.fits(x,y){return None}
        Some((s.x+Self::scale(x-d.x,d.w,s.w),s.y+Self::scale(y-d.y,d.h,s.h)))
    }
}
#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
pub struct Viewport{panes:[Pane;8],width:i32,height:i32,gw:i32,gh:i32,anywhere:Option<(i32,i32)>}
impl Viewport{
    /// Android always displays one complete frame, even in a tall window.
    pub fn fitted(w:i32,h:i32,content:[i32;4],gw:i32,gh:i32)->Self{
        Self::for_area(w,h,content,gw,gh,Screen::Other,true)
    }
    pub fn display(w:i32,h:i32,content:[i32;4],gw:i32,gh:i32,stretch:bool)->Self{
        let mut view=Self::fitted(w,h,content,gw,gh);
        if stretch&&view.gw>0{view.panes[0].dst=Self::content_rect(w,h,content)}
        view
    }
    fn content_rect(w:i32,h:i32,[l,t,r,b]:[i32;4])->Rect{
        if l>=0&&t>=0&&r<=w&&b<=h&&r>l&&b>t{Rect::new(l,t,r-l,b-t)}else{Rect::new(0,0,w,h)}
    }
    pub fn new(w:i32,h:i32,gw:i32,gh:i32,fit:bool)->Self{
        Self::for_area(w,h,[0,0,w,h],gw,gh,Screen::Other,fit)
    }
    pub fn for_frame(w:i32,h:i32,gw:i32,gh:i32,pixels:&[u32],fit:bool)->Self{
        Self::for_area(w,h,[0,0,w,h],gw,gh,classify(pixels,Screen::Other),fit)
    }
    pub fn battle(pixels:&[u32])->bool{crate::screens::battle(pixels,10)}
    /// Keep a single frame proportional, including on wide displays.
    /// Portrait can also arrange recognized screens into a column of panels.
    pub fn for_area(w:i32,h:i32,insets:[i32;4],gw:i32,gh:i32,screen:Screen,fit:bool)->Self{
        if ![w,h,gw,gh].into_iter().all(|n|(1..=32768).contains(&n)){return Self::default()}
        let area=Self::content_rect(w,h,insets);
        let portrait=area.w<area.h;
        let mut panes=[Pane::default();8];let mut anywhere=None;
        let rows=if portrait&&!fit&&area.h>=64&&area.w>=32&&gw==800&&gh==600{screen.rows()}else{Vec::new()};
        if rows.is_empty(){
            panes[0]=Pane::new(Rect::new(0,0,gw,gh),area.fit(gw,gh));
        }else{
            let tall=|cw:i32,(s,share,stretch):([i32;4],i32,i32)|cw*share/1000*s[3]/s[2]*stretch/1000;
            let height=|cw:i32,row:&Vec<([i32;4],i32,i32)>|row.iter().map(|&part|tall(cw,part)).max().unwrap_or(0);
            let full:i32=rows.iter().map(|row|height(1000,row)).sum();
            let cw=area.w.min(area.h*1000/full.max(1));
            let used:i32=rows.iter().map(|row|height(cw,row)).sum();
            let gap=((area.h-used)/(rows.len()as i32+1)).clamp(0,area.h/24);
            let mut y=area.y+(area.h-used-gap*(rows.len()as i32-1))/2;
            let mut n=0;
            for row in &rows{
                let wide:i32=row.iter().map(|&(_,share,_)|cw*share/1000).sum();
                let mut x=area.x+(area.w-wide)/2;
                for &part in row{
                    let(s,share,_)=part;
                    let pw=cw*share/1000;
                    panes[n]=Pane::new(Rect::new(s[0],s[1],s[2],s[3]),Rect::new(x,y,pw,tall(cw,part)));
                    n+=1;x+=pw;
                }
                y+=height(cw,row)+gap;
            }
            anywhere=screen.anywhere();
        }
        Self{panes,width:w,height:h,gw,gh,anywhere}
    }    pub fn hit(&self,x:i32,y:i32)->Option<(i32,i32)>{
        self.panes.iter().find_map(|pane|pane.hit(x,y))
    }
    pub fn reflowed(&self)->bool{self.panes[1].dst.w>0}
    pub fn guest_size(&self)->(i32,i32){(self.gw,self.gh)}
    /// Source rectangle and screen rectangle (x, y, w, h) of every panel.
    pub fn panels(&self)->impl Iterator<Item=([i32;4],[i32;4])>+'_{
        self.panes.iter().filter(|p|p.dst.w>0).map(|p|([p.src.x,p.src.y,p.src.w,p.src.h],[p.dst.x,p.dst.y,p.dst.w,p.dst.h]))
    }
    pub fn covered(&self)->bool{self.panes.iter().map(|p|p.dst.w*p.dst.h).sum::<i32>()==self.width*self.height}
    /// A soft, dimmed blow-up of the frame for the space around the panels,
    /// so portrait has no black bars. Empty when the panels cover everything.
    pub fn backdrop(&self,src:&[u32])->Vec<u32>{
        let(w,h,gw,gh)=(self.width,self.height,self.gw,self.gh);
        if w<=0||h<=0||gw<32||gh<32||src.len()!=(gw*gh)as usize||self.covered(){return Vec::new()}
        const TW:i32=24;const TH:i32=18;
        let mut thumb=[[0u32;3];(TW*TH)as usize];
        for ty in 0..TH{
            for tx in 0..TW{
                let mut sum=[0u32;3];let mut n=0;
                for y in (ty*gh/TH..(ty+1)*gh/TH).step_by(4){
                    for x in (tx*gw/TW..(tx+1)*gw/TW).step_by(4){
                        let p=src[(y*gw+x)as usize];
                        for c in 0..3{sum[c]+=p>>(8*c)&255}n+=1;
                    }
                }
                thumb[(ty*TW+tx)as usize]=sum.map(|v|v*5/(8*n.max(1)));
            }
        }
        // Center crop of the thumbnail with the window aspect, in 1/256 cells.
        let(mut cw,mut ch)=((TW-1)*256,(TH-1)*256);
        if (w as i64)*(gh as i64)<(h as i64)*(gw as i64){cw=(ch as i64*w as i64*gh as i64*TW as i64/(h as i64*gw as i64*TH as i64))as i32}
        else{ch=(cw as i64*h as i64*gw as i64*TH as i64/(w as i64*gh as i64*TW as i64))as i32}
        let(cx,cy)=(((TW-1)*256-cw)/2,((TH-1)*256-ch)/2);
        let(sw,sh)=((w+3)/4,(h+3)/4);
        let mut out=vec![0u32;(w*h)as usize];
        let mut line=vec![0u32;w as usize];
        for y in 0..sh{
            let v=cy+y*ch/sh;let(ty,fy)=(v/256,(v%256)as u32);let below=(ty+1).min(TH-1);
            for x in 0..sw{
                let u=cx+x*cw/sw;let(tx,fx)=(u/256,(u%256)as u32);let right=(tx+1).min(TW-1);
                let at=|x:i32,y:i32|thumb[(y*TW+x)as usize];
                let(a,b,c,d)=(at(tx,ty),at(right,ty),at(tx,below),at(right,below));
                let mut pixel=0xff000000;
                for i in 0..3{
                    let top=a[i]*(256-fx)+b[i]*fx;let low=c[i]*(256-fx)+d[i]*fx;
                    pixel|=((top*(256-fy)+low*fy)>>16)<<(8*i);
                }
                let start=(4*x)as usize;line[start..(start+4).min(w as usize)].fill(pixel);
            }
            for row in 4*y..(4*y+4).min(h){
                let begin=(row*w)as usize;out[begin..begin+w as usize].copy_from_slice(&line);
            }
        }
        out
    }
    pub fn render(&self,src:&[u32],dst:&mut[u32],stride:usize)->bool{self.render_over(src,dst,stride,&[])}
    pub fn render_over(&self,src:&[u32],dst:&mut[u32],stride:usize,back:&[u32])->bool{
        let(gw,gh)=self.guest_size();
        if gw==0||gh==0||src.len()!=(gw*gh)as usize||stride<self.width as usize||stride>dst.len()/self.height.max(1)as usize{return false}
        // Only clear visible pixels; row padding belongs to ANativeWindow.
        if !self.covered(){
            let w=self.width as usize;
            for(y,row)in dst.chunks_exact_mut(stride).take(self.height as usize).enumerate(){
                match back.get(y*w..(y+1)*w){Some(line)=>row[..w].copy_from_slice(line),None=>row[..w].fill(0xff000000)}
            }
        }
        for Pane{src:s,dst:d} in self.panes{
            if d.w==0{continue}
            let xs=(0..d.w).map(|x|(s.x+Pane::scale(x,d.w,s.w))as usize).collect::<Vec<_>>();
            let mut line=vec![0u32;d.w as usize];let mut built=None;
            for y in 0..d.h{
                let sy=s.y+Pane::scale(y,d.h,s.h);
                if built!=Some(sy){
                    let pixels=&src[(sy*gw)as usize..((sy+1)*gw)as usize];
                    for(out,&x)in line.iter_mut().zip(&xs){*out=pixels[x]}
                    built=Some(sy);
                }
                let begin=(y+d.y)as usize*stride+d.x as usize;
                dst[begin..begin+d.w as usize].copy_from_slice(&line);
            }
        }
        true
    }
}
/// A short two-finger tap toggles system bars. Consume the final lift.
#[derive(Clone,Copy,Debug,PartialEq,Eq)]pub enum ScreenCommand{Pass,Consume,Fit}
#[derive(Default)]pub struct ScreenGesture{started:Option<u64>,consuming:bool}
impl ScreenGesture{
    pub fn cancel(&mut self){self.started=None;self.consuming=false}
    pub fn input(&mut self,action:u8,count:usize,ms:u64)->ScreenCommand{
        use ScreenCommand::*;
        if action==0{self.cancel();return Pass}
        if action==5{
            self.started=if count==2&&!self.consuming{Some(ms)}else{None};
            self.consuming=true;return Consume
        }
        if !self.consuming{return Pass}
        if action==6&&count==2{if let Some(t)=self.started.take(){
            return if ms.saturating_sub(t)<700{Fit}else{Consume}
        }}
        if matches!(action,1|3){self.cancel()}Consume
    }
}

pub type Contact=(u8,i32,i32);
/// The primary contact presses on touch-down, drags while moving and releases
/// on lift. A second finger releases it.
#[derive(Default)]
pub struct TouchMap{
    pub view:Viewport,pub fit:bool,
    dragging:bool,
}
impl TouchMap{
    pub fn cancel(&mut self)->Option<Contact>{
        std::mem::take(&mut self.dragging).then_some((3,-1,-1))
    }
    pub fn layout(&mut self,view:Viewport)->Option<Contact>{
        if view==self.view{return None}
        self.view=view;
        self.cancel()
    }
    pub fn motion(&mut self,action:u8,x:i32,y:i32,_ms:u64)->Vec<Contact>{
        let mut events=Vec::new();
        if matches!(action,0|3|5|6){
            events.extend(self.cancel());
            if action!=0{return events}
        }
        let Some((gx,gy))=self.view.hit(x,y).or(self.view.anywhere)else{events.extend(self.cancel());return events};
        match action{
            0=>{self.dragging=true;events.extend([(2,gx,gy),(0,gx,gy)])}
            1|2 if self.dragging=>{
                events.push((action,gx,gy));
                if action==1{self.dragging=false}
            }
            _=>()
        }
        events
    }
}

#[cfg(test)]mod tests{
    use super::*;
    fn scene()->Vec<u32>{
        let mut p=(0..480000).map(|i|i as u32|0xff010000).collect::<Vec<_>>();
        for (x,y,k) in [(288,291,0x100400),(300,302,0x1071a4),(301,306,0x082839),(290,336,0x313841),(290,400,0x314041),(305,535,0x001420),(297,543,0x9cced5),(279,579,0x94c2cd),(283,588,0x839da4),(727,563,0x9cced5),(558,565,0x8bc2cd),(792,596,0x293839)]{p[y*800+x]=0xff000000|k}
        p
    }
    #[test]fn wide_display_keeps_frame_and_touches_aligned(){
        for fit in [false,true]{
            let v=Viewport::for_area(2340,1080,[60,0,2280,1080],800,600,Screen::Battle,fit);
            assert_eq!(v.hit(449,540),None);
            assert_eq!(v.hit(450,0),Some((0,0)));
            assert_eq!(v.hit(1889,1079),Some((799,599)));
            assert_eq!(v.hit(1890,540),None);
        }
    }
    #[test]fn portrait_keeps_proportions(){
        use Screen::*;
        for(w,h)in [(1080,2400),(360,800),(1000,1500)]{
            for screen in [Other,Battle,HowTo,Loading,Options,Menu,NewUser,Comic,TitleOne,TitleTwo,Left(368),Right(218)]{
                let v=Viewport::for_area(w,h,[0,0,w,h],800,600,screen,false);
                for p in v.panes.iter().filter(|p|p.dst.w>0){
                    let(a,b)=((p.dst.w*p.src.h)as f32,(p.dst.h*p.src.w)as f32);
                    assert!(screen==Battle||screen==HowTo||(a-b).abs()/a<0.02,"{screen:?}");
                    assert!(p.dst.x>=0&&p.dst.x+p.dst.w<=w&&p.dst.y>=0&&p.dst.y+p.dst.h<=h,"{screen:?}");
                    assert!(p.src.x>=0&&p.src.x+p.src.w<=800&&p.src.y>=0&&p.src.y+p.src.h<=600,"{screen:?}");
                }
            }
        }
    }
    #[test]fn stretch_maps_full_content_without_overlapping_system_bars(){
        let view=Viewport::display(2400,1080,[60,0,2340,1080],800,600,true);
        assert_eq!(view.hit(60,0),Some((0,0)));
        assert_eq!(view.hit(2339,1079),Some((799,599)));
        assert_eq!(view.hit(2340,540),None);
        assert_eq!(Viewport::display(2400,1080,[60,0,2340,1080],800,600,false).hit(60,0),None);
    }
    #[test]fn tall_android_window_keeps_one_frame(){
        let v=Viewport::fitted(1080,2340,[0;4],800,600);
        assert_eq!(v.panels().collect::<Vec<_>>(),[([0,0,800,600],[0,765,1080,810])]);
    }
    #[test]fn only_short_two_finger_taps_toggle_bars(){
        let mut swipe=ScreenGesture::default();
        use ScreenCommand::*;
        {
            assert_eq!(swipe.input(0,1,10),Pass);assert_eq!(swipe.input(5,2,100),Consume);
            assert_eq!(swipe.input(2,2,400),Consume);assert_eq!(swipe.input(6,2,910),Consume);
            assert_eq!(swipe.input(1,1,950),Consume);
        }
        swipe.input(0,1,0);swipe.input(5,2,180);assert_eq!(swipe.input(6,2,250),Fit);
        assert_eq!(swipe.input(1,1,320),Consume);swipe.input(0,1,0);swipe.input(5,2,100);
        assert_eq!(swipe.input(3,2,1400),Consume);assert_eq!(swipe.input(0,1,1500),Pass);
        swipe.input(5,2,20);swipe.input(5,3,40);assert_eq!(swipe.input(6,2,1800),Consume)
    }
    #[test]fn controls_and_rotation(){
        let mut m=TouchMap::default();m.layout(Viewport::new(800,600,800,600,false));
        for(x,y)in [(0,0),(799,599),(799,0),(0,599)]{
            assert_eq!(m.motion(0,x,y,100),[(2,x,y),(0,x,y)]);assert_eq!(m.motion(1,x,y,200),[(1,x,y)])
        }
        m.motion(0,80,80,300);assert_eq!(m.motion(2,144,90,340),[(2,144,90)]);
        assert_eq!(m.motion(5,144,90,360),[(3,-1,-1)]);assert!(m.motion(1,144,90,400).is_empty());
    }
}

