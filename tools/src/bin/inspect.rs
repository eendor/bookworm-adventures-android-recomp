use adventure_lift::{input::Game,decoder,Result};
fn main()->Result<()>{
    let cs=decoder()?;
    let slot=std::env::args().nth(1).ok_or("specify a1 or a2")?;
    let game=Game::load(&slot)?;game.write_image()?;
    let mut count=0;
    for pc in std::iter::once(game.entry).chain(game.functions.iter().copied()){
        let code=game.code(pc).ok_or("missing code")?;
        let ins=cs.disasm_count(&code[..code.len().min(128)],pc as u64,12)?;
        let mut body=Vec::new();let mut leaf=true;
        for i in ins.iter(){
            let m=i.mnemonic().unwrap_or("");
            if m.starts_with('j')||m=="call"||m.starts_with('f'){leaf=false}
            body.push(format!("{} {}",m,i.op_str().unwrap_or("")));
            if m=="ret"{break}
        }
        if pc==game.entry || (leaf&&body.len()>=4&&body.last().is_some_and(|s|s.starts_with("ret"))){
            println!("{pc:#x} {}",body.join("; ")); count+=1;
            if count==18{break}
        }
    }
    Ok(())
}
