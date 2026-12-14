//! Read-only audit of the two bundles. Parse tags and AVM1 bytecode, never run it.
use swf::{Tag,extensions::ReadSwfExt};
use std::collections::{BTreeMap as Map,BTreeSet as Set};
fn scan(tags:&[Tag<'_>],owner:u16,n:&mut Map<&'static str,u32>,programs:&mut Set<String>){
    let mut frame=0;
    for t in tags{
        let kind=match t{
            Tag::ShowFrame=>{frame+=1;"frame"}
            Tag::DefineShape(_)=>"shape",Tag::DefineButton(_)|Tag::DefineButton2(_)=>"button",Tag::DefineEditText(_)=>"textEdit",
            Tag::DefineFont(_)|Tag::DefineFont2(_)|Tag::DefineFont4(_)=>"font",Tag::DefineText(_)|Tag::DefineText2(_)=>"text",
            Tag::DefineSprite(s)=>{scan(&s.tags,s.id,n,programs);"sprite"},
            Tag::DefineMorphShape(_)=>"morph",Tag::DefineSound(_)=>"sound",Tag::SoundStreamBlock(_)=>"audio block",
            Tag::DefineBits{..}|Tag::DefineBitsJpeg2{..}|Tag::DefineBitsJpeg3(_)=>"jpeg",Tag::DefineBitsLossless(_)=>"bitmap",
            Tag::DefineVideoStream(_)=>"video",Tag::PlaceObject(p)=>{
                for(b,k)in[(p.clip_depth.is_some(),"clip"),(p.clip_actions.is_some(),"scripted"),(p.filters.is_some(),"filter"),(p.blend_mode.is_some(),"blend"),(p.ratio.is_some(),"ratio"),(p.color_transform.is_some(),"color")]{if b{*n.entry(k).or_default()+=1}}
                "place"
            }
            Tag::RemoveObject(_)=>"remove",Tag::DoAction(b)|Tag::DoInitAction{action_data:b,..}=>{
                let mut r=swf::avm1::read::Reader::new(b);
                let mut ops=Vec::new();while !r.as_slice().is_empty(){
                    let op=r.read_action().unwrap();ops.push(format!("{op:?}"));
                }
                programs.insert(format!("clip={owner} f={frame} {}",ops.join(" "))); "code"
            }
            Tag::SetBackgroundColor(_)=>"bg",Tag::FrameLabel(_)=>"label",Tag::StartSound(_)|Tag::StartSound2{..}=>"sound cue",Tag::End=>"end",
            other=>{let x=format!("{other:?}");programs.insert(x.chars().take(140).collect());"other"}
        };*n.entry(kind).or_default()+=1
    }
}
fn main()->Result<(),Box<dyn std::error::Error>>{
for slot in ["a1","a2"]{
    let raw=std::fs::read(format!("work/assets/{slot}.bwa"))?;
    let p=adventure_runtime::Process::from_bundle(slot,&raw)?;drop(raw);
    for path in p.files.pack_names().filter(|s|s.ends_with(".swf")){println!("packed {path}")}
    for x in p.files.pack_names().filter(|s|s.ends_with(".jp2")){
        let stem=x.trim_end_matches(".jp2");for ext in ["jpg","jpeg","gif","bmp","tga","webp","dds","j2k"]{
            let target=format!("{stem}.{ext}");if p.files.pack_names().any(|s|s==target)||p.files.assets.contains_key(&target){println!("PRECEDENCE {x} vs {target}")}
        }
    }
    for(name,bytes)in p.files.assets.iter().filter(|(n,_)|n.ends_with(".swf")){
        let data=swf::decompress_swf(&bytes[..])?;let s=swf::parse_swf(&data)?;
        let mut n=Map::new();let mut code=Set::new();scan(&s.tags,0,&mut n,&mut code);
        println!("{slot} {name} {} @ {:?} {:?} {n:?}",s.header.num_frames(),s.header.frame_rate(),s.header.stage_size());
        let mut log=String::new();
        for program in code{log.push_str(&program);log.push('\n');}
        let file=name.rsplit('/').next().unwrap();
        std::fs::write(format!("work/{slot}/native/{file}.events"),log)?;
    }
}Ok(())
}
