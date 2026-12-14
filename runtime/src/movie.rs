//! Closed SWF timeline player for the ten inspected, local movie resources.
//! No scripting VM, external URI, socket, dynamic loading or script evaluation.
//! Every bytecode not directly observed and modeled in these movies is rejected.
use crate::{vectors::{self,Font,Art,Images},swfbitmap};
use swf::{self,Tag,Matrix,ColorTransform as Cx,PlaceObjectAction,extensions::ReadSwfExt};
use std::collections::BTreeMap as Map;
use tiny_skia::{Pixmap,Mask,MaskType,Transform as Tr};
type Result<T>=std::result::Result<T,String>;
#[derive(Clone,Copy,Debug,PartialEq)]pub enum Event{Ready,Done}
impl Event{pub fn name(self)->&'static str{match self{Self::Ready=>"ready",Self::Done=>"done"}}}
enum Command{
    Place{depth:u16,action:PlaceObjectAction,matrix:Option<Matrix>,color:Option<Cx>,ratio:Option<u16>,mask:Option<u16>},
    Remove(u16),Play(bool),Notify(Event),
}
type Timeline=Vec<Vec<Command>>;
#[derive(Default)]struct Library{
    images:Images,fonts:Map<u16,Font>,art:Map<u16,Art>,
    morphs:Map<u16,Box<swf::DefineMorphShape>>,timelines:Map<u16,Timeline>
}
fn actions(bytes:&[u8],out:&mut Vec<Command>)->Result<()>{
    use swf::avm1::types::Action;
    let mut reader=swf::avm1::read::Reader::new(bytes);
    while !reader.as_slice().is_empty(){
        out.push(match reader.read_action().map_err(|_|"bad AVM1 data")?{
            Action::End if reader.as_slice().is_empty()=>break,
            Action::Play=>Command::Play(true),Action::Stop=>Command::Play(false),
            Action::GetUrl(u) if u.target.as_bytes().is_empty()=>match u.url.as_bytes(){
                b"FSCommand:ready"=>Command::Notify(Event::Ready),b"FSCommand:done"=>Command::Notify(Event::Done),
                _=>return Err("unapproved movie URL".into())},
            _=>return Err("unrecognized AVM instruction".into())
        })
    }Ok(())
}
impl Library{
    fn read(&mut self,id:u16,n:u16,tags:Vec<Tag<'_>>)->Result<()>{
        let mut seq=Vec::new();let mut frame=Vec::new();
        for tag in tags{
            match tag{
                Tag::ShowFrame=>seq.push(std::mem::take(&mut frame)),
                Tag::PlaceObject(p)=>{
                    if p.clip_actions.is_some()||p.filters.is_some()||p.blend_mode.is_some()||p.class_name.is_some(){return Err("unsupported scripted placement".into())}
                    frame.push(Command::Place{depth:p.depth,action:p.action,matrix:p.matrix,color:p.color_transform,ratio:p.ratio,mask:p.clip_depth})
                }
                Tag::RemoveObject(r)=>frame.push(Command::Remove(r.depth)),
                Tag::DefineShape(s)=>{self.art.insert(s.id,vectors::shape(&s).map_err(|e|format!("shape {}: {e}",s.id))?);}
                Tag::DefineMorphShape(s)=>{self.morphs.insert(s.id,s);}
                Tag::DefineFont(s)=>{self.fonts.insert(s.id,Font::new(1,s.glyphs.iter().map(Vec::as_slice)));}
                Tag::DefineFont2(s)=>{self.fonts.insert(s.id,Font::new(s.version,s.glyphs.iter().map(|g|g.shape_records.as_slice())));}
                Tag::DefineText(s)|Tag::DefineText2(s)=>{self.art.insert(s.id,vectors::text(&s,&self.fonts)?);}
                Tag::DefineBitsLossless(b)=>{self.images.insert(b.id,swfbitmap::lossless(&b)?);}
                Tag::DefineBitsJpeg2{id,jpeg_data}|Tag::DefineBits{id,jpeg_data}=>{self.images.insert(id,swfbitmap::jpeg(jpeg_data,&[])?);}
                Tag::DefineBitsJpeg3(s)=>{self.images.insert(s.id,swfbitmap::jpeg(s.data,s.alpha_data)?);}
                Tag::DefineSprite(s)=>self.read(s.id,s.num_frames,s.tags)?,
                Tag::DoAction(data)=>actions(data,&mut frame)?,
                Tag::SetBackgroundColor(_)|Tag::FrameLabel(_)|Tag::Protect(_)|Tag::DefineFontName{..}|Tag::FileAttributes(_)|Tag::JpegTables([])|Tag::End=>(),
                _=>return Err("untested SWF feature".into())
            }
        }
        if n==0||seq.len()!=n as usize||!frame.is_empty()||self.timelines.insert(id,seq).is_some(){return Err(format!("malformed timeline {id}"))}
        Ok(())
    }
}
struct Instance{
    id:u16,matrix:Matrix,color:Cx,ratio:u16,mask:u16,child:Option<Box<Clip>>,
}
impl Instance{
    fn new(id:u16)->Self{Self{id,matrix:Matrix::IDENTITY,color:Cx::IDENTITY,ratio:0,mask:0,child:None}}
    fn draw(&self,lib:&Library,dst:&mut Pixmap,tr:Tr,c:Cx,clip:Option<&Mask>,mask:bool)->Result<()>{
        let ti=tr.pre_concat(vectors::transform(self.matrix));let color=c*self.color;
        if !mask&&color.a_multiply.to_f32()<=0.&&color.a_add<=0{return Ok(())}
        if let Some(child)=&self.child{return child.draw(lib,dst,ti,color,clip,mask)}
        let morphed;
        let art=if let Some(def)=lib.morphs.get(&self.id){
            morphed=vectors::morph(def,self.ratio).map_err(|e|format!("morph {}: {e}",self.id))?;&morphed
        }else{lib.art.get(&self.id).ok_or_else(||format!("unavailable art {}",self.id))?};
        art.render(dst,ti,color,&lib.images,clip,mask)
    }
}
#[derive(Default)]struct Clip{next:usize,stopped:bool,layers:Map<u16,Instance>}
impl Clip{
    fn tick(&mut self,lib:&Library,id:u16,events:&mut Vec<Event>,level:u8)->Result<()>{
        if level>32{return Err("recursive movie".into())}
        let timeline=lib.timelines.get(&id).ok_or("timeline")?;
        if !self.stopped{
            if self.next>=timeline.len(){self.next=0;self.layers.clear()}
            for op in &timeline[self.next]{
                match op{
                    Command::Remove(d)=>{self.layers.remove(d);}
                    Command::Place{depth,action,matrix,color,ratio,mask}=>{
                        let item=match action{
                            PlaceObjectAction::Place(new)=>{self.layers.insert(*depth,Instance::new(*new));self.layers.get_mut(depth).unwrap()}
                            PlaceObjectAction::Replace(new)=>{
                                let item=self.layers.entry(*depth).or_insert_with(||Instance::new(*new));
                                item.id=*new;item.child=None;item.ratio=0;item
                            }
                            PlaceObjectAction::Modify=>self.layers.get_mut(depth).ok_or_else(||format!("missing depth {depth} in {id} at {}",self.next))?,
                            _=>return Err("empty placement".into())
                        };
                        if let Some(x)=matrix{item.matrix=*x}
                        if let Some(x)=color{item.color=*x}
                        if let Some(x)=ratio{item.ratio=*x}
                        if let Some(x)=mask{item.mask=*x}
                        if item.child.is_none()&&lib.timelines.contains_key(&item.id){item.child=Some(Box::default())}
                    }
                    Command::Play(b)=>self.stopped=!*b,Command::Notify(e)=>events.push(*e)
                }
            }
            self.next+=1;
            if timeline.len()==1{self.stopped=true}
        }
        for item in self.layers.values_mut(){if let Some(c)=&mut item.child{c.tick(lib,item.id,events,level+1)?}}
        Ok(())
    }
    fn draw(&self,lib:&Library,dst:&mut Pixmap,tr:Tr,color:Cx,inherited:Option<&Mask>,mask:bool)->Result<()>{
        let mut masks=Vec::<(u16,Mask)>::new();
        for(&depth,layer)in &self.layers{
            masks.retain(|(d,_)|*d>=depth);
            let clip=masks.last().map(|(_,m)|m).or(inherited);
            if layer.mask>depth{
                let mut coverage=Pixmap::new(dst.width(),dst.height()).ok_or("mask bounds")?;
                layer.draw(lib,&mut coverage,tr,color,clip,true)?;
                masks.push((layer.mask,Mask::from_pixmap(coverage.as_ref(),MaskType::Alpha)));
            }else{layer.draw(lib,dst,tr,color,clip,mask)?}
        }Ok(())
    }
}

pub struct Movie{
    lib:Library,root:Clip,pub count:u32,pub rate:f64,pub frame:u32,pub playing:bool,
    twips:(u32,u32),pub signals:Vec<Event>,pub current_seconds:f64,
}
impl Movie{
    pub fn open(bytes:&[u8])->Result<Self>{
        if bytes.len()<8||bytes.len()>1024*1024||u32::from_le_bytes(bytes[4..8].try_into().unwrap())>2*1024*1024{return Err("movie bounds".into())}
        let raw=swf::decompress_swf(bytes).map_err(|_|"movie compression")?;
        let s=swf::parse_swf(&raw).map_err(|_|"movie format")?;
        let stage=s.header.stage_size();let count=s.header.num_frames()as u32;
        let rate=s.header.frame_rate().to_f64();let twips=(stage.x_max.get()as u32,stage.y_max.get()as u32);
        if !matches!(s.header.version(),7|8)||!matches!(twips,(12800,9600)|(16000,5000))||!(12.0..=60.).contains(&rate)||!(1..=1920).contains(&count){return Err("unapproved timeline".into())}
        let mut lib=Library::default();lib.read(0,count as u16,s.tags)?;lib.fonts.clear();
        let mut movie=Self{lib,root:Clip::default(),count,rate,frame:0,twips,signals:Vec::new(),playing:true,current_seconds:0.};
        movie.reset()?;Ok(movie)
    }
    pub fn reset(&mut self)->Result<()>{
        self.root=Clip::default();self.frame=0;self.playing=true;self.current_seconds=0.;self.signals.clear();
        self.root.tick(&self.lib,0,&mut self.signals,0)?;self.playing=!self.root.stopped;Ok(())
    }
    pub fn advance(&mut self,seconds:f64)->Result<()>{
        if self.playing{
            self.current_seconds+=seconds.max(0.);
            let target=((self.current_seconds*self.rate+1e-7).floor()as u32).min(self.count-1);
            while self.frame<target&&!self.root.stopped{
                self.root.tick(&self.lib,0,&mut self.signals,0)?;self.frame+=1
            }
            if self.root.stopped{self.playing=false}
        }Ok(())
    }
    pub fn render(&self,w:u32,h:u32)->Result<Pixmap>{
        if w>2048||h>2048{return Err("failed stage bounds".into())}
        let mut dst=Pixmap::new(w,h).ok_or("empty stage")?;
        let tr=Tr::from_scale(w as f32/self.twips.0 as f32,h as f32/self.twips.1 as f32);
        self.root.draw(&self.lib,&mut dst,tr,Cx::IDENTITY,None,false)?;Ok(dst)
    }
}
