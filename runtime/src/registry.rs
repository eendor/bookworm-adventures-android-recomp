//! Per-volume virtual settings hive. No calls to the host registry.
use super::*;
use std::collections::BTreeMap;
#[derive(Default)]
pub struct Registry{
    pub handles:BTreeMap<u32,String>,pub keys:BTreeMap<String,BTreeMap<String,(u32,Vec<u8>)>>,
}
impl Registry{
    pub fn path(&self,h:u32)->Option<String>{match h{0x80000000..=0x80000005=>Some(format!("{h:08x}")),_=>self.handles.get(&h).cloned()}}
}
impl Process{
    pub(crate) fn registry(&mut self,p:u32,name:&str)->R<u32>{
        macro_rules! a{($n:expr)=>{self.arg($n)?}}
        let h=a!(0);
        let (words,code)=match name{
            "RegOpenKeyExA"|"RegOpenKeyA"|"RegCreateKeyExA"|"RegCreateKeyA"=>{
                let create=name.starts_with("RegCreate");let ex=name.ends_with("ExA");
                let n=if !ex{3}else if create{9}else{5};
                let Some(mut path)=self.reg.path(h)else{return self.reply(n,6)};
                let sub=if a!(1)!=0{self.string(a!(1),false,2048)?.trim_matches('\\').to_ascii_lowercase()}else{String::new()};
                if !sub.is_empty(){path.push('\\');path.push_str(&sub)}
                #[cfg(not(target_os="android"))] if path.contains("directx")||path.contains("directdraw"){self.dynamic.push(format!("registry {path}"))}
                let present=sub.is_empty()||self.reg.keys.contains_key(&path);
                let out=a!(if !ex{2}else if create{7}else{4});
                if !present&&!create{if out!=0{self.cpu.mem.write(out,4,0)?}(n,2)}else{
                    if create{let mut prefix=String::new();for part in path.split('\\'){
                        if !prefix.is_empty(){prefix.push('\\')}prefix.push_str(part);self.reg.keys.entry(prefix.clone()).or_default();
                    }}
                    let k=self.new_handle();self.reg.handles.insert(k,path);self.cpu.mem.write(out,4,k)?;
                    if create&&ex&&a!(8)!=0{self.cpu.mem.write(a!(8),4,if present{2}else{1})?}(n,0)
                }}
            "RegCloseKey"=>(1,if self.reg.handles.remove(&h).is_some()||self.reg.path(h).is_some(){0}else{6}),
            "RegQueryValueExA"|"RegSetValueExA"|"RegDeleteValueA"=>{
                let del=name=="RegDeleteValueA";let n=if del{2}else{6};
                let Some(path)=self.reg.path(h)else{return self.reply(n,6)};
                let key=if a!(1)!=0{self.string(a!(1),false,2048)?.to_ascii_lowercase()}else{String::new()};
                if del{(n,if self.reg.keys.get_mut(&path).and_then(|m|m.remove(&key)).is_some(){0}else{2})}
                else if name=="RegSetValueExA"{
                    let (ty,src,len)=(a!(3),a!(4)as usize,a!(5)as usize);if len>1<<20{return self.reply(n,87)}
                    let Some(data)=self.cpu.mem.bytes.get(src..src+len)else{return self.reply(n,87)};
                    self.reg.keys.entry(path).or_default().insert(key,(ty,data.to_vec()));(n,0)
                }else if let Some((ty,data))=self.reg.keys.get(&path).and_then(|m|m.get(&key)){
                    let (typ,dst,size)=(a!(3),a!(4),a!(5));let cap=if size!=0{self.cpu.mem.read(size,4)?}else{0};
                    if typ!=0{self.cpu.mem.write(typ,4,*ty)?}if size!=0{self.cpu.mem.write(size,4,data.len()as u32)?}
                    if dst==0{(n,0)}else if cap<data.len()as u32{(n,234)}else{self.cpu.mem.load(dst,data)?;(n,0)}
                }else{(n,2)}}
            "RegDeleteKeyA"=>{let Some(mut path)=self.reg.path(h)else{return self.reply(2,6)};
                path.push('\\');path.push_str(&self.string(a!(1),false,2048)?.to_ascii_lowercase());(2,if self.reg.keys.remove(&path).is_some(){0}else{2})}
            "RegEnumKeyA"=>{let Some(mut path)=self.reg.path(h)else{return self.reply(4,6)};
                path.push('\\');let idx=a!(1)as usize;
                let key=self.reg.keys.keys().filter_map(|k|k.strip_prefix(&path)).filter(|s|!s.contains('\\')).nth(idx).map(str::to_owned);
                if let Some(s)=key{let len=self.write_string(a!(2),&s,false,a!(3))?;(4,if len<a!(3){0}else{234})}else{(4,259)}}
            _=>return Err(Fault::UnboundImport(p)),
        };self.reply(words,code)
    }
}
