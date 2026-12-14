//! Read-only owner input verification. Disassembly is from idat.exe -B, never a decompiler.
use crate::{sha256,Result};
use goblin::pe::PE;
use std::collections::{BTreeMap,BTreeSet};
use std::fs;
use std::path::{Path,PathBuf};

pub struct Game {
    pub slot:String, pub dir:PathBuf, pub base:u32, pub entry:u32, pub sha:String,
    pub tables:Vec<std::ops::Range<usize>>,pub image:Vec<u8>,pub text:std::ops::Range<u32>,pub names:BTreeSet<u32>,
    pub imports:BTreeMap<u32,String>,pub functions:BTreeSet<u32>
}

pub fn address(label:&str)->Option<u32>{
    let v=label.trim_end_matches(':');
    let (prefix,s)=v.rsplit_once('_')?;
    if !matches!(prefix,"sub"|"loc"|"locret"|"j_sub"|"j_loc"|"unk") || !(6..=8).contains(&s.len()) {return None}
    u32::from_str_radix(s,16).ok()
}

impl Game{
    pub fn load(slot:&str)->Result<Game>{
        let (name,launcher,pack,engine_size,engine_hash)=match slot{
            "a1"=>("Bookworm Adventures","BookwormAdventures.exe","a60a301eb630f12fcb0b9fe38c0a3dfe4e4254251c87a2b2264ece0260abbda7",4765056,"ea22890579f15d96a85c8bdb88fbd1dfa8413785bd972aa7bc0aec15d604bf7b"),
            "a2"=>("Bookworm Adventures Vol. 2","BookwormAdventuresVol2.exe","dad85bd9060aa405977bb51876ea9a066a20f166575c903979d31b8f7861ff0c",4150672,"fc23e36c74d752f5e9750121610d9cf7e424244b8d5e1fd7c0ef1f68f7a1bc5c"),
            _=>return Err("Only a1 and a2 are designated".into())
        };
        let dir=Path::new("work").join(slot);
        let data=fs::read(dir.join("engine.exe"))?;
        let sha=sha256(&data);
        if sha!=engine_hash || data.len()!=engine_size{return Err("Unexpected original-engine identity".into())}
        let game=Path::new("..").join(name);
        let dat=fs::read(game.join(if slot=="a1"{"WinBAD.dat"}else{"BWAVol2.dat"}))?;
        let hash=dat.get(4..36).ok_or("Short DAT")?.iter().map(|b|format!("{b:02x}")).collect::<String>();
        if hash!=sha{return Err("Original DAT does not match inner PE".into())}
        let outer=fs::read(game.join(launcher))?;
        if data==outer || !data.windows(8).any(|b|b==b"main.pak") { return Err("Not an original inner engine".into()) }
        let actual=sha256(&fs::read(game.join("main.pak"))?);
        if actual!=pack {return Err("Original pack identity changed".into())}
        let pe=PE::parse(&data)?;
        if pe.is_64 || pe.is_lib || pe.header.coff_header.machine!=0x14c || pe.image_base!=0x400000 {return Err("Expected 32-bit Intel PE executable".into())}
        let opt=pe.header.optional_header.ok_or("Missing PE optional header")?;
        let base=u32::try_from(pe.image_base)?;let entry=base.checked_add(pe.entry).ok_or("Invalid entry")?;
        let mut image=vec![0u8;opt.windows_fields.size_of_image as usize];
        let hdr=opt.windows_fields.size_of_headers as usize;
        image.get_mut(..hdr).ok_or("Oversized header")?.copy_from_slice(data.get(..hdr).ok_or("Short header")?);
        let mut text=None;let mut tables=Vec::new();
        for sec in &pe.sections{
            let start=sec.virtual_address as usize;
            let raw=sec.pointer_to_raw_data as usize;
            let n=sec.size_of_raw_data.min(if sec.virtual_size==0{u32::MAX}else{sec.virtual_size}) as usize;
            image.get_mut(start..start+n).ok_or("Section exceeds VA image")?.copy_from_slice(data.get(raw..raw+n).ok_or("Truncated section")?);
            if matches!(sec.name()?,".rdata"|".data"){tables.push(start..start+n)}
            if sec.name()?==".text"&&sec.characteristics&0x20000000!=0{let low=base+sec.virtual_address;text=Some(low..low+n as u32)}
        }
        let text=text.ok_or("Missing executable text")?;
        if !text.contains(&entry){return Err("Entry outside code".into())}
        let imports:BTreeMap<_,_>=pe.imports.iter().map(|i|(base+i.offset as u32,format!("{}!{}",i.dll,i.name))).collect();
        let asm=fs::read(dir.join("engine.exe.asm"))?;
        let listing=String::from_utf8_lossy(&asm);
        if !listing.lines().take(24).any(|line|line.contains("Input SHA256") && line.to_ascii_lowercase().contains(&sha)){return Err("IDA listing SHA mismatch".into())}
        let mut names=BTreeSet::new();let mut functions=BTreeSet::new();
        for line in listing.lines(){
            if !matches!(line.as_bytes().first(),Some(b's'|b'l'|b'j')){continue}
            let mut words=line.split_ascii_whitespace();let Some(label)=words.next() else{continue};
            let Some(pc)=address(label)else{continue};
            if !text.contains(&pc){continue}
            if label.ends_with(':'){names.insert(pc);}else if words.next()==Some("proc"){names.insert(pc);functions.insert(pc);}
        }
        if functions.len()<500{return Err("Incomplete IDA assembly/function listing".into())}
        names.insert(entry);functions.insert(entry);
        println!("{slot} PE={sha} base={base:#x} entry={entry:#x} text={text:#x?} IDA functions={} address labels={} imports={}",functions.len(),names.len(),imports.len());
        Ok(Game{slot:slot.into(),dir,base,entry,sha,tables,image,text,names,imports,functions})
    }
    pub fn code(&self,pc:u32)->Option<&[u8]>{
        if !self.text.contains(&pc){return None}
        self.image.get((pc-self.base) as usize..(self.text.end-self.base)as usize)
    }
    pub fn write_image(&self)->Result<()>{
        fs::write(self.dir.join("image.bin"),&self.image)?;
        let mut imports=String::new();for (ptr,name) in &self.imports{imports.push_str(&format!("{ptr:08x}\t{name}\n"));}
        fs::write(self.dir.join("imports.tsv"),imports)?;Ok(())
    }
}
