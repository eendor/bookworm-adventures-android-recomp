//! Off-device host gate. Never invokes a Windows game or uses a device.
#[path="../../../work/a1/native/mod.rs"]mod a1;
#[path="../../../work/a2/native/mod.rs"]mod a2;
#[path="../../../work/a1/fixture/mod.rs"]mod reference1;
#[path="../../../work/a2/fixture/mod.rs"]mod reference2;
use adventure_runtime::*;
#[path="../../../work/a1/native/hot.rs"]mod hot1;
#[path="../../../work/a2/native/hot.rs"]mod hot2;
#[path="../../../work/a1/turbo/mod.rs"]mod turbo1;
#[path="../../../work/a2/turbo/mod.rs"]mod turbo2;
fn step1(c:&mut Cpu,pc:u32)->R<u32>{turbo1::step(c,pc)}
fn step2(c:&mut Cpu,pc:u32)->R<u32>{turbo2::step(c,pc)}
fn hot_step1(c:&mut Cpu,pc:u32)->R<u32>{hot1::step(c,pc,a1::step)}
fn hot_step2(c:&mut Cpu,pc:u32)->R<u32>{hot2::step(c,pc,a2::step)}
fn compare_hot(name:&str,fast:Step,cold:Step,pcs:&[u32]){
    let mut a=Cpu::new(0x900000);let mut b=Cpu::new(0x900000);
    let mut completed=0u64;let mut chains=0u64;
    for &pc in pcs{
        for seed in 0..8u32{
            let x=pc.wrapping_mul(seed+3).rotate_left(seed);
            for c in [&mut a,&mut b]{
                c.r=[0x203100,0x14,0x206000,0x340000,0x500400,0x510200,0x600100,0x601000];
                if seed&1!=0{c.r[(seed%4)as usize]=x;}
                if seed&2!=0{c.r[0]=0;c.r[1]=x&0xf;c.r[2]=x;}
                c.eip=pc;c.flags=0x202|(x&STATUS);c.steps=0;c.chunk_end=if seed&4!=0{257}else{0};c.fs=0x180000;c.native_fault=None;c.fp=Fpu::default();
                for i in 0..8{c.fp.set(i,x.rotate_left(i as u32)as i32 as f64*0.001)}
                for addr in [0x203100,0x206000,0x340000,0x500400,0x510200,0x600100,0x601000]{
                    c.mem.write(addr,4,x).unwrap();c.mem.write(addr+4,4,0x300000).unwrap()
                }
            }
            let l=fast(&mut a,pc);let mut r=cold(&mut b,pc);
            if b.steps<a.steps{chains+=1;}
            while b.steps<a.steps&&r.is_ok(){let next=r.unwrap();r=cold(&mut b,next);}
            assert_eq!(l,r,"{name} {pc:x} seed {seed}");
            assert_eq!((a.r,a.eip,a.flags,a.steps,a.fp.status,a.fp.control,a.fp.regs.map(f64::to_bits)),(b.r,b.eip,b.flags,b.steps,b.fp.status,b.fp.control,b.fp.regs.map(f64::to_bits)),"{name} {pc:x} seed {seed}");
            if l.is_ok(){completed+=1}
        }
        assert!(a.mem==b.mem,"memory {name} {pc:x}");
    }
    println!("{name}: {} hot roots, {chains} multi-block paths, {completed}/{} nonfaulting; registers, EIP, flags, x87, memory and faults matched",pcs.len(),pcs.len()*8);
}
use std::time::Instant;
type Step=fn(&mut Cpu,u32)->R<u32>;
fn compare(main:Step,reference:Step,pc:u32){
    let mut c=Cpu::new(0x900000);let mut r=Cpu::new(0x900000);
    for n in 0u32..512{
        let x=n.wrapping_mul(0x9e3779b1);
        for s in [&mut c,&mut r]{
            s.r=[0x200000,0x300000,x,!x,0x500000,0x600000,0,0];s.eip=pc;s.flags=0x202|(x&STATUS);
            s.mem.write(0x30032c,4,x).unwrap();s.mem.write(0x500000,4,0x800000).unwrap();
        }
        let (a,b)=(main(&mut c,pc),reference(&mut r,pc));
        assert_eq!(a,b);assert_eq!(c.r,r.r);assert_eq!(c.flags,r.flags);assert_eq!(c.steps,r.steps);
    }
    println!("Native vs generated scalar at {pc:#x}: 512 matching states")
}
fn encode_frame(screen:&Display)->Result<Vec<u8>,Box<dyn std::error::Error>>{
    let mut frame=Vec::with_capacity(3*screen.rgba.len());for &pixel in &screen.rgba{frame.extend_from_slice(&pixel.to_le_bytes()[..3])}
    let mut data=Vec::new();{let mut enc=png::Encoder::new(&mut data,screen.width,screen.height);
        enc.set_color(png::ColorType::Rgb);enc.set_depth(png::BitDepth::Eight);enc.set_compression(png::Compression::Fast);
        let mut w=enc.write_header()?;w.write_image_data(&frame)?;w.finish()?;}
    Ok(data)
}
fn portrait(screen:&Display)->Result<(TouchMap,Vec<u8>),Box<dyn std::error::Error>>{
    let mut map=TouchMap::default();
    let view=Viewport::for_frame(360,800,screen.width as i32,screen.height as i32,&screen.rgba,false);
    map.layout(view);
    let mut output=Display::default();output.width=360;output.height=800;output.rgba.resize(360*800,0);
    assert!(view.render(&screen.rgba,&mut output.rgba,360));Ok((map,encode_frame(&output)?))
}
fn gate(slot:&str,budget:u64)->Result<bool,Box<dyn std::error::Error>>{
    let (entry,exe,step,reference,leaf):(u32,&str,Step,Step,u32)=match slot{
        "a1"=>(0x736fe4,"BookwormAdventures.exe",step1,reference1::step,0x402b80),
        "a2"=>(0x696030,"BookwormAdventuresVol2.exe",step2,reference2::step,0x402480),_=>return Err("only a1/a2".into())
    };
    let _=(reference,leaf);
    let payload=std::fs::read(format!("work/assets/{slot}.bwa"))?;
    let file=std::fs::File::open(format!("work/assets/{slot}.bwa"))?;
    let mut p=Process::from_indexed_bundle(slot,&payload,Some((std::sync::Arc::new(std::sync::Mutex::new(file)),0)))?;
    assert!(p.exe.ends_with(exe));
    if let Ok(cache)=std::fs::read(format!("work/assets/{slot}.bwi")){p.mount_art(&cache)?;println!("image index {:?}",p.art_stats())}
    drop(payload);
    let live=std::env::args().nth(3);
    if live.as_ref().is_some_and(|s|s.is_empty()||s.len()>32||!s.bytes().all(|x|x.is_ascii_alphanumeric())){return Err("invalid gate tag".into())}
    let tag=live.as_deref().unwrap_or("bounded");
    let test_dir=std::path::PathBuf::from(format!("work/{slot}/native"));
    if let Some(profile)=std::env::args().nth(4){
        if !profile.is_empty()&&profile.len()<=32&&profile.bytes().all(|x|x.is_ascii_alphanumeric()){
            let data=std::fs::read(test_dir.join(format!("test-{profile}.bwas")))?;
            p.restore_snapshot(&data)?;println!("restored guest-only profile: {} files, {} byte save",p.files.writes.len(),data.len());
        }else{return Err("invalid profile".into())}
    }
    let now=Instant::now();let mut check=Instant::now();let mut sequence=1u32;
    let mut next_capture=0u64;let mut input=std::collections::VecDeque::new();
    let mut due=0u64;let mut recent_touch=false;
    let watchdog=if live.is_some(){525}else{200};
    let import_limit=if live.is_some(){180_000_000}else{35_000_000};
    let mut previous=0;let mut colored=false;let mut peak=0u16;
    let mut checkpoint=500_000_000;let mut hot=std::collections::BTreeMap::new();
    let outcome=loop{
        if now.elapsed().as_secs()>watchdog{break Err(Fault::Blocked(p.cpu.eip))}
        if p.cpu.steps>=budget||p.calls>=import_limit{break Err(Fault::Limit(p.cpu.eip))}
        if live.is_some()&&check.elapsed().as_millis()>=120&&input.is_empty()&&p.gui.frame!=0{
            check=Instant::now();let ctl=test_dir.join(format!("ctl-{tag}-{sequence}.txt"));
            if let Ok(command)=std::fs::read_to_string(ctl){
                let args=command.split_ascii_whitespace().collect::<Vec<_>>();
                if !args.is_empty(){
                    match args.as_slice(){
                        ["snap"]=>{next_capture=p.gui.frame+1}
                        ["save"]=>{if p.can_snapshot(){
                            let saved=p.snapshot()?;std::fs::write(test_dir.join(format!("test-{tag}.bwas")),&saved)?;
                            println!("saved guest profile {} bytes, {} files; users {:?}; open writes {:?}",saved.len(),p.files.writes.len(),p.files.writes.iter().filter(|(k,_)|k.contains("/users/")||k.ends_with(".bwa")||k.ends_with(".dat")).map(|(k,b)|(k,b.len())).collect::<Vec<_>>(),p.files.opens.values().filter(|h|h.writable).map(|h|&h.key).collect::<Vec<_>>())
                        }else{println!("save deferred; guest file still open")}}
                        ["stop"]=>{println!("intentional stop, control {sequence}, no guest exit asserted");break Err(Fault::Blocked(p.cpu.eip))},
                        ["portrait"]=>{let (_,data)=portrait(&p.gui)?;std::fs::write(test_dir.join(format!("portrait-{tag}-{sequence}.png")),data)?}
                        ["ptap",coords @ ..] if coords.len()>=2&&coords.len()<=32&&coords.len()%2==0=>{
                            let (mut map,data)=portrait(&p.gui)?;
                            std::fs::write(test_dir.join(format!("portrait-{tag}-{sequence}.png")),data)?;
                            std::fs::write(test_dir.join(format!("before-{tag}-{sequence}.png")),encode_frame(&p.gui)?)?;
                            for xy in coords.chunks_exact(2){
                                let x:i32=xy[0].parse()?;let y:i32=xy[1].parse()?;
                                let target=map.view.hit(x,y).ok_or("tap outside viewport")?;
                                let mut events=map.motion(0,x,y,500);
                                events.extend(map.motion(1,x,y,550));
                                if events!=[(2,target.0,target.1),(0,target.0,target.1),(1,target.0,target.1)]{return Err("tap transform lost".into())}
                                println!("portrait ({x},{y}) -> {target:?} reflow={}",map.view.reflowed());
                                input.extend(events);
                            }
                            due=p.gui.frame;recent_touch=true;
                        }
                        ["tap",coords @ ..] if coords.len()>=2&&coords.len()<=32&&coords.len()%2==0=>{
                            std::fs::write(test_dir.join(format!("before-{tag}-{sequence}.png")),encode_frame(&p.gui)?)?;
                            for xy in coords.chunks_exact(2){
                                let x:i32=xy[0].parse()?;let y:i32=xy[1].parse()?;
                                if x<0||x>=p.gui.width as i32||y<0||y>=p.gui.height as i32{return Err("tap outside guest".into())}
                                for action in [2u8,0,1]{input.push_back((action,x,y))}
                            }
                            due=p.gui.frame;recent_touch=true;
                        }
                        _=>return Err("unknown input directive".into())
                    }
                    println!("{slot} accepted host directive {sequence} {args:?} at frame {}",p.gui.frame);sequence+=1
                }
            }
        }
        if !input.is_empty()&&p.gui.frame>=due{
            let(action,x,y)=input.pop_front().unwrap();p.gui.touch(action,x,y,p.started.elapsed().as_millis()as u32);due=p.gui.frame+1;
            if input.is_empty(){next_capture=p.gui.frame+6}
        }
        let next=p.slice(step,120_000);
        if p.gui.yield_wait{std::thread::sleep(std::time::Duration::from_millis(2));}
        *hot.entry(p.cpu.eip>>8).or_insert(0u32)+=1;
        if p.cpu.steps>=checkpoint{
            let mut top=hot.iter().map(|(pc,n)|(*n,pc<<8)).collect::<Vec<_>>();
            top.sort_unstable_by(|x,y|y.cmp(x));top.truncate(5);hot.clear();
            println!("{slot} gate step={} pc={:x} mapped={} path={:?} frames={} elapsed={:.2} hot={:x?}",p.cpu.steps,p.cpu.eip,p.files.pack_opens,p.files.last_path,p.gui.frame,now.elapsed().as_secs_f32(),top);
            checkpoint+=500_000_000
        }
        if p.gui.frame!=previous{
            previous=p.gui.frame;
            let visible=p.gui.rgba.iter().filter(|&&x|x&0xffffff!=0).count();
            if visible>0&&(!colored||previous.is_power_of_two()||previous.is_multiple_of(100)||live.is_some()&&(previous.is_multiple_of(25)||previous==next_capture)){
                let data=encode_frame(&p.gui)?;
                let which=if colored{"recent"}else{"first"};
                let tmp=test_dir.join(format!("{tag}-frame.tmp"));std::fs::write(&tmp,&data)?;
                std::fs::rename(tmp,test_dir.join(format!("{which}.png")))?;
                if live.is_some()&&previous==next_capture{
                    std::fs::write(test_dir.join(format!("evidence-{tag}-{}.png",sequence-1)),&data)?;
                    if p.gui.width==800&&p.gui.height==600{
                        let (_,data)=portrait(&p.gui)?;std::fs::write(test_dir.join(format!("portrait-after-{tag}-{}.png",sequence-1)),data)?;
                    }
                    recent_touch=false
                }else if live.is_some()&&!recent_touch&&previous.is_multiple_of(100){
                    std::fs::write(test_dir.join(format!("evidence-{tag}-frame{previous}.png")),&data)?;
                }
                println!("{slot} frame {previous}: {}x{} {visible} nonblack pixels at {} operations",p.gui.width,p.gui.height,p.cpu.steps);colored=true;
            }
        }
        let pcm=match p.take_audio(){Ok(x)=>x,Err(f)=>break Err(f)};
        for x in pcm{peak=peak.max(x.unsigned_abs())}
        match next{Ok(None)=>{},Ok(Some(x))=>break Ok(x),Err(f)=>break Err(f)}
    };
    println!("display windows {} active {:x} frame ratio {} colored {colored} pcm peak {peak}",p.gui.windows.len(),p.gui.active,p.gui.frame);
    let sp=p.cpu.r[ESP];
    let dump:Vec<_>=(0..9).map(|i|p.cpu.mem.read(sp.wrapping_add(4*i),4).unwrap_or(0)).collect();
    let result=format!("{slot} original entry {entry:#x}, operations {}, imports {}, last {}, EIP {:#x}, elapsed {:?}, result {outcome:x?}\nregisters {:x?} stack {:x?}\n",p.cpu.steps,p.calls,p.last_import,p.cpu.eip,now.elapsed(),p.cpu.r,dump);
    println!("matched cached originals {:?}",p.art_stats());
    println!("movie (draws,events) {:?}",p.movie_stats());
    println!("music {:?}",p.bass.trace);
    println!("modules {:?} DX {:?} frames {} audio {}",p.dynamic,p.dx.trace,p.gui.frame,p.rendered_audio());
    if matches!(outcome,Err(Fault::Unmapped(..))){for h in &p.history{println!("{h}")}}
    if p.last_import.contains("MessageBox"){
        let wide=p.last_import.ends_with('W');
        println!("Original dialog title {:?} text {:?}",p.string(dump[3],wide,256),p.string(dump[2],wide,600));
        for h in &p.history{println!("{h}")}
    }
    if p.last_import.ends_with("RaiseException"){
        for h in &p.history{println!("{h}")}
        let read=|addr|p.cpu.mem.read(addr,4).unwrap_or(0);
        let arr=read(sp+16);let thrown=read(arr+4);let desc=read(arr+8);
        let typ=read(read(read(desc+12)+4)+4);
        println!("C++ exception type {} arg0 {:x} arg1 {:x}",p.string(typ+8,false,80).unwrap_or_default(),read(thrown),read(thrown+4));
        for addr in [thrown,read(thrown),read(thrown+4)]{if let Ok(s)=p.string(addr,false,64){if s.chars().all(|ch|ch.is_ascii_graphic()||ch==' '){println!("Exception text {s}")}}}
    }
    print!("{result}");println!("assets {} pak opens {} bytes read {} last file {:?}",p.files.assets.len(),p.files.pack_opens,p.files.bytes_read,p.files.last_path);
    std::fs::write(format!("work/{slot}/native/host.txt"),result)?;
    Ok(outcome.is_ok())
}
fn main()->Result<(),Box<dyn std::error::Error>>{
    if std::env::args().nth(1).as_deref()==Some("hotcheck"){compare_hot("a1",hot_step1,a1::step,hot1::HOT);compare_hot("a2",hot_step2,a2::step,hot2::HOT);return Ok(())}
    let budget=std::env::args().nth(1).map(|s|s.parse()).transpose()?.unwrap_or(30_000_000);
    let mut passed=true;
    let slot=std::env::args().nth(2);if let Some(s)=slot{passed=gate(&s,budget)?}else{for s in ["a1","a2"]{passed &= gate(s,budget)?;}}
    if !passed{std::process::exit(2)} Ok(())
}
