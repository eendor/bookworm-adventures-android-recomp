//! A1 tracker playback. Each order retains all of the measured row boundaries,
//! stereo samples and observed successor from the authorized decode-only source.
use super::*;
use sha2::{Digest,Sha256};
use std::sync::Arc;
const RATE:u32=44100;

#[cfg(test)]mod tests{
    use super::*;
    #[test]#[ignore="requires owner A1 bundle"]
    fn indexed_order_and_signed_seek(){
        let name="../work/assets/a1.bwa";let file=std::fs::File::open(name).unwrap();
        let payload=std::fs::read(name).unwrap();
        let p=Process::from_indexed_bundle("a1",&payload,Some((Arc::new(std::sync::Mutex::new(file)),0))).unwrap();
        drop(payload);
        for bank in p.bass.banks.values(){
            assert!(bank.orders.iter().all(|o|matches!(o.bytes,Storage::Region(..))));
            assert_eq!(bank.orders.iter().map(|o|o.samples as u64).sum::<u64>(),56_211_544);
            assert_eq!(bank.orders.iter().map(|o|o.rows.len()).sum::<usize>(),12994);
        }
        let bank=p.bass.banks[&100].clone();let mut t=Tracker::new(bank.clone(),0x214).unwrap();
        let t2=Tracker::new(bank.clone(),0x214).unwrap();assert!(Arc::ptr_eq(&t.bank,&t2.bank));
        for hi in [u32::MAX,0]{
            t.seek_abi(0x8000001b,hi).unwrap();assert_eq!(t.position(),27);
            let digest=Sha256::digest(t.pcm[..2048].iter().flat_map(|x|x.to_le_bytes()).collect::<Vec<_>>());
            assert_eq!(format!("{digest:x}"),"ad7facb2586fc6e966c004d7d1d16b024f5805ff7cb47c7a85dabd8b48892ca7");
        }
        assert_eq!(t2.position(),0);assert!(t.seek_abi(0x8000001b,1).is_none());
        for (from,to)in [(26,0),(31,28),(39,41)]{
            t.seek_abi(0x80000000|from,u32::MAX).unwrap();t.status=1;
            t.cursor=t.bank.orders[from as usize].samples-1;
            t.mix(&mut [[0.;2];2],1.).unwrap();assert_eq!(t.order,to);assert!(t.active())
        }
        println!("two shared indexed banks, signed and zero-extended guest order 27 match original 1024 stereo frames, 3 nonsequential links verified");
    }
}

fn take<'a>(s:&mut &'a [u8],n:usize)->Result<&'a [u8],String>{
    let (head,next)=s.split_at_checked(n).ok_or("short order bank")?;*s=next;Ok(head)
}
fn u(s:&mut &[u8])->Result<u32,String>{Ok(u32::from_le_bytes(take(s,4)?.try_into().unwrap()))}
type Source=(Arc<std::sync::Mutex<std::fs::File>>,u64);
enum Storage{Inline(Box<[u8]>),Region(Source,usize)}
struct Order{next:u32,samples:u32,rows:Vec<(u32,u32)>,bytes:Storage}
impl Order{
    fn unpack(&self)->Option<Vec<i16>>{
        use std::io::{Seek,SeekFrom,Read};
        let mut data=Vec::new();
        let bytes=match &self.bytes{
            Storage::Inline(b)=>&b[..],
            Storage::Region((f,offset),len)=>{
                data.resize(*len,0);let mut file=f.lock().ok()?;
                file.seek(SeekFrom::Start(*offset)).ok()?;file.read_exact(&mut data).ok()?;&data[..]
            }
        };
        crate::music_pcm::unpack(bytes,self.samples as usize)
    }
}
pub(crate) struct Bank{orders:Vec<Order>,hash:[u8;32],pub bytes:usize}
impl Bank{
    pub fn parse_at(mut data:&[u8],origin:Option<Source>)->Result<Self,String>{
        let start=data.len();
        if take(&mut data,4)?!=b"BWM3"||u(&mut data)?!=RATE||u(&mut data)?!=159||u(&mut data)?!=1049066{return Err("unknown order bank".into())}
        let hash=take(&mut data,32)?.try_into().unwrap();let mut orders=Vec::new();
        for id in 0..159{
            let (index,next,samples,n,len)=(u(&mut data)?,u(&mut data)?,u(&mut data)?,u(&mut data)?,u(&mut data)?);
            if index!=id||next&65535>=159||!(1..=RATE*120).contains(&samples)||!(1..=2048).contains(&n)||len==0||len>samples*5+8192{return Err("bad order bounds".into())}
            let mut rows=Vec::<(u32,u32)>::new();
            for i in 0..n{
                let (offset,pos)=(u(&mut data)?,u(&mut data)?);
                if pos&65535!=id||offset>=samples||i==0&&(offset!=0||pos!=id)||rows.last().is_some_and(|(x,p)|*x>=offset||*p>=pos){return Err("bad row map".into())}
                rows.push((offset,pos));
            }
            let offset=(start-data.len())as u64;
            let part=take(&mut data,len as usize)?;
            let bytes=if let Some((file,base))=&origin{
                Storage::Region((file.clone(),base.checked_add(offset).ok_or("bank offset")?),part.len())
            }else{Storage::Inline(part.into())};
            orders.push(Order{next,samples,rows,bytes});
        }
        if !data.is_empty(){return Err("trailing order data".into())}
        for o in &orders{if !orders[(o.next&65535)as usize].rows.iter().any(|&(_,q)|q==o.next){return Err("missing successor row".into())}}
        Ok(Self{orders,hash,bytes:1049066})
    }
    pub fn matches(&self,m:&[u8])->bool{m.len()==self.bytes&&Sha256::digest(m)[..]==self.hash}
}
pub(crate) struct Tracker{
    bank:Arc<Bank>,amplify:u32,pcm:Vec<i16>,order:u32,cursor:u32,phase:u64,
    flags:u32,status:u32,rate:u32,volume:u32,pan:i32,peak:[u16;2],
}
impl Tracker{
    pub fn new(bank:Arc<Bank>,flags:u32)->Option<Self>{
        let mut m=Self{bank,amplify:50,pcm:Vec::new(),order:u32::MAX,cursor:0,phase:0,flags,status:0,rate:RATE,volume:100,pan:0,peak:[0;2]};
        m.seek(0)?;Some(m)
    }
    fn jump(&mut self,target:u32)->Option<()>{
        let id=target&65535;let o=self.bank.orders.get(id as usize)?;
        let position=o.rows.iter().find(|(_,p)|*p==target)?.0;
        if id!=self.order{self.pcm=o.unpack()?}
        self.order=id;self.cursor=position;Some(())
    }
    fn seek(&mut self,target:u32)->Option<()>{self.jump(target&0x7fff_ffff)?;self.phase=0;Some(())}
    fn seek_abi(&mut self,low:u32,high:u32)->Option<()>{
        if high!=0&&!(high==u32::MAX&&low&0x80000000!=0){return None}
        self.seek(low)
    }
    fn position(&self)->u32{
        let o=&self.bank.orders[self.order as usize];
        o.rows[o.rows.partition_point(|(frame,_)|*frame<=self.cursor)-1].1
    }
    pub fn stop(&mut self){self.status=0}
    pub fn active(&self)->bool{self.status==1}
    pub fn mix(&mut self,frames:&mut[[f32;2]],master:f32)->R<()>{
        if !self.active(){return Ok(())}
        let g=master*self.volume as f32/100.;let pan=self.pan as f32/100.;let l=g*(1.-pan.max(0.));let r=g*(1.+pan.min(0.));self.peak=[0,0];
        for slot in frames{
            let k=self.cursor as usize*2;
            for(i,gain)in [l,r].into_iter().enumerate(){let signal=self.pcm[k+i]as f32*gain;slot[i]+=signal;self.peak[i]=self.peak[i].max(signal.abs()as u16)}
            self.phase+=self.rate as u64;
            while self.phase>=48000{
                self.phase-=48000;self.cursor+=1;
                let o=&self.bank.orders[self.order as usize];
                if self.cursor>=o.samples{
                    let next=o.next;
                    if self.flags&4==0&&(next&65535)<=self.order{self.stop();self.cursor=0;return Ok(())}
                    self.jump(next).ok_or(Fault::Unsupported(0x42574d33))?;
                }
            }
        }
        Ok(())
    }
}
impl Process{
    pub(crate) fn tracker_call(&mut self,p:u32,name:&str)->R<u32>{
        let (h,b,c,d)=(self.arg(0)?,self.arg(1)?,self.arg(2)?,self.arg(3)?);
        if name=="BASS_MusicLoad"{
            let flags=self.arg(4)?;let freq=self.arg(5)?;
            let Some(bank)=self.bass.banks.get(&50).cloned()else{return Err(Fault::UnboundImport(p))};
            if h!=1||c!=0||d!=0&&d!=bank.bytes as u32||!matches!(freq,0|44100){return Err(Fault::Unsupported(p))}
            let data=self.cpu.mem.bytes.get(b as usize..b as usize+bank.bytes).ok_or(Fault::Unmapped(b,0))?;
            if !bank.matches(data){return Err(Fault::Unsupported(p))}
            let handle=self.new_handle();
            let tracker=Tracker::new(bank,flags).ok_or(Fault::Unsupported(p))?;
            self.bass.tracks.insert(handle,tracker);self.bass.error=0;return self.reply(6,handle)
        }
        let Some(m)=self.bass.tracks.get_mut(&h)else{return Err(Fault::UnboundImport(p))};
        macro_rules! fail{($n:expr,$e:expr)=>{{self.bass.error=$e;return self.reply($n,0)}}}
        let (n,result)=match name{
            "BASS_MusicFree"=>{self.bass.tracks.remove(&h);(1,1)}
            "BASS_MusicGetAttribute" if b==0=>(2,m.amplify),
            "BASS_MusicSetAttribute" if b==0=>{
                let amp=c.min(100);let Some(bank)=self.bass.banks.get(&amp).cloned()else{return Err(Fault::Unsupported(p))};
                if amp!=m.amplify{
                    let index=m.order as usize;let o=&bank.orders[index];
                    if o.samples!=m.bank.orders[index].samples||o.rows!=m.bank.orders[index].rows{return Err(Fault::Unsupported(p))}
                    m.pcm=o.unpack().ok_or(Fault::Unsupported(p))?;
                    m.bank=bank;m.amplify=amp
                }(3,amp)}
            "BASS_MusicGetOrders"=>(1,m.bank.orders.len()as u32),
            "BASS_MusicGetOrderPosition"=>(1,m.position()),
            "BASS_ChannelPlay"=>{if b!=0&&m.seek(0).is_none(){fail!(2,7)}m.status=1;(2,1)}
            "BASS_ChannelPause"=>{if !m.active(){fail!(1,24)}m.status=3;(1,1)}
            "BASS_ChannelStop"=>{m.stop();if m.seek(0).is_none(){fail!(1,7)}(1,1)}
            "BASS_ChannelSetFlags"=>{m.flags=(m.flags&!4)|(b&4);(2,1)}
            "BASS_ChannelSetAttributes"=>{
                if b!=u32::MAX{if b!=0&&!(100..=200000).contains(&b){fail!(4,20)}m.rate=if b==0{RATE}else{b}}
                if c!=u32::MAX{m.volume=c.min(100)}if (-100..=100).contains(&(d as i32)){m.pan=d as i32}(4,1)}
            "BASS_ChannelGetAttributes"=>{for(x,v)in[(b,m.rate),(c,m.volume),(d,m.pan as u32)]{if x!=0{self.cpu.mem.write(x,4,v)?}}(4,1)}
            "BASS_ChannelGetLevel"=>(1,m.peak[0]as u32|(m.peak[1]as u32)<<16),
            "BASS_ChannelSetPosition"=>{if m.seek_abi(b,c).is_none(){fail!(3,7)}(3,1)}
            "BASS_ChannelGetPosition"=>{self.cpu.r[EDX]=0;(1,m.position())}
            "BASS_ChannelIsActive"=>(1,m.status),
            _=>return Err(Fault::UnboundImport(p))
        };
        self.bass.error=0;self.reply(n,result)
    }
}
