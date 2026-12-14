//! Current-frame Android composition. Each panel uses one unique rectangle
//! of game pixels. No overlays, substitute controls or duplicated views.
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
pub struct Viewport{panes:[Pane;5],width:i32,height:i32,gw:i32,gh:i32}
impl Viewport{
    pub fn new(w:i32,h:i32,gw:i32,gh:i32,fit:bool)->Self{
        Self::for_area(w,h,[0,0,w,h],gw,gh,&[],fit)
    }
    pub fn for_frame(w:i32,h:i32,gw:i32,gh:i32,pixels:&[u32],fit:bool)->Self{
        Self::for_area(w,h,[0,0,w,h],gw,gh,pixels,fit)
    }
    // Exact sampled edging common to both original battle frames.
    // Dialogs dim these edges, so their unsplit controls use full-screen mapping.
    pub fn battle(pixels:&[u32])->bool{
        if pixels.len()!=800*600{return false}
        let anchors=[
          (288,291,0x100400),(300,302,0x1071a4),(301,306,0x082839),
          (290,336,0x313841),(290,400,0x314041),(305,535,0x001420),
          (297,543,0x9cced5),(279,579,0x94c2cd),(283,588,0x839da4),
          (727,563,0x9cced5),(558,565,0x8bc2cd),(792,596,0x293839)];
        anchors.iter().filter(|&&(x,y,color)|pixels[y*800+x]&0xffffff==color).count()>=10
    }
    pub fn for_area(w:i32,h:i32,insets:[i32;4],gw:i32,gh:i32,pixels:&[u32],fit:bool)->Self{
        if ![w,h,gw,gh].into_iter().all(|n|(1..=32768).contains(&n)){return Self::default()}
        let [l,t,r,b]=insets;
        let area=if l>=0&&t>=0&&r<=w&&b<=h&&r>l&&b>t{Rect::new(l,t,r-l,b-t)}else{Rect::new(0,0,w,h)};
        let mut panes=[Pane::default();5];
        if !fit&&area.w<area.h&&area.h>=64&&area.w>=32&&gw==800&&gh==600&&Self::battle(pixels){
            let(x,y,a,b)=(area.x,area.y,area.w,area.h);
            let scene=b/4;
            let board=b*74/100;
            let inventory=b*94/100;
            panes=[
                Pane::new(Rect::new(0,0,800,288),Rect::new(x,y,a,scene)),
                Pane::new(Rect::new(280,288,240,252),Rect::new(x,y+scene,a,board-scene)),
                Pane::new(Rect::new(0,288,280,252),Rect::new(x,y+board,a/2,inventory-board)),
                Pane::new(Rect::new(520,288,280,252),Rect::new(x+a/2,y+board,a-a/2,inventory-board)),
                Pane::new(Rect::new(0,540,800,60),Rect::new(x,y+inventory,a,b-inventory)),
            ]
        }else{
            panes[0]=Pane::new(Rect::new(0,0,gw,gh),if fit{area.fit(gw,gh)}else{area});
        }
        Self{panes,width:w,height:h,gw,gh}
    }
    pub fn hit(&self,x:i32,y:i32)->Option<(i32,i32)>{
        self.panes.iter().find_map(|pane|pane.hit(x,y))
    }
    pub fn reflowed(&self)->bool{self.panes[1].dst.w>0}
    pub fn guest_size(&self)->(i32,i32){(self.gw,self.gh)}
    pub fn render(&self,src:&[u32],dst:&mut[u32],stride:usize)->bool{
        let(gw,gh)=self.guest_size();
        if gw==0||gh==0||src.len()!=(gw*gh)as usize||stride<self.width as usize||stride>dst.len()/self.height.max(1)as usize{return false}
        // Only clear visible pixels; row padding belongs to ANativeWindow.
        let visible:i32=self.panes.iter().map(|p|p.dst.w*p.dst.h).sum();
        if visible!=self.width*self.height{for row in dst.chunks_exact_mut(stride).take(self.height as usize){row[..self.width as usize].fill(0xff000000)}}
        for Pane{src:s,dst:d} in self.panes{
            if d.w==0{continue}
            let xs=(0..d.w).map(|x|(s.x+Pane::scale(x,d.w,s.w))as usize).collect::<Vec<_>>();
            for y in 0..d.h{
                let sy=s.y+Pane::scale(y,d.h,s.h);
                let pixels=&src[(sy*gw)as usize..((sy+1)*gw)as usize];
                let begin=(y+d.y)as usize*stride+d.x as usize;
                for(out,&x)in dst[begin..begin+d.w as usize].iter_mut().zip(&xs){*out=pixels[x]}
            }
        }
        true
    }
}

/// Android two-contact gesture. A tap switches Fit; a hold requests only
/// that game's orientation. Never convert the final finger-up into a click.
#[derive(Clone,Copy,Debug,PartialEq,Eq)]pub enum ScreenCommand{Pass,Consume,Fit,Rotate(i32)}
#[derive(Default)]pub struct ScreenGesture{started:Option<u64>,mode:u8,consuming:bool}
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
            return if ms.saturating_sub(t)<700{Fit}else{
                let mode=[6,7,13][self.mode as usize];self.mode=(self.mode+1)%3;Rotate(mode)
            }
        }}
        if matches!(action,1|3){self.cancel()}Consume
    }
}

pub type Contact=(u8,i32,i32);
/// A two-finger tap toggles Fit without acting on the board. The primary
/// contact becomes a click on release or a drag once motion exceeds slop.
#[derive(Default)]
pub struct TouchMap{
    pub view:Viewport,pub fit:bool,
    pending:Option<(i32,i32,i32,i32,u64)>,dragging:bool,
}
impl TouchMap{
    pub fn cancel(&mut self)->Option<Contact>{
        self.pending=None;
        std::mem::take(&mut self.dragging).then_some((3,-1,-1))
    }
    pub fn layout(&mut self,view:Viewport)->Option<Contact>{
        if view==self.view{return None}
        self.view=view;
        self.cancel()
    }
    pub fn motion(&mut self,action:u8,x:i32,y:i32,ms:u64)->Vec<Contact>{
        let mut events=Vec::new();
        if matches!(action,0|3|5|6){
            if action==5&&self.pending.is_some_and(|(..,t)|ms.saturating_sub(t)<400){self.fit=!self.fit}
            events.extend(self.cancel());
            if action!=0{return events}
        }
        let Some((gx,gy))=self.view.hit(x,y)else{events.extend(self.cancel());return events};
        match action{
            0=>self.pending=Some((x,y,gx,gy,ms)),
            1|2=>{
                if let Some((u,v,ox,oy,_))=self.pending{
                    if action==2&&x.abs_diff(u)<=8&&y.abs_diff(v)<=8{return events}
                    self.pending=None;self.dragging=true;
                    events.extend([(2,ox,oy),(0,ox,oy)])
                }
                if self.dragging{
                    events.push((action,gx,gy));
                    if action==1{self.dragging=false}
                }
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
    #[test]fn fit_fill_and_safe_area(){
        for (w,h)in [(360,800),(800,360),(740,360),(1001,2107)]{
            let v=Viewport::new(w,h,800,600,false);
            let dst=v.panes[0].dst;
            assert_eq!(dst,Rect::new(0,0,w,h));
            assert_eq!(v.hit(dst.x,dst.y),Some((0,0)));
            assert_eq!(v.hit(dst.x+dst.w-1,dst.y+dst.h-1),Some((799,599)));
            assert_eq!(v.hit(dst.x,dst.y+dst.h-1),Some((0,599)));
            assert_eq!(v.hit(dst.x+dst.w-1,dst.y),Some((799,0)));
            assert_eq!(v.hit(w-1,h),None);assert_eq!(v.hit(w,h-1),None);
            let f=Viewport::new(w,h,800,600,true);assert_eq!(f.hit(0,0),None);
            let v=Viewport::for_area(w,h,[7,21,w-10,h-12],800,600,&[],false);
            let dst=v.panes[0].dst;
            assert_eq!(v.hit(dst.x,dst.y),Some((0,0)));
            assert_eq!(v.hit(dst.x+dst.w-1,dst.y+dst.h-1),Some((799,599)));
            assert_eq!(v.hit(6,21),None);assert_eq!(v.hit(10,20),None);
        }
    }
    #[test]fn exact_reflow_no_duplicate_source(){
        let px=scene();
        for(w,h,fit)in [(360,800,false),(361,801,false),(1080,2400,false),(2400,1080,false),(360,800,true)]{
            let v=Viewport::for_frame(w,h,800,600,&px,fit);
            assert_eq!(v.reflowed(),w<h&&!fit);
            let mut owners=vec![0u8;px.len()];
            for p in v.panes{let r=p.src;for y in r.y..r.y+r.h{for x in r.x..r.x+r.w{owners[(y*800+x)as usize]+=1}}}
            assert!(owners.iter().all(|&x|x==1));
            let stride=w as usize+7;let mut out=vec![0;stride*h as usize];
            assert!(v.render(&px,&mut out,stride));
            for y in 0..h{
                for x in 0..w{
                    let orig=v.hit(x,y);if !fit{assert!(orig.is_some())}
                    let pixel=orig.map_or(0xff000000,|(u,v)|px[(u+800*v)as usize]);
                    assert_eq!(out[y as usize*stride+x as usize],pixel)
                }
                assert_eq!(out[y as usize*stride+w as usize],0)
            }
        }
    }
    #[test]fn manual_rotation_sequence(){
        let mut swipe=ScreenGesture::default();
        use ScreenCommand::*;
        for mode in [6,7,13,6]{
            assert_eq!(swipe.input(0,1,10),Pass);assert_eq!(swipe.input(5,2,100),Consume);
            assert_eq!(swipe.input(2,2,400),Consume);assert_eq!(swipe.input(6,2,910),Rotate(mode));
            assert_eq!(swipe.input(1,1,950),Consume);
        }
        swipe.input(0,1,0);swipe.input(5,2,180);assert_eq!(swipe.input(6,2,250),Fit);
        assert_eq!(swipe.input(1,1,320),Consume);swipe.input(0,1,0);swipe.input(5,2,100);
        assert_eq!(swipe.input(3,2,1400),Consume);assert_eq!(swipe.input(0,1,1500),Pass);
        swipe.input(5,2,20);swipe.input(5,3,40);assert_eq!(swipe.input(6,2,1800),Consume)
    }
    #[test]fn controls_and_rotation(){
        let mut m=TouchMap::default();let frame=scene();let p=Viewport::for_frame(360,800,800,600,&frame,false);
        m.layout(p);
        for(x,y,gx,gy)in [(0,200,280,288),(359,591,519,539),(0,592,0,288),(179,751,279,539),(180,592,520,288),(359,751,799,539),(0,752,0,540),(359,799,799,599)]{
            assert!(m.motion(0,x,y,100).is_empty());assert_eq!(m.motion(1,x,y,200),[(2,gx,gy),(0,gx,gy),(1,gx,gy)])
        }
        m.motion(0,80,620,440);assert_eq!(m.motion(2,144,378,490).len(),3);
        assert_eq!(m.layout(Viewport::new(800,360,800,600,false)),Some((3,-1,-1)));
        assert!(m.motion(1,144,378,500).is_empty());
        m.motion(0,80,80,1200);assert!(m.motion(5,80,80,1250).is_empty());assert!(m.fit);
        assert!(m.motion(6,80,80,1280).is_empty());assert!(m.motion(1,80,80,1300).is_empty());
        m.motion(0,80,80,1400);m.motion(2,160,80,1600);assert_eq!(m.motion(3,0,0,1710),[(3,-1,-1)]);
    }
}

