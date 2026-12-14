//! Cooperative Win32 threads. Switch only between complete native blocks.
//! All threads see the same process memory but have their own x86, x87,
//! TEB, TLS/FLS, error status, wait deadline and stack.
use super::*;
use std::{collections::{BTreeMap,VecDeque},time::{Instant,Duration}};
const FINISH:u32=0x7ffe0100;
#[derive(Default)]
pub struct Scheduler{
    tasks:VecDeque<Thread>,pub running:u32,serial:u32,handles:BTreeMap<u32,u32>,finished:BTreeMap<u32,u32>,
    prio:BTreeMap<u32,i32>,wake:Option<Instant>,deadline:Option<Instant>,forced:bool,
    pub next:u64,active:bool,
}
struct Thread{
    tid:u32,regs:[u32;8],eip:u32,flags:u32,fs:u32,fp:Fpu,error:u32,tls:Vec<Option<u32>>,
    fls:Vec<Option<(u32,u32)>>,suspended:bool,wake:Option<Instant>,deadline:Option<Instant>,
}
impl Scheduler{
    pub fn initial()->Self{Self{running:1,serial:1,active:true,next:u64::MAX,..Self::default()}}
    pub fn known(&self,id:u32)->bool{self.handles.contains_key(&id)}
    pub fn close(&mut self,h:u32)->bool{self.handles.remove(&h).is_some()}
    pub fn defer(&mut self){self.forced=true;self.next=0}
    pub(crate) fn park_for_message(&mut self){self.wake=Some(Instant::now()+Duration::from_millis(1));self.defer()}
    pub fn ready(&self)->bool{self.tasks.iter().any(|t|!t.suspended)}
}
impl Process{
    pub(crate) fn reschedule(&mut self)->R<()>{
        if self.cpu.steps<self.scheduler.next{return Ok(())}
        let s=&mut self.scheduler;
        if s.active&&!s.ready(){s.next=u64::MAX;return Ok(())}
        if s.active{s.tasks.push_back(Thread{tid:s.running,regs:self.cpu.r,eip:self.cpu.eip,flags:self.cpu.flags,fs:self.cpu.fs,
            fp:std::mem::take(&mut self.cpu.fp),error:self.last_error,tls:std::mem::take(&mut self.tls),fls:std::mem::take(&mut self.fls),
            suspended:false,wake:s.wake.take(),deadline:s.deadline.take()});}
        if s.tasks.is_empty(){self.cpu.eip=0x7fff0000;return Ok(())}
        let now=Instant::now();let idx=s.tasks.iter().position(|t|!t.suspended&&t.wake.is_none_or(|w|w<=now));
        let idx=if let Some(i)=idx{i}else{
            let (i,w)=s.tasks.iter().enumerate().filter(|(_,t)|!t.suspended).filter_map(|(i,t)|t.wake.map(|w|(i,w))).min_by_key(|(_,w)|*w).ok_or(Fault::Blocked(self.cpu.eip))?;
            let d=w.saturating_duration_since(now);if d>Duration::from_secs(2){return Err(Fault::Blocked(self.cpu.eip))}std::thread::sleep(d);i
        };
        let t=s.tasks.remove(idx).unwrap();s.running=t.tid;s.active=true;s.forced=false;s.deadline=t.deadline;
        s.next=if s.ready(){self.cpu.steps.saturating_add(30000)}else{u64::MAX};
        self.cpu.r=t.regs;self.cpu.eip=t.eip;self.cpu.flags=t.flags;self.cpu.fs=t.fs;self.cpu.fp=t.fp;
        self.last_error=t.error;self.tls=t.tls;self.fls=t.fls;
        Ok(())
    }
    pub(crate) fn finish_thread(&mut self,code:u32)->R<u32>{
        self.scheduler.finished.insert(self.scheduler.running,code);self.scheduler.active=false;self.scheduler.defer();Ok(FINISH)
    }
    pub(crate) fn thread(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        let (n,result)=match name{
            "CreateThread"=>{
                let(size,entry,param,flags,out)=(a!(1),a!(2),a!(3),a!(4),a!(5));
                if size>1024*1024||entry==0||flags&!0x10004!=0{self.last_error=87;return self.reply(6,0)}
                let slot=(1..=14u32).find(|i|{
                    let ptr=0x130000+*i*0x1000;
                    self.cpu.fs!=ptr&&!self.scheduler.tasks.iter().any(|t|t.fs==ptr)
                });
                let Some(slot)=slot else{self.last_error=8;return self.reply(6,0)};
                let id=self.new_handle();let s=&mut self.scheduler;s.serial+=1;let tid=s.serial;
                let top=0x1f00000-slot*0x100000;let fs=0x130000+slot*0x1000;
                self.cpu.mem.load(fs,&[0;0x1000])?;
                for(offset,val)in [(0,u32::MAX),(4,top),(8,top-0x100000),(24,fs),(32,std::process::id()),(36,tid),(48,0x110000)]{self.cpu.mem.write(fs+offset,4,val)?}
                let mut r=[0;8];r[ESP]=top-8;self.cpu.mem.write(top-4,4,param)?;self.cpu.mem.write(top-8,4,FINISH)?;
                let tls=self.tls.iter().map(|v|v.map(|_|0)).collect();let fls=self.fls.iter().map(|v|v.map(|a|(a.0,0))).collect();
                s.tasks.push_back(Thread{tid,regs:r,eip:entry,flags:0x202,fs,fp:Fpu::default(),error:0,tls,fls,suspended:flags&4!=0,wake:None,deadline:None});
                s.handles.insert(id,tid);if flags&4==0{s.next=s.next.min(self.cpu.steps+10000)}if out!=0{self.cpu.mem.write(out,4,tid)?}(6,id)}
            "GetThreadPriority"|"SetThreadPriority"|"ResumeThread"=>{
                let h=a!(0);let n=if name=="SetThreadPriority"{2}else{1};let tid=if h==u32::MAX-1{self.scheduler.running}else{*self.scheduler.handles.get(&h).unwrap_or(&0)};
                if tid==0{self.last_error=6;(n,if n==1{u32::MAX}else{0})}
                else if name=="GetThreadPriority"{(1,self.scheduler.prio.get(&tid).copied().unwrap_or(0)as u32)}
                else if name=="ResumeThread"{let old=if let Some(t)=self.scheduler.tasks.iter_mut().find(|t|t.tid==tid){std::mem::replace(&mut t.suspended,false)as u32}else{0};self.scheduler.defer();(1,old)}
                else{let v=a!(1)as i32;self.scheduler.prio.insert(tid,v);(2,1)}}
            "Sleep"=>{let n=a!(0);if self.scheduler.ready(){if n>0{self.scheduler.wake=Some(Instant::now()+Duration::from_millis(n as u64))}self.scheduler.defer()}
                else if n<=1000{std::thread::sleep(Duration::from_millis(n as u64))}
                else{return Err(Fault::Blocked(p))}(1,self.cpu.r[EAX])}
            "MsgWaitForMultipleObjects"|"WaitForMultipleObjects"=>{
                let (count,ptr,all,timeout)=(a!(0),a!(1),a!(2)!=0,a!(3));let tid=self.scheduler.running;
                let msg=name=="MsgWaitForMultipleObjects";let argc=if msg{5}else{4};
                if count>64||!msg&&count==0||msg&&count==64{self.last_error=87;return self.reply(argc,u32::MAX)}
                let mut candidate=self.sync.clone();let mut success=None;
                for i in 0..count{
                    let h=self.cpu.mem.read(ptr.wrapping_add(i*4),4)?;
                    let ready=if let Some(id)=self.scheduler.handles.get(&h){Some(self.scheduler.finished.contains_key(id))}else{candidate.acquire(h,tid)};
                    match ready{
                        None=>{self.last_error=6;return self.reply(argc,u32::MAX)},
                        Some(true)if !all=>{success=Some(i);break},
                        Some(true)if i+1==count=>{success=Some(0);break},
                        Some(false)if all=>break,_=>()
                    }
                }
                if msg{let mask=a!(4);let matching=self.gui.queue.iter().any(|m|m.thread==tid&&mask&match m.id{0x113=>0x10,15=>0x20,0x200=>2,0x201..=0x20e=>4,0x100..=0x109=>1,_=>8}!=0);if all{success=if matching&&(count==0||success.is_some()){Some(0)}else{None}}else if success.is_none()&&matching{success=Some(count)}}
                if let Some(code)=success{self.sync=candidate;self.scheduler.deadline=None;(argc,code)}
                else{let now=Instant::now();let deadline=*self.scheduler.deadline.get_or_insert_with(||now+Duration::from_millis(timeout as u64));
                    if timeout==0||now>=deadline{self.scheduler.deadline=None;(argc,258)}
                    else if self.scheduler.ready(){self.scheduler.wake=Some(now+Duration::from_micros(250));self.scheduler.defer();return Ok(p)}
                    else if msg{self.gui.yield_wait=true;return Ok(p)}
                    else if timeout<=1000{std::thread::sleep(deadline.saturating_duration_since(now));self.scheduler.deadline=None;(argc,258)}
                    else{return Err(Fault::Blocked(p))}}
            }
            "WaitForSingleObject"=>{let(h,timeout)=(a!(0),a!(1));let tid=self.scheduler.running;
                let ready=if let Some(id)=self.scheduler.handles.get(&h){Some(self.scheduler.finished.contains_key(id))}else{self.sync.acquire(h,tid)};
                match ready{
                    Some(true)=>{self.scheduler.deadline=None;(2,0)}
                    Some(false)=>{let now=Instant::now();let deadline=*self.scheduler.deadline.get_or_insert_with(||now+Duration::from_millis(timeout as u64));
                        if timeout==0||now>=deadline{self.scheduler.deadline=None;(2,258)}
                        else if self.scheduler.ready(){self.scheduler.wake=Some(now+Duration::from_micros(100));self.scheduler.defer();return Ok(p)}
                        else if timeout<=1000{std::thread::sleep(deadline.saturating_duration_since(now));self.scheduler.deadline=None;(2,258)}
                        else{return Err(Fault::Blocked(p))}}
                    None=>{self.last_error=6;(2,u32::MAX)}
                }}
            "ExitThread"=>return self.finish_thread(a!(0)),
            _=>return Err(Fault::UnboundImport(p))
        };self.reply(n,result)
    }
}
