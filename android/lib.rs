//! One Android native library and launcher. The player picks a volume in-app.
//! No game code, drawing or file IO runs on the Android UI thread.
#![cfg(target_os="android")]
mod audio;
mod gl;
mod vulkan;
use adventure_runtime::chooser::Choice;
mod rotation;
use adventure_runtime::{ScreenCommand,ScreenGesture};
mod save;
#[path="../work/a1/turbo/mod.rs"] mod volume_one;
#[path="../work/a2/turbo/mod.rs"] mod volume_two;
use adventure_runtime::{Cpu,Process,R,Contact,TouchMap,Viewport,chooser::Chooser};
use std::time::Instant;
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
    start:Ptr,resume:Option<ActivityFn>,save:Ptr,pause:Option<ActivityFn>,stop:Ptr,destroy:Option<ActivityFn>,focus:Option<unsafe extern "C" fn(*mut Activity,i32)>,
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
    fn ANativeWindow_getWidth(window:Ptr)->i32;
    fn ANativeWindow_getHeight(window:Ptr)->i32;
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
#[derive(Default)]struct Surface{ptr:usize,redraw:bool,map:TouchMap,gesture:ScreenGesture,content:[i32;4],back:Vec<u32>,backed:Option<(Viewport,Instant)>,
    vk:Option<Box<vulkan::Renderer>>,vk_disabled:bool,
    generation:u32,gpu:Option<(u32,gl::Gpu)>,software:bool}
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
    stretch:AtomicBool,running:AtomicBool,done:AtomicBool,surface:Mutex<Surface>,touch:Mutex<Vec<Contact>>
}
struct Ui{activity:*mut Activity,shared:Arc<Shared>,worker:Option<JoinHandle<()>>,queue:Ptr}
unsafe fn ui<'a>(a:*mut Activity)->&'a mut Ui{&mut*((*a).instance as *mut Ui)}
unsafe extern "C" fn focus(a:*mut Activity,has:i32){
    if has!=0{
        let fit=ui(a).shared.surface.lock().unwrap().map.fit;
        rotation::system_bars(a,fit)
    }
}
unsafe extern "C" fn resume(a:*mut Activity){focus(a,1);ui(a).shared.running.store(true,Ordering::Release)}
unsafe extern "C" fn pause(a:*mut Activity){let state=&ui(a).shared;state.running.store(false,Ordering::Release);state.surface.lock().unwrap().invalidate(state)}
unsafe extern "C" fn destroy(a:*mut Activity){
    let mut state=Box::from_raw((*a).instance as *mut Ui);(*a).instance=std::ptr::null_mut();
    state.shared.done.store(true,Ordering::Release);
    if !state.queue.is_null(){AInputQueue_detachLooper(state.queue)}
    if let Some(j)=state.worker.take(){let _=j.join();}
    let mut surface=state.shared.surface.lock().unwrap();
    surface.vk=None;
    if surface.ptr!=0{ANativeWindow_release(surface.ptr as Ptr)}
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
        s.vk=None;
        if s.ptr!=0{ANativeWindow_release(s.ptr as Ptr)}
        ANativeWindow_acquire(w);s.ptr=w as usize;s.generation+=1;ANativeWindow_setBuffersGeometry(w,0,0,1);
    }s.redraw=true;
}
unsafe extern "C" fn removed(a:*mut Activity,w:Ptr){
    let state=&ui(a).shared;let mut s=state.surface.lock().unwrap();if w as usize==s.ptr{
        s.gesture.cancel();s.content=[0;4];s.invalidate(state);
        s.vk=None;
        ANativeWindow_release(w);s.ptr=0;s.generation+=1;
    }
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
                    if command==ScreenCommand::Fit{
                        surface.map.fit=!surface.map.fit;
                        surface.invalidate(&state.shared);
                    }
                    let fit=surface.map.fit;
                    drop(surface);
                    if command==ScreenCommand::Fit{rotation::system_bars(state.activity,fit)}
                    AInputQueue_finishEvent(q,e,1);continue
                }
                let contacts=if x.is_finite()&&y.is_finite(){surface.map.motion(action,x.floor()as i32,y.floor()as i32,ms)}else{surface.map.cancel().into_iter().collect()};
                for c in contacts{state.shared.push(c)}
                handled=1
            }
        }
        AInputQueue_finishEvent(q,e,handled);
    }1
}
unsafe fn present(rgba:&[u32],width:i32,height:i32,s:&mut Surface,shared:&Shared,launcher:bool)->bool{
    let w=s.ptr as Ptr;if w.is_null()||rgba.is_empty(){return false}
    // The launcher already lays out its buttons inside the visible content.
    let content=if launcher{[0;4]}else{s.content};
    let viewport=|w,h|Viewport::display(w,h,content,width,height,!launcher&&shared.stretch.load(Ordering::Relaxed));
    if !s.vk_disabled{
        let (bw,bh)=(ANativeWindow_getWidth(w),ANativeWindow_getHeight(w));
        if bw<=0||bh<=0{return false}
        let size=(bw as u32,bh as u32);
        if s.vk.is_none(){
            s.vk=vulkan::Renderer::new(w,size.0,size.1).map(Box::new);
            if s.vk.is_some(){__android_log_write(4,c"Adventures".as_ptr(),c"Using Vulkan".as_ptr());}
        }
        if let Some(vk)=s.vk.as_mut(){
            let view=viewport(bw,bh);
            if let Ok(valid)=vk.draw(size,&view,rgba){
                if valid{if let Some(c)=s.map.layout(view){shared.push(c)}}
                return valid
            }
        }
        s.vk=None;
        s.vk_disabled=true;
        __android_log_write(5,c"Adventures".as_ptr(),c"Vulkan unavailable; trying OpenGL ES".as_ptr());
    }
    if !s.software{
        if s.gpu.as_ref().is_some_and(|(made,_)|*made!=s.generation){if let Some((_,mut old))=s.gpu.take(){old.close()}}
        if s.gpu.is_none(){
            match gl::Gpu::new(w){
                Some(g)=>s.gpu=Some((s.generation,g)),
                None=>{__android_log_write(5,c"Adventures".as_ptr(),c"No GPU surface; drawing on the CPU".as_ptr());s.software=true}
            }
        }
    }
    if let Some((made,mut gpu))=s.gpu.take(){
        let(bw,bh)=gpu.size();
        let view=viewport(bw,bh);
        let valid=gpu.draw(&view,rgba);
        s.gpu=Some((made,gpu));
        if valid{if let Some(c)=s.map.layout(view){shared.push(c)}}
        return valid
    }
    let mut buf:Buffer=std::mem::zeroed();
    if ANativeWindow_lock(w,&mut buf,std::ptr::null_mut())!=0{return false}
    let mut valid=false;
    if !buf.bits.is_null()&&buf.format==1&&buf.w>0&&buf.h>0&&buf.stride>=buf.w{
        let view=viewport(buf.w,buf.h);
        let dst=std::slice::from_raw_parts_mut(buf.bits as *mut u32,buf.stride as usize*buf.h as usize);
        if s.backed.is_none_or(|(old,at)|old!=view||at.elapsed()>Duration::from_secs(2)){
            s.back=view.backdrop(rgba);s.backed=Some((view,Instant::now()));
        }
        valid=view.render_over(rgba,dst,buf.stride as usize,&s.back);
        if valid{if let Some(c)=s.map.layout(view){shared.push(c)}}
    }
    ANativeWindow_unlockAndPost(w)==0&&valid
}
const COVER:&[u8]=include_bytes!("res/drawable-nodpi/wordy_cover.jpg");
/// Draws the two-volume screen until a button is tapped or the activity ends.
unsafe fn choose(shared:&Shared,setting:Option<&std::path::Path>)->Result<Option<usize>,String>{
    let font=["/system/fonts/Roboto-Regular.ttf","/system/fonts/RobotoStatic-Regular.ttf","/system/fonts/DroidSans.ttf"]
        .iter().find_map(|path|std::fs::read(path).ok()).unwrap_or_default();
    let mut screen:Option<Chooser>=None;let mut drawn=[0;6];
    shared.touch.lock().unwrap().clear();
    while !shared.done.load(Ordering::Acquire){
        {
            let mut s=shared.surface.lock().unwrap();
            if s.ptr!=0&&shared.running.load(Ordering::Acquire){
                let(w,h)=(ANativeWindow_getWidth(s.ptr as Ptr),ANativeWindow_getHeight(s.ptr as Ptr));
                let [l,t,r,b]=s.content;let size=[w,h,l,t,r,b];
                if size!=drawn||screen.is_none(){screen=Chooser::new(w,h,s.content,COVER,&font,shared.stretch.load(Ordering::Relaxed));drawn=size;s.redraw=true}
                if let Some(c)=&screen{
                    if s.redraw&&present(&c.pixels,c.width,c.height,&mut s,shared,true){s.redraw=false}
                }
            }
        }
        let events=std::mem::take(&mut *shared.touch.lock().unwrap());
        for(action,x,y)in events{
            if action!=1{continue}
            match screen.as_ref().and_then(|c|c.hit(x,y)){
                Some(Choice::Volume(n))=>return Ok(Some(n)),
                Some(Choice::ToggleStretch)=>{
                    let enabled=!shared.stretch.fetch_xor(true,Ordering::Relaxed);
                    if let Some(path)=setting{
                        if std::fs::write(path,[enabled as u8]).is_err(){
                            __android_log_write(5,c"Adventures".as_ptr(),c"Could not save stretch preference".as_ptr());
                        }
                    }
                    screen=None;
                }
                None=>{}
            }
        }
        thread::sleep(Duration::from_millis(16));
    }
    Ok(None)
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
    shared.touch.lock().unwrap().clear();shared.surface.lock().unwrap().redraw=true;
    let art=CString::new(format!("{slot}.bwi")).unwrap();
    let cache=AAssetManager_open(manager as Ptr,art.as_ptr(),1);
    if !cache.is_null(){
        let n=AAsset_getLength64(cache);let base=AAsset_getBuffer(cache);
        if (12..=96*1024*1024).contains(&n)&&!base.is_null(){
            if p.mount_art(std::slice::from_raw_parts(base,n as usize)).is_err(){__android_log_write(5,c"Adventures".as_ptr(),c"Using original decoders".as_ptr());}else{p.warm_art()}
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
        match p.slice(step,120_000){Ok(None)=>{},Ok(Some(_))=>{saves.sync(&p,true)?;audio.pause();return Ok(())},
            Err(e)=>return Err(format!("{slot} guest fault {e:x?} pc {:x} last {}",p.cpu.eip,p.last_import))}
        saves.sync(&p,false)?;
        if Instant::now()>=next_audio{
            next_audio=Instant::now()+Duration::from_millis(4);
            if let Err(msg)=audio.pump(&mut p){if let Ok(m)=CString::new(msg){__android_log_write(5,c"Adventures".as_ptr(),m.as_ptr());}next_audio=Instant::now()+Duration::from_secs(1)}
        }
        let mut s=shared.surface.lock().unwrap();
        if p.gui.frame!=0&&(posted!=p.gui.frame||s.redraw)&&present(&p.gui.rgba,p.gui.width as i32,p.gui.height as i32,&mut s,&shared,false){s.redraw=false;posted=p.gui.frame}
    }
    saves.sync(&p,true)
}
unsafe fn session(a:usize,manager:usize,shared:&Arc<Shared>)->Result<(),String>{
    // Quitting a game through its own menu returns to the chooser.
    let dir=(*(a as *const Activity)).internal;
    let setting=if dir.is_null(){None}else{std::ffi::CStr::from_ptr(dir).to_str().ok().map(|d|std::path::Path::new(d).join("display-stretch"))};
    let enabled=setting.as_ref().and_then(|p|std::fs::read(p).ok()).as_deref()==Some(&[1]);
    shared.stretch.store(enabled,Ordering::Relaxed);
    while let Some(n)=choose(shared,setting.as_deref())?{
        let(slot,step):(&'static str,Step)=if n==0{("a1",volume_one::step)}else{("a2",volume_two::step)};
        worker(a,manager,shared.clone(),slot,step)?;
    }
    if let Some((_,mut gpu))=shared.surface.lock().unwrap().gpu.take(){gpu.close()}
    Ok(())
}
#[no_mangle]pub unsafe extern "C" fn ANativeActivity_onCreate(a:*mut Activity,_:Ptr,_:usize){
    let shared=Arc::new(Shared::default());let assets=(*a).assets as usize;let addr=a as usize;
    let runner=shared.clone();
    let job=thread::spawn(move||{
        if let Err(msg)=session(addr,assets,&runner){
            if let Ok(m)=CString::new(msg){__android_log_write(6,c"Adventures".as_ptr(),m.as_ptr());}
            if !runner.done.load(Ordering::Acquire){ANativeActivity_finish(addr as *mut Activity)}
        }
    });
    (*a).instance=Box::into_raw(Box::new(Ui{activity:a,shared,worker:Some(job),queue:std::ptr::null_mut()}))as Ptr;
    let cb=&mut *(*a).callbacks;
    cb.resume=Some(resume);cb.focus=Some(focus);cb.pause=Some(pause);cb.destroy=Some(destroy);
    cb.created=Some(window);cb.resize=Some(window);cb.redraw=Some(window);cb.removed=Some(removed);
    cb.config=Some(config);cb.input=Some(attach);cb.uninput=Some(detach);cb.rect=Some(content);
}
