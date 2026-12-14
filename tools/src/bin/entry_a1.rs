#[path="../../../work/a1/entry/mod.rs"]mod generated;
use adventure_runtime::*;
fn main()->adventure_lift::Result<()>{
    let image=std::fs::read("work/a1/image.bin")?;
    let iat=std::fs::read_to_string("work/a1/imports.tsv")?;
    let mut p=Process::new(&image,&iat,0x400000,0x736fe4,"BookwormAdventures.exe").map_err(|e|format!("initialization: {e:?}"))?;
    let r=p.run(generated::step,5_000_000);
    println!("A1 entry {:#x} -> {r:#x?}; operations={} imports={} last={} pc={:#x} stack={:#x}",p.entry,p.cpu.steps,p.calls,p.last_import,p.cpu.eip,p.cpu.r[ESP]);
    println!("registers {:x?}",p.cpu.r);
    if let Err(e)=r{return Err(format!("Stopped explicitly at {e:#x?}").into())}Ok(())
}
