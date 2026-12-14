//! Private preprocessing for legacy extensionless resources. Both original
//! containers survive byte-for-byte; derived PNGs are verified after encode.
use adventure_lift::{Result,sha256};
use adventure_runtime::Process;
use hayro_jpeg2000::{DecodeSettings,DecoderContext,Image,ColorSpace};
use std::{fs,io::Cursor,path::Path};
fn main()->Result<()>{
    for (slot,expected)in [("a1",42),("a2",34)]{
        let raw=fs::read(format!("work/assets/{slot}.bwa"))?;
        let p=Process::from_bundle(slot,&raw)?;drop(raw);
        let out=Path::new("work").join(slot).join("derived");fs::create_dir_all(&out)?;
        let names=p.files.pack_names().filter(|name|name.ends_with(".jp2")).map(str::to_string).collect::<Vec<_>>();
        if names.len()!=expected{return Err("unexpected atlas count".into())}
        let mut catalog=String::new();let mut size=0;let mut n=0;
        for name in names{
            let target=format!("{}.png",name.strip_suffix(".jp2").unwrap());
            if p.files.pack_names().any(|s|s==target)||p.files.assets.contains_key(&target){return Err(format!("original PNG exists for {name}").into())}
            let bytes=p.files.pack_data(&name).ok_or("bad pack member")?;
            let image=Image::new(&bytes,&DecodeSettings::default()).map_err(|e|format!("{name}: {e:?}"))?;
            if image.original_bit_depth()!=8||image.width()>4096||image.height()>4096{return Err(format!("unsupported JP2: {name}").into())}
            let kind=match (image.color_space(),image.has_alpha()){
                (ColorSpace::Gray,false)=>png::ColorType::Grayscale,(ColorSpace::Gray,true)=>png::ColorType::GrayscaleAlpha,
                (ColorSpace::RGB,false)=>png::ColorType::Rgb,(ColorSpace::RGB,true)=>png::ColorType::Rgba,
                _=>return Err(format!("unknown color space for {name}").into())
            };
            let mut ctx=DecoderContext::default();
            let pixels=image.decode(&mut ctx).map_err(|e|format!("{name}: {e:?}"))?.data_u8().map_err(|e|format!("{e:?}"))?;
            let mut data=Vec::new();
            {let mut enc=png::Encoder::new(&mut data,image.width(),image.height());
                enc.set_color(kind);enc.set_depth(png::BitDepth::Eight);enc.set_compression(png::Compression::Fast);
                let mut w=enc.write_header()?;w.write_image_data(&pixels)?;w.finish()?;}
            let mut dec=png::Decoder::new(Cursor::new(&data)).read_info()?;
            let mut verify=vec![0;dec.output_buffer_size().ok_or("PNG size")?];
            let info=dec.next_frame(&mut verify)?;
            if info.width!=image.width()||info.height!=image.height()||info.color_type!=kind||verify[..info.buffer_size()]!=pixels{return Err("pixel mismatch".into())}
            let filename=format!("atlas-{n:02}.png");
            fs::write(out.join(&filename),&data)?;
            catalog.push_str(&format!("{}\t{}\t{}\t{}\t{}\t{}\t{}\n",sha256(&bytes),sha256(&pixels),sha256(&data),image.width(),image.height(),filename,target));
            size+=data.len();n+=1;
        }
        fs::write(out.join("verified.tsv"),catalog)?;
        println!("{slot} verified {n} lossless PNG derivatives ({size} bytes)");
    }Ok(())
}
