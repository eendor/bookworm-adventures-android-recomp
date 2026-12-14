//! Window classes, synchronous callbacks, and client-coordinate input events.
//! Handles live only in the guest; actual display output is via Android's window.
use super::*;
const DESKTOP:u32=0x51000000;
pub(crate) const CALLBACK:u32=0x7ffe0020;
impl Process{
    fn write_rect(&mut self,ptr:u32,w:u32,h:u32)->R<()>{
        for (i,n) in [0,0,w,h].into_iter().enumerate(){self.cpu.mem.write(ptr+4*i as u32,4,n)?}Ok(())
    }
    fn event(&mut self,window:u32,id:u32,w:u32,l:u32){
        let time=self.started.elapsed().as_millis()as u32;
        let thread=self.gui.windows.get(&window).map_or(self.scheduler.running,|w|w.thread);self.gui.queue.push_back(Message{thread,window,id,w,l,time});
    }
    fn invoke_window(&mut self,addr:u32,msg:Message,ret:u32)->R<u32>{
        for v in [msg.l,msg.w,msg.id,msg.window,ret]{self.cpu.push_val(v,4)?}
        Ok(addr)
    }
    pub(crate) fn create_stage(&mut self)->R<u32>{
        let hwnd=self.cpu.pop_val(4)?;let create=self.cpu.pop_val(4)?;let ret=self.cpu.pop_val(4)?;
        if self.cpu.r[EAX]==0 {self.gui.windows.remove(&hwnd);self.dealloc(create);return Ok(ret)}
        let proc=self.gui.windows.get(&hwnd).ok_or(Fault::UnboundImport(CALLBACK))?.proc;
        for v in [ret,create,hwnd]{self.cpu.push_val(v,4)?}
        self.invoke_window(proc,Message{thread:self.scheduler.running,window:hwnd,id:1,w:0,l:create,time:0},CALLBACK+4)
    }
    pub(crate) fn create_return(&mut self)->R<u32>{
        let hwnd=self.cpu.pop_val(4)?;let create=self.cpu.pop_val(4)?;let ret=self.cpu.pop_val(4)?;
        self.dealloc(create);
        if self.cpu.r[EAX]==u32::MAX{self.gui.windows.remove(&hwnd);self.cpu.r[EAX]=0}
        else{self.cpu.r[EAX]=hwnd;if self.gui.windows.get(&hwnd).is_some_and(|w|w.visible){self.gui.active=hwnd;self.event(hwnd,7,0,0);self.event(hwnd,15,0,0)}}
        Ok(ret)
    }
    pub(crate) fn enum_next(&mut self)->R<u32>{
        let mut node=self.cpu.pop_val(4)?;
        let callback=self.cpu.pop_val(4)?;let context=self.cpu.pop_val(4)?;let ret=self.cpu.pop_val(4)?;
        while node!=0{
            let target=self.cpu.mem.read(node,4)?;let next=self.cpu.mem.read(node+4,4)?;self.dealloc(node);node=next;
            if self.cpu.r[EAX]!=0&&self.gui.windows.contains_key(&target){
                for x in [ret,context,callback,next,context,target,CALLBACK+8]{self.cpu.push_val(x,4)?}
                return Ok(callback)
            }
        }
        self.cpu.r[EAX]=u32::from(self.cpu.r[EAX]!=0);Ok(ret)
    }
    pub(crate) fn user(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        let (n,result)=match name{
            "RegisterWindowMessageA"|"RegisterWindowMessageW"=>{
                let key=self.string(a!(0),name.ends_with('W'),257)?.to_lowercase();
                if key.is_empty()||key.encode_utf16().count()>255{self.last_error=87;(1,0)}
                else if let Some(&id)=self.gui.registered.get(&key){(1,id)}
                else if self.gui.registered.len()>=16384{self.last_error=8;(1,0)}
                else{let id=0xc000+self.gui.registered.len()as u32;self.gui.registered.insert(key,id);(1,id)}
            }
            "GetParent"=>(1,self.gui.windows.get(&a!(0)).map_or(0,|w|w.parent)),
            "GetClassNameA"=>{if let Some(s)=self.gui.windows.get(&a!(0)).map(|w|w.class.clone()){
                let n=a!(2);(3,self.write_string(a!(1),&s,false,n)?.min(n.saturating_sub(1)))}else{self.last_error=1400;(3,0)}}
            "EnumWindows"|"EnumChildWindows"=>{
                let children=name=="EnumChildWindows";let parent=if children{a!(0)}else{0};
                let callback=a!(children as u32);let context=a!(1+children as u32);let ret=self.cpu.ret(if children{12}else{8})?;
                let handles=self.gui.windows.iter().filter(|(_,w)|if children{w.parent==parent}else{w.style&0x40000000==0}).map(|(&h,_)|h).collect::<Vec<_>>();
                let mut next=0;for h in handles{let node=self.alloc(8,false)?;self.cpu.mem.write(node,4,h)?;self.cpu.mem.write(node+4,4,next)?;next=node}
                for x in [ret,context,callback,next]{self.cpu.push_val(x,4)?}self.cpu.r[EAX]=1;return self.enum_next()
            }
            "LoadIconA"|"LoadCursorA"=>{
                let kind=if name=="LoadIconA"{14}else{12};let id=a!(1);let instance=a!(0);
                if id>=65536||instance==0&&!(32512..=32672).contains(&id)||instance!=0&&(instance!=self.base||self.resource(kind,Some(id)).is_none()){
                    self.last_error=1814;(2,0)
                }else{let key=(kind,instance,id);let h=if let Some(&h)=self.gui.icons.get(&key){h}else{let h=self.new_handle();self.gui.icons.insert(key,h);h};(2,h)}
            }
            "CreateCursor"=>{
                let(x,y,w,h)=(a!(1),a!(2),a!(3),a!(4));
                if w>256||h>256||x>=w||y>=h{self.last_error=87;return self.reply(7,0)}
                let stride=w.div_ceil(16)*2;let bytes=(stride*h)as usize;
                let get=|a:u32|->R<Vec<u8>>{if a<0x10000{return Err(Fault::Unmapped(a,1))}
                    self.cpu.mem.bytes.get(a as usize..a as usize+bytes).map(<[u8]>::to_vec).ok_or(Fault::Unmapped(a,1))};
                let and=get(a!(5))?;let xor=get(a!(6))?;let cursor=self.new_handle();
                self.gui.cursors.insert(cursor,crate::display::Cursor{x,y,w,h,stride,and,xor});(7,cursor)}
            "DestroyCursor"=>{let h=a!(0);let removed=self.gui.cursors.remove(&h).is_some();if removed&&self.gui.cursor==h{self.gui.cursor=0}(1,removed as u32)}
            "GetCursor"=>(0,self.gui.cursor),
            "SystemParametersInfoA"=>{let out=a!(2);match a!(0){
                0x30=>{self.write_rect(out,self.gui.width,self.gui.height)?;(4,1)}
                0x10|0x72=>{self.cpu.mem.write(out,4,0)?;(4,1)}
                0x0a=>{for(i,n)in [0,0,0].into_iter().enumerate(){self.cpu.mem.write(out+i as u32*4,4,n)?}(4,1)}
                _=>{self.last_error=1439;(4,0)}
            }}
            "SetTimer"=>{let h=a!(0);let mut id=a!(1);let interval=a!(2).clamp(10,0x7fffffff);let callback=a!(3);
                if h!=0&&!self.gui.windows.contains_key(&h){self.last_error=1400;return self.reply(4,0)}
                if h==0&&(id==0||!self.gui.timers.contains_key(&(0,id))){id=self.new_handle()}
                self.gui.timers.insert((h,id),(self.started.elapsed().as_millis()as u64+interval as u64,interval,callback,self.scheduler.running));(4,id)}
            "KillTimer"=>{let key=(a!(0),a!(1));(2,self.gui.timers.remove(&key).is_some()as u32)}
            "SetCursor"=>{let h=a!(0);(1,std::mem::replace(&mut self.gui.cursor,h))}
            "EnumDisplaySettingsA"=>{
                let index=a!(1);let out=a!(2);
                let modes=[(800,600,32),(800,600,16),(640,480,32),(640,480,16),(1024,768,32),(1024,768,16)];
                let mode=match index{u32::MAX=>self.gui.modes.or(Some((self.gui.width,self.gui.height,32))),0xfffffffe=>Some(modes[0]),i=>modes.get(i as usize).copied()};
                let sz=self.cpu.mem.read(out+36,2)?;if sz<124{return self.reply(3,0)}
                if let Some((w,h,bits))=mode{
                    self.cpu.mem.load(out,&[0;156][..sz.min(156)as usize])?;self.write_string(out,"Adventures software display",false,32)?;
                    self.cpu.mem.write(out+36,2,sz.min(156))?;
                    for(off,x)in [(40,0x7c0000),(104,bits),(108,w),(112,h),(116,0),(120,60)]{self.cpu.mem.write(out+off,4,x)?}
                    (3,1)
                }else{(3,0)}}
            "ChangeDisplaySettingsA"=>{
                let inptr=a!(0);let test=a!(1)&2!=0;
                let mode=if inptr==0{None}else{
                    let f=self.cpu.mem.read(inptr+40,4)?;let mut cur=self.gui.modes.unwrap_or((self.gui.width,self.gui.height,32));
                    if f&0x40000!=0{cur.2=self.cpu.mem.read(inptr+104,4)?}
                    if f&0x80000!=0{cur.0=self.cpu.mem.read(inptr+108,4)?}
                    if f&0x100000!=0{cur.1=self.cpu.mem.read(inptr+112,4)?}
                    if !matches!((cur.0,cur.1),(640,480)|(800,600)|(1024,768))||!matches!(cur.2,16|32){return self.reply(2,(-2i32)as u32)}
                    Some(cur)};
                if !test{self.gui.modes=mode;let(w,h,_)=mode.unwrap_or((800,600,32));self.gui.width=w;self.gui.height=h}(2,0)}
            "AdjustWindowRect"|"AdjustWindowRectEx"=>{
                let ptr=a!(0);let style=a!(1);let border=if style&0x40000!=0{4}else if style&0xc00000!=0{1}else{0};
                let title=if style&0xc00000==0xc00000{23}else{0};let menu=if a!(2)!=0{19}else{0};
                for(i,v)in [-border,-border-title-menu,border,border].into_iter().enumerate(){let addr=ptr+4*i as u32;
                    let val=self.cpu.mem.read(addr,4)?.wrapping_add_signed(v);self.cpu.mem.write(addr,4,val)?}
                (if name.ends_with("Ex"){4}else{3},1)}
            "GetSystemMetrics"=>{let id=a!(0);let val=match id{0|16|59|61|78=>self.gui.width,1|17|60|62|79=>self.gui.height,2|3|20|21=>16,
                4|51=>23,5|6|43|68=>1,7|8=>3,11..=14=>32,15=>19,19=>1,23=>2,32|33=>4,36|37=>4,49|50=>16,80=>1,_=>0};(1,val)}
            "GetDesktopWindow"=>(0,DESKTOP),
            "GetActiveWindow"|"GetFocus"|"GetForegroundWindow"=>(0,self.gui.active),
            "SetFocus"|"SetActiveWindow"|"SetForegroundWindow"=>{let h=a!(0);let prev=self.gui.active;
                if h!=0&&!self.gui.windows.contains_key(&h){self.last_error=1400;(1,0)}else{
                    if prev!=h{self.gui.active=h;if prev!=0{self.event(prev,8,h,0)}if h!=0{self.event(h,7,prev,0)}}
                    (1,if name=="SetForegroundWindow"{1}else{prev})}}
            "GetWindowThreadProcessId"=>{let h=a!(0);if h==DESKTOP||self.gui.windows.contains_key(&h){
                if a!(1)!=0{self.cpu.mem.write(a!(1),4,std::process::id())?}(2,self.gui.windows.get(&h).map_or(1,|w|w.thread))
            }else{self.last_error=1400;(2,0)}}
            "WindowFromPoint"=>{
                let (x,y)=(a!(0)as i32,a!(1)as i32);
                let contains=|w:&Window|w.visible&&w.style&0x08000000==0&&x>=w.x&&y>=w.y&&x<w.x.saturating_add(w.width)&&y<w.y.saturating_add(w.height);
                let h=if self.gui.windows.get(&self.gui.active).is_some_and(contains){self.gui.active}
                    else{self.gui.windows.iter().rev().find_map(|(&h,w)|contains(w).then_some(h)).unwrap_or(if x>=0&&y>=0&&x<self.gui.width as i32&&y<self.gui.height as i32{DESKTOP}else{0})};
                (2,h)}
            "GetWindowInfo"=>{
                let h=a!(0);let out=a!(1);
                if self.cpu.mem.read(out,4)?!=60{self.last_error=87;return self.reply(2,0)}
                let Some(w)=self.gui.windows.get(&h)else{self.last_error=1400;return self.reply(2,0)};
                self.cpu.mem.load(out+4,&[0;56])?;
                for off in [4,20]{for(i,x)in [w.x,w.y,w.x.saturating_add(w.width),w.y.saturating_add(w.height)].into_iter().enumerate(){self.cpu.mem.write(out+off+i as u32*4,4,x as u32)?}}
                self.cpu.mem.write(out+36,4,w.style)?;self.cpu.mem.write(out+44,4,(h==self.gui.active)as u32)?;(2,1)}
            "GetCursorPos"=>{let dst=a!(0);self.cpu.mem.write(dst,4,self.gui.pointer.0 as u32)?;self.cpu.mem.write(dst+4,4,self.gui.pointer.1 as u32)?;(1,1)}
            "GetAsyncKeyState"|"GetKeyState"=>(1,if a!(0)==1&&self.gui.primary_down{0x8000}else{0}),
            "SetCapture"=>{let old=self.gui.capture;self.gui.capture=a!(0);(1,old)}
            "ReleaseCapture"=>{let old=self.gui.capture;self.gui.capture=0;(0,u32::from(old!=0))}
            "ScreenToClient"|"ClientToScreen"=>{let hwnd=a!(0);let ptr=a!(1);
                if let Some(w)=self.gui.windows.get(&hwnd){let mul=if name=="ScreenToClient"{-1i32}else{1};
                    for(off,v)in [(0,w.x),(4,w.y)]{let x=self.cpu.mem.read(ptr+off,4)?;self.cpu.mem.write(ptr+off,4,x.wrapping_add_signed(v.wrapping_mul(mul)))?}(2,1)}
                else{(2,0)}}
            "OffsetRect"=>{let ptr=a!(0);for i in 0..4{let v=self.cpu.mem.read(ptr+i*4,4)?;self.cpu.mem.write(ptr+i*4,4,v.wrapping_add(a!(1+i%2)))?}(3,1)}
            "RegisterClassA"|"RegisterClassW"=>{let ptr=a!(0);let proc=self.cpu.mem.read(ptr+4,4)?;let class=self.cpu.mem.read(ptr+36,4)?;
                let key=self.string(class,name.ends_with('W'),512)?.to_ascii_lowercase();if key.is_empty()||proc==0{self.last_error=87;(1,0)}
                else if self.gui.classes.contains_key(&key){self.last_error=1410;(1,0)}else{self.gui.classes.insert(key,proc);(1,0xc000+self.gui.classes.len()as u32)}}
            "UnregisterClassA"|"UnregisterClassW"=>{let key=self.string(a!(0),name.ends_with('W'),512)?.to_ascii_lowercase();(2,self.gui.classes.remove(&key).is_some()as u32)}
            "CreateWindowExA"|"CreateWindowExW"=>{let wide=name.ends_with('W');let class=a!(1);
                if class<0x10000{return Err(Fault::UnboundImport(p))}
                let key=self.string(class,wide,512)?.to_ascii_lowercase();
                let Some(&proc)=self.gui.classes.get(&key)else{self.last_error=1407;return self.reply(12,0)};
                let title=if a!(2)==0{String::new()}else{self.string(a!(2),wide,1024)?};
                let style=a!(3);let x=a!(4)as i32;let y=a!(5)as i32;let w=a!(6)as i32;let h=a!(7)as i32;
                let hwnd=self.new_handle();let ptr=self.alloc(48,true)?;
                for (i,num)in [11,10,9,8,7,6,5,4,3,2,1,0].into_iter().enumerate(){self.cpu.mem.write(ptr+4*i as u32,4,a!(num))?}
                let win=Window{thread:self.scheduler.running,proc,parent:a!(8),class:key,visible:style&0x10000000!=0,x:if x==i32::MIN{0}else{x},y:if y==i32::MIN{0}else{y},
                    width:if w==i32::MIN{self.gui.width as i32}else{w},height:if h==i32::MIN{self.gui.height as i32}else{h},style,title,userdata:0};
                self.gui.windows.insert(hwnd,win);
                let ret=self.cpu.ret(48)?;for v in [ret,ptr,hwnd]{self.cpu.push_val(v,4)?}
                return self.invoke_window(proc,Message{thread:self.scheduler.running,window:hwnd,id:0x81,w:0,l:ptr,time:0},CALLBACK)
            }
            "DefWindowProcA"|"DefWindowProcW"=>{let id=a!(1);(4,match id{0x81|0x84|0x21=>1,_=>0})}
            "ShowWindow"=>{let h=a!(0);let show=a!(1)!=0;
                let Some(w)=self.gui.windows.get_mut(&h)else{self.last_error=1400;return self.reply(2,0)};
                let old=w.visible;w.visible=show;if show{self.gui.active=h;self.event(h,0x18,1,0);self.event(h,7,0,0);self.event(h,15,0,0)}
                else if old{self.event(h,0x18,0,0);if self.gui.active==h{self.gui.active=0}}(2,old as u32)}
            "IsWindow"|"IsWindowVisible"|"IsWindowEnabled"|"IsIconic"=>{let h=a!(0);
                let exists=h==DESKTOP||self.gui.windows.contains_key(&h);let v=match name{"IsIconic"=>false,"IsWindowVisible"=>h==DESKTOP||self.gui.windows.get(&h).is_some_and(|w|w.visible),_=>exists};(1,v as u32)}
            "DestroyWindow"=>{let hwnd=a!(0);let old=self.gui.windows.remove(&hwnd);if self.gui.active==hwnd{self.gui.active=0}
                self.gui.timers.retain(|(w,_),_|*w!=hwnd);self.gui.queue.retain(|m|m.window!=hwnd);(1,old.is_some()as u32)}
            "GetWindowRect"|"GetClientRect"=>{let h=a!(0);let ptr=a!(1);
                if h==DESKTOP{self.write_rect(ptr,self.gui.width,self.gui.height)?;(2,1)}
                else if let Some(w)=self.gui.windows.get(&h){let(x,y)=if name=="GetWindowRect"{(w.x,w.y)}else{(0,0)};
                    for(i,v)in [x,y,x.wrapping_add(w.width),y.wrapping_add(w.height)].into_iter().enumerate(){self.cpu.mem.write(ptr+4*i as u32,4,v as u32)?}(2,1)}
                else{self.last_error=1400;(2,0)}}
            "MoveWindow"=>{let(h,x,y,w,d,repaint)=(a!(0),a!(1),a!(2),a!(3),a!(4),a!(5));
                if let Some(win)=self.gui.windows.get_mut(&h){win.x=x as i32;win.y=y as i32;win.width=w as i32;win.height=d as i32;
                    self.event(h,3,0,x&65535|y<<16);self.event(h,5,0,w&65535|d<<16);if repaint!=0{self.event(h,15,0,0)}(6,1)}else{(6,0)}}
            "GetWindowLongA"|"SetWindowLongA"=>{let h=a!(0);let idx=a!(1)as i32;let set=name.starts_with("Set");let val=if set{a!(2)}else{0};
                let n=if set{3}else{2};let Some(w)=self.gui.windows.get_mut(&h)else{self.last_error=1400;return self.reply(n,0)};
                let target=match idx{-4=>&mut w.proc,-16=>&mut w.style,-21=>&mut w.userdata,_=>{self.last_error=87;return self.reply(n,0)}};
                let prev=*target;if set{*target=val}(n,prev)}
            "SetWindowTextA"=>{let h=a!(0);let title=self.string(a!(1),false,2048)?;if let Some(w)=self.gui.windows.get_mut(&h){w.title=title;(2,1)}else{(2,0)}}
            "GetWindowTextA"=>{let h=a!(0);if let Some(w)=self.gui.windows.get(&h){let s=w.title.clone();(3,self.write_string(a!(1),&s,false,a!(2))?)}else{(3,0)}}
            "InvalidateRect"=>{let h=a!(0);if !self.gui.queue.iter().any(|m|m.window==h&&m.id==15){self.event(h,15,0,0)}(3,1)}
            "PostMessageA"|"PostThreadMessageA"=>{
                let target=a!(0);if name=="PostThreadMessageA"{let msg=Message{window:0,thread:target,id:a!(1),w:a!(2),l:a!(3),time:self.started.elapsed().as_millis()as u32};self.gui.queue.push_back(msg)}
                else if target==0xffff{let windows=self.gui.windows.keys().copied().collect::<Vec<_>>();for h in windows{self.event(h,a!(1),a!(2),a!(3))}}
                else if target!=0&&!self.gui.windows.contains_key(&target){self.last_error=1400;return self.reply(4,0)}
                else{self.event(target,a!(1),a!(2),a!(3))}(4,1)}
            "MsgWaitForMultipleObjects"=>return self.thread(p,name),
            "PeekMessageA"|"GetMessageA"=>{let ptr=a!(0);let h=a!(1);let min=a!(2);let max=a!(3);
                let peek=name=="PeekMessageA";let remove=!peek||a!(4)&1!=0;
                if !self.gui.queue.iter().any(|m|m.thread==self.scheduler.running){
                    let now=self.started.elapsed().as_millis()as u64;
                    for (&(window,w),(due,ms,l,tid))in &mut self.gui.timers{if self.scheduler.running==*tid&&now>=*due{*due=now+*ms as u64;self.gui.queue.push_back(Message{thread:*tid,window,id:0x113,w,l:*l,time:now as u32});}}
                }
                let ix=self.gui.queue.iter().position(|m|m.thread==self.scheduler.running&&(h==0||m.window==h||h==u32::MAX&&m.window==0)&&(m.id==0x12||min==0&&max==0||m.id>=min&&m.id<=max));
                if let Some(ix)=ix{
                    let msg=if remove{self.gui.queue.remove(ix).unwrap()}else{self.gui.queue[ix]};
                    for(i,x)in [msg.window,msg.id,msg.w,msg.l,msg.time,self.gui.pointer.0 as u32,self.gui.pointer.1 as u32].into_iter().enumerate(){self.cpu.mem.write(ptr+4*i as u32,4,x)?}
                    (if peek{5}else{4},u32::from(peek||msg.id!=0x12))
                }else if peek{(5,0)}else{if self.scheduler.ready(){self.scheduler.park_for_message()}else{self.gui.yield_wait=true}return Ok(p)}}
            "TranslateMessage"=>{let message=self.cpu.mem.read(a!(0)+4,4)?;(1,u32::from(matches!(message,0x100|0x101|0x104|0x105)))}
            "DispatchMessageA"|"SendMessageA"=>{let posted=name=="DispatchMessageA";let args=if posted{1}else{4};let addr=a!(0);
                let field=|i:u32|if posted{self.cpu.mem.read(addr+4*i,4)}else{self.arg(i)};
                let msg=Message{thread:self.scheduler.running,window:field(0)?,id:field(1)?,w:field(2)?,l:field(3)?,time:0};
                if posted&&msg.id==0x113&&msg.l!=0{let ret=self.cpu.ret(4)?;return self.invoke_window(msg.l,Message{l:self.started.elapsed().as_millis()as u32,..msg},ret)}
                if let Some(win)=self.gui.windows.get(&msg.window){let ret=self.cpu.ret(args*4)?;return self.invoke_window(win.proc,msg,ret)}(args,0)}
            _=>return Err(Fault::UnboundImport(p)),
        };
        self.reply(n,result)
    }
}
