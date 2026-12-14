//! Recognizes which original screen is showing and how to stack it in portrait.
//! Read-only pixel sampling; unknown screens are shown whole, undistorted.
use std::time::{Duration,Instant};
mod data{include!("screen_data.rs");}
use data::*;

#[derive(Clone,Copy,Debug,Default,PartialEq,Eq)]
pub enum Screen{
    #[default]Other,Battle,Menu,HowTo,Loading,Options,NewUser,Comic,TitleOne,TitleTwo,
    /// A story speech banner; the value is the speaker nameplate's height.
    Left(i32),Right(i32),
}
/// Source rectangle, its share of the column width and its height stretch, in thousandths.
pub(crate) type Part=([i32;4],i32,i32);
/// One row of the column: parts side by side.
pub(crate) type Row=Vec<Part>;

fn matches(pixels:&[u32],anchors:&[(u16,u16,u32)],dy:i32,percent:usize)->bool{
    let mut spare=anchors.len()-(anchors.len()*percent).div_ceil(100);
    for &(x,y,color) in anchors{
        let y=y as i32+dy;
        let near=(0..600).contains(&y)&&{
            // Frames are 0xAABBGGRR; anchors are written 0xRRGGBB.
            let p=pixels[(y*800)as usize+x as usize];
            [(p&255,color>>16),(p>>8&255,color>>8&255),(p>>16&255,color&255)].iter().all(|&(a,b)|a.abs_diff(b)<=14)
        };
        if !near{if spare==0{return false}spare-=1}
    }
    true
}
pub fn classify(pixels:&[u32],current:Screen)->Screen{
    if pixels.len()!=800*600{return Screen::Other}
    let at=|anchors|matches(pixels,anchors,0,75);
    if at(MENU){return Screen::Menu}
    if at(OPTIONS){return Screen::Options}
    if at(HOWTO1)||at(HOWTO2){return Screen::HowTo}
    if at(LOADING){return Screen::Loading}
    // Banners slide in at different heights: search for the nameplate.
    for (anchors,sample,left) in [(LEFT1,368,true),(RIGHT1,368,false),(LEFT2,218,true),(RIGHT2,368,false)]{
        if let Some(dy)=(-300..=200).find(|&dy|matches(pixels,anchors,dy,75)){
            return if left{Screen::Left(sample+dy)}else{Screen::Right(sample+dy)}
        }
    }
    if at(NEWUSER1)||at(NEWUSER2){return Screen::NewUser}
    if at(INTRO1)||at(INTRO2){return Screen::Comic}
    if at(TITLE1){return Screen::TitleOne}
    if at(TITLE2){return Screen::TitleTwo}
    if battle(pixels,if current==Screen::Battle{5}else{10}){return Screen::Battle}
    Screen::Other
}
// Exact sampled edging common to both original battle frames.
pub(crate) fn battle(pixels:&[u32],need:usize)->bool{
    if pixels.len()!=800*600{return false}
    let anchors=[
      (288,291,0x100400),(300,302,0x1071a4),(301,306,0x082839),
      (290,336,0x313841),(290,400,0x314041),(305,535,0x001420),
      (297,543,0x9cced5),(279,579,0x94c2cd),(283,588,0x839da4),
      (727,563,0x9cced5),(558,565,0x8bc2cd),(792,596,0x293839)];
    anchors.iter().filter(|&&(x,y,color)|pixels[y*800+x]&0xffffff==color).count()>=need
}
impl Screen{
    pub(crate) fn rows(self)->Vec<Row>{
        let one=|r|vec![(r,1000,1000)];
        let pair=|a:[i32;4],b:[i32;4]|{let share=a[2]*1000/(a[2]+b[2]);vec![(a,share,1000),(b,1000-share,1000)]};
        match self{
            Screen::Other=>Vec::new(),
            Screen::Battle=>vec![
                vec![([0,0,800,288],1000,1500)],
                vec![([0,288,280,252],500,950),([520,288,280,252],500,950)],
                vec![([280,288,240,252],700,850)],
                vec![([285,532,230,62],640,1000)],
                pair([65,556,210,44],[565,556,210,44]),
            ],
            Screen::Menu=>vec![one([190,170,420,240])],
            // The popup stays readable while the lesson is played on the grid below it.
            Screen::HowTo=>vec![one([220,72,400,228]),vec![([280,288,240,252],700,850)],vec![([285,532,230,62],640,1000)]],
            Screen::Loading=>vec![one([170,265,460,235])],
            Screen::Options=>vec![one([155,95,490,390])],
            Screen::NewUser=>vec![one([150,160,500,330])],
            Screen::Comic=>vec![one([90,0,620,600])],
            Screen::TitleOne=>vec![one([80,0,640,230]),vec![([290,290,220,310],620,1000)],pair([0,230,290,370],[510,230,290,370])],
            Screen::TitleTwo=>vec![one([170,0,460,195]),vec![([150,195,450,405],900,1000)],pair([0,420,150,180],[600,350,200,180])],
            Screen::Left(y)|Screen::Right(y)=>{
                let face=(y-172).clamp(0,600-204);let text=(y-170).clamp(0,600-224);
                let left=matches!(self,Screen::Left(_));
                vec![vec![([if left{20}else{576},face,204,204],450,1000)],one([if left{225}else{0},text,575,224])]
            }
        }
    }
    /// Story speech continues on a tap anywhere, including the empty margins.
    pub(crate) fn anywhere(self)->Option<(i32,i32)>{
        match self{Screen::Left(y)|Screen::Right(y)=>Some((400,(y-60).clamp(0,599))),_=>None}
    }
}
/// Debounces screen changes: a covered or flashing pixel during an animation
/// must not move the layout.
#[derive(Default)]pub struct ScreenLatch{current:Screen,next:Option<(Screen,Instant)>}
impl ScreenLatch{
    fn wait(to:Screen)->Duration{Duration::from_millis(if to==Screen::Other{700}else{120})}
    /// A pending change needs one more present even if the game draws nothing new.
    pub fn due(&self,now:Instant)->bool{self.next.is_some_and(|(to,t)|now.duration_since(t)>=Self::wait(to))}
    pub fn update(&mut self,pixels:&[u32],now:Instant)->Screen{
        if pixels.len()!=800*600{*self=Self::default();return Screen::Other}
        let seen=classify(pixels,self.current);
        if seen==self.current{self.next=None}else{
            if self.next.is_none_or(|(to,_)|to!=seen){self.next=Some((seen,now))}
            if self.due(now){self.current=seen;self.next=None}
        }
        self.current
    }
}
