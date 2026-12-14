//! Offline all-timeline and raster gate; the real films alone supply events.
use adventure_runtime::{movie::{Movie,Event},Process};
use std::{fs,path::Path};
fn main()->Result<(),Box<dyn std::error::Error>>{
    let full=std::env::args().any(|s|s=="--full");let mut fails=0;
    for slot in ["a1","a2"]{
        let bytes=fs::read(format!("work/assets/{slot}.bwa"))?;let game=Process::from_bundle(slot,&bytes)?;drop(bytes);
        for(name,b)in game.files.assets.iter().filter(|(n,_)|n.ends_with(".swf")){
            let check=||->Result<(),String>{
                let mut m=Movie::open(b)?;let story=name.starts_with("images/cutscenes/");
                if story!=matches!(&m.signals[..],[Event::Ready]){return Err("missing ready".into())}
                let mut n=0;let mut nonempty=0;let mut min=usize::MAX;let mut max=0;
                for frame in 0..m.count{
                    if frame!=0{m.advance(1./m.rate)?}
                    if m.frame!=frame{return Err(format!("early stop {} != {frame}",m.frame))}
                    if full||frame%23==0||frame==m.count/2||frame+1==m.count{
                        let (w,h)=if story{(640,480)}else{(800,250)};
                        let pix=m.render(w,h).map_err(|e|format!("frame {frame} {e}"))?;
                        let pixels=pix.data().chunks_exact(4).filter(|p|p[3]!=0).count();
                        min=min.min(pixels);max=max.max(pixels);nonempty+=usize::from(pixels!=0);n+=1;
                        if frame==m.count/2{
                            let stem=Path::new(name).file_stem().unwrap().to_str().unwrap();
                            let out=fs::File::create(format!("work/{slot}/native/film-{stem}.png")).map_err(|e|e.to_string())?;
                            let mut enc=png::Encoder::new(out,w,h);enc.set_color(png::ColorType::Rgba);enc.set_depth(png::BitDepth::Eight);
                            let mut wr=enc.write_header().map_err(|e|e.to_string())?;
                            wr.write_image_data(pix.data()).map_err(|e|e.to_string())?;
                        }
                    }
                    if story&&frame+1!=m.count&&m.signals!=[Event::Ready]{return Err(format!("unexpected events {frame}"))}
                }
                if nonempty==0||m.playing||story&&m.signals!=[Event::Ready,Event::Done]||!story&&!m.signals.is_empty(){return Err("bad ending".into())}
                println!("{slot} {name}: {} @ {}Hz, {n} raster frames ({nonempty} nonempty, {min}..{max} pixels), events {:?}",m.count,m.rate,m.signals);
                Ok(())
            };
            if let Err(e)=check(){fails+=1;println!("FAILED {slot} {name}: {e}")}
        }
    }if fails>0{return Err("movie validation".into())}Ok(())
}
