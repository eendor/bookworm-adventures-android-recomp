//! One Android native library. Each launcher alias selects its own authentic image.
//! No game code, drawing or file IO runs on the Android UI thread.
#![cfg(target_os="android")]
mod audio;
mod rotation;
use adventure_runtime::{ScreenCommand,ScreenGesture};
mod save;
#[path="../work/a1/native/mod.rs"] mod volume_one;
#[path="../work/a2/native/mod.rs"] mod volume_two;
#[path="../work/a1/native/hot.rs"]mod hot1;
#[path="../work/a2/native/hot.rs"]mod hot2;
fn step1(c:&mut Cpu,pc:u32)->R<u32>{hot1::step(c,pc,volume_one::step)}
fn step2(c:&mut Cpu,pc:u32)->R<u32>{hot2::step(c,pc,volume_two::step)}
use adventure_runtime::{Cpu,Process,R,Contact,TouchMap,Viewport};
use std::os::fd::FromRawFd;
use std::ffi::{c_char,c_void,CString};
use std::sync::{Arc,Mutex,atomic::{AtomicBool,Ordering}};
use std::thread::{self,JoinHandle};
use std::time::Duration;
type Ptr=*mut c_void;
type ActivityFn=unsafe extern "C" fn(*mut Activity);
type ResourceFn=unsafe extern "C" fn(*mut Activity,Ptr);
#[repr(C)]pub struct Activity{
    callbacks:*mut Callbacks,vm:Ptr,env:Ptr,clazz:Ptr,internal:*const c_char,external:*const c_char,
    sdk:i32,instance:Ptr,assets:Ptr,obb:*const c_char,
}
#[repr(C)]struct Callbacks{
    start:Ptr,resume:Option<ActivityFn>,save:Ptr,pause:Option<ActivityFn>,stop:Ptr,destroy:Option<ActivityFn>,focus:Ptr,
    created:Option<ResourceFn>,resize:Option<ResourceFn>,redraw:Option<ResourceFn>,removed:Option<ResourceFn>,
    input:Option<ResourceFn>,uninput:Option<ResourceFn>,rect:Option<unsafe extern "C" fn(*mut Activity,*const [i32;4])>,config:Option<ActivityFn>,memory:Ptr
}
#[repr(C)]struct Buffer{w:i32,h:i32,stride:i32,format:i32,bits:Ptr,reserved:[u32;6]}
extern "C"{
    fn AAssetManager_open(manager:Ptr,name:*const c_char,mode:i32)->Ptr;
    fn AAsset_getLength64(asset:Ptr)->i64;
    fn AAsset_getBuffer(asset:Ptr)->*const u8;
    fn AAsset_openFileDescriptor64(asset:Ptr,start:*mut i64,len:*mut i64)->i32;
    fn AAsset_close(asset:Ptr);
    fn ANativeActivity_finish(activity:*mut Activity);
    fn ANativeWindow_acquire(window:Ptr);
    fn ANativeWindow_release(window:Ptr);
    fn ANativeWindow_setBuffersGeometry(window:Ptr,width:i32,height:i32,format:i32)->i32;
    fn ANativeWindow_lock(window:Ptr,buf:*mut Buffer,rect:Ptr)->i32;
    fn ANativeWindow_unlockAndPost(window:Ptr)->i32;
    fn ALooper_forThread()->Ptr;
    fn AInputQueue_attachLooper(queue:Ptr,looper:Ptr,ident:i32,callback:unsafe extern "C" fn(i32,i32,Ptr)->i32,data:Ptr);
    fn AInputQueue_detachLooper(queue:Ptr);
    fn AInputQueue_getEvent(queue:Ptr,event:*mut Ptr)->i32;
    fn AInputQueue_preDispatchEvent(queue:Ptr,event:Ptr)->i32;
    fn AInputQueue_finishEvent(queue:Ptr,event:Ptr,handled:i32);
    fn AInputEvent_getType(event:Ptr)->i32;
    fn AMotionEvent_getAction(event:Ptr)->i32;
    fn AMotionEvent_getPointerCount(event:Ptr)->usize;
    fn AMotionEvent_getEventTime(event:Ptr)->i64;
    fn AMotionEvent_getX(event:Ptr,index:usize)->f32;
    fn AMotionEvent_getY(event:Ptr,index:usize)->f32;
    fn __android_log_write(prio:i32,tag:*const c_char,body:*const c_char)->i32;
}
type Step=fn(&mut Cpu,u32)->R<u32>;
#[derive(Default)]struct Surface{ptr:usize,redraw:bool,map:TouchMap,gesture:ScreenGesture,content:[i32;4]}
impl Surface{
    fn invalidate(&mut self,state:&Shared){
        if let Some(c)=self.map.cancel(){state.push(c)}
        self.map.layout(Viewport::default());self.redraw=true
    }
}
impl Shared{
    fn push(&self,c:Contact){
        let mut list=self.touch.lock().unwrap();
        if c.0==2&&list.last().is_some_and(|m|m.0==2){list.pop();}
        if list.len()>=128{list.clear();list.push((3,-1,-1))}
        list.push(c)
    }
}
#[derive(Default)]struct Shared{
    running:AtomicBool,done:AtomicBool,surface:Mutex<Surface>,touch:Mutex<Vec<Contact>>
}
struct Ui{activity:*mut Activity,shared:Arc<Shared>,worker:Option<JoinHandle<()>>,queue:Ptr}
unsafe fn ui<'a>(a:*mut Activity)->&'a mut Ui{&mut*((*a).instance as *mut Ui)}
unsafe extern "C" fn resume(a:*mut Activity){ui(a).shared.running.store(true,Ordering::Release)}
unsafe extern "C" fn pause(a:*mut Activity){let state=&ui(a).shared;state.running.store(false,Ordering::Release);state.surface.lock().unwrap().invalidate(state)}
unsafe extern "C" fn destroy(a:*mut Activity){
    let mut state=Box::from_raw((*a).instance as *mut Ui);(*a).instance=std::ptr::null_mut();
    state.shared.done.store(true,Ordering::Release);
    if !state.queue.is_null(){AInputQueue_detachLooper(state.queue)}
    if let Some(j)=state.worker.take(){let _=j.join();}
    let w=state.shared.surface.lock().unwrap().ptr;if w!=0{ANativeWindow_release(w as Ptr)}
}
unsafe extern "C" fn config(a:*mut Activity){
    let state=&ui(a).shared;let mut s=state.surface.lock().unwrap();
    s.gesture.cancel();s.content=[0;4];s.invalidate(state);
}
unsafe extern "C" fn content(a:*mut Activity,r:*const [i32;4]){
    if r.is_null(){return}
    let state=&ui(a).shared;let mut s=state.surface.lock().unwrap();
    if s.content!=*r{s.content=*r;s.invalidate(state)}
}
unsafe extern "C" fn window(a:*mut Activity,w:Ptr){
    let state=&ui(a).shared;let mut s=state.surface.lock().unwrap();s.invalidate(state);if s.ptr!=w as usize{
        if s.ptr!=0{ANativeWindow_release(s.ptr as Ptr)}
        ANativeWindow_acquire(w);s.ptr=w as usize;ANativeWindow_setBuffersGeometry(w,0,0,1);
    }s.redraw=true;
}
unsafe extern "C" fn removed(a:*mut Activity,w:Ptr){
    let state=&ui(a).shared;let mut s=state.surface.lock().unwrap();if w as usize==s.ptr{s.gesture.cancel();s.content=[0;4];s.invalidate(state);ANativeWindow_release(w);s.ptr=0;}
}
unsafe extern "C" fn attach(a:*mut Activity,q:Ptr){
    let state=ui(a);state.queue=q;AInputQueue_attachLooper(q,ALooper_forThread(),-1,input,(*a).instance)
}
unsafe extern "C" fn detach(a:*mut Activity,q:Ptr){
    AInputQueue_detachLooper(q);let u=ui(a);u.queue=std::ptr::null_mut();u.shared.surface.lock().unwrap().invalidate(&u.shared)
}
unsafe extern "C" fn input(_:i32,_:i32,data:Ptr)->i32{
    let state=&*(data as *const Ui);let q=state.queue;if q.is_null(){return 0}
    let mut e=std::ptr::null_mut();
    while AInputQueue_getEvent(q,&mut e)>=0{
        if AInputQueue_preDispatchEvent(q,e)!=0{continue}
        let mut handled=0;
        if AInputEvent_getType(e)==2{
            let action=(AMotionEvent_getAction(e)&255)as u8;
            let mut surface=state.shared.surface.lock().unwrap();
            if action<=6{
                let x=AMotionEvent_getX(e,0);let y=AMotionEvent_getY(e,0);
                let ms=AMotionEvent_getEventTime(e).max(0)as u64/1_000_000;
                let command=surface.gesture.input(action,AMotionEvent_getPointerCount(e),ms);
                if command!=ScreenCommand::Pass{
                    if let Some(c)=surface.map.cancel(){state.shared.push(c)}
                    if command==ScreenCommand::Fit{surface.map.fit=!surface.map.fit;surface.invalidate(&state.shared)}
                    drop(surface);
                    if let ScreenCommand::Rotate(mode)=command{
                        if !rotation::request(state.activity,mode){__android_log_write(5,c"Adventures".as_ptr(),c"Orientation request failed".as_ptr());}
                    }
                    AInputQueue_finishEvent(q,e,1);continue
                }
                let before=surface.map.fit;
                let contacts=if x.is_finite()&&y.is_finite(){surface.map.motion(action,x.floor()as i32,y.floor()as i32,ms)}else{surface.map.cancel().into_iter().collect()};
                for c in contacts{state.shared.push(c)}
                if before!=surface.map.fit{surface.invalidate(&state.shared)}
                handled=1
            }
        }
        AInputQueue_finishEvent(q,e,handled);
    }1
}
unsafe fn present(p:&Process,s:&mut Surface,shared:&Shared)->bool{
    let w=s.ptr as Ptr;if w.is_null()||p.gui.rgba.is_empty(){return false}
    let mut buf:Buffer=std::mem::zeroed();
    if ANativeWindow_lock(w,&mut buf,std::ptr::null_mut())!=0{return false}
    let mut valid=false;
    if !buf.bits.is_null()&&buf.format==1&&buf.w>0&&buf.h>0&&buf.stride>=buf.w{
        let view=Viewport::for_area(buf.w,buf.h,s.content,p.gui.width as i32,p.gui.height as i32,&p.gui.rgba,s.map.fit);
        let dst=std::slice::from_raw_parts_mut(buf.bits as *mut u32,buf.stride as usize*buf.h as usize);
        valid=view.render(&p.gui.rgba,dst,buf.stride as usize);
        if valid{if let Some(c)=s.map.layout(view){shared.push(c)}}
    }
    ANativeWindow_unlockAndPost(w)==0&&valid
}
unsafe fn worker(a:usize,manager:usize,shared:Arc<Shared>,slot:&'static str,step:Step)->Result<(),String>{
    let name=CString::new(format!("{slot}.bwa")).unwrap();
    let file=AAssetManager_open(manager as Ptr,name.as_ptr(),1);
    if file.is_null(){return Err("missing bundled volume".into())}
    let n=AAsset_getLength64(file);let data=AAsset_getBuffer(file);
    let result=if !(1024..=320*1024*1024).contains(&n)||data.is_null(){Err("invalid volume size".into())}
        else{
            let mut offset=0;let mut extent=0;
            let fd=AAsset_openFileDescriptor64(file,&mut offset,&mut extent);
            if fd<0{Err("missing uncompressed volume".into())}else{
                let archive=Arc::new(Mutex::new(std::fs::File::from_raw_fd(fd)));
                if offset<0||extent!=n{Err("volume bounds mismatch".into())}else{
                    Process::from_indexed_bundle(slot,std::slice::from_raw_parts(data,n as usize),Some((archive,offset as u64)))
                }
            }
        };
    AAsset_close(file);
    let mut p=result?;
    let art=CString::new(format!("{slot}.bwi")).unwrap();
    let cache=AAssetManager_open(manager as Ptr,art.as_ptr(),1);
    if !cache.is_null(){
        let n=AAsset_getLength64(cache);let base=AAsset_getBuffer(cache);
        if (12..=96*1024*1024).contains(&n)&&!base.is_null(){
            if p.mount_art(std::slice::from_raw_parts(base,n as usize)).is_err(){__android_log_write(5,c"Adventures".as_ptr(),c"Using original decoders".as_ptr());}
        }
        AAsset_close(cache);
    }
    let mut saves=save::Save::open(a as *const Activity,slot,&mut p)?;let mut paused=false;let mut posted=0;let mut audio=audio::Output::new();let mut next_audio=std::time::Instant::now();
    while !shared.done.load(Ordering::Acquire){
        if !shared.running.load(Ordering::Acquire)||shared.surface.lock().unwrap().ptr==0{if !paused{audio.pause();p.suspend_audio();p.movie_pause();saves.sync(&p,true)?;paused=true}thread::sleep(Duration::from_millis(12));continue}
        paused=false;
        for(action,x,y)in shared.touch.lock().unwrap().drain(..){
            p.gui.touch(action,x,y,p.started.elapsed().as_millis()as u32)
        }
        match p.slice(step,120_000){Ok(None)=>{},Ok(Some(_))=>{saves.sync(&p,true)?;ANativeActivity_finish(a as *mut Activity);return Ok(())},
            Err(e)=>return Err(format!("{slot} guest fault {e:x?} pc {:x} last {}",p.cpu.eip,p.last_import))}
        saves.sync(&p,false)?;
        if std::time::Instant::now()>=next_audio{if let Err(msg)=audio.pump(&mut p){if let Ok(m)=CString::new(msg){__android_log_write(5,c"Adventures".as_ptr(),m.as_ptr());}next_audio=std::time::Instant::now()+Duration::from_secs(1)}}
        let mut s=shared.surface.lock().unwrap();
        if p.gui.frame!=0&&(posted!=p.gui.frame||s.redraw)&&present(&p,&mut s,&shared){s.redraw=false;posted=p.gui.frame}
    }
    saves.sync(&p,true)
}
unsafe fn create(a:*mut Activity,slot:&'static str,step:Step){
    let shared=Arc::new(Shared::default());let assets=(*a).assets as usize;let addr=a as usize;
    let runner=shared.clone();
    let job=thread::spawn(move||{
        if let Err(msg)=worker(addr,assets,runner.clone(),slot,step){
            if let Ok(m)=CString::new(msg){__android_log_write(6,c"Adventures".as_ptr(),m.as_ptr());}
            if !runner.done.load(Ordering::Acquire){ANativeActivity_finish(addr as *mut Activity)}
        }
    });
    (*a).instance=Box::into_raw(Box::new(Ui{activity:a,shared,worker:Some(job),queue:std::ptr::null_mut()}))as Ptr;
    let cb=&mut *(*a).callbacks;
    cb.resume=Some(resume);cb.pause=Some(pause);cb.destroy=Some(destroy);
    cb.created=Some(window);cb.resize=Some(window);cb.redraw=Some(window);cb.removed=Some(removed);
    cb.config=Some(config);cb.input=Some(attach);cb.uninput=Some(detach);cb.rect=Some(content);
}
#[no_mangle]pub unsafe extern "C" fn OpenVolumeOne(a:*mut Activity,_:Ptr,_:usize){create(a,"a1",step1)}
#[no_mangle]pub unsafe extern "C" fn OpenVolumeTwo(a:*mut Activity,_:Ptr,_:usize){create(a,"a2",step2)}
#[no_mangle]pub unsafe extern "C" fn ANativeActivity_onCreate(a:*mut Activity,_:Ptr,_:usize){create(a,"a1",step1)}
