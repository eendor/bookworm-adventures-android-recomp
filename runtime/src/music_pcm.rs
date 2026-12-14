//! Lossless per-order planar stereo delta coding; no codec runs in the game thread
//! until it actually selects an order. The original decoder validates every sample.
#[cfg(not(target_os="android"))]
pub fn pack(pcm:&[i16])->Vec<u8>{
    let n=pcm.len()/2;let mut data=vec![0;4*n];let(mut left,mut side)=(0i16,0i16);
    for (i,p) in pcm.chunks_exact(2).enumerate(){
        let s=p[1].wrapping_sub(p[0]);
        let [a,b]=p[0].wrapping_sub(left).to_le_bytes();let [c,d]=s.wrapping_sub(side).to_le_bytes();
        data[i]=a;data[i+n]=b;data[i+2*n]=c;data[i+3*n]=d;left=p[0];side=s;
    }
    miniz_oxide::deflate::compress_to_vec(&data,5)
}
pub fn unpack(bytes:&[u8],n:usize)->Option<Vec<i16>>{
    if n==0||n>5_292_000{return None}
    let data=miniz_oxide::inflate::decompress_to_vec_with_limit(bytes,n*4).ok()?;
    if data.len()!=4*n{return None}
    let mut out=Vec::with_capacity(2*n);let(mut left,mut side)=(0i16,0i16);
    for i in 0..n{
        left=left.wrapping_add(i16::from_le_bytes([data[i],data[i+n]]));
        side=side.wrapping_add(i16::from_le_bytes([data[i+2*n],data[i+3*n]]));
        out.push(left);out.push(left.wrapping_add(side));
    }Some(out)
}
