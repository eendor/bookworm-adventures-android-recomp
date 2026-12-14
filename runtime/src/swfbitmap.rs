//! Embedded bitmaps only. No external SWF resources.
use tiny_skia::Pixmap;
use swf::{BitmapFormat,DefineBitsLossless};
type Result<T>=std::result::Result<T,String>;
fn pixmap(w:u16,h:u16)->Result<Pixmap>{
    if w>4096||h>4096{return Err("oversized bitmap".into())}
    Pixmap::new(w.into(),h.into()).ok_or_else(||"empty bitmap".into())
}
fn unpack(src:&[u8],len:usize)->Result<Vec<u8>>{
    let bytes=miniz_oxide::inflate::decompress_to_vec_zlib_with_limit(src,len).map_err(|_|"bad compressed bitmap")?;
    if bytes.len()!=len{return Err("truncated bitmap".into())}Ok(bytes)
}
pub fn lossless(b:&DefineBitsLossless<&[u8]>)->Result<Pixmap>{
    let mut out=pixmap(b.width,b.height)?;let (w,h)=(b.width as usize,b.height as usize);
    let alpha=b.version==2;
    let (stride,table)=match b.format{
        BitmapFormat::ColorMap8{num_colors}=>(w.next_multiple_of(4),(num_colors as usize+1)*if alpha{4}else{3}),
        BitmapFormat::Rgb15=>((w*2).next_multiple_of(4),0),
        BitmapFormat::Rgb32=>(w*4,0),
    };
    let bytes=unpack(b.data,table+stride*h)?;
    for(i,dst)in out.data_mut().chunks_exact_mut(4).enumerate(){
        let row=table+i/w*stride;let x=i%w;
        let (r,g,b,a)=match b.format{
            BitmapFormat::ColorMap8{..}=>{
                let step=if alpha{4}else{3};let k=bytes[row+x]as usize*step;
                if k+step>table{return Err("bitmap palette".into())}
                (bytes[k],bytes[k+1],bytes[k+2],if alpha{bytes[k+3]}else{255})}
            BitmapFormat::Rgb15=>{
                let p=row+x*2;let rgb=u16::from_le_bytes([bytes[p],bytes[p+1]]);
                let c=|v:u16|(((v&31)*255+15)/31)as u8;(c(rgb>>10),c(rgb>>5),c(rgb),255)}
            BitmapFormat::Rgb32=>{let k=row+x*4;(bytes[k+1],bytes[k+2],bytes[k+3],if alpha{bytes[k]}else{255})}
        };dst.copy_from_slice(&[r.min(a),g.min(a),b.min(a),a])
    }Ok(out)
}
pub fn jpeg(src:&[u8],alpha:&[u8])->Result<Pixmap>{
    let bytes=if src.starts_with(&[255,217,255,216]){&src[2..]}else{src};
    let mut cleaner=Vec::new();
    let data=if let Some(i)=bytes.windows(4).position(|b|b==[255,217,255,216]){
        cleaner.extend_from_slice(&bytes[..i]);cleaner.extend_from_slice(&bytes[i+4..]);&cleaner[..]
    }else{bytes};
    // Some of the supplied SWFs wrap the JFIF stream with a second
    // Start Of Image (FFD8). Keep exactly one; no entropy bytes are touched.
    let data=if data.starts_with(&[255,216,255,216]){&data[2..]}else{data};
    let mut d=jpeg_decoder::Decoder::new(std::io::Cursor::new(data));d.set_max_decoding_buffer_size(4096*4096*4);
    let pixels=d.decode().map_err(|e|format!("embedded JPEG: {e} head {:02x?} markers {:?}",&data[..data.len().min(24)],data.windows(2).enumerate().filter_map(|(i,b)|(b==[255,216]||b==[255,217]).then_some(i)).take(8).collect::<Vec<_>>()))?;
    let head=d.info().ok_or("jpeg size")?;let mut p=pixmap(head.width,head.height)?;
    let n=head.width as usize*head.height as usize;
    let mask=if !alpha.is_empty(){Some(unpack(alpha,n)?)}else{None};
    let stride=match head.pixel_format{jpeg_decoder::PixelFormat::RGB24=>3,jpeg_decoder::PixelFormat::L8=>1,_=>return Err("unsupported movie JPEG".into())};
    if pixels.len()!=n*stride{return Err("incomplete JPEG samples".into())}
    for(i,dst)in p.data_mut().chunks_exact_mut(4).enumerate(){
        let a=mask.as_ref().map(|v|v[i]).unwrap_or(255);
        for k in 0..3{dst[k]=pixels[i*stride+k%stride].min(a)}dst[3]=a
    }
    Ok(p)
}
