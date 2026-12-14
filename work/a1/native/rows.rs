#![allow(unused_assignments,unused_mut,unused_variables,unused_macros,unused_parens)]
use adventure_runtime::*;
#[inline(never)]fn row4de280(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5104256;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=6{

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[0]),2u8,((r[7]>>0)&65535)));
r[6]=rd!(8u32.wrapping_add(r[1]),4);
fx=(r[2]>>0);fy=1u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[0]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_sub(fy);
cost=6;done=!((fx as i32)<(fy as i32));last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
if done{next=5104272;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4dfb20(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=36u32;
let mut v20=c.mem.read(sp+32,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5110560;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=8{
let mut s20=v20;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[6]=(r[6]&!65535u32)|((((rd!(0u32.wrapping_add(r[2]),2)&65535))<<0)&65535);
fx=s20;fy=1u32;fz=fx.wrapping_add(fy);
s20=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[0]),2u8,((r[6]>>0)&65535)));
r[6]=rd!(8u32.wrapping_add(r[3]),4);
fx=(r[0]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[2]>>0);fy=4u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=s20;fy=(r[6]>>0);fz=fx.wrapping_sub(fy);
cost=8;done=!((fx as i32)<(fy as i32));last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v20=s20;
if done{next=5110586;break}}
if steps==c.steps{return None}
c.mem.write(sp+32,4,v20).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4e0120(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5112096;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=6{

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[7]=(r[7]&!65535u32)|((((rd!(0u32.wrapping_add(r[2]),2)&65535))<<0)&65535);
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[1]),2u8,((r[7]>>0)&65535)));
fx=(r[1]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=(r[2]>>0);fy=4u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[0]>>0);fy=1u32;fz=fx.wrapping_sub(fy);
r[0]=fz;
cost=6;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
if done{next=5112113;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4e0190(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=32u32;
let mut v1c=c.mem.read(sp+28,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5112208;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=23{
let mut s1c=v1c;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[6]=rd!(0u32.wrapping_add(r[2]),4);
r[7]=(rd!(0u32.wrapping_add(r[1]),2)&65535);
r[3]=(r[6]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
r[0]=256u32;
fx=(r[0]>>0);fy=(r[3]>>0);fz=fx.wrapping_sub(fy);
r[0]=fz;
r[3]=(r[7]>>0);
fx=(r[3]>>0);fy=(16u32&255);fz=fx.wrapping_shl(fy);
r[3]=fz;
fx=(r[3]>>0);fy=(r[7]>>0);fz=fx|fy;
r[3]=fz;
fx=(r[0]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[3]>>0);fy=132184095u32;fz=fx&fy;
r[3]=fz;
fx=(r[0]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[0]>>0);fy=(5u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[0]=fz;
fx=(r[0]>>0);fy=132184095u32;fz=fx&fy;
r[0]=fz;
r[7]=(r[0]>>0);
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[7]>>0);fy=(r[0]>>0);fz=fx|fy;
r[7]=fz;
fx=(r[7]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[7]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[1]),2u8,((r[7]>>0)&65535)));
fx=(r[2]>>0);fy=4u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[1]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s1c;fy=1u32;fz=fx.wrapping_sub(fy);
s1c=fz;
cost=23;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v1c=s1c;
if done{next=5112277;break}}
if steps==c.steps{return None}
c.mem.write(sp+28,4,v1c).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4e0725(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=68u32;
let mut v1c=c.mem.read(sp+28,4).ok()?;
let mut v38=c.mem.read(sp+56,4).ok()?;
let mut v40=c.mem.read(sp+64,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5113637;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=35{
let mut s1c=v1c;
let mut s38=v38;
let mut s40=v40;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[1]=rd!(0u32.wrapping_add(r[7]),4);
r[2]=(r[1]>>0);
fx=(r[2]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=s40;fz=fx.wrapping_mul(fy);
r[2]=fz;
r[3]=(rd!(0u32.wrapping_add(r[6]),2)&65535);
r[0]=2155905153u32;
let q=u64::from(r[0])*u64::from((r[2]>>0));r[0]=q as u32;r[2]=(q>>32)as u32;
fx=(r[2]>>0);fy=(7u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
r[0]=(r[2]>>0);
fx=(r[1]>>0);fy=65535u32;fz=fx&fy;
r[1]=fz;
r[2]=256u32;
fx=(r[2]>>0);fy=(r[0]>>0);fz=fx.wrapping_sub(fy);
r[2]=fz;
r[0]=(r[1]>>0);
fx=(r[0]>>0);fy=(16u32&255);fz=fx.wrapping_shl(fy);
r[0]=fz;
fx=(r[1]>>0);fy=63519u32;fz=fx&fy;
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx|fy;
r[0]=fz;
r[1]=(r[3]>>0);
fx=(r[1]>>0);fy=(16u32&255);fz=fx.wrapping_shl(fy);
r[1]=fz;
fx=(r[2]>>0);fy=(3u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[2]=fz;
fx=(r[0]>>0);fy=132184095u32;fz=fx&fy;
r[0]=fz;
fx=(r[0]>>0);fy=s38;fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx|fy;
r[1]=fz;
fx=(r[1]>>0);fy=132184095u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[0]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[0]>>0);fy=132184095u32;fz=fx&fy;
r[0]=fz;
r[2]=(r[0]>>0);
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(r[0]>>0);fz=fx|fy;
r[2]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[2]>>0)&65535)));
fx=(r[7]>>0);fy=4u32;fz=fx.wrapping_add(fy);
r[7]=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=s1c;fy=1u32;fz=fx.wrapping_sub(fy);
s1c=fz;
cost=35;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v1c=s1c;
if done{next=5113752;break}}
if steps==c.steps{return None}
c.mem.write(sp+28,4,v1c).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4e1335(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5116725;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=7{

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[3]=(rd!(0u32.wrapping_add(r[2]),1)&255);
r[3]=(r[3]&!65535u32)|((((rd!(0u32.wrapping_add(r[6]).wrapping_add(r[3]<<2),2)&65535))<<0)&65535);
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[1]),2u8,((r[3]>>0)&65535)));
fx=(r[1]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=(r[2]>>0);fy=1u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[0]>>0);fy=1u32;fz=fx.wrapping_sub(fy);
r[0]=fz;
cost=7;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
if done{next=5116746;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4e78e5(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=140u32;
let mut v2c=c.mem.read(sp+44,4).ok()?;
let mut v40=c.mem.read(sp+64,4).ok()?;
let mut v44=c.mem.read(sp+68,4).ok()?;
let mut v48=c.mem.read(sp+72,4).ok()?;
let mut v50=c.mem.read(sp+80,4).ok()?;
let mut v54=c.mem.read(sp+84,4).ok()?;
let mut v58=c.mem.read(sp+88,4).ok()?;
let mut v5c=c.mem.read(sp+92,4).ok()?;
let mut v60=c.mem.read(sp+96,4).ok()?;
let mut v6c=c.mem.read(sp+108,4).ok()?;
let mut v74=c.mem.read(sp+116,4).ok()?;
let mut v7c=c.mem.read(sp+124,4).ok()?;
let mut v80=c.mem.read(sp+128,4).ok()?;
let mut v84=c.mem.read(sp+132,4).ok()?;
let mut v88=c.mem.read(sp+136,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5142757;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=146{
let mut s2c=v2c;
let mut s40=v40;
let mut s44=v44;
let mut s48=v48;
let mut s50=v50;
let mut s54=v54;
let mut s58=v58;
let mut s5c=v5c;
let mut s60=v60;
let mut s6c=v6c;
let mut s74=v74;
let mut s7c=v7c;
let mut s80=v80;
let mut s84=v84;
let mut s88=v88;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[2]=s2c;
r[0]=(r[1]>>0);
fx=(r[0]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[0]=fz;
fx=(r[0]>>0);fy=s88;fz=fx.wrapping_mul(fy);
r[0]=fz;
r[7]=(r[2]>>0);
fx=(r[7]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[7]=fz;
fx=(r[0]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[7]=s7c;
r[3]=rd!(0u32.wrapping_add(r[7]).wrapping_add(r[0]<<2),4);
r[7]=0u32.wrapping_add(r[7]).wrapping_add(r[0]<<2);
r[0]=(r[1]>>0);
r[1]=rd!(4u32.wrapping_add(r[7]),4);
s50=(r[1]>>0);
r[1]=rd!(36u32.wrapping_add(r[6]),4);
r[7]=0u32.wrapping_add(r[7]).wrapping_add(r[1]<<2);
r[1]=rd!(0u32.wrapping_add(r[7]),4);
fx=(r[0]>>0);fy=65534u32;fz=fx&fy;
r[0]=fz;
fx=(r[0]>>0);fy=1u32;fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[2]>>0);fy=65534u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=1u32;fz=fx.wrapping_add(fy);
r[2]=fz;
s40=(r[2]>>0);
s60=(r[1]>>0);
r[1]=rd!(4u32.wrapping_add(r[7]),4);
r[7]=65536u32;
fx=(r[7]>>0);fy=(r[2]>>0);fz=fx.wrapping_sub(fy);
r[7]=fz;
r[2]=(r[7]>>0);
fx=(r[7]>>0);fy=(r[0]>>0);fz=fx.wrapping_mul(fy);
r[7]=fz;
r[6]=65536u32;
fx=(r[6]>>0);fy=(r[0]>>0);fz=fx.wrapping_sub(fy);
r[6]=fz;
fx=(r[0]>>0);fy=s40;fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[6]>>0);fy=s40;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[6]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
s48=(r[3]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
r[3]=s50;
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[6]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
r[3]=s60;
fx=(r[6]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
s54=(r[6]>>0);
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
r[6]=(r[3]>>0);
fx=(r[6]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[7]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[0]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
r[6]=(r[1]>>0);
fx=(r[6]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[0]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
r[6]=(r[0]>>0);
s74=(r[6]>>0);
r[0]=(r[1]>>0);
fx=(r[0]>>0);fy=4294902015u32;fz=fx&fy;
r[0]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
r[6]=(r[3]>>0);
fx=(r[6]>>0);fy=4294902015u32;fz=fx&fy;
r[6]=fz;
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[6]=s50;
fx=(r[6]>>0);fy=4294902015u32;fz=fx&fy;
r[6]=fz;
fx=(r[6]>>0);fy=s54;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[6]=s48;
s80=(r[7]>>0);
fx=(r[6]>>0);fy=4294902015u32;fz=fx&fy;
r[6]=fz;
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(r[2]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
r[7]=(r[1]>>0);
fx=(r[7]>>0);fy=65280u32;fz=fx&fy;
r[7]=fz;
fx=(r[7]>>0);fy=s74;fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[3]>>0);fy=65280u32;fz=fx&fy;
r[3]=fz;
fx=(r[3]>>0);fy=s80;fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[6]=s50;
fx=(r[6]>>0);fy=65280u32;fz=fx&fy;
r[6]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[7]=fz;
fx=(r[6]>>0);fy=s54;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[7]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[7]=fz;
r[6]=s48;
r[3]=(r[6]>>0);
fx=(r[3]>>0);fy=65280u32;fz=fx&fy;
r[3]=fz;
fx=(r[3]>>0);fy=(r[2]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=s74;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[7]=fz;
fx=(r[0]>>0);fy=(r[7]>>0);fz=fx^fy;
r[0]=fz;
r[7]=s60;
r[3]=s54;
fx=(r[7]>>0);fy=16711935u32;fz=fx&fy;
r[7]=fz;
fx=(r[7]>>0);fy=s80;fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[7]=s50;
fx=(r[7]>>0);fy=16711935u32;fz=fx&fy;
r[7]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[7]=s5c;
fx=(r[6]>>0);fy=16711935u32;fz=fx&fy;
r[6]=fz;
fx=(r[6]>>0);fy=(r[2]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[1]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[6]=(rd!(0u32.wrapping_add(r[7]),2)&65535);
fx=(r[0]>>0);fy=16711680u32;fz=fx&fy;
r[0]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx^fy;
r[0]=fz;
r[1]=256u32;
fx=(r[1]>>0);fy=s74;fz=fx.wrapping_sub(fy);
r[1]=fz;
fx=(r[0]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[1]>>0);fy=s80;fz=fx.wrapping_sub(fy);
r[1]=fz;
fx=(r[7]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[7]=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_sub(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx.wrapping_sub(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(3u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[1]=fz;
r[2]=(r[6]>>0);
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shl(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx|fy;
r[2]=fz;
fx=(r[2]>>0);fy=132184095u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
r[2]=(r[0]>>0);
r[3]=s44;
fx=(r[1]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[2]>>0);fy=64512u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=132184095u32;fz=fx&fy;
r[1]=fz;
r[6]=rd!(8u32.wrapping_add(r[5]),4);
fx=(r[2]>>0);fy=(11u32&255);fz=fx.wrapping_shl(fy);
r[2]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[2]=(r[0]>>0);
fx=(r[0]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[2]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[0]>>0);fy=63488u32;fz=fx&fy;
r[0]=fz;
fx=(r[2]>>0);fy=31u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(r[0]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[0]=(r[1]>>0);
fx=(r[0]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx|fy;
r[0]=fz;
r[1]=s58;
assert!(pending.is_none());pending=Some((4294967294u32.wrapping_add(r[7]),2u8,((r[0]>>0)&65535)));
s5c=(r[7]>>0);
r[7]=s84;
fx=s2c;fy=(r[7]>>0);fz=fx.wrapping_add(fy);
s2c=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s6c;fy=1u32;fz=fx.wrapping_sub(fy);
s6c=fz;
s58=(r[1]>>0);
cost=146;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v2c=s2c;
v40=s40;
v48=s48;
v50=s50;
v54=s54;
v58=s58;
v5c=s5c;
v60=s60;
v6c=s6c;
v74=s74;
v80=s80;
if done{next=5143285;break}}
if steps==c.steps{return None}
c.mem.write(sp+44,4,v2c).unwrap();
c.mem.write(sp+64,4,v40).unwrap();
c.mem.write(sp+72,4,v48).unwrap();
c.mem.write(sp+80,4,v50).unwrap();
c.mem.write(sp+84,4,v54).unwrap();
c.mem.write(sp+88,4,v58).unwrap();
c.mem.write(sp+92,4,v5c).unwrap();
c.mem.write(sp+96,4,v60).unwrap();
c.mem.write(sp+108,4,v6c).unwrap();
c.mem.write(sp+116,4,v74).unwrap();
c.mem.write(sp+128,4,v80).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4eea96(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=72u32;
let mut v14=c.mem.read(sp+20,4).ok()?;
let mut v20=c.mem.read(sp+32,4).ok()?;
let mut v24=c.mem.read(sp+36,4).ok()?;
let mut v28=c.mem.read(sp+40,4).ok()?;
let mut v30=c.mem.read(sp+48,4).ok()?;
let mut v38=c.mem.read(sp+56,4).ok()?;
let mut v3c=c.mem.read(sp+60,4).ok()?;
let mut v44=c.mem.read(sp+68,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5171862;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=38{
let mut s14=v14;
let mut s20=v20;
let mut s24=v24;
let mut s28=v28;
let mut s30=v30;
let mut s38=v38;
let mut s3c=v3c;
let mut s44=v44;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[1]=s38;
fx=(r[0]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[0]=fz;
r[3]=rd!(0u32.wrapping_add(r[1]).wrapping_add(r[0]<<2),4);
r[0]=(rd!(0u32.wrapping_add(r[2]),2)&65535);
s20=(r[3]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
if fz==0{
r[0]=s14;
fx=(r[0]>>0);fy=s3c;fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[2]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=s24;fy=1u32;fz=fx.wrapping_sub(fy);
s24=fz;
s14=(r[0]>>0);
cost=13;done=!(fz!=0);last=(fx,fy,false);
}else{
r[1]=256u32;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_sub(fy);
r[1]=fz;
r[3]=(r[0]>>0);
fx=(r[3]>>0);fy=(r[6]>>0);fz=fx&fy;
r[3]=fz;
fx=(r[3]>>0);fy=(r[1]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[3]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[3]>>0);fy=(r[6]>>0);fz=fx&fy;
r[3]=fz;
r[6]=(r[0]>>0);
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx&fy;
r[6]=fz;
fx=(r[6]>>0);fy=(r[1]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[6]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx&fy;
r[6]=fz;
fx=(r[6]>>0);fy=s20;fz=fx.wrapping_add(fy);
r[6]=fz;
r[7]=s30;
s20=(r[6]>>0);
r[6]=s44;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx&fy;
r[0]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_mul(fy);
r[0]=fz;
r[1]=s20;
fx=(r[0]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx&fy;
r[0]=fz;
r[6]=s28;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[2]),2u8,((r[0]>>0)&65535)));
r[0]=s14;
fx=(r[0]>>0);fy=s3c;fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[2]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=s24;fy=1u32;fz=fx.wrapping_sub(fy);
s24=fz;
s14=(r[0]>>0);
cost=38;done=!(fz!=0);last=(fx,fy,false);
}

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v14=s14;
v20=s20;
v24=s24;
if done{next=5171978;break}}
if steps==c.steps{return None}
c.mem.write(sp+20,4,v14).unwrap();
c.mem.write(sp+32,4,v20).unwrap();
c.mem.write(sp+36,4,v24).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4de380(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=52u32;
let mut v14=c.mem.read(sp+20,4).ok()?;
let mut v20=c.mem.read(sp+32,4).ok()?;
let mut v24=c.mem.read(sp+36,4).ok()?;
let mut v2c=c.mem.read(sp+44,4).ok()?;
let mut v30=c.mem.read(sp+48,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5104512;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=32{
let mut s14=v14;
let mut s20=v20;
let mut s24=v24;
let mut s2c=v2c;
let mut s30=v30;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[0]=(rd!(0u32.wrapping_add(r[2]),2)&65535);
r[0]=((r[0]>>0)&65535);
r[5]=(r[0]>>0);
r[2]=(r[0]>>0);
fx=(r[5]>>0);fy=(r[6]>>0);fz=fx&fy;
r[5]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx&fy;
r[2]=fz;
fx=(r[5]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[5]=fz;
fx=s30;fy=1u32;fz=fx.wrapping_add(fy);
s30=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
r[3]=s24;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx&fy;
r[0]=fz;
fx=(r[0]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[5]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[5]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[5]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[5]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
fx=(r[2]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[5]>>0);fy=(r[6]>>0);fz=fx&fy;
r[5]=fz;
fx=(r[5]>>0);fy=s20;fz=fx.wrapping_add(fy);
r[5]=fz;
fx=(r[0]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx&fy;
r[2]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx&fy;
r[0]=fz;
fx=(r[5]>>0);fy=(r[2]>>0);fz=fx.wrapping_add(fy);
r[5]=fz;
r[2]=s14;
fx=(r[0]>>0);fy=(r[5]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[2]),2u8,((r[0]>>0)&65535)));
r[0]=s2c;
r[0]=rd!(8u32.wrapping_add(r[0]),4);
fx=(r[2]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=s30;fy=(r[0]>>0);fz=fx.wrapping_sub(fy);
s14=(r[2]>>0);
cost=32;done=!((fx as i32)<(fy as i32));last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v14=s14;
v30=s30;
if done{next=5104602;break}}
if steps==c.steps{return None}
c.mem.write(sp+20,4,v14).unwrap();
c.mem.write(sp+48,4,v30).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row626d30(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=6450480;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=6{

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[0]=(r[0]&!255u32)|((((rd!(0u32.wrapping_add(r[1]),1)&255))<<0)&255);
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[2]),1u8,((r[0]>>0)&255)));
fx=(r[2]>>0);fy=4u32;fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[1]>>0);fy=4u32;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=(r[7]>>0);fy=1u32;fz=fx.wrapping_sub(fy);
r[7]=fz;
cost=6;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
if done{next=6450495;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline]pub fn batch(c:&mut Cpu,pc:u32)->Option<u32>{match pc{
5104256=>row4de280(c),
5110560=>row4dfb20(c),
5112096=>row4e0120(c),
5112208=>row4e0190(c),
5113637=>row4e0725(c),
5116725=>row4e1335(c),
5142757=>row4e78e5(c),
5171862=>row4eea96(c),
5104512=>row4de380(c),
6450480=>row626d30(c),
_=>None}}
#[cfg(not(target_os="android"))]#[allow(dead_code)]pub const ROOTS:&[u32]=&[5104256, 5110560, 5112096, 5112208, 5113637, 5116725, 5142757, 5171862, 5104512, 6450480];
