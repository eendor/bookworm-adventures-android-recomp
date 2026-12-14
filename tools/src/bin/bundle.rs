//! Build a local APK asset payload per title from explicit, read-only inputs.
//! Never enumerate user saves, activation data, or other installations.
use std::{collections::BTreeMap,path::Path,fs};
use adventure_lift::{input::Game,Result,sha256};
fn collect(root:&Path,rel:&Path,files:&mut BTreeMap<String,Vec<u8>>)->Result<()>{
    let p=root.join(rel);let metadata=fs::symlink_metadata(&p)?;
    if metadata.is_symlink(){return Err("Asset links are not allowed".into())}
    if metadata.is_dir(){for f in fs::read_dir(&p)?{collect(root,&rel.join(f?.file_name()),files)?}return Ok(())}
    let key=rel.to_str().ok_or("Invalid asset path")?.replace('\\',"/").to_ascii_lowercase();
    let ext=key.rsplit('.').next().unwrap_or("");
    if !matches!(ext,"swf"|"xml"|"sig"|"sig2"|"pak"|"ogg"|"lua"|"luc"|"png"|"txt"){return Err(format!("Review unrecognized asset: {key}").into())}
    if files.insert(key,fs::read(p)?).is_some(){return Err("Case-insensitive collision".into())}
    Ok(())
}
fn main()->Result<()>{
    let output=Path::new("work/assets");fs::create_dir_all(output)?;
    for (slot,name)in [("a1","Bookworm Adventures"),("a2","Bookworm Adventures Vol. 2")]{
        let g=Game::load(slot)?;g.write_image()?;let base=Path::new("..").join(name);
        let mut files=BTreeMap::new();
        for item in ["main.pak","images","properties","music","scripts"]{
            if base.join(item).exists(){collect(&base,Path::new(item),&mut files)?}
        }
        for k in ["main.pak","properties/partner.xml","properties/partner.xml.sig","properties/partner.xml.sig2"]{
            if files.get(k).is_none_or(Vec::is_empty){return Err(format!("Missing required {slot}/{k}").into())}
        }
        let count=files.len();let mut derived=0;
        if !std::env::args().any(|x|x=="--source-only"){
            let dir=g.dir.join("derived");
            let manifest=fs::read_to_string(dir.join("verified.tsv"))?;
            for (i,record)in manifest.lines().enumerate(){
                let cols=record.split('\t').collect::<Vec<_>>();
                if cols.len()!=7||cols[5]!=format!("atlas-{i:02}.png")||adventure_runtime::Files::key(cols[6]).as_deref()!=Some(cols[6])||!cols[6].ends_with(".png"){
                    return Err("invalid derived record".into())
                }
                let file=dir.join(cols[5]);if fs::symlink_metadata(&file)?.is_symlink(){return Err("linked derivative".into())}
                let bytes=fs::read(file)?;
                if sha256(&bytes)!=cols[2]||!bytes.starts_with(b"\x89PNG\r\n\x1a\n"){return Err("stale derivative".into())}
                // Both fixed PAK hashes were audited by swfaudit. One A2 JP2 also
                // ships with an original JPG, which must keep its normal priority.
                if slot=="a2"&&cols[6]=="images/treasures/screen/bg_treasures.png"{continue}
                if files.insert(cols[6].into(),bytes).is_some(){return Err("would replace original asset".into())}
                derived+=1;
            }
            if derived!=if slot=="a1"{42}else{33}{return Err("incomplete image conversion".into())}
        }
        // Private bootstrap metadata, separated from the virtual game directory.
        if slot=="a1"&&derived!=0{
            let path=g.dir.join("orders.bwm");if fs::symlink_metadata(&path)?.is_symlink(){return Err("linked music bank".into())}
            let bank=fs::read(&path)?;
            if sha256(&bank)!="072c509d03e75dc5e38bdeec2730e83ab533a884892be8c19917d541468cb3c2"{return Err("unverified order bank".into())}
            files.insert("@orders".into(),bank);
            let path=g.dir.join("orders100.bwm");if fs::symlink_metadata(&path)?.is_symlink(){return Err("linked music bank".into())}
            let boosted=fs::read(&path)?;
            if sha256(&boosted)!="297920d3625d323c50550ce0d6b3fb99f6e54c163865ef766172dfeb9b522b99"{return Err("unverified original amplifier order bank".into())}
            files.insert("@orders100".into(),boosted);
        }
        files.insert("@image".into(),g.image);files.insert("@imports".into(),fs::read(g.dir.join("imports.tsv"))?);
        let mut data=b"BWA1".to_vec();data.extend_from_slice(&g.base.to_le_bytes());data.extend_from_slice(&g.entry.to_le_bytes());
        data.extend_from_slice(&(files.len()as u32).to_le_bytes());let mut log=String::new();
        for (name,bytes)in &files{
            let sha=sha256(bytes);log.push_str(&format!("{sha}\t{}\t{name}\n",bytes.len()));
            data.extend_from_slice(&u16::try_from(name.len())?.to_le_bytes());data.extend_from_slice(&u32::try_from(bytes.len())?.to_le_bytes());
            data.extend_from_slice(name.as_bytes());data.extend_from_slice(bytes);
        }
        let path=output.join(format!("{slot}.bwa"));
        if data.len()>320*1024*1024{return Err("volume exceeds Android asset bounds".into())}
        fs::write(&path,&data)?;fs::write(g.dir.join("assets.tsv"),log)?;
        let copy=fs::read(&path)?;if copy!=data{return Err("Asset readback mismatch".into())}
        println!("{slot}: {count} original game files + {derived} verified PNG conversions + 2 bootstrap sections + {} tracker banks, {} bytes, sha256 {}",files.len()-count-derived-2,data.len(),sha256(&data));
    }Ok(())
}
