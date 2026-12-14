//! Local read-only comparison of opt-in test profiles. Never map user saves.
use adventure_lift::{sha256,Result};
use adventure_runtime::Process;
fn main()->Result<()>{
    for name in std::env::args().skip(1){
        if !name.starts_with("adv2")||name.len()>32||!name.bytes().all(|x|x.is_ascii_alphanumeric()){return Err("bad test identifier".into())}
        let data=std::fs::read(format!("work/a2/native/test-{name}.bwas"))?;
        let mut p=Process::from_bundle("a2",&std::fs::read("work/assets/a2.bwa")?)?;
        p.restore_snapshot(&data)?;
        for (k,bytes) in &p.files.writes{
            if !k.contains("/users/")&&!k.ends_with(".bwa")&&!k.ends_with(".sav"){continue}
            for field in ["CurrentBook","CurrentChapter","CurrentStage","FarthestStage","mStage","InGame","MaxHealth","Health","mWord","AdventureComplete","ChapterTopWords","TileGrid","ScriptState","PlayerState"]{
                for pos in bytes.windows(field.len()).enumerate().filter_map(|(i,s)|(s==field.as_bytes()).then_some(i)).take(3){
                    let end=pos+field.len();println!("{field} @ {pos} {:02x?}",&bytes[end..bytes.len().min(end+12)]);
                }
            }
            let words=bytes.split(|&x|!(32..=126).contains(&x)).filter(|s|s.len()>=5).take(12).map(|s|String::from_utf8_lossy(&s[..s.len().min(52)])).collect::<Vec<_>>();
            println!("{name} {k} {} bytes {} strings {words:?}",bytes.len(),sha256(bytes));
        }
    }Ok(())
}
