//! Read-only audit of the exact two production bundles. No PC launcher is run.
use adventure_lift::{Result,input::Game,sha256};
use adventure_runtime::Process;
use std::{fs,collections::BTreeMap};
fn main()->Result<()>{
    for (slot,hash) in [
        ("a1","7106f7f9910300fedf1809ecdc726057a9afddd46981732d3ed680027af8316a"),
        ("a2","df1a25675325e35a2f2505f6ee78d7c07c89f96339137e167ce150738a010920")]{
        let game=Game::load(slot)?;
        let raw=fs::read(format!("work/assets/{slot}.bwa"))?;
        if sha256(&raw)!=hash{return Err("unexpected asset hash".into())}
        let mut manifest=String::new();
        let mut pos=16;let count=u32::from_le_bytes(raw[12..16].try_into()?) as usize;
        for _ in 0..count{
            let n=u16::from_le_bytes(raw[pos..pos+2].try_into()?) as usize;
            let size=u32::from_le_bytes(raw[pos+2..pos+6].try_into()?) as usize;
            let key=std::str::from_utf8(&raw[pos+6..pos+6+n])?;
            let content=&raw[pos+6+n..pos+6+n+size];
            if key=="@image"&&content!=game.image||key=="@imports"&&content!=fs::read(game.dir.join("imports.tsv"))?{return Err(format!("{slot} bootstrap mismatch").into())}
            if key.ends_with(".dll")||key.ends_with(".exe")||key.contains("deluxe"){return Err("unexpected entry".into())}
            manifest.push_str(&format!("{}\t{size}\t{key}\n",sha256(content)));pos+=6+n+size;
        }
        if pos!=raw.len()||manifest!=fs::read_to_string(game.dir.join("assets.tsv"))?{return Err("asset manifest mismatch".into())}
        let process=Process::from_bundle(slot,&raw)?;
        let mut types=BTreeMap::new();let mut packed=String::new();
        for key in process.files.pack_names(){
            let ext=key.rsplit('.').next().unwrap_or_default();
            if matches!(ext,"dll"|"exe"){return Err(format!("unexpected packed executable {key}").into())}
            let data=process.files.pack_data(key).ok_or("unreadable packed asset")?;
            packed.push_str(&format!("{}\t{}\t{key}\n",sha256(&data),data.len()));
            if matches!(ext,"mp3"|"wav"|"swf"|"ogg"|"mo3"|"jp2"){
                *types.entry(ext).or_insert(0usize)+=1;
            }
        }
        for key in process.files.assets.keys(){let ext=key.rsplit('.').next().unwrap_or_default();
            if matches!(ext,"mp3"|"wav"|"swf"|"ogg"|"mo3"){*types.entry(ext).or_insert(0usize)+=1}}
        fs::write(game.dir.join("packed-assets.tsv"),&packed)?;
        println!("{slot}: verified {count} bundle members + {} PAK members, SHA256 {hash}; media {types:?}",packed.lines().count())
    }Ok(())
}
