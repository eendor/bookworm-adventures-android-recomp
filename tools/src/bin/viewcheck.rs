//! Off-device viewport fixture inspection, using only recompiled guest test frames.
use adventure_lift::Result;
use std::io::BufReader;
fn read(tag:&str)->Result<Vec<u32>>{
    if !tag.bytes().all(|c|c.is_ascii_alphanumeric()||c==b'-'){return Err("fixture name".into())}
    let slot=if tag.contains("adv1"){"a1"}else{"a2"};
    let mut p=png::Decoder::new(BufReader::new(std::fs::File::open(format!("work/{slot}/native/{tag}.png"))?)).read_info()?;
    let mut data=vec![0;p.output_buffer_size().ok_or("size")?];let info=p.next_frame(&mut data)?;
    if info.width!=800||info.height!=600||info.color_type!=png::ColorType::Rgb{return Err("not original presentation".into())}
    Ok(data.chunks_exact(3).map(|c|u32::from_le_bytes([c[0],c[1],c[2],0xff])).collect())
}
fn main()->Result<()>{
    use adventure_runtime::Viewport;
    let out=std::path::Path::new("work/visual-review");
    std::fs::create_dir_all(out)?;
    for arg in std::env::args().skip(1){
        let (mode,tag)=arg.split_once(':').ok_or("mode:fixture")?;
        let src=read(tag)?;
        let (w,h,fit)=match mode{"combat"|"screen"=>(360,800,false),"wide"=>(800,360,false),"fit"=>(360,800,true),_=>return Err("mode".into())};
        let view=Viewport::for_frame(w,h,800,600,&src,fit);
        if view.reflowed()!=(mode=="combat"){return Err(format!("unexpected reflow for {tag}: {}",view.reflowed()).into())}
        if mode=="screen"{
            assert_eq!(view.hit(0,264),None);assert_eq!(view.hit(0,265),Some((0,0)));
            assert_eq!(view.hit(359,534),Some((799,599)));assert_eq!(view.hit(0,535),None);
            if tag=="before-adv2again-3"{
                let (x,y)=view.hit(108,412).ok_or("Adventure button")?;
                assert!(x.abs_diff(240)<3&&y.abs_diff(328)<3);
            }
        }
        let mut dst=vec![0u32;(w*h)as usize];assert!(view.render(&src,&mut dst,w as usize));
        let mut rgb=Vec::with_capacity(dst.len()*3);
        for (i,p) in dst.iter().enumerate(){
            let pos=view.hit(i as i32%w,i as i32/w);
            assert!(fit||mode=="screen"||pos.is_some());
            assert_eq!(*p,pos.map_or(0xff000000,|(x,y)|src[(y*800+x)as usize]));
            rgb.extend_from_slice(&p.to_le_bytes()[..3]);
        }
        let path=out.join(format!("{mode}-{tag}.png"));
        let mut enc=png::Encoder::new(std::fs::File::create(&path)?,w as u32,h as u32);
        enc.set_color(png::ColorType::Rgb);enc.set_depth(png::BitDepth::Eight);
        let mut writer=enc.write_header()?;writer.write_image_data(&rgb)?;writer.finish()?;
        println!("checked {}",path.display());
    }
    Ok(())
}
