//! Static vector drawing plans for the supplied SWF version 7/8 movies.
//! Shape records use twips. Matrices compose without rounding until rasterization.
use swf::{FillStyle as Fill,ShapeRecord as Rec,Matrix,ColorTransform as Cx,Color,Gradient};
use tiny_skia as sk;
use sk::{Path,PathBuilder,Pixmap,Point,Transform as Tr,GradientStop,SpreadMode,Shader};
use std::collections::BTreeMap;
type Result<T>=std::result::Result<T,String>;
pub type Images=BTreeMap<u16,Pixmap>;
pub fn transform(m:Matrix)->Tr{
    Tr::from_row(m.a.to_f32(),m.b.to_f32(),m.c.to_f32(),m.d.to_f32(),m.tx.get()as f32,m.ty.get()as f32)
}
fn color(x:Cx,c:Color)->sk::Color{
    let c=&x*c;sk::Color::from_rgba8(c.r,c.g,c.b,c.a)
}
fn grad(g:&Gradient,x:Cx,radial:Option<f32>)->Option<Shader<'static>>{
    let stops=g.records.iter().map(|s|GradientStop::new(s.ratio as f32/255.,color(x,s.color))).collect::<Vec<_>>();
    let spread=match g.spread{swf::GradientSpread::Pad=>SpreadMode::Pad,swf::GradientSpread::Reflect=>SpreadMode::Reflect,swf::GradientSpread::Repeat=>SpreadMode::Repeat};
    let m=transform(g.matrix);
    if let Some(f)=radial{sk::RadialGradient::new(Point::from_xy(f*16384.,0.),0.,Point::from_xy(0.,0.),16384.,stops,spread,m)}
    else{sk::LinearGradient::new(Point::from_xy(-16384.,0.),Point::from_xy(16384.,0.),stops,spread,m)}
}
fn paint<'a>(f:&Fill,x:Cx,images:&'a Images,mask:bool)->Result<sk::Paint<'a>>{
    let mut p=sk::Paint::default();p.anti_alias=true;
    if mask{p.set_color_rgba8(255,255,255,255);return Ok(p)}
    p.shader=match f{
        Fill::Color(c)=>Shader::SolidColor(color(x,*c)),
        Fill::LinearGradient(g)=>grad(g,x,None).ok_or("linear gradient")?,
        Fill::RadialGradient(g)=>grad(g,x,Some(0.)).ok_or("radial gradient")?,
        Fill::FocalGradient{gradient,focal_point}=>grad(gradient,x,Some(focal_point.to_f32())).ok_or("focal gradient")?,
        Fill::Bitmap{id,matrix,is_smoothed,is_repeating}=>{
            let img=images.get(id).ok_or_else(||format!("missing bitmap {id}"))?;
            let q=if *is_smoothed{sk::FilterQuality::Bilinear}else{sk::FilterQuality::Nearest};
            let spread=if *is_repeating{SpreadMode::Repeat}else{SpreadMode::Pad};
            let alpha=(x.a_multiply.to_f32()+x.a_add as f32/255.).clamp(0.,1.);
            sk::Pattern::new(img.as_ref(),spread,q,alpha,transform(*matrix))
        }
    };Ok(p)
}
#[derive(Clone)]struct Part{path:Path,fill:Fill,stroke:Option<sk::Stroke>,matrix:Tr}
#[derive(Default,Clone)]pub struct Art{parts:Vec<Part>}
impl Art{
    pub fn render(&self,dst:&mut Pixmap,tr:Tr,c:Cx,images:&Images,clip:Option<&sk::Mask>,mask:bool)->Result<()>{
        for part in &self.parts{
            let matrix=tr.pre_concat(part.matrix);
            if matrix.sx==0.&&matrix.kx==0.||matrix.sy==0.&&matrix.ky==0.{continue}
            if let Some(s)=&part.stroke{
                if !mask{dst.stroke_path(&part.path,&paint(&part.fill,c,images,false)?,s,matrix,clip)}
            }else{dst.fill_path(&part.path,&paint(&part.fill,c,images,mask)?,sk::FillRule::EvenOdd,matrix,clip)}
        }Ok(())
    }
}
type Pt=(i32,i32);
#[derive(Copy,Clone,Debug)]struct Edge{from:Pt,bend:Option<Pt>,to:Pt}
impl Edge{
    fn inverse(self)->Self{Self{from:self.to,to:self.from,..self}}
    fn mid(self)->Pt{self.bend.unwrap_or(((self.from.0+self.to.0)/2,(self.from.1+self.to.1)/2))}
    fn interpolate(self,other:Self,t:f32)->Self{
        let p=|a:Pt,b:Pt|(lerp(a.0,b.0,t),lerp(a.1,b.1,t));
        Self{from:p(self.from,other.from),to:p(self.to,other.to),bend:(self.bend.is_some()||other.bend.is_some()).then(||p(self.mid(),other.mid()))}
    }
}
fn lerp(a:i32,b:i32,t:f32)->i32{(a as f32*(1.-t)+b as f32*t).round()as i32}
fn path(edges:&[Edge],close:bool)->Option<Path>{
    if edges.is_empty(){return None}
    let mut heads:BTreeMap<Pt,Vec<usize>>=BTreeMap::new();
    for(i,e)in edges.iter().enumerate().rev(){heads.entry(e.from).or_default().push(i)}
    let mut seen=vec![false;edges.len()];let mut b=PathBuilder::new();
    for idx in 0..edges.len(){
        if seen[idx]{continue}
        let start=edges[idx].from;b.move_to(start.0 as f32,start.1 as f32);
        let mut j=idx;
        loop{
            let e=edges[j];seen[j]=true;
            if let Some((x,y))=e.bend{b.quad_to(x as f32,y as f32,e.to.0 as f32,e.to.1 as f32)}else{b.line_to(e.to.0 as f32,e.to.1 as f32)}
            if e.to==start{b.close();break}
            let next=heads.get_mut(&e.to).and_then(|q|{while let Some(k)=q.pop(){if !seen[k]{return Some(k)}}None});
            if let Some(k)=next{j=k}else{if close{b.close()}break}
        }
    }
    b.finish()
}
fn edge(r:&Rec,pos:&mut Pt)->Option<Edge>{
    let from=*pos;let mut bend=None;
    let delta=match r{
        Rec::StyleChange(s)=>{if let Some(p)=s.move_to{*pos=(p.x.get(),p.y.get())}return None}
        Rec::StraightEdge{delta}=>delta,
        Rec::CurvedEdge{control_delta,anchor_delta}=>{
            pos.0+=control_delta.dx.get();pos.1+=control_delta.dy.get();bend=Some(*pos);anchor_delta}
    };
    pos.0+=delta.dx.get();pos.1+=delta.dy.get();Some(Edge{from,bend,to:*pos})
}
fn stroke(line:&swf::LineStyle,width:f32)->sk::Stroke{
    let mut s=sk::Stroke::default();s.width=if width==0.{0.}else{width.max(1.)};
    s.line_cap=match line.start_cap(){swf::LineCapStyle::Round=>sk::LineCap::Round,swf::LineCapStyle::None=>sk::LineCap::Butt,swf::LineCapStyle::Square=>sk::LineCap::Square};
    s.line_join=match line.join_style(){swf::LineJoinStyle::Round=>sk::LineJoin::Round,swf::LineJoinStyle::Bevel=>sk::LineJoin::Bevel,swf::LineJoinStyle::Miter(x)=>{s.miter_limit=x.to_f32();sk::LineJoin::Miter}};
    s
}
fn tween_color(a:Color,b:Color,t:f32)->Color{
    let l=|x:u8,y:u8|lerp(x as i32,y as i32,t).clamp(0,255)as u8;
    Color{r:l(a.r,b.r),g:l(a.g,b.g),b:l(a.b,b.b),a:l(a.a,b.a)}
}
fn tween(a:&Fill,b:&Fill,t:f32)->Result<Fill>{
    if t==0.||a==b{return Ok(a.clone())}
    let matrix=|a:Matrix,b:Matrix|{
        let fx=|x:swf::Fixed16,y:swf::Fixed16|swf::Fixed16::from_f32(x.to_f32()*(1.-t)+y.to_f32()*t);
        Matrix{a:fx(a.a,b.a),b:fx(a.b,b.b),c:fx(a.c,b.c),d:fx(a.d,b.d),tx:swf::Twips::new(lerp(a.tx.get(),b.tx.get(),t)),ty:swf::Twips::new(lerp(a.ty.get(),b.ty.get(),t))}
    };
    let g=|x:&Gradient,y:&Gradient|->Result<Gradient>{
        let mut o=x.clone();o.matrix=matrix(x.matrix,y.matrix);
        if x.records.len()!=y.records.len(){return Err("gradient stops".into())}
        for(i,r)in o.records.iter_mut().enumerate(){let s=&y.records[i];r.ratio=lerp(r.ratio as i32,s.ratio as i32,t)as u8;r.color=tween_color(r.color,s.color,t)}
        Ok(o)
    };
    Ok(match(a,b){
        (Fill::Color(x),Fill::Color(y))=>Fill::Color(tween_color(*x,*y,t)),
        (Fill::LinearGradient(x),Fill::LinearGradient(y))=>Fill::LinearGradient(g(x,y)?),
        (Fill::RadialGradient(x),Fill::RadialGradient(y))=>Fill::RadialGradient(g(x,y)?),
        (Fill::Bitmap{id,matrix:m,is_smoothed,is_repeating},Fill::Bitmap{matrix:n,..})=>Fill::Bitmap{id:*id,matrix:matrix(*m,*n),is_smoothed:*is_smoothed,is_repeating:*is_repeating},
        _=>return Err("unknown morph fill".into())
    })
}

fn plan<'a>(mut fills:&'a[Fill],mut lines:&'a[swf::LineStyle],records:&'a[Rec],end:Option<&swf::MorphShape>,t:f32)->Result<Art>{
    let mut art=Art::default();let mut pos=(0,0);let mut dst=(0,0);
    let mut edge2=end.into_iter().flat_map(|s|s.shape.iter()).filter_map(|r|edge(r,&mut dst));
    let mut ix=[0usize;3];let mut paths=BTreeMap::<(bool,usize),Vec<Edge>>::new();
    let flush=|parts:&mut Vec<Part>,paths:&mut BTreeMap<(bool,usize),Vec<Edge>>,colors:&[Fill],strokes:&[swf::LineStyle]|->Result<()>{
        for ((line,k),edges)in std::mem::take(paths){
            let Some(path)=path(&edges,!line)else{continue};
            let (fill,stroke)=if line{
                let s=strokes.get(k-1).ok_or("stroke index out of range")?;
                let v=end.and_then(|m|m.line_styles.get(k-1)).unwrap_or(s);
                let width=lerp(s.width().get(),v.width().get(),t)as f32;
                (tween(s.fill_style(),v.fill_style(),t)?,Some(stroke(s,width)))
            }else{
                let f=colors.get(k-1).ok_or("fill index out of range")?;
                (tween(f,end.and_then(|m|m.fill_styles.get(k-1)).unwrap_or(f),t)?,None)
            };
            parts.push(Part{path,fill,stroke,matrix:Tr::identity()})
        }Ok(())
    };
    for r in records{
        if let Rec::StyleChange(s)=r{
            if let Some(styles)=&s.new_styles{
                flush(&mut art.parts,&mut paths,fills,lines)?;
                fills=&styles.fill_styles;lines=&styles.line_styles;ix=[0;3]
            }
            for(i,v)in[s.fill_style_0,s.fill_style_1,s.line_style].into_iter().enumerate(){if let Some(n)=v{ix[i]=n as usize}}
        }
        if let Some(mut e)=edge(r,&mut pos){
            if end.is_some(){e=e.interpolate(edge2.next().ok_or("short morph outline")?,t)}
            for(i,&k)in ix.iter().enumerate(){
                if k!=0{paths.entry((i==2,k)).or_default().push(if i==0{e.inverse()}else{e})}
            }
        }
    }
    if edge2.next().is_some(){return Err("long morph outline".into())}
    flush(&mut art.parts,&mut paths,fills,lines)?;Ok(art)
}
pub fn shape(s:&swf::Shape)->Result<Art>{plan(&s.styles.fill_styles,&s.styles.line_styles,&s.shape,None,0.)}
pub fn morph(s:&swf::DefineMorphShape,ratio:u16)->Result<Art>{
    plan(&s.start.fill_styles,&s.start.line_styles,&s.start.shape,Some(&s.end),ratio as f32/65535.)
}
pub struct Font{units:f32,paths:Vec<Option<Path>>}
impl Font{
    pub fn new<'a>(version:u8,records:impl Iterator<Item=&'a[Rec]>)->Self{
        let paths=records.map(|seq|{
            let mut p=(0,0);let edges=seq.iter().filter_map(|r|edge(r,&mut p)).collect::<Vec<_>>();path(&edges,true)
        }).collect();Self{units:if version>=3{20480.}else{1024.},paths}
    }
}
pub fn text(s:&swf::Text,fonts:&BTreeMap<u16,Font>)->Result<Art>{
    let mut art=Art::default();let mut font=0;let mut c=Color::BLACK;let(mut x,mut y,mut h)=(0,0,0);
    for r in &s.records{
        if let Some(v)=r.font_id{font=v}if let Some(v)=r.color{c=v}
        if let Some(v)=r.x_offset{x=v.get()}if let Some(v)=r.y_offset{y=v.get()}if let Some(v)=r.height{h=v.get()}
        let f=fonts.get(&font).ok_or("unavailable embedded font")?;let scale=h as f32/f.units;
        for g in &r.glyphs{
            if let Some(path)=f.paths.get(g.index as usize).ok_or("unavailable glyph")?{
                let matrix=transform(s.matrix).pre_concat(Tr::from_row(scale,0.,0.,scale,x as f32,y as f32));
                art.parts.push(Part{matrix,path:path.clone(),fill:Fill::Color(c),stroke:None})
            }
            x+=g.advance;
        }
    }Ok(art)
}
