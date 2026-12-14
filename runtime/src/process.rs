//! Win32 compatibility for the statically compiled engines.
//! No native Windows handles are exposed to the guest; unsupported imports stop.
use super::*;
use std::collections::BTreeMap;
use std::time::{Instant,SystemTime,UNIX_EPOCH};

#[path="art.rs"]mod art;
include!(concat!(env!("OUT_DIR"),"/locale.rs"));
static NLS:&[u8]=include_bytes!(concat!(env!("OUT_DIR"),"/nls.bin"));
fn nls(x:u16,k:usize)->u16{let p=10*x as usize+k*2;u16::from_le_bytes([NLS[p],NLS[p+1]])}
fn nls_decode(cp:u32,x:u8)->u16{let p=655360+usize::from(cp==437||cp==1)*512+2*x as usize;u16::from_le_bytes([NLS[p],NLS[p+1]])}
fn nls_encode(cp:u32,x:u16)->Option<u8>{if x<128{Some(x as u8)}else{(128..=255).find(|&c|nls_decode(cp,c)==x)}}
const IAT:u32=0x70000000;
const CMD:u32=0x120000; const ENV:u32=0x121000; const PEB:u32=0x110000;
const TEB:u32=0x100000; const STACK:u32=0x01f00000; const HEAP:u32=0x02000000;
const END:u32=0x7fff0000;
const HEAP_HANDLE:u32=0x0e000001;

pub struct Process{
    art:art::Art,fast_calls:Vec<(u8,String)>,
    pub cpu:Cpu,pub files:Files,pub gui:Display,pub bass:Bass,pub gdi:Gdi,pub dx:Dx,pub sync:SyncObjects,pub reg:Registry,pub scheduler:Scheduler,pub periods:BTreeMap<u32,u32>,pub console:Console,pub com_depth:u32,pub imports:BTreeMap<u32,String>,pub calls:u64,pub last_import:String,pub history:std::collections::VecDeque<String>,pub dynamic:Vec<String>,pub started:Instant,
    environment:BTreeMap<String,String>,pub base:u32,pub entry:u32,pub last_error:u32,pub cwd:String,pub exe:String,
    heaps:BTreeMap<u32,u32>,owner:BTreeMap<u32,u32>,modules:BTreeMap<u32,String>,loaded:BTreeMap<u32,u32>,pinned:usize,next_handle:u32,
    allocations:BTreeMap<u32,u32>,free:BTreeMap<u32,u32>,next:u32,pub(crate) tls:Vec<Option<u32>>,pub(crate) fls:Vec<Option<(u32,u32)>>,
    critical:BTreeMap<u32,u32>,filter:u32,mode:u32,
}
impl Process{
    pub fn new(image:&[u8],iat:&str,base:u32,entry:u32,exe:&str)->R<Self>{
        if base<0x200000 || image.len()+base as usize>0x01000000 {return Err(Fault::Unmapped(base,0))}
        let mut c=Cpu::new(0x10000000);c.mem.load(base,image)?;
        let mut imports=BTreeMap::new();
        for (i,line) in iat.lines().enumerate(){
            let (p,name)=line.split_once('\t').ok_or(Fault::UnboundImport(0))?;
            let ptr=u32::from_str_radix(p,16).map_err(|_|Fault::UnboundImport(0))?;
            if ptr<base||ptr>=base+image.len()as u32{return Err(Fault::UnboundImport(ptr))}
            let thunk=IAT+16*i as u32;c.mem.write(ptr,4,thunk)?;imports.insert(thunk,name.to_owned());
        }
        for name in ["InitializeCriticalSectionAndSpinCount","GetModuleHandleW","GetModuleFileNameW","GetStartupInfoW","FlsAlloc","FlsGetValue","FlsSetValue","FlsFree"]{
            let addr=IAT+imports.len()as u32*16;imports.insert(addr,format!("KERNEL32.dll!{name}"));
        }
        c.eip=entry;c.r[ESP]=STACK;c.fs=TEB;c.push_val(END,4)?;
        for(off,val)in [(0,u32::MAX),(4,STACK),(8,0x01000000),(24,TEB),(32,std::process::id()),(36,1),(48,PEB)]{c.mem.write(TEB+off,4,val)?}
        c.mem.write(PEB+8,4,base)?;
        let cwd=String::from("C:\\Game");let exe=format!("{cwd}\\{exe}");
        c.mem.load(CMD,format!("\"{exe}\"\0").as_bytes())?;
        let env:Vec<u8>="TEMP=C:\\Temp\0TMP=C:\\Temp\0SystemRoot=C:\\Windows\0\0".encode_utf16().flat_map(u16::to_le_bytes).collect();
        c.mem.load(ENV,&env)?;
        let mut modules=BTreeMap::new();
        for name in imports.values(){
            if let Some((dll,_))=name.split_once('!'){let dll=dll.to_ascii_lowercase();if !modules.values().any(|v|v==&dll){modules.insert(0x68000000+modules.len()as u32*0x10000,dll);}}
        }
        let environment=BTreeMap::from([("TEMP".into(),r"C:\Temp".into()),("TMP".into(),r"C:\Temp".into()),("SYSTEMROOT".into(),r"C:\Windows".into())]);
        let pinned=modules.len();
        for (dll,names) in [("ddraw.dll",&["DirectDrawCreate","DirectDrawCreateEx","DirectDrawCreateClipper"][..]),("dsound.dll",&["DirectSoundCreate"][..]),("bass.dll",crate::bass::SYMBOLS),("shell32.dll",&["SHGetFolderPathA","SHGetFolderPathW"][..])] {
            if !modules.values().any(|v|v==dll){modules.insert(0x68000000+modules.len()as u32*0x10000,dll.into());}
            for name in names{imports.insert(IAT+16*imports.len()as u32,format!("{dll}!{name}"));}
        }
        let mut fast_calls=vec![(0,String::new());imports.len()];
        for (&addr,name) in &imports{let Some(sym)=name.strip_prefix("KERNEL32.dll!")else{continue};
            let k=match sym{"GetLastError"=>1,"SetLastError"=>2,"TlsGetValue"=>3,"FlsGetValue"=>4,"EnterCriticalSection"=>5,"LeaveCriticalSection"=>6,"GetCurrentThreadId"=>7,"HeapAlloc"=>8,"HeapFree"=>9,_=>continue};
            fast_calls[((addr-IAT)/16)as usize]=(k,name.clone());
        }
        Ok(Self{art:art::Art::default(),fast_calls,environment,files:Files::default(),gui:Display::default(),bass:Bass::default(),gdi:Gdi::default(),dx:Dx::default(),sync:SyncObjects::default(),reg:Registry::default(),scheduler:Scheduler::initial(),periods:BTreeMap::new(),console:Console::default(),com_depth:0,heaps:BTreeMap::from([(HEAP_HANDLE,0)]),owner:BTreeMap::new(),modules,loaded:BTreeMap::new(),pinned,next_handle:HEAP_HANDLE+1,cpu:c,imports,calls:0,last_import:String::new(),history:std::collections::VecDeque::new(),dynamic:Vec::new(),started:Instant::now(),base,entry,last_error:0,cwd,exe,
            allocations:BTreeMap::new(),free:BTreeMap::new(),next:HEAP,tls:Vec::new(),fls:Vec::new(),critical:BTreeMap::new(),filter:0,mode:0})
    }
    pub fn run(&mut self,step:fn(&mut Cpu,u32)->R<u32>,budget:u64)->R<u32>{
        self.cpu.limit=self.cpu.steps.saturating_add(budget);
        let call_stop=self.calls.saturating_add(budget.min(8_000_000));while self.cpu.eip!=END{
            if self.calls>=call_stop{return Err(Fault::Limit(self.cpu.eip))}
            let p=self.cpu.eip;
            let next=if p>=IAT {self.import(p)?}else{step(&mut self.cpu,p)?};self.cpu.eip=next;if next!=END{self.reschedule()?}
        }
        Ok(self.cpu.r[EAX])
    }
    pub fn slice(&mut self,step:fn(&mut Cpu,u32)->R<u32>,budget:u64)->R<Option<u32>>{
        self.gui.yield_wait=false;let stop=self.cpu.steps.saturating_add(budget);self.cpu.limit=u64::MAX;let frame=self.gui.frame;
        let call_stop=self.calls.saturating_add(20000);while self.cpu.eip!=END&&self.cpu.steps<stop&&self.gui.frame==frame&&!self.gui.yield_wait&&self.calls<call_stop{
            let p=self.cpu.eip;
            self.cpu.chunk_end=stop.min(self.scheduler.next);
            #[cfg(not(target_os="android"))]if self.art.watching.as_ref().is_some_and(|x|x.0==p){self.remember_art(p)}
            self.cpu.eip=if p>=IAT{self.import(p)?}else if matches!(p,0x625ee0|0x6222a0|0x6225c0|0x5d0940|0x5ccf10|0x5cd250){
                if let Some(pc)=self.image_decode(p)?{pc}else{step(&mut self.cpu,p)?}
            }else{step(&mut self.cpu,p)?};if self.cpu.eip!=END&&self.cpu.steps>=self.scheduler.next{self.reschedule()?}
        }
        Ok(if self.cpu.eip==END{Some(self.cpu.r[EAX])}else{None})
    }
    pub(crate) fn new_handle(&mut self)->u32{let id=self.next_handle;self.next_handle+=1;id}
    pub(crate) fn arg(&self,i:u32)->R<u32>{self.cpu.mem.read(self.cpu.r[ESP].wrapping_add(4+4*i),4)}
    pub(crate) fn reply(&mut self,n:u32,value:u32)->R<u32>{self.cpu.r[EAX]=value;self.cpu.ret(n*4)}
    pub fn string(&self,p:u32,wide:bool,max:usize)->R<String>{
        let mut s=Vec::new();let n=if wide{2}else{1};
        for i in 0..max{let x=self.cpu.mem.read(p.wrapping_add(i as u32*n),n as u8)?;if x==0{break}s.push(x as u16)}
        Ok(String::from_utf16_lossy(&s))
    }
    pub fn write_string(&mut self,p:u32,s:&str,wide:bool,cap:u32)->R<u32>{
        let mut content:Vec<u8>=if wide{s.encode_utf16().flat_map(u16::to_le_bytes).collect()}else{s.as_bytes().to_vec()};
        let n=if wide{2}else{1};let len=(content.len()/n)as u32;
        if cap>0{content.truncate((cap-1)as usize*n);content.resize(content.len()+n,0);self.cpu.mem.load(p,&content)?}
        Ok(len)
    }
    pub fn alloc(&mut self,bytes:u32,zero:bool)->R<u32>{self.heap_alloc(HEAP_HANDLE,bytes,zero)}
    fn heap_alloc(&mut self,handle:u32,bytes:u32,zero:bool)->R<u32>{
        let Some(limit)=self.heaps.get(&handle).copied()else{self.last_error=6;return Ok(0)};
        if limit!=0{
            let used:u64=self.owner.iter().filter(|(_,h)|**h==handle).map(|(p,_)|self.allocations[p]as u64).sum();
            if used+bytes as u64>limit as u64{self.last_error=8;return Ok(0)}
        }
        let Some(size)=bytes.max(1).checked_add(15).map(|x|x&!15)else{return Ok(0)};
        let p=if let Some((&p,&n))=self.free.iter().find(|(_,n)|**n>=size){
            self.free.remove(&p);if n>size{self.free.insert(p+size,n-size);}p
        }else{let p=self.next;let Some(end)=self.next.checked_add(size)else{return Ok(0)};
            if end>self.cpu.mem.limit{return Ok(0)}self.next=end;p};
        self.owner.insert(p,handle);self.allocations.insert(p,size);if zero{self.cpu.mem.bytes[p as usize..(p+size)as usize].fill(0)}Ok(p)
    }
    pub fn dealloc(&mut self,p:u32)->bool{
        self.owner.remove(&p);let Some(mut n)=self.allocations.remove(&p)else{return false}; let mut start=p;
        if let Some((&k,&m))=self.free.range(..p).next_back(){if k+m==p{self.free.remove(&k);start=k;n+=m}}
        if let Some(m)=self.free.remove(&(start+n)){n+=m}self.free.insert(start,n);true
    }
    fn import(&mut self,p:u32)->R<u32>{
        if (0x71000000..0x71010000).contains(&p){return self.com(p)}
        if p==crate::flash::RETURN{return self.flash_return()}
        if p==0x7ffe0100{return self.finish_thread(self.cpu.r[EAX])}
        if p==crate::user::CALLBACK{return self.create_stage()}
        if p==crate::user::CALLBACK+4{return self.create_return()}
        if p==crate::user::CALLBACK+8{return self.enum_next()}
        if p==0x7ffe0010{return self.reply(0,1)}
        #[cfg(not(target_os="android"))]if let Some(n)=self.art.imports.get_mut(((p-IAT)/16)as usize){*n+=1}
        if p&15==0{
            if let Some((n,full))=self.fast_calls.get(((p-IAT)/16)as usize).filter(|x|x.0!=0){
                let n=*n;self.calls+=1;self.last_import.clone_from(full);
                let (count,value)=match n{
                    1=>(0,self.last_error),
                    2=>{self.last_error=self.arg(0)?;(1,0)},
                    3|4=>{let idx=self.arg(0)?as usize;
                        let value=if n==3{self.tls.get(idx).copied().flatten()}else{self.fls.get(idx).copied().flatten().map(|a|a.1)};
                        self.last_error=if value.is_some(){0}else{87};(1,value.unwrap_or(0))},
                    5|6=>{let addr=self.arg(0)?;let tid=self.scheduler.running;let owner=self.cpu.mem.read(addr.wrapping_add(12),4)?;
                        if owner!=0&&owner!=tid{if n==5&&self.scheduler.ready(){self.scheduler.defer();return Ok(p)}return Err(Fault::Blocked(p))}
                        let lock=self.critical.get_mut(&addr).ok_or(Fault::UnboundImport(p))?;
                        if n==5{*lock+=1}else{*lock=lock.checked_sub(1).ok_or(Fault::UnboundImport(p))?}
                        self.cpu.mem.write(addr+4,4,lock.wrapping_sub(1))?;self.cpu.mem.write(addr+8,4,*lock)?;
                        self.cpu.mem.write(addr+12,4,if *lock==0{0}else{tid})?;(1,0)},
                    7=>(0,self.cpu.mem.read(self.cpu.fs+36,4)?),
                    8=>(3,self.heap_alloc(self.arg(0)?,self.arg(2)?,self.arg(1)?&8!=0)?),
                    9=>{let addr=self.arg(2)?;let ok=self.owner.get(&addr)==Some(&self.arg(0)?)&&self.dealloc(addr);(3,ok as u32)},
                    _=>unreachable!()
                };
                return self.reply(count,value)
            }
        }
        let import=self.imports.get(&p).ok_or(Fault::UnboundImport(p))?.clone();
        self.last_import.clone_from(&import);self.calls+=1;
        let (dll,name)=import.split_once('!').ok_or(Fault::UnboundImport(p))?;
        if dll.eq_ignore_ascii_case("ddraw.dll")||dll.eq_ignore_ascii_case("dsound.dll"){return self.dx_create(p,name)}
        if dll.eq_ignore_ascii_case("advapi32.dll"){return self.registry(p,name)}
        if dll.eq_ignore_ascii_case("version.dll"){return self.version(p,name)}
        if dll.eq_ignore_ascii_case("gdi32.dll")||matches!(name,"GetDC"|"ReleaseDC"|"BeginPaint"|"EndPaint"){return self.gdi_call(p,name)}
        if dll.eq_ignore_ascii_case("oleaut32.dll"){return self.automation(p,name)}
        if dll.eq_ignore_ascii_case("user32.dll"){
            if matches!(name,"PeekMessageA"|"GetMessageA"){if let Some(cb)=self.flash_pump(p)?{return Ok(cb)}}
            return self.user(p,name)
        }
        if dll.eq_ignore_ascii_case("bass.dll"){return self.bass_call(p,name)}
        if dll.eq_ignore_ascii_case("winmm.dll")&&name.starts_with("mixer"){return self.win_mixer(p,name)}
        if dll.eq_ignore_ascii_case("winmm.dll")&&name=="timeGetTime"{return self.reply(0,self.started.elapsed().as_millis()as u32)}
        if dll.eq_ignore_ascii_case("winmm.dll")&&matches!(name,"timeBeginPeriod"|"timeEndPeriod"){
            let n=self.arg(0)?;
            if !(1..=1000).contains(&n){return self.reply(1,97)}
            let count=self.periods.entry(n).or_default();
            if name=="timeBeginPeriod"{*count+=1}else if *count==0{return self.reply(1,97)}else{*count-=1}
            return self.reply(1,0)
        }
        if dll.eq_ignore_ascii_case("shell32.dll")&&matches!(name,"SHGetFolderPathA"|"SHGetFolderPathW"){
            let id=self.arg(1)?;let out=self.arg(4)?;if out==0||self.arg(3)?>1{return self.reply(5,0x80070057)}
            let path=match id&0xff{
                0x23=>r"C:\ProgramData",0x1a=>r"C:\User\AppData\Roaming",0x1c=>r"C:\User\AppData\Local",
                0x05=>r"C:\User\Documents",0x28=>r"C:\User",0x24=>r"C:\Windows",0x25=>r"C:\Windows\System32",
                _=>{self.write_string(out,"",name.ends_with('W'),1)?;return self.reply(5,0x80070057)}
            };
            if let Some(key)=Files::key(path){self.files.dirs.insert(key);}
            self.write_string(out,path,name.ends_with('W'),260)?;return self.reply(5,0)
        }
        if dll.eq_ignore_ascii_case("ole32.dll"){
            match name{
                "CoCreateInstance"=>{
                    let cls=self.dx_guid(self.arg(0)?)?;let iid=self.dx_guid(self.arg(3)?)?;
                    let out=self.arg(4)?;if out==0{return self.reply(5,0x80004003)}
                    self.cpu.mem.write(out,4,0)?;
                    if cls==crate::flash::CLASS{return self.flash_create(iid,out)}
                    // The Android software display has no Windows DxDiag COM provider.
                    // Preserve the application's real "class not registered" path.
                    if cls==0xa71c46a41d495b9a42133bfea65b8071&&iid==0xd2a60050a545eda349cc23f89c6b4cb0{
                        return self.reply(5,0x80040154)
                    }
                    return Err(Fault::UnboundImport(p))
                }
                "CoInitialize"=>{let old=self.com_depth;self.com_depth+=1;return self.reply(1,u32::from(old!=0))},
                "CoUninitialize"=>{self.com_depth=self.com_depth.saturating_sub(1);return self.reply(0,self.cpu.r[EAX])},
                _=>return Err(Fault::UnboundImport(p))
            }
        }
        if !dll.eq_ignore_ascii_case("kernel32.dll"){return Err(Fault::UnboundImport(p))}
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        if name.contains("Console")||name.starts_with("OutputDebugString")||name=="WriteFile"&&(0x301..=0x303).contains(&a!(0)){return self.console_call(p,name)}
        let (n,result)=match name{
                        "GetFileAttributesA"|"GetFileAttributesW"|"CreateDirectoryA"|"CreateDirectoryW"|"CreateFileA"|"CreateFileW"=>{
                let wide=name.ends_with('W');let path=self.string(a!(0),wide,1024)?;self.files.last_path.clone_from(&path);
                let key=Files::key(&path);
                if let Some(k)=key.as_deref(){if name.starts_with("CreateFile")||name.starts_with("GetFileAttributes"){self.files.open_packed(k);}}
                if name.starts_with("GetFileAttributes"){
                    if let Some(k)=key{if self.files.assets.contains_key(&k){(1,0x21)}else if self.files.writes.contains_key(&k){(1,0x20)}
                        else if self.files.dirs.contains(&k)||k=="game"{(1,0x10)}else{self.last_error=2;(1,u32::MAX)}}else{self.last_error=3;(1,u32::MAX)}
                }else if name.starts_with("CreateDirectory"){
                    if let Some(k)=key{if self.files.dirs.insert(k){(2,1)}else{self.last_error=183;(2,0)}}else{self.last_error=3;(2,0)}
                }else{
                    let Some(key)=key else{self.last_error=3;return self.reply(7,u32::MAX)};
                    let write=a!(1)&0x40000000!=0;let mode=a!(4);let exists=self.files.content(&key).is_some();
                    if self.files.assets.contains_key(&key)&&(write||mode==2||mode==5){self.last_error=5;(7,u32::MAX)}
                    else if exists&&mode==1{self.last_error=80;(7,u32::MAX)}
                    else if !exists&&matches!(mode,3|5){self.last_error=2;(7,u32::MAX)}
                    else if !matches!(mode,1..=5){self.last_error=87;(7,u32::MAX)}
                    else{
                        if write{self.files.begin_write(&key)}
                        if !exists||matches!(mode,2|5){self.files.writes.insert(key.clone(),Vec::new());}
                        self.last_error=if exists&&matches!(mode,2|4){183}else{0};let id=self.next_handle;self.next_handle+=1;
                        if write{self.files.touch(&key,true)}
                        self.files.opens.insert(id,Open{key,cursor:0,writable:write});(7,id)
                    }
                }}
            "FindFirstFileA"|"FindNextFileA"|"FindClose"|"CopyFileA"|"MoveFileA"|"MoveFileExA"|"DeleteFileA"|
            "RemoveDirectoryA"|"SetEndOfFile"|"GetFileTime"|"SetFileTime"|"FlushFileBuffers" if !(name=="FlushFileBuffers"&&(0x301..=0x303).contains(&a!(0)))=>return self.file_ops(p,name),
            "ReadFile"=>{
                let (id,ptr,count,out,async_info)=(a!(0),a!(1),a!(2),a!(3),a!(4));
                if out!=0{self.cpu.mem.write(out,4,0)?}
                let Some(f)=self.files.opens.get(&id)else{self.last_error=6;return self.reply(5,0)};
                let bytes=self.files.content(&f.key).ok_or(Fault::UnboundImport(p))?;
                let pos=if async_info==0{f.cursor}else{self.cpu.mem.read(async_info+8,4)?}as usize;
                let available=bytes.get(pos..).unwrap_or_default();let len=available.len().min(count as usize);
                if len>0{self.cpu.mem.load(ptr,&available[..len])?;}
                self.files.opens.get_mut(&id).unwrap().cursor=(pos+len)as u32;self.files.bytes_read+=len as u64;
                if out!=0{self.cpu.mem.write(out,4,len as u32)?}(5,1)}
            "WriteFile"=>{
                let (id,ptr,count,out)=(a!(0),a!(1),a!(2),a!(3));
                if out!=0{self.cpu.mem.write(out,4,0)?}
                let Some(f)=self.files.opens.get_mut(&id)else{self.last_error=6;return self.reply(5,0)};
                if !f.writable{self.last_error=5;return self.reply(5,0)}
                let Some(data)=self.files.writes.get_mut(&f.key)else{self.last_error=5;return self.reply(5,0)};
                let pos=f.cursor as usize;let end=pos+count as usize;if end>64*1024*1024{self.last_error=112;return self.reply(5,0)}
                let src=self.cpu.mem.bytes.get(ptr as usize..ptr as usize+count as usize).ok_or(Fault::Unmapped(ptr,0))?;
                if data.len()<end{data.resize(end,0)}data[pos..end].copy_from_slice(src);f.cursor=end as u32;let key=f.key.clone();self.files.touch(&key,false);
                if out!=0{self.cpu.mem.write(out,4,count)?}(5,1)}
            "GetFileSize"=>{let Some(f)=self.files.opens.get(&a!(0))else{self.last_error=6;return self.reply(2,u32::MAX)};
                let n=self.files.content(&f.key).ok_or(Fault::UnboundImport(p))?.len();
                if a!(1)!=0{self.cpu.mem.write(a!(1),4,0)?}(2,n as u32)}
            "SetFilePointer"=>{let(id,low,high,method)=(a!(0),a!(1),a!(2),a!(3));
                let Some(f)=self.files.opens.get(&id)else{self.last_error=6;return self.reply(4,u32::MAX)};
                let scale=if high==0{low as i32 as i64}else{((self.cpu.mem.read(high,4)?as i64)<<32)|low as i64};
                let origin=match method{0=>0,1=>f.cursor as i64,2=>self.files.content(&f.key).map_or(0,|b|b.len()as i64),_=>{self.last_error=87;return self.reply(4,u32::MAX)}};
                if let Some(pos)=origin.checked_add(scale).and_then(|n|u32::try_from(n).ok()){
                    self.files.opens.get_mut(&id).unwrap().cursor=pos;if high!=0{self.cpu.mem.write(high,4,0)?}(4,pos)
                }else{self.last_error=131;(4,u32::MAX)}}
            "CloseHandle" if self.files.close(a!(0))=>(1,1),
            "GetFileType" if self.files.opens.contains_key(&a!(0))=>(1,1),
            "OpenFileMappingA"|"OpenFileMappingW"=>{
                let key=self.string(a!(2),name.ends_with('W'),512)?;
                if let Some(k)=self.files.named.get(&key).cloned(){let h=self.new_handle();self.files.mappings.insert(h,k);(3,h)}
                else{self.last_error=2;(3,0)}}
            "CreateFileMappingA"|"CreateFileMappingW" if a!(0)==u32::MAX=>{
                let high=a!(3);let size=a!(4);let ptr=a!(5);
                let key=if ptr==0{String::new()}else{self.string(ptr,name.ends_with('W'),512)?};
                if high!=0||size==0||size>64*1024*1024{self.last_error=87;(6,0)}
                else{let h=self.new_handle();
                    let backing=if let Some(prev)=self.files.named.get(&key){self.last_error=183;prev.clone()}
                    else{let k=format!("@shared/{h}");self.files.writes.insert(k.clone(),vec![0;size as usize]);
                        if !key.is_empty(){self.files.named.insert(key,k.clone());}self.last_error=0;k};
                    self.files.mappings.insert(h,backing);(6,h)}}
            "CreateFileMappingA"|"CreateFileMappingW" if self.files.opens.contains_key(&a!(0))=>{
                let key=self.files.opens[&a!(0)].key.clone();let handle=self.next_handle;self.next_handle+=1;
                self.files.mappings.insert(handle,key);(6,handle)}
            "MapViewOfFile"=>{let (id,hi,lo,n)=(a!(0),a!(2),a!(3),a!(4));
                let Some(k)=self.files.mappings.get(&id).cloned()else{self.last_error=6;return self.reply(5,0)};
                let len=self.files.content(&k).map_or(0,|x|x.len());
                let end=if n==0{len}else{lo as usize+n as usize};
                if hi!=0||end>len||end<=lo as usize{self.last_error=87;(5,0)}else{
                    let size=end-lo as usize;let start=self.alloc(size as u32,false)?;
                    if start!=0{let bytes=self.files.content(&k).ok_or(Fault::UnboundImport(p))?;
                        self.cpu.mem.load(start,&bytes[lo as usize..end])?;self.files.views.insert(start);self.files.mapped.insert(start,(k.clone(),lo as usize,size));if !k.starts_with('@'){self.files.bytes_read+=size as u64}}
                    (5,start)}}
            "UnmapViewOfFile"=>{let addr=a!(0);if self.files.views.remove(&addr){if let Some((key,offset,size))=self.files.mapped.remove(&addr){if let Some(bytes)=self.files.writes.get_mut(&key){bytes[offset..offset+size].copy_from_slice(&self.cpu.mem.bytes[addr as usize..addr as usize+size]);}}(1,self.dealloc(addr)as u32)}else{self.last_error=487;(1,0)}}
            "EnumSystemLocalesA"|"EnumSystemLocalesW"=>{
                let callback=a!(0);let flags=a!(1);
                if callback==0||flags&!7!=0{self.last_error=87;(2,0)}else{
                    let locale=0x122000;self.write_string(locale,"00000409",name.ends_with('W'),9)?;
                    let ret=self.cpu.ret(8)?;
                    self.cpu.push_val(ret,4)?;self.cpu.push_val(locale,4)?;self.cpu.push_val(0x7ffe0010,4)?;
                    return Ok(callback)
                }}
            "SetCurrentDirectoryA"|"SetCurrentDirectoryW"=>{
                let wide=name.ends_with('W');let path=self.string(a!(0),wide,1024)?;
                if let Some(key)=Files::key(&path).filter(|k|self.files.dirs.contains(k)||k=="game"){
                    self.cwd=if key.is_empty()||key=="game"{String::from("C:\\Game")}else{format!("C:\\Game\\{key}")};(1,1)
                }else{self.last_error=3;(1,0)}}
            "GetDriveTypeA"|"GetDriveTypeW"=>{
                let path=if a!(0)==0{self.cwd.clone()}else{self.string(a!(0),name.ends_with('W'),512)?};(1,if path.starts_with("C:")||path.starts_with("c:"){3}else{1})}
            "GetWindowsDirectoryA"|"GetWindowsDirectoryW"|"GetSystemDirectoryA"|"GetSystemDirectoryW"=>{
                let path=if name.starts_with("GetWindows"){r"C:\Windows"}else{r"C:\Windows\System32"};let n=self.write_string(a!(0),path,name.ends_with('W'),a!(1))?;
                (2,if n>=a!(1){n+1}else{n})}
            "GetFullPathNameA"|"GetFullPathNameW"=>{
                let wide=name.ends_with('W');let src=self.string(a!(0),wide,2048)?;let cap=a!(1);let dst=a!(2);
                if let Some(full)=Files::full(&self.cwd,&src){
                    let n=self.write_string(dst,&full,wide,cap)?;
                    if a!(3)!=0&&cap>n{self.cpu.mem.write(a!(3),4,dst.wrapping_add((full.rfind('\\').map_or(0,|i|i+1)as u32)*if wide{2}else{1}))?}
                    (4,if cap>n{n}else{n+1})
                }else{self.last_error=123;(4,0)}}
            "GetSystemTime"|"GetLocalTime"|"FileTimeToSystemTime"=>{
                let from_file=name=="FileTimeToSystemTime";let out=if from_file{a!(1)}else{a!(0)};
                let mut millis=if from_file{let ptr=a!(0);let raw=self.cpu.mem.read(ptr,4)?as u64|((self.cpu.mem.read(ptr+4,4)?as u64)<<32);(raw/10000)as i64-11644473600000}
                    else{SystemTime::now().duration_since(UNIX_EPOCH).unwrap_or_default().as_millis()as i64};
                if name=="GetLocalTime"{millis+=8*3600000}
                let d=millis.div_euclid(86400000);let rd=millis.rem_euclid(86400000);
                let z=d+719468;let era=z.div_euclid(146097);let doe=z-era*146097;let yoe=(doe-doe/1460+doe/36524-doe/146096)/365;
                let doy=doe-(365*yoe+yoe/4-yoe/100);let mp=(5*doy+2)/153;let day=doy-(153*mp+2)/5+1;
                let month=mp+if mp<10{3}else{-9};let year=yoe+era*400+i64::from(month<=2);
                for (i,num)in [year,month,(d+4).rem_euclid(7),day,rd/3600000,rd/60000%60,rd/1000%60,rd%1000].into_iter().enumerate(){self.cpu.mem.write(out+i as u32*2,2,num as u32)?}
                (if from_file{2}else{1},u32::from(from_file))}
            "GetTimeZoneInformation"=>{let ptr=a!(0);self.cpu.mem.load(ptr,&[0;172])?;self.cpu.mem.write(ptr,4,(-480i32)as u32)?;
                self.write_string(ptr+4,"Philippine Standard Time",true,32)?;(1,0)}
            "MulDiv"=>{let (x,y,z)=(a!(0)as i32 as i64,a!(1)as i32 as i64,a!(2)as i32 as i64);
                if z==0{(3,u32::MAX)}else{let sign=(x*y<0)^(z<0);let v=((x*y).abs()+z.abs()/2)/z.abs();
                    (3,i32::try_from(if sign{-v}else{v}).unwrap_or(-1)as u32)}}
            "CreateThread"|"ExitThread"|"GetThreadPriority"|"SetThreadPriority"|"ResumeThread"|"Sleep"|"WaitForSingleObject"|"WaitForMultipleObjects"=>return self.thread(p,name),
            "CloseHandle" if self.scheduler.close(a!(0))=>(1,1),
            "GetExitCodeProcess"=>{let h=a!(0);if h==u32::MAX{self.cpu.mem.write(a!(1),4,259)?;(2,1)}else{self.last_error=6;(2,0)}}
            "GlobalAlloc"=>{let v=self.alloc(a!(1),a!(0)&0x40!=0)?;(2,v)}
            "GlobalLock"=>{let h=a!(0);if self.allocations.contains_key(&h){(1,h)}else{self.last_error=6;(1,0)}}
            "GlobalUnlock"=>{self.last_error=if self.allocations.contains_key(&a!(0)){0}else{6};(1,0)}
            "GlobalFree"=>{let h=a!(0);(1,if self.dealloc(h){0}else{h})}
            "IsBadWritePtr"=>{let start=a!(0);let end=start.checked_add(a!(1));(2,u32::from(start<0x10000||end.is_none_or(|v|v>self.cpu.mem.limit)))}
            "VirtualQuery"=>{let addr=a!(0);let dest=a!(1);let size=a!(2);if size<28||addr>=self.cpu.mem.limit{self.last_error=87;(3,0)}else{
                let mut lo=addr&!4095;let mut n=4096;let mut protect=4;let mut kind=0x20000;
                if addr>=self.base&&addr<0x01000000{
                    lo=self.base;n=0x01000000-lo;protect=0x20;kind=0x1000000
                }else if let Some((&ptr,&length))=self.allocations.range(..=addr).next_back().filter(|(a,b)|addr<**a+**b){lo=ptr;n=length}
                for(i,num)in [lo,lo,protect,n,0x1000,protect,kind].into_iter().enumerate(){self.cpu.mem.write(dest+4*i as u32,4,num)?}(3,28)}}

            "VirtualAlloc"=>{let addr=a!(0);let n=a!(1);let kind=a!(2);
                if n==0||kind&0x3000==0{self.last_error=87;(4,0)}
                else if addr!=0{
                    if self.allocations.range(..=addr).next_back().is_some_and(|(&p,&size)|addr as u64+n as u64<=p as u64+size as u64){(4,addr)}else{self.last_error=487;(4,0)}
                }else{
                    let aligned=self.next.next_multiple_of(65536);let count=n.checked_next_multiple_of(4096).unwrap_or(u32::MAX);
                    if aligned.checked_add(count).is_some_and(|x|x<=self.cpu.mem.limit){
                        self.allocations.insert(aligned,count);self.next=aligned+count;self.cpu.mem.bytes[aligned as usize..self.next as usize].fill(0);(4,aligned)
                    }else{self.last_error=8;(4,0)}
                }}
            "VirtualFree"=>{let ptr=a!(0);let size=a!(1);let typ=a!(2);
                if typ==0x8000&&size==0&&!self.owner.contains_key(&ptr)&&self.allocations.contains_key(&ptr){(3,self.dealloc(ptr)as u32)}
                else if typ==0x4000&&self.allocations.range(..=ptr).next_back().is_some_and(|(&p,&n)|ptr as u64+size as u64<=p as u64+n as u64){
                    self.cpu.mem.bytes[ptr as usize..ptr as usize+size as usize].fill(0);(3,1)
                }else{self.last_error=487;(3,0)}}
            "CreateEventA"|"CreateEventW"|"CreateMutexA"|"CreateMutexW"|"OpenMutexA"|"OpenMutexW"|"OpenEventA"|"OpenEventW"=>{
                let event=name.contains("Event");let open=name.starts_with("Open");let n=if event&&!open{4}else{3};
                let ptr=a!(n-1);let key=if ptr==0{String::new()}else{self.string(ptr,name.ends_with('W'),512)?};
                let id=self.next_handle;self.next_handle+=1;
                if self.sync.open(id,&key){self.last_error=if open{0}else{183};(n,id)}
                else if open{self.last_error=2;(n,0)}
                else{
                    let value=if event{Signal::Event{manual:a!(1)!=0,ready:a!(2)!=0}}
                        else{let owned=a!(1)!=0;Signal::Mutex{owner:if owned{self.cpu.mem.read(self.cpu.fs+36,4)?}else{0},depth:owned as u32}};
                    self.sync.insert(id,&key,value);self.last_error=0;(n,id)
                }}
            "ReleaseMutex"|"SetEvent"|"ResetEvent"=>{
                let id=a!(0);let tid=self.cpu.mem.read(self.cpu.fs+36,4)?;
                let ok=self.sync.signal(id,name=="SetEvent",tid);if !ok{self.last_error=6}(1,ok as u32)}
            "CloseHandle" if self.sync.close(a!(0))=>(1,1),
            "CloseHandle"=>{self.last_error=6;(1,0)}
            "GetSystemTimeAsFileTime"=>{let t=SystemTime::now().duration_since(UNIX_EPOCH).unwrap_or_default();
                let value=116444736000000000u64+t.as_secs()*10000000+(t.subsec_nanos()/100)as u64;
                self.cpu.mem.load(a!(0),&value.to_le_bytes())?;(1,self.cpu.r[EAX])}
            "GetTickCount"=>(0,self.started.elapsed().as_millis()as u32),
            "QueryPerformanceCounter"|"QueryPerformanceFrequency"=>{let v=if name.ends_with("Frequency"){1_000_000_000u64}else{self.started.elapsed().as_nanos()as u64};
                self.cpu.mem.load(a!(0),&v.to_le_bytes())?;(1,1)}
            "GetCurrentThreadId"=>(0,self.cpu.mem.read(self.cpu.fs+36,4)?),
            "GetCurrentProcessId"=>(0,std::process::id()),"GetCurrentProcess"=>(0,u32::MAX),"GetCurrentThread"=>(0,u32::MAX-1),
            "GetLastError"=>(0,self.last_error),"SetLastError"=>{self.last_error=a!(0);(1,0)}
            "GetModuleHandleA"|"GetModuleHandleW" if a!(0)==0=>(1,self.base),
            "GetModuleFileNameA"|"GetModuleFileNameW" if a!(0)==0||a!(0)==self.base=>{
                let cap=a!(2);let n=self.write_string(a!(1),&self.exe.clone(),name.ends_with('W'),cap)?;(3,n.min(cap))}
            "GetCurrentDirectoryA"|"GetCurrentDirectoryW"=>{let cap=a!(0);let n=self.write_string(a!(1),&self.cwd.clone(),name.ends_with('W'),cap)?;(2,if cap<=n{n+1}else{n})}
            "GetCommandLineA"=>(0,CMD),"GetEnvironmentStringsW"=>{
                let mut words=Vec::new();for(k,v)in &self.environment{words.extend(format!("{k}={v}\0").encode_utf16().flat_map(u16::to_le_bytes))}
                words.extend([0,0]);let out=self.alloc(words.len()as u32,false)?;if out!=0{self.cpu.mem.load(out,&words)?}(0,out)}
            "FreeEnvironmentStringsW"=>(1,self.dealloc(a!(0))as u32),
            "SetEnvironmentVariableA"|"SetEnvironmentVariableW"=>{
                let wide=name.ends_with('W');let key=self.string(a!(0),wide,32767)?.to_ascii_uppercase();
                if key.is_empty()||key.contains('=')&&!(key.len()==3&&key.starts_with('=')&&key.ends_with(':')){self.last_error=87;(2,0)}
                else{if a!(1)==0{self.environment.remove(&key);}else{let value=self.string(a!(1),wide,32767)?;self.environment.insert(key,value);}(2,1)}}
            "GetEnvironmentVariableA"|"GetEnvironmentVariableW"=>{
                let wide=name.ends_with('W');let key=self.string(a!(0),wide,32767)?.to_ascii_uppercase();
                if let Some(value)=self.environment.get(&key).cloned(){let n=self.write_string(a!(1),&value,wide,a!(2))?;(3,if n>=a!(2){n+1}else{n})}
                else{self.last_error=203;(3,0)}}
            "GetProcessHeap"=>(0,HEAP_HANDLE),
            "SetHandleCount"=>(1,a!(0)),
            "GetModuleHandleA"|"GetModuleHandleW"|"LoadLibraryA"|"LoadLibraryW"=>{
                let s=self.string(a!(0),name.ends_with('W'),512)?.to_ascii_lowercase();
                #[cfg(not(target_os="android"))] if self.dynamic.len()<128&&!self.dynamic.contains(&s){self.dynamic.push(s.clone());}
                let mut file=s.rsplit(['\\','/']).next().unwrap_or("").to_owned();
                if !file.contains('.') {file.push_str(".dll")}
                if self.exe.to_ascii_lowercase().ends_with(&file){(1,self.base)}
                else if let Some((&h,_))=self.modules.iter().find(|(_,v)|**v==file){
                    if name.starts_with("LoadLibrary"){*self.loaded.entry(h).or_default()+=1;(1,h)}
                    else if h<0x68000000+0x10000*self.pinned as u32||self.loaded.contains_key(&h){(1,h)}
                    else{self.last_error=126;(1,0)}}
                else{self.last_error=126;(1,0)}}
            "FreeLibrary"=>{let h=a!(0);if let Some(n)=self.loaded.get_mut(&h){*n-=1;if *n==0{self.loaded.remove(&h);}(1,1)}else{self.last_error=6;(1,0)}}
            "GetProcAddress"=>{let h=a!(0);let ptr=a!(1);let symbol=if ptr<0x10000{format!("ORDINAL {ptr}")}else{self.string(ptr,false,512)?};
                #[cfg(not(target_os="android"))] if self.dynamic.len()<128&&!self.dynamic.contains(&symbol){self.dynamic.push(symbol.clone());}
                let func=self.modules.get(&h).and_then(|dll|self.imports.iter().find_map(|(a,n)|n.split_once('!').and_then(|(d,f)|(d.eq_ignore_ascii_case(dll)&&f==symbol).then_some(*a))));
                if func.is_none(){self.last_error=127}(2,func.unwrap_or(0))}
            "IsValidCodePage"=>(1,matches!(a!(0),437|1252|65001)as u32),
            "GetCPInfo"=>{let code=a!(0);let p=a!(1);if !matches!(code,0|1|3|437|1252|65001){self.last_error=87;(2,0)}
                else{self.cpu.mem.load(p,&[0;20])?;self.cpu.mem.write(p,4,if code==65001{4}else{1})?;self.cpu.mem.write(p+4,1,63)?;(2,1)}}
            "GetStringTypeW"|"GetStringTypeA"=>{
                let wide=name.ends_with('W');let first=u32::from(!wide);let mode=a!(first);
                let ptr=a!(first+1);let len=a!(first+2);let dest=a!(first+3);
                if !matches!(mode,1|2|4)||len==0||ptr==0||dest==0||len>0x1000000&&len!=u32::MAX{self.last_error=87;(4+first,0)}else{
                    let width=if wide{2}else{1};for i in 0..len.min(16*1024*1024){
                        let val=self.cpu.mem.read(ptr.wrapping_add(i*width),width as u8)?;
                        let val=if wide{val as u16}else{nls_decode(1252,val as u8)};
                        let mask=nls(val,match mode{1=>0,2=>1,_=>2})as u32;
                        self.cpu.mem.write(dest.wrapping_add(2*i),2,mask)?;
                        if len==u32::MAX&&val==0{break}
                    }(4+first,1)}}
            "LCMapStringW"|"LCMapStringA"=>{
                let wide=name.ends_with('W');let size=if wide{2}else{1};let flags=a!(1);let src=a!(2);let len=a!(3);let dest=a!(4);let cap=a!(5);
                if flags&0x300==0||flags&0x400!=0||src==0||len==0{self.last_error=87;(6,0)}
                else{let mut out=Vec::new();let mut count=0;
                    for i in 0..len.min(16*1024*1024){let ch=self.cpu.mem.read(src.wrapping_add(i*size),size as u8)?;
                        let ch=if wide{ch as u16}else{nls_decode(1252,ch as u8)};
                        let conv=nls(ch,if flags&0x100!=0{3}else{4});
                        let v=if wide{conv}else{nls_encode(1252,conv).unwrap_or(b'?')as u16};
out.push(v as u8);if wide{out.push((v>>8)as u8)}
                        count+=1;if len==u32::MAX&&ch==0{break}
                    }
                    if cap==0{(6,count)}else if count>cap{self.last_error=122;(6,0)}else{self.cpu.mem.load(dest,&out)?;(6,count)}}}
            "CompareStringW"|"CompareStringA"=>{
                let wide=name.ends_with('W');let flags=a!(1);let ptr1=a!(2);let count1=a!(3);let ptr2=a!(4);let count2=a!(5);
                let mut s1=self.string(ptr1,wide,count1.min(1024*1024)as usize)?;let mut s2=self.string(ptr2,wide,count2.min(1024*1024)as usize)?;
                if flags&1!=0{s1=s1.to_lowercase();s2=s2.to_lowercase()}
                (6,match s1.cmp(&s2){std::cmp::Ordering::Less=>1,std::cmp::Ordering::Equal=>2,std::cmp::Ordering::Greater=>3})}
            "GetLocaleInfoW"|"GetLocaleInfoA"=>{
                let wide=name.ends_with('W');let which=a!(1);let ptr=a!(2);let cap=a!(3);let kind=which&65535;
                if which&0x20000000!=0{
                    let Some(v)=locale_number(kind)else{self.last_error=1004;return self.reply(4,0)};
                    let units=if wide{2}else{4};
                    if cap>0&&cap<units{self.last_error=122;(4,0)}else{if cap>0{self.cpu.mem.write(ptr,4,v)?}(4,units)}
                }else if let Some(v)=locale_info(kind){
                    let n=v.encode_utf16().count()as u32;
                    if cap==0{(4,n+1)}else if cap<=n{self.last_error=122;(4,0)}else{(4,self.write_string(ptr,v,wide,cap)?+1)}
                }else{self.last_error=1004;(4,0)}}
            "lstrlenA"|"lstrlenW"=>{let p=a!(0);(1,if p==0{0}else{self.string(p,name.ends_with('W'),1024*1024)?.encode_utf16().count()as u32})}
            "IsValidLocale"=>{let id=a!(0);(2,u32::from(matches!(id,0|0x400|0x800|0x409)))}
            "WideCharToMultiByte"|"MultiByteToWideChar"=>{
                let wide=name=="WideCharToMultiByte";let n=if wide{8}else{6};let src=a!(2);let count=a!(3);let dst=a!(4);let cap=a!(5);
                let cp=a!(0);let size=if wide{2}else{1};let mut input=Vec::new();
                for i in 0..count.min(16*1024*1024){
                    let x=self.cpu.mem.read(src.wrapping_add(i*size),size as u8)? as u16;
                    input.push(x);if x==0&&count==u32::MAX{break}
                }
                let bytes:Vec<u8>=if wide{if a!(0)==65001{String::from_utf16_lossy(&input).into_bytes()}else{input.iter().map(|&x|nls_encode(cp,x).unwrap_or(b'?')).collect()}}
                else if a!(0)==65001{String::from_utf8_lossy(&input.iter().map(|&v|v as u8).collect::<Vec<_>>()).encode_utf16().flat_map(u16::to_le_bytes).collect()}
                else{input.iter().flat_map(|x|nls_decode(cp,*x as u8).to_le_bytes()).collect()};
                let len=bytes.len()as u32/if wide{1}else{2};
                if cap==0{(n,len)}else if cap<len{self.last_error=122;(n,0)}else{
                    self.cpu.mem.load(dst,&bytes)?;
                    if wide&&a!(7)!=0{self.cpu.mem.write(a!(7),4,u32::from(input.iter().any(|x|nls_encode(cp,*x).is_none())&&cp!=65001))?}
                    (n,len)}}
            "HeapCreate"=>{let init=a!(1);let max=a!(2);if max!=0&&max<init{self.last_error=87;(3,0)}else{
                let h=self.next_handle;self.next_handle+=1;self.heaps.insert(h,max);(3,h)}}
            "HeapDestroy"=>{let h=a!(0);if h==HEAP_HANDLE||self.heaps.remove(&h).is_none(){self.last_error=6;(1,0)}else{
                let ptrs:Vec<_>=self.owner.iter().filter_map(|(&addr,&owner)|(h==owner).then_some(addr)).collect();
                for ptr in ptrs{self.dealloc(ptr);}(1,1)}}
            "HeapAlloc"=>{let p=self.heap_alloc(a!(0),a!(2),a!(1)&8!=0)?;(3,p)}
            "HeapFree"=>{let ok=self.owner.get(&a!(2))==Some(&a!(0))&&self.dealloc(a!(2));(3,ok as u32)}
            "HeapSize" if self.owner.get(&a!(2))==Some(&a!(0))=>(3,*self.allocations.get(&a!(2)).unwrap_or(&u32::MAX)),
            "HeapReAlloc" if self.owner.get(&a!(2))==Some(&a!(0))=>{
                let ptr=a!(2);let bytes=a!(3);let old=self.allocations.get(&ptr).copied().unwrap_or(0);
                if old==0{(4,0)}else if bytes<=old{(4,ptr)}else if a!(1)&16!=0{(4,0)}else{let out=self.heap_alloc(a!(0),bytes,a!(1)&8!=0)?;
                    if out!=0{self.cpu.mem.bytes.copy_within(ptr as usize..(ptr+old)as usize,out as usize);self.dealloc(ptr);}(4,out)}}
            "GetStartupInfoA"|"GetStartupInfoW"=>{let p=a!(0);self.cpu.mem.load(p,&[0;68])?;self.cpu.mem.write(p,4,68)?;(1,0)}
            "GetVersionExA"|"GetVersionExW"=>{let ptr=a!(0);let n=self.cpu.mem.read(ptr,4)?;
                if !(148..=284).contains(&n){(1,0)}else{
                    self.cpu.mem.load(ptr+4,&vec![0;n as usize-4])?;
                    for (off,v) in [(4,6),(8,1),(12,7601),(16,2)]{self.cpu.mem.write(ptr+off,4,v)?}(1,1)}}
            "FlsAlloc"=>{let callback=a!(0);let idx=self.fls.iter().position(Option::is_none).unwrap_or(self.fls.len());
                if idx==self.fls.len(){self.fls.push(Some((callback,0)))}else{self.fls[idx]=Some((callback,0))}(1,idx as u32)}
            "FlsGetValue"=>{let idx=a!(0)as usize;let v=self.fls.get(idx).copied().flatten();
                self.last_error=if v.is_some(){0}else{87};(1,v.map(|t|t.1).unwrap_or(0))}
            "FlsSetValue"=>{let idx=a!(0)as usize;let value=a!(1);
                if let Some(Some((_,v)))=self.fls.get_mut(idx){*v=value;(2,1)}else{self.last_error=87;(2,0)}}
            "FlsFree"=>{let idx=a!(0)as usize;if let Some(Some((cb,v)))=self.fls.get(idx).copied(){
                if cb!=0&&v!=0{return Err(Fault::UnboundImport(p))}self.fls[idx]=None;(1,1)}else{self.last_error=87;(1,0)}}
            "TlsAlloc"=>{let idx=self.tls.iter().position(Option::is_none).unwrap_or(self.tls.len());
                if idx==self.tls.len(){self.tls.push(Some(0))}else{self.tls[idx]=Some(0)}(0,idx as u32)}
            "TlsGetValue"=>{let v=self.tls.get(a!(0)as usize).copied().flatten();self.last_error=if v.is_some(){0}else{87};(1,v.unwrap_or(0))}
            "TlsFree"|"TlsSetValue"=>{let idx=a!(0)as usize;let value=if name=="TlsFree"{None}else{Some(a!(1))};
                if let Some(x)=self.tls.get_mut(idx).filter(|x|x.is_some()){*x=value;(if value.is_none(){1}else{2},1)}
                else{self.last_error=87;(if value.is_none(){1}else{2},0)}}
            "InitializeCriticalSection"|"InitializeCriticalSectionAndSpinCount"=>{let addr=a!(0);
                self.critical.insert(addr,0);self.cpu.mem.load(addr,&[0;24])?;self.cpu.mem.write(addr+4,4,u32::MAX)?;
                if name.ends_with("Count"){self.cpu.mem.write(addr+20,4,a!(1))?;(2,1)}else{(1,0)}}
            "DeleteCriticalSection"=>{self.critical.remove(&a!(0));(1,0)}
            "EnterCriticalSection"|"LeaveCriticalSection"=>{let addr=a!(0);let tid=self.scheduler.running;let owner=self.cpu.mem.read(addr+12,4)?;
                if owner!=0&&owner!=tid{
                    if name.starts_with("Enter")&&self.scheduler.ready(){self.scheduler.defer();return Ok(p)}
                    return Err(Fault::Blocked(p))
                }
                let lock=self.critical.get_mut(&addr).ok_or(Fault::UnboundImport(p))?;
                if name.starts_with("Enter"){*lock+=1}else{*lock=lock.checked_sub(1).ok_or(Fault::UnboundImport(p))?}
                self.cpu.mem.write(addr+4,4,lock.wrapping_sub(1))?;self.cpu.mem.write(addr+8,4,*lock)?;
                self.cpu.mem.write(addr+12,4,if *lock==0{0}else{tid})?;(1,0)}
            "InterlockedIncrement"|"InterlockedDecrement"|"InterlockedExchange"|"InterlockedCompareExchange"=>{
                let ptr=a!(0);let old=self.cpu.mem.read(ptr,4)?;
                let (count,value,return_new)=match name{"InterlockedIncrement"=>(1,old.wrapping_add(1),true),"InterlockedDecrement"=>(1,old.wrapping_sub(1),true),
                    "InterlockedExchange"=>(2,a!(1),false),_=>(3,if old==a!(2){a!(1)}else{old},false)};
                self.cpu.mem.write(ptr,4,value)?;(count,if return_new{value}else{old})}
            "SetUnhandledExceptionFilter"=>{let old=self.filter;self.filter=a!(0);(1,old)} "SetErrorMode"=>{let old=self.mode;self.mode=a!(0);(1,old)}
            "GetACP"=>(0,1252),"GetOEMCP"=>(0,437),"GetUserDefaultLCID"|"GetThreadLocale"=>(0,0x409),
            "GetStdHandle"=>{let id=a!(0);(1,match id as i32{-10=>0x301,-11=>0x302,-12=>0x303,_=>u32::MAX})}
            "GetFileType" if (0x301..=0x303).contains(&a!(0))=>(1,2),
            "ExitProcess"=>{self.cpu.r[EAX]=a!(0);return Ok(END)}
            _=>return Err(Fault::UnboundImport(p)),
        };
        #[cfg(not(target_os="android"))]
        if !matches!(name,"HeapAlloc"|"HeapFree"|"GetTickCount"|"GetCurrentThreadId"|"GetLastError"|"SetLastError"|"GetStringTypeW"|"InterlockedIncrement"|"InterlockedDecrement"|"InterlockedCompareExchange"|"QueryPerformanceCounter"|"EnterCriticalSection"|"LeaveCriticalSection"|"FlsGetValue"|"TlsGetValue"){
            if self.history.len()>=24{self.history.pop_front();}
            let args=(0..n.min(7)).map(|i|self.arg(i).unwrap_or(0)).collect::<Vec<_>>();
            let mut msg=format!("{} {:x?} -> {:x} err {}",name,args,result,self.last_error);
            if name.starts_with("GetLocaleInfo")&&result>0&&a!(2)!=0{msg.push_str(&format!(" {:?}",self.string(a!(2),name.ends_with('W'),64)?))}
            if name.starts_with("CompareString"){msg.push_str(&format!(" {:?} vs {:?}",self.string(a!(2),name.ends_with('W'),64)?,self.string(a!(4),name.ends_with('W'),64)?))}
            if matches!(name,"GetModuleHandleA"|"GetModuleHandleW"|"LoadLibraryA"|"LoadLibraryW")&&a!(0)!=0{msg.push_str(&format!(" {:?}",self.string(a!(0),name.ends_with('W'),256)))}
            if name=="GetProcAddress"&&a!(1)>0xffff{msg.push_str(&format!(" {:?}",self.string(a!(1),false,256)))}
            self.history.push_back(msg);
        }
        self.reply(n,result)
    }
}
