//! Offscreen debug console. This is not a render surface.
use super::*;
pub struct Console{
    pub enabled:bool,pub title:String,pub mode:[u32;3],pub colors:u32,pub cursor:u32,
    pub cursor_size:u32,pub cursor_visible:bool,pub bytes:Vec<u8>,pub handler:u32,
}
impl Default for Console{
    fn default()->Self{Self{enabled:false,title:String::new(),mode:[7,3,3],colors:7,cursor:0,cursor_size:25,cursor_visible:true,bytes:Vec::new(),handler:0}}
}
impl Process{
    pub(crate) fn console_call(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        let(n,result)=match name{
            "AllocConsole"=>{let allocated=!self.console.enabled;self.console.enabled=true;(0,allocated as u32)}
            "FreeConsole"=>{let prev=self.console.enabled;self.console.enabled=false;(0,prev as u32)}
            "SetConsoleTitleA"|"SetConsoleTitleW"=>{self.console.title=self.string(a!(0),name.ends_with('W'),512)?;(1,self.console.enabled as u32)}
            "GetConsoleCP"|"GetConsoleOutputCP"=>(0,if self.console.enabled{437}else{0}),
            "SetConsoleCtrlHandler"=>{let(h,add)=(a!(0),a!(1));self.console.handler=if add!=0{h}else{0};(2,1)}
            "SetConsoleTextAttribute"=>{self.console.colors=a!(1);(2,self.console.enabled as u32)}
            "SetConsoleCursorPosition"=>{self.console.cursor=a!(1);(2,self.console.enabled as u32)}
            "GetConsoleCursorInfo"=>{let d=a!(1);self.cpu.mem.write(d,4,self.console.cursor_size)?;self.cpu.mem.write(d+4,4,self.console.cursor_visible as u32)?;(2,self.console.enabled as u32)}
            "SetConsoleCursorInfo"=>{let d=a!(1);self.console.cursor_size=self.cpu.mem.read(d,4)?;self.console.cursor_visible=self.cpu.mem.read(d+4,4)?!=0;(2,self.console.enabled as u32)}
            "GetConsoleMode"=>{let i=a!(0).wrapping_sub(0x301)as usize;let mode=self.console.mode.get(i).copied();
                if let Some(m)=mode{self.cpu.mem.write(a!(1),4,m)?}(2,(mode.is_some()&&self.console.enabled)as u32)}
            "GetConsoleScreenBufferInfo"=>{let ptr=a!(1);let pos=self.console.cursor;
                for(i,v)in [80,25,pos&65535,pos>>16,self.console.colors,0,0,79,24,80,25].into_iter().enumerate(){self.cpu.mem.write(ptr+2*i as u32,2,v)?}(2,self.console.enabled as u32)}
            "PeekConsoleInputA"=>{self.cpu.mem.write(a!(3),4,0)?;(4,self.console.enabled as u32)}
            "OutputDebugStringA"|"OutputDebugStringW"=>{let s=self.string(a!(0),name.ends_with('W'),2048)?;
                let cap=65536usize.saturating_sub(self.console.bytes.len());self.console.bytes.extend_from_slice(&s.as_bytes()[..cap.min(s.len())]);(1,self.cpu.r[EAX])}
            "WriteFile"|"WriteConsoleA"|"WriteConsoleW"=>{let ptr=a!(1)as usize;let count=a!(2);let out=a!(3);let n=count as usize*if name.ends_with('W'){2}else{1};
                let src=self.cpu.mem.bytes.get(ptr..ptr+n).ok_or(Fault::Unmapped(ptr as u32,0))?;
                let cap=65536usize.saturating_sub(self.console.bytes.len());self.console.bytes.extend_from_slice(&src[..cap.min(src.len())]);if out!=0{self.cpu.mem.write(out,4,count)?}(5,1)}
            _=>return Err(Fault::UnboundImport(p)),
        };
        self.reply(n,result)
    }
}
