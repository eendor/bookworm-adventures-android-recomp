//! Read real version/resource records from the mapped original PE32 image.
use super::*;
impl Process {
    pub(crate) fn resource(&self,kind:u32,id:Option<u32>)->Option<(u32,u32,u32)>{
        let mem=&self.cpu.mem;let read=|p|mem.read(p,4).ok();let word=|p|mem.read(p,2).ok();
        let hdr=self.base.checked_add(read(self.base+0x3c)?)?;let top=self.base.checked_add(read(hdr+24+96+16)?)?;
        let mut dir=top;
        for want in [Some(kind),id,None]{
            let count=word(dir+12)?.checked_add(word(dir+14)?)?;let mut x=None;
            for i in 0..count.min(4096){let e=dir+16+i*8;
                if want.is_none_or(|n|read(e)==Some(n)){x=Some(read(e+4)?);break}}
            let child=x?;let ptr=top.checked_add(child&0x7fffffff)?;
            if child&0x80000000==0{return Some((ptr,self.base.checked_add(read(ptr)?)?,read(ptr+4)?))}
            dir=ptr
        }None
    }
    fn version_node(&self,block:u32,sub:&str)->R<Option<(u32,u32,u32)>>{
        let mut current=block;
        let mut path=sub.split('\\').filter(|s|!s.is_empty());
        loop{
            let end=current+self.cpu.mem.read(current,2)?;
            let count=self.cpu.mem.read(current+2,2)?;
            let kind=self.cpu.mem.read(current+4,2)?;
            let key=self.string(current+6,true,128)?;
            let value=(current+6+(key.encode_utf16().count()as u32+1)*2).next_multiple_of(4);
            let Some(name)=path.next()else{return Ok(Some((value,count,kind)))};
            let mut child=(value+count*if kind==1{2}else{1}).next_multiple_of(4);
            let mut found=false;
            while child+6<end{
                let n=self.cpu.mem.read(child,2)?;if n<6||child+n>end{break}
                if self.string(child+6,true,128)?.eq_ignore_ascii_case(name){current=child;found=true;break}
                child=(child+n).next_multiple_of(4);
            }
            if !found{return Ok(None)}
        }
    }
    pub(crate) fn version(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        let (n,result)=match name{
            "GetFileVersionInfoSizeA"|"GetFileVersionInfoA"=>{
                let size=name.ends_with("SizeA");let argn=if size{2}else{4};
                let path=self.string(a!(0),false,1024)?;
                let local=path.rsplit(['\\','/']).next().is_some_and(|t|self.exe.to_ascii_lowercase().ends_with(&t.to_ascii_lowercase()));
                if !local{self.last_error=2;return self.reply(argn,0)}
                let Some((_,address,length))=self.resource(16,None)else{self.last_error=1813;return self.reply(argn,0)};
                if size{if a!(1)!=0{self.cpu.mem.write(a!(1),4,0)?}(2,length)}
                else if a!(2)<length{self.last_error=122;(4,0)}
                else{let data=self.cpu.mem.bytes.get(address as usize..(address+length)as usize).ok_or(Fault::Unmapped(address,0))?.to_vec();
                    self.cpu.mem.load(a!(3),&data)?;(4,1)}
            }
            "VerQueryValueA"=>{
                let sub=self.string(a!(1),false,512)?;
                if let Some((mut ptr,mut count,kind))=self.version_node(a!(0),&sub)?{
                    if kind==1{let s=self.string(ptr,true,count as usize)?;ptr=self.alloc(count+1,true)?;count=self.write_string(ptr,&s,false,count+1)?+1}
                    self.cpu.mem.write(a!(2),4,ptr)?;self.cpu.mem.write(a!(3),4,count)?;(4,1)
                }else{self.cpu.mem.write(a!(3),4,0)?;self.last_error=1812;(4,0)}
            }
            _=>return Err(Fault::UnboundImport(p)),
        };
        self.reply(n,result)
    }
}
