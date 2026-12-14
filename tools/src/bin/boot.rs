//! Per-title off-device cold startup benchmark. No user data, guest RAM or code is serialized.
#[path="../../../work/a1/native/mod.rs"]mod a1;
#[path="../../../work/a2/native/mod.rs"]mod a2;
#[path="../../../work/a1/turbo/mod.rs"]mod t1;
#[path="../../../work/a2/turbo/mod.rs"]mod t2;
use adventure_runtime::*;
use std::{collections::HashMap,fs,time::Instant,io::Write};
thread_local! {
    static PROFILE:std::cell::RefCell<Counts>=Default::default();
}
#[derive(Default)]struct Counts{next:u64,by_pc:HashMap<u32,u32>}
#[inline]fn count(c:&Cpu,pc:u32){
    PROFILE.with(|p|{let mut g=p.borrow_mut();if c.steps>=g.next{
        let ticks=(c.steps-g.next)/2039+1;
        g.next+=2039*ticks;
        *g.by_pc.entry(pc).or_default()+=ticks as u32;
    }});
}
fn step1(c:&mut Cpu,pc:u32)->R<u32>{count(c,pc);t1::step(c,pc)}
fn step2(c:&mut Cpu,pc:u32)->R<u32>{count(c,pc);t2::step(c,pc)}
fn plain1(c:&mut Cpu,pc:u32)->R<u32>{t1::step(c,pc)}
fn plain2(c:&mut Cpu,pc:u32)->R<u32>{t2::step(c,pc)}
fn old1(c:&mut Cpu,pc:u32)->R<u32>{a1::step(c,pc)}
fn old2(c:&mut Cpu,pc:u32)->R<u32>{a2::step(c,pc)}
type Step=fn(&mut Cpu,u32)->R<u32>;
fn image(name:&str,screen:&Display)->Result<(),Box<dyn std::error::Error>>{
    let mut frame=Vec::with_capacity(3*screen.rgba.len());for &pixel in &screen.rgba{frame.extend_from_slice(&pixel.to_le_bytes()[..3])}
    let mut enc=png::Encoder::new(fs::File::create(format!("{name}.png"))?,screen.width,screen.height);
    enc.set_color(png::ColorType::Rgb);enc.set_depth(png::BitDepth::Eight);enc.set_compression(png::Compression::Fast);
    let mut w=enc.write_header()?;w.write_image_data(&frame)?;w.finish()?; Ok(())
}
fn main()->Result<(),Box<dyn std::error::Error>>{
    let t=Instant::now();let args:Vec<_>=std::env::args().skip(1).collect();
    let slot=args[0].as_str();let name=&args[1];let do_profile=args.iter().any(|s|s=="profile");
    let restore=args.iter().any(|s|s=="resume");
    let old=args.iter().any(|s|s=="old");let battle=args.iter().any(|s|s=="fight");let compose=args.iter().any(|s|s=="compose");
    let mut framebuf=if compose{vec![0;1080*2400]}else{Vec::new()};
    let mut submitted=false;let mut active=0;let mut ready_count=0;let mut then=Instant::now();
    let mut frames_ns=0u128;let mut diffs=0u32;let mut prev=Vec::new();let mut times=Vec::new();
    let mut later=Instant::now();let mut last_move=None;let mut stored=0;
    let (step,threshold,prior):(Step,u64,&str)=match slot{"a1"=>(if old{old1}else if do_profile{step1}else{plain1},1178,"adv1story"),"a2"=>(if old{old2}else if do_profile{step2}else{plain2},1641,"adv2again"),_=>return Err("bad slot".into())};
    if !name.bytes().all(|c|c.is_ascii_alphanumeric()){return Err("bad tag".into())}
    let dir=format!("work/perf/{slot}-{name}");fs::create_dir_all(&dir)?;
    let path=format!("work/assets/{slot}.bwa");let payload=fs::read(&path)?;
    let read=t.elapsed();let mut p=Process::from_indexed_bundle(slot,&payload,Some((std::sync::Arc::new(std::sync::Mutex::new(fs::File::open(path)?)),0)))?;
    drop(payload);
    let capture=args.iter().any(|s|s=="capture");
    if capture{p.record_art();}
    if args.iter().any(|s|s=="cache"){let d=fs::read(format!("work/assets/{slot}.bwi"))?;p.mount_art(&d)?;}
    let mount=t.elapsed();
    if restore{p.restore_snapshot(&fs::read(format!("work/{slot}/native/test-{prior}.bwas"))?)?;}
    println!("slot={slot} resume={restore} disk={read:.3?} mounted={mount:.3?} ready={:.3?}",t.elapsed());
    let mut trace=fs::File::create(format!("{dir}/frames.tsv"))?;
    writeln!(trace,"ms\tframe\tstep\timports\tassets\tpath")?;
    let mut frame=0;let mut first=false;let mut load=None;let mut menu=None;let mut report=0;let mut peak=0u16;let mut last=0;
    let mut gaps=Vec::new();
    loop{
        if t.elapsed().as_secs()>300||p.cpu.steps>22_000_000_000||p.calls>100_000_000{println!("limit exceeded");break}
        match p.slice(step,120_000){Ok(None)=>{},x=>return Err(format!("unexpected {x:?} at {:x} last {}",p.cpu.eip,p.last_import).into())}
        if p.gui.yield_wait{std::thread::sleep(std::time::Duration::from_millis(2))}
        for x in p.take_audio().map_err(|e|format!("{e:?}"))?{peak=peak.max(x.unsigned_abs())}
        let elapsed=t.elapsed().as_millis();
        if elapsed>=report{println!("{slot} {elapsed}ms f={frame} ops={} calls={} opens={} last={}",p.cpu.steps,p.calls,p.files.pack_opens,p.files.last_path);report=elapsed+5000;}
        if p.gui.frame==frame{continue}
        frame=p.gui.frame;
        writeln!(trace,"{elapsed}\t{frame}\t{}\t{}\t{}\t{}",p.cpu.steps,p.calls,p.files.pack_opens,p.files.last_path)?;
        if !first&&p.gui.rgba.iter().any(|&i|i&0xffffff!=0){println!("{slot} first color {elapsed}ms f={frame} ops={}",p.cpu.steps);first=true;image(&format!("{dir}/first"),&p.gui)?;}
        if load.is_none()&&p.gui.rgba.iter().filter(|&&i|i&0xffffff!=0).count()>350000{
            println!("{slot} full screen {elapsed}ms f={frame}");load=Some((frame,elapsed));image(&format!("{dir}/full"),&p.gui)?;
        }
        if menu.is_none()&&p.files.pack_opens>=threshold{
            println!("{slot} menu assets {elapsed}ms f={frame} ops={} opens={}",p.cpu.steps,p.files.pack_opens);
            menu=Some((frame,elapsed));image(&format!("{dir}/ready"),&p.gui)?;
        }
        if load.is_some()&&menu.is_none()&&last>0{gaps.push(elapsed-last)}
        if let Some((mf,mt))=menu{
            if [8,16,24].contains(&(frame-mf)){image(&format!("{dir}/menu{}",frame-mf),&p.gui)?}
            if frame==mf+32{image(&format!("{dir}/menu32"),&p.gui)?;
                if let Some((f,tm))=load{gaps.sort();println!("{slot} loading {} frames / {}ms = {:.2}fps median={:?} p95={:?}ms. Menu 32 frames / {}ms = {:.2}fps",mf-f,mt-tm,(mf-f)as f64*1000./(mt-tm).max(1)as f64,gaps.get(gaps.len()/2),gaps.get(gaps.len()*95/100),elapsed-mt,32000./(elapsed-mt).max(1)as f64)}
                if !battle{break}
                if !restore{return Err("fight benchmark requires an existing test profile".into())}
                let mut map=TouchMap::default();
                map.layout(Viewport::for_frame(360,800,800,600,&p.gui.rgba,false));
                let(x,y)=if slot=="a1"{(102,415)}else{(108,434)};
                let target=map.view.hit(x,y).ok_or("bad menu map")?;
                let ms=p.started.elapsed().as_millis()as u32;
                let mut ev=map.motion(0,x,y,500);ev.extend(map.motion(1,x,y,540));
                for(action,u,v)in ev{p.gui.touch(action,u,v,ms)}
                println!("{slot} original Adventure tap ({x},{y})->{target:?}, at {elapsed}ms");submitted=true;
            }
            if submitted{
                if frame>mf+260&&active==0{image(&format!("{dir}/unexpected"),&p.gui)?;return Err("battle did not arrive".into())}
                if Viewport::battle(&p.gui.rgba){ready_count+=1}else{ready_count=0}
                if ready_count==10&&active==0{
                    active=frame;image(&format!("{dir}/battle"),&p.gui)?;
                    println!("{slot} battle rendered at {elapsed}ms, frame={frame} steps={}",p.cpu.steps);
                    if do_profile{PROFILE.with(|p|p.borrow_mut().by_pc.clear());}
                    prev=p.gui.rgba.clone();then=Instant::now();later=then;stored=p.cpu.steps;
                }else if active!=0{
                    let k=frame-active;
                    times.push(later.elapsed().as_micros());later=Instant::now();
                    if prev!=p.gui.rgba{diffs+=1;prev.copy_from_slice(&p.gui.rgba)}
                    if compose{
                        let start=Instant::now();
                        let(w,h)=if k>28&&k<=40{(2400usize,1080usize)}else{(1080,2400)};
                        let v=Viewport::for_frame(w as i32,h as i32,800,600,&p.gui.rgba,false);
                        assert!(v.render(&p.gui.rgba,&mut framebuf,w));std::hint::black_box(&framebuf);
                        frames_ns+=start.elapsed().as_nanos();
                    }
                    if k==24&&ready_count>=10{
                        let mut m=TouchMap::default();m.layout(Viewport::for_frame(360,800,800,600,&p.gui.rgba,false));
                        if m.view.reflowed(){
                            let mut ev=m.motion(0,68,275,200);ev.extend(m.motion(1,68,275,240));
                            let ms=p.started.elapsed().as_millis()as u32;
                            for(action,u,v)in ev{p.gui.touch(action,u,v,ms)}
                            last_move=Some(Instant::now());println!("{slot} test tile at {:?}",m.view.hit(68,275));
                        }
                    }
                    if k==25{if let Some(ts)=last_move{println!("{slot} post-tap first real frame {:.2?}",ts.elapsed())}}
                    if k==48{
                        let dt=then.elapsed().as_secs_f64();times.sort();
                        println!("{slot} battle 48 guest frames {diffs} changed in {dt:.3}s = {:.2}fps changed {:.2}fps p50={:.2}ms p95={:.2}ms compose/frame={:.2}ms unscaled ops/frame={}",48./dt,diffs as f64/dt,times[24]as f64/1e3,times[45]as f64/1e3,frames_ns as f64/48e6,(p.cpu.steps-stored)/48);
                        image(&format!("{dir}/combat-after"),&p.gui)?;if peak==0||diffs<8{return Err("no active animation/audio".into())}
                        break
                    }
                }
            }
        }
        last=elapsed;
    }
    if capture{let data=p.export_art();println!("image cache {} bytes",data.len());fs::write(format!("{dir}/captured.bwi"),data)?;}
    println!("image cache stats {:?}",p.art_stats());
    if do_profile{let mut data=PROFILE.with(|p|p.borrow_mut().by_pc.drain().map(|(pc,v)|(v,pc)).collect::<Vec<_>>());
        data.sort_unstable_by(|a,b|b.cmp(a));let mut f=fs::File::create(format!("{dir}/blocks.txt"))?;
        for &(weight,pc) in &data{writeln!(f,"{pc:x}\t{weight}")?}
        println!("profile {} weighted sites; first 10 {:x?}",data.len(),&data[..data.len().min(10)]);
    }
    println!("{slot} frames={frame} steps={} imports={} peak={peak} wall={:.3?}",p.cpu.steps,p.calls,t.elapsed());
    if menu.is_none(){return Err("did not reach menu pack threshold".into())}Ok(())
}
