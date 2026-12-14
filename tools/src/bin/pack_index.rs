//! Cross-check the supplied PopCap packs and export the sole approved A1 music module.
//! No archive path is used to open, extract or write a file.
use std::{collections::BTreeMap,fs};
type Result<T>=std::result::Result<T,Box<dyn std::error::Error>>;
fn bytes<'a>(data:&mut &'a[u8],size:usize)->Result<&'a[u8]>{
    let(x,tail)=data.split_at_checked(size).ok_or("unexpected end of pack")?;*data=tail;Ok(x)
}
fn main()->Result<()>{
    for game in ["Bookworm Adventures","Bookworm Adventures Vol. 2"]{
        let mut raw=fs::read(format!("../{game}/main.pak"))?;
        for x in &mut raw{*x^=0xf7}
        let mut r=raw.as_slice();
        if bytes(&mut r,8)?!=[0xc0,0x4a,0xc0,0xba,0,0,0,0]{return Err("unexpected pack header".into())}
        let mut files=Vec::new();let mut types=BTreeMap::new();
        loop{
            let flags=bytes(&mut r,1)?[0];if flags&0x80!=0{break}
            let n=bytes(&mut r,1)?[0]as usize;
            let path=String::from_utf8_lossy(bytes(&mut r,n)?).to_ascii_lowercase().replace('\\',"/");
            let size=u32::from_le_bytes(bytes(&mut r,4)?.try_into()?)as usize;
            let _time=bytes(&mut r,8)?;
            *types.entry(path.rsplit_once('.').map_or("",|x|x.1).to_owned()).or_insert(0)+=1;
            files.push((path,size));
        }
        println!("{game}: {} pack files {types:?}",files.len());
        for (path,size)in files{
            let data=bytes(&mut r,size)?;
            if game=="Bookworm Adventures"&&path=="sounds/music.mo3"{
                if size!=1049066||data.get(..4)!=Some(&b"MO3\x03"[..]){return Err("unexpected module".into())}
                fs::write("work/a1/original.mo3",data)?;
            }
            if path.contains("mainmenu_adventure")||path.ends_with(".mo3")||path.ends_with("config.xml")||path.ends_with("resources.xml"){
                println!("{path} size {size}, format prefix {:02x?}",&data[..size.min(12)]);
            }
        }
        println!("bytes remaining {}",r.len());
    }Ok(())
}
