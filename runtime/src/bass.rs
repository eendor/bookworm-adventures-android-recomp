//! Guest BASS 2.3 ABI. Streaming Vorbis and the DirectSound mixer share the
//! 48 kHz stereo output. No Windows DLL is loaded on the host or guest.
#[cfg(test)]mod tests{
    use super::*;
    #[test]#[ignore="requires the privately generated Vol. 2 data bundle"]
    fn original_ogg_streams(){
        let data=std::fs::read("../work/assets/a2.bwa").unwrap();
        let p=Process::from_bundle("a2",&data).unwrap();drop(data);
        let mut count=0;
        for (key,bytes) in p.files.assets.iter().filter(|(k,_)|k.ends_with(".ogg")){
            let mut t=Stream::new(Arc::from(bytes.as_slice()),4).unwrap();t.status=1;
            let mut first=vec![[0.,0.];48000*2];t.mix(&mut first,1.0).unwrap();
            let peak=first.iter().flatten().map(|x|x.abs()as u32).max().unwrap_or(0);
            assert!(peak>8,"silent first two seconds: {key}");
            assert_eq!(t.ogg.cursor,2*t.ogg.hz as u64);
            t.ogg.seek(0).unwrap();let mut repeat=vec![[0.,0.];4096];t.mix(&mut repeat,1.0).unwrap();
            assert_eq!(first[..4096],repeat);println!("{key} rate={} channels={} peak={peak}",t.ogg.hz,t.ogg.channels);count+=1;
        }
        assert_eq!(count,10);assert_eq!(p.gui.frame,0);

    }
}
use super::*;
use std::{sync::Arc,io::Cursor,collections::{BTreeMap,VecDeque}};
use lewton::inside_ogg::OggStreamReader;
pub(crate) const SYMBOLS:&[&str]=&[
    "BASS_Init","BASS_Free","BASS_Stop","BASS_Start","BASS_SetVolume","BASS_SetConfig","BASS_GetConfig",
    "BASS_GetVolume","BASS_GetInfo","BASS_GetVersion","BASS_ChannelStop","BASS_ChannelPlay","BASS_ChannelPause",
    "BASS_ChannelSetAttributes","BASS_ChannelGetAttributes","BASS_ChannelSetPosition","BASS_ChannelGetPosition",
    "BASS_ChannelIsActive","BASS_ChannelSetFlags","BASS_ChannelSlideAttributes","BASS_ChannelIsSliding","BASS_ChannelGetLevel",
    "BASS_ChannelSetSync","BASS_ChannelRemoveSync","BASS_ChannelGetData","BASS_FXSetParameters","BASS_FXGetParameters",
    "BASS_ChannelSetFX","BASS_ChannelRemoveFX","BASS_MusicLoad","BASS_MusicFree","BASS_MusicGetAttribute","BASS_MusicSetAttribute",
    "BASS_StreamCreateFile","BASS_StreamFree","BASS_MusicGetOrders","BASS_MusicGetOrderPosition","BASS_SampleLoad",
    "BASS_SampleFree","BASS_SampleSetInfo","BASS_SampleGetInfo","BASS_SampleGetChannel","BASS_SampleStop",
    "BASS_ErrorGetCode","BASS_PluginLoad","BASS_ChannelGetLength","BASS_ChannelPreBuf"
];
type Reader=OggStreamReader<Cursor<Arc<[u8]>>>;
struct Ogg{
    data:Arc<[u8]>,reader:Reader,channels:u32,hz:u32,end:u64,cursor:u64,phase:u64,queue:VecDeque<[f32;2]>,
}
impl Ogg{
    fn new(data:Arc<[u8]>)->Option<Self>{
        let reader=OggStreamReader::new(Cursor::new(data.clone())).ok()?;
        let channels=reader.ident_hdr.audio_channels as u32;let hz=reader.ident_hdr.audio_sample_rate;
        if !(1..=2).contains(&channels)||!(8000..=192000).contains(&hz){return None}
        let at=data.windows(4).rposition(|s|s==b"OggS")?;
        let end=u64::from_le_bytes(data.get(at+6..at+14)?.try_into().ok()?);
        if end==0||end>hz as u64*3600{return None}
        Some(Self{data,reader,channels,hz,end,cursor:0,phase:0,queue:VecDeque::new()})
    }
    fn fill(&mut self)->Option<bool>{
        while self.queue.is_empty(){
            let Some(pkt)=self.reader.read_dec_packet_itl().ok()?else{return Some(false)};
            for pair in pkt.chunks_exact(self.channels as usize){self.queue.push_back([pair[0]as f32,pair[pair.len()-1]as f32]);}
        }Some(true)
    }
    fn seek(&mut self,frame:u64)->Option<()>{
        if frame>self.end{return None}
        self.reader=OggStreamReader::new(Cursor::new(self.data.clone())).ok()?;self.queue.clear();self.cursor=0;self.phase=0;
        while self.cursor<frame{if !self.fill()?{return None}let n=((frame-self.cursor)as usize).min(self.queue.len());self.queue.drain(..n);self.cursor+=n as u64;}
        Some(())
    }
    fn next(&mut self,hz:u32,repeat:bool)->Option<Option<[f32;2]>>{
        if self.cursor>=self.end||!self.fill()?{if !repeat{return Some(None)}self.seek(0)?;if !self.fill()?{return None}}
        let x=self.queue.front().copied()?;self.phase+=hz as u64;
        while self.phase>=48000{
            self.phase-=48000;if !self.fill()?{break}self.cursor+=1;self.queue.pop_front();
        }Some(Some(x))
    }
}
struct Stream{ogg:Ogg,flags:u32,status:u32,rate:u32,volume:u32,pan:i32,peak:[u16;2]}
impl Stream{
    fn new(data:Arc<[u8]>,flags:u32)->Option<Self>{let ogg=Ogg::new(data)?;let rate=ogg.hz;
        Some(Self{ogg,flags,status:0,rate,volume:100,pan:0,peak:[0;2]})}
    fn mix(&mut self,frames:&mut[[f32;2]],master:f32)->R<()>{
        let gain=master*self.volume as f32/100.;let pan=self.pan as f32/100.;
        let left=gain*(1.-pan.max(0.));let right=gain*(1.+pan.min(0.));self.peak=[0;2];
        for slot in frames{
            let Some([l,r])=self.ogg.next(self.rate,self.flags&4!=0).ok_or(Fault::Unsupported(0x42415353))?else{self.status=0;break};
            for (i,x)in [l*left,r*right].into_iter().enumerate(){slot[i]+=x;self.peak[i]=self.peak[i].max(x.abs()as u16)}
        }Ok(())
    }
}
pub struct Bass{
    pub(crate) banks:BTreeMap<u32,Arc<crate::music::Bank>>,pub(crate) tracks:BTreeMap<u32,crate::music::Tracker>,
    init:bool,started:bool,hz:u32,flags:u32,master:u32,pub(crate) error:u32,config:BTreeMap<u32,u32>,streams:BTreeMap<u32,Stream>,pub trace:Vec<String>,
}
impl Default for Bass{
    fn default()->Self{Self{banks:BTreeMap::new(),tracks:BTreeMap::new(),init:false,started:false,hz:0,flags:0,master:100,error:0,config:BTreeMap::from([(0,500),(1,100),(4,100),(5,100),(6,100)]),streams:BTreeMap::new(),trace:Vec::new()}}
}
impl Bass{
    pub(crate) fn active(&self)->bool{self.started&&(self.streams.values().any(|s|s.status==1)||self.tracks.values().any(|t|t.active()))}
    pub(crate) fn mix(&mut self,frames:&mut[[f32;2]])->R<()>{
        if !self.started{return Ok(())}
        for track in self.tracks.values_mut(){track.mix(frames,self.master as f32/100.*self.config[&6]as f32/100.)?}
        let master=self.master as f32/100.*self.config[&5]as f32/100.;
        for s in self.streams.values_mut(){if s.status==1{s.mix(frames,master)?}}
        Ok(())
    }
}
impl Process{
    pub(crate) fn bass_call(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($i:expr)=>{self.arg($i)?}}
        macro_rules! bad{($n:expr,$code:expr,$result:expr)=>{{self.bass.error=$code;return self.reply($n,$result)}}}
        self.audio_clock()?;
        #[cfg(not(target_os="android"))]if self.bass.trace.len()<40{
            let args=(0..7).map(|i|self.arg(i).unwrap_or(0)).collect::<Vec<_>>();let call=format!("{name} {args:x?}");
            if !self.bass.trace.contains(&call){self.bass.trace.push(call)}
        }
        if name.starts_with("BASS_Music")||name.starts_with("BASS_Channel")&&self.bass.tracks.contains_key(&a!(0)){
            return self.tracker_call(p,name)
        }
        let(n,result)=match name{
            "BASS_GetVersion"=>(0,0x02030001),
            "BASS_ErrorGetCode"=>return self.reply(0,self.bass.error),
            "BASS_Init"=>{if self.bass.init{bad!(5,14,0)}
                let(device,hz,flags,window)=(a!(0),a!(1),a!(2),a!(3));
                if !matches!(device,0|1|u32::MAX){bad!(5,23,0)}
                if !(8000..=192000).contains(&hz)||window!=0&&window!=0x51000000&&!self.gui.windows.contains_key(&window){bad!(5,20,0)}
                self.bass.init=true;self.bass.started=true;self.bass.hz=hz;self.bass.flags=flags;(5,1)}
            "BASS_Free"=>{if !self.bass.init{bad!(0,8,0)}self.bass.streams.clear();self.bass.tracks.clear();self.bass.init=false;self.bass.started=false;(0,1)}
            "BASS_Stop"|"BASS_Start"=>{if !self.bass.init{bad!(0,8,0)}self.bass.started=name=="BASS_Start";
                if !self.bass.started{for t in self.bass.tracks.values_mut(){t.stop()}for s in self.bass.streams.values_mut(){s.status=0}}
                (0,1)}
            "BASS_SetVolume"=>{let x=a!(0);if x>100{bad!(1,20,0)}self.bass.master=x;(1,1)}
            "BASS_GetVolume"=>(0,self.bass.master),
            "BASS_GetConfig"=>{let Some(&v)=self.bass.config.get(&a!(0))else{bad!(1,20,u32::MAX)};(1,v)}
            "BASS_SetConfig"=>{let(k,v)=(a!(0),a!(1));if !self.bass.config.contains_key(&k)||matches!(k,4..=6)&&v>100{bad!(2,20,0)}
                self.bass.config.insert(k,v);(2,1)}
            "BASS_GetInfo"=>{if !self.bass.init{bad!(1,8,0)}let out=a!(0);
                for(i,z)in [0xf0f,0,0,0,0,100,200000,0,10,0,0,self.bass.flags,2].into_iter().enumerate(){self.cpu.mem.write(out+4*i as u32,4,z)?}(1,1)}
            "BASS_PluginLoad"=>bad!(2,2,0), // no external audio plugins in the private guest volume
            "BASS_StreamCreateFile"=>{
                let(mem,source,offset,len,flags)=(a!(0)!=0,a!(1),a!(2)as usize,a!(3)as usize,a!(4));
                let data=if mem{
                    if source<0x10000||len==0{bad!(5,20,0)}
                    self.cpu.mem.bytes.get(source as usize+offset..source as usize+offset+len).map(Arc::<[u8]>::from)
                }else{
                    let path=self.string(source,flags&0x80000000!=0,2048)?;self.files.last_path.clone_from(&path);
                    Files::key(&path).and_then(|k|self.files.content(&k)).and_then(|d|d.get(offset..if len==0{d.len()}else{offset+len})).map(Arc::<[u8]>::from)
                };
                let Some(bytes)=data else{bad!(5,2,0)};let Some(track)=Stream::new(bytes,flags)else{bad!(5,41,0)};
                let id=self.new_handle();self.bass.streams.insert(id,track);(5,id)}
            "BASS_StreamFree"=>{let id=a!(0);if self.bass.streams.remove(&id).is_none(){bad!(1,5,0)}(1,1)}
            "BASS_ChannelPlay"|"BASS_ChannelPause"|"BASS_ChannelStop"|"BASS_ChannelIsActive"|"BASS_ChannelSetAttributes"|
            "BASS_ChannelGetAttributes"|"BASS_ChannelGetPosition"|"BASS_ChannelGetLength"|"BASS_ChannelSetPosition"|
            "BASS_ChannelSetFlags"|"BASS_ChannelGetLevel"|"BASS_ChannelPreBuf"=>{
                let(id,b,c,d)=(a!(0),a!(1),a!(2),a!(3));
                let words=match name{"BASS_ChannelPlay"|"BASS_ChannelSetFlags"=>2,"BASS_ChannelSetPosition"=>3,
                    "BASS_ChannelSetAttributes"|"BASS_ChannelGetAttributes"=>4,_=>1};
                let Some(s)=self.bass.streams.get_mut(&id)else{bad!(words,5,0)};
                let mut value=1;
                match name{
                    "BASS_ChannelPlay"=>{if (b!=0||s.ogg.cursor>=s.ogg.end)&&s.ogg.seek(0).is_none(){bad!(words,7,0)}s.status=1}
                    "BASS_ChannelPause"=>{if s.status!=1{bad!(words,24,0)}s.status=3}
                    "BASS_ChannelStop"=>{s.status=0;if s.ogg.seek(0).is_none(){bad!(words,7,0)}}
                    "BASS_ChannelIsActive"=>value=s.status,
                    "BASS_ChannelSetAttributes"=>{
                        if b!=u32::MAX{if b!=0&&!(100..=200000).contains(&b){bad!(words,20,0)}s.rate=if b==0{s.ogg.hz}else{b}}
                        if c!=u32::MAX{s.volume=c.min(100)}
                        if (-100..=100).contains(&(d as i32)){s.pan=d as i32}
                    }
                    "BASS_ChannelGetAttributes"=>{for(addr,x)in [(b,s.rate),(c,s.volume),(d,s.pan as u32)]{if addr!=0{self.cpu.mem.write(addr,4,x)?}}}
                    "BASS_ChannelGetPosition"|"BASS_ChannelGetLength"=>{
                        let bytes=(if name=="BASS_ChannelGetPosition"{s.ogg.cursor}else{s.ogg.end})*s.ogg.channels as u64*2;
                        self.cpu.r[EDX]=(bytes>>32)as u32;value=bytes as u32}
                    "BASS_ChannelSetPosition"=>{let offset=((c as u64)<<32)|b as u64;if s.ogg.seek(offset/(s.ogg.channels as u64*2)).is_none(){bad!(words,7,0)}}
                    "BASS_ChannelSetFlags"=>{s.flags=b}
                    "BASS_ChannelGetLevel"=>value=s.peak[0]as u32|(s.peak[1]as u32)<<16,
                    "BASS_ChannelPreBuf"=>if !matches!(s.ogg.fill(),Some(true)){bad!(words,45,0)}
                    _=>unreachable!()
                }(words,value)}
            _=>return Err(Fault::UnboundImport(p))
        };
        self.bass.error=0;self.reply(n,result)
    }
}
