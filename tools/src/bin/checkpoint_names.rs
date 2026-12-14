//! Match checkpoint and tutorial names in the supplied scripts (string data only).
use adventure_lift::Result;
use adventure_runtime::Process;
fn main()->Result<()>{
 let p=Process::from_bundle("a2",&std::fs::read("work/assets/a2.bwa")?)?;
 for key in ["scripts/creatures/book0/stuffy.luc","scripts/creatures/book0/dialog/stuffy.luc","scripts/introtutorial.luc","scripts/tutorial.luc"] {
    let data=p.files.pack_data(key).or_else(||p.files.content(key).map(<[u8]>::to_vec)).ok_or("missing script")?;
    let mut tags=std::collections::BTreeSet::new();
    for text in data.split(|&x|!(32..127).contains(&x)).filter(|s|s.len()>=4&&s.len()<=64){
        let t=std::str::from_utf8(text)?;let test=t.to_ascii_lowercase();
        if ["save","checkpoint","stage","lesson","chapter","stuffy","tutorial","board","potion","next","level","heart","complete","enemy","prolog","progress","restart"].iter().any(|s|test.contains(s)){tags.insert(t);}
    }
    println!("{key}, {} bytes: {tags:?}",data.len());
 }
 Ok(())
}
