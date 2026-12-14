//! Profile-guided block specialization. Operand constants come directly from
//! Capstone at verified entry points of the existing native code. No gameplay
//! code is handwritten, and all unknown/cold blocks keep the ordinary backend.
use adventure_lift::{decode::disasm,decoder,input::Game,Result};
use std::{collections::{BTreeMap,BTreeSet},fmt::Write,fs};
fn main()->Result<()>{
    let args=std::env::args().skip(1).collect::<Vec<_>>();
    let slot=args.first().ok_or("slot required")?;
    let game=Game::load(slot)?;let cs=decoder()?;let dir=game.dir.join("native");
    let profile=if args.len()>1{args[1..].join("\n")}else{fs::read_to_string(dir.join("hot-pages.txt"))?};
    let windows=fs::read(dir.join("windows.index"))?;let arm=fs::read(dir.join("arm64.index"))?;
    if windows.len()!=arm.len(){return Err("divergent target indexes".into())}
    let mut pages=BTreeSet::new();
    for s in profile.split_whitespace(){let page=u32::from_str_radix(s,16)?;
        if !game.text.contains(&page)||page&255!=0{return Err("bad profile page".into())}pages.insert(page);}
    let mut targets:BTreeSet<u32>=pages.into_iter().flat_map(|p|p..p+256).collect();
    let measured=dir.join("load-hot.txt");if measured.is_file(){for s in fs::read_to_string(measured)?.split_ascii_whitespace(){
        let pc=u32::from_str_radix(s,16)?;if !game.text.contains(&pc){return Err("profile outside text".into())}
        targets.insert(pc);
    }}
    let mut flow=BTreeMap::new();let mut roots=Vec::new();let mut out=String::from("#[allow(unused_imports)]use adventure_runtime::*;\n");let mut count=0usize;let mut ops=0usize;
    out.push_str("#[path=\"rows.rs\"]pub mod rows;\n");
    let mut dispatch=String::from("pub fn step(c:&mut Cpu,pc:u32,fallback:fn(&mut Cpu,u32)->R<u32>)->R<u32>{if c.limit.saturating_sub(c.steps)<128{return fallback(c,pc)}if let Some(next)=rows::batch(c,pc){return Ok(next)}let ret=match pc{\n");
    for pc in targets{
        let off=4*(pc-game.text.start)as usize;
        if windows.get(off..off+4).is_none_or(|x|x==[255;4])||arm.get(off..off+4).is_none_or(|x|x==[255;4]){continue}
        let block=disasm(&cs,&game,pc)?;
        if block.is_empty()||block.len()>128||block.iter().any(|i|i.unsupported){continue}
        writeln!(out,"#[inline(never)]fn b{pc:x}(c:&mut Cpu)->R<u32>{{")?;
        for op in &block{
            // Every checked guest memory operation retains its original fault address.
            writeln!(out,"c.eip={};c.steps+=1;{}",op.pc,op.rust().ok_or("instruction unavailable")?)?;
        }
        if !block.last().unwrap().terminal(){writeln!(out,"Ok({})",block.last().unwrap().next)?}
        writeln!(out,"}}")?;writeln!(dispatch,"{pc}=>b{pc:x}(c),")?;
        let last=block.last().unwrap();
        let fall=if matches!(last.op.as_str(),"jmp"|"call"|"ret"){None}else{Some(last.next)};
        let taken=if last.op=="call"{None}else{last.dest()};
        flow.insert(pc,(fall,taken));
        roots.push(pc);ops+=block.len();count+=1
    }
    // Direct guest loops only. Never fuse calls, imports, or a scheduler tick.
    // At every internal edge, keep the same EIP, budget and fault boundaries.
    let mut grouped=BTreeSet::new();let mut inline=BTreeSet::new();
    for (&tail,&(_,target)) in flow.iter().rev(){
        let Some(root)=target else{continue};
        if root>tail||tail-root>256||!flow.contains_key(&root)||grouped.contains(&root){continue}
        let mut starts=BTreeSet::new();let mut queue=vec![root];
        while let Some(address)=queue.pop(){
            if !(root..=tail).contains(&address){continue}
            let Some(&(fall,taken))=flow.get(&address)else{continue};
            if starts.insert(address){queue.extend(fall);queue.extend(taken)}
        }
        if starts.len()>6||!starts.contains(&tail){continue}
        grouped.insert(root);
        writeln!(out,"#[inline(never)]fn cluster{root:x}(c:&mut Cpu)->R<u32>{{let mut pc={root};loop{{let next=match pc{{")?;
        for &address in &starts{
            inline.insert(address);
            writeln!(out,"{address}=>b{address:x}(c)?,")?;
        }
        out.push_str("_=>return Ok(pc),};c.eip=next;if c.steps>=c.chunk_end||c.limit.saturating_sub(c.steps)<128{return Ok(next)}pc=next;}}\n");
        dispatch=dispatch.replace(&format!("\n{root}=>b{root:x}(c),"),&format!("\n{root}=>cluster{root:x}(c),"));
    }
    for addr in inline{out=out.replace(&format!("#[inline(never)]fn b{addr:x}("),&format!("#[inline(always)]fn b{addr:x}("))}
    println!("{slot}: {} guarded direct clusters",grouped.len());
    writeln!(out,"#[cfg(not(target_os=\"android\"))]pub const HOT:&[u32]=&{roots:?};")?;out.push_str(&dispatch);out.push_str("_=>return fallback(c,pc),};if let Ok(x)=ret{c.eip=x}ret}\n");
    fs::write(dir.join("hot-pages.txt"),profile)?;fs::write(dir.join("hot.rs"),out)?;
    println!("{slot}: {count} hot blocks specializing {ops} instruction sites");Ok(())
}
