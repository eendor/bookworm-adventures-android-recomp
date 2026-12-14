#![allow(unused_assignments,unused_mut,unused_variables,unused_macros,unused_parens)]
use adventure_runtime::*;
#[inline(never)]fn row4d0e30(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5049904;let mut state=(0u32,0u32,false);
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
if done{next=5049920;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4d26d0(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=36u32;
let mut v20=c.mem.read(sp+32,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5056208;let mut state=(0u32,0u32,false);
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
if done{next=5056234;break}}
if steps==c.steps{return None}
c.mem.write(sp+32,4,v20).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4d2cd0(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5057744;let mut state=(0u32,0u32,false);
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
if done{next=5057761;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4d2d40(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=32u32;
let mut v1c=c.mem.read(sp+28,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5057856;let mut state=(0u32,0u32,false);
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
if done{next=5057925;break}}
if steps==c.steps{return None}
c.mem.write(sp+28,4,v1c).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4d32d5(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=68u32;
let mut v1c=c.mem.read(sp+28,4).ok()?;
let mut v38=c.mem.read(sp+56,4).ok()?;
let mut v40=c.mem.read(sp+64,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5059285;let mut state=(0u32,0u32,false);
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
if done{next=5059400;break}}
if steps==c.steps{return None}
c.mem.write(sp+28,4,v1c).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4d3ee5(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5062373;let mut state=(0u32,0u32,false);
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
if done{next=5062394;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4da49b(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=152u32;
let mut v30=c.mem.read(sp+48,4).ok()?;
let mut v44=c.mem.read(sp+68,4).ok()?;
let mut v48=c.mem.read(sp+72,4).ok()?;
let mut v4c=c.mem.read(sp+76,4).ok()?;
let mut v54=c.mem.read(sp+84,4).ok()?;
let mut v58=c.mem.read(sp+88,4).ok()?;
let mut v5c=c.mem.read(sp+92,4).ok()?;
let mut v60=c.mem.read(sp+96,4).ok()?;
let mut v68=c.mem.read(sp+104,4).ok()?;
let mut v70=c.mem.read(sp+112,4).ok()?;
let mut v74=c.mem.read(sp+116,4).ok()?;
let mut v80=c.mem.read(sp+128,4).ok()?;
let mut v84=c.mem.read(sp+132,4).ok()?;
let mut v90=c.mem.read(sp+144,4).ok()?;
let mut v94=c.mem.read(sp+148,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5088411;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=146{
let mut s30=v30;
let mut s44=v44;
let mut s48=v48;
let mut s4c=v4c;
let mut s54=v54;
let mut s58=v58;
let mut s5c=v5c;
let mut s60=v60;
let mut s68=v68;
let mut s70=v70;
let mut s74=v74;
let mut s80=v80;
let mut s84=v84;
let mut s90=v90;
let mut s94=v94;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[2]=s30;
r[0]=(r[1]>>0);
fx=(r[0]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[0]=fz;
fx=(r[0]>>0);fy=s90;fz=fx.wrapping_mul(fy);
r[0]=fz;
r[7]=(r[2]>>0);
fx=(r[7]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[7]=fz;
fx=(r[0]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[7]=s80;
r[3]=rd!(0u32.wrapping_add(r[7]).wrapping_add(r[0]<<2),4);
r[7]=0u32.wrapping_add(r[7]).wrapping_add(r[0]<<2);
r[0]=(r[1]>>0);
r[1]=rd!(4u32.wrapping_add(r[7]),4);
s48=(r[1]>>0);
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
s44=(r[2]>>0);
s5c=(r[1]>>0);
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
fx=(r[0]>>0);fy=s44;fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[6]>>0);fy=s44;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[6]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
s4c=(r[3]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
r[3]=s48;
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[6]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
r[3]=s5c;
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
r[6]=s48;
fx=(r[6]>>0);fy=4294902015u32;fz=fx&fy;
r[6]=fz;
fx=(r[6]>>0);fy=s54;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[6]=s4c;
s84=(r[7]>>0);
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
fx=(r[3]>>0);fy=s84;fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[0]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[6]=s48;
fx=(r[6]>>0);fy=65280u32;fz=fx&fy;
r[6]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[7]=fz;
fx=(r[6]>>0);fy=s54;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[7]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[7]=fz;
r[6]=s4c;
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
r[7]=s5c;
r[3]=s54;
fx=(r[7]>>0);fy=16711935u32;fz=fx&fy;
r[7]=fz;
fx=(r[7]>>0);fy=s84;fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[7]=s48;
fx=(r[7]>>0);fy=16711935u32;fz=fx&fy;
r[7]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
r[7]=s60;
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
fx=(r[1]>>0);fy=s84;fz=fx.wrapping_sub(fy);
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
r[3]=s70;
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
s60=(r[7]>>0);
r[7]=s94;
fx=s30;fy=(r[7]>>0);fz=fx.wrapping_add(fy);
s30=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s68;fy=1u32;fz=fx.wrapping_sub(fy);
s68=fz;
s58=(r[1]>>0);
cost=146;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v30=s30;
v44=s44;
v48=s48;
v4c=s4c;
v54=s54;
v58=s58;
v5c=s5c;
v60=s60;
v68=s68;
v74=s74;
v84=s84;
if done{next=5088942;break}}
if steps==c.steps{return None}
c.mem.write(sp+48,4,v30).unwrap();
c.mem.write(sp+68,4,v44).unwrap();
c.mem.write(sp+72,4,v48).unwrap();
c.mem.write(sp+76,4,v4c).unwrap();
c.mem.write(sp+84,4,v54).unwrap();
c.mem.write(sp+88,4,v58).unwrap();
c.mem.write(sp+92,4,v5c).unwrap();
c.mem.write(sp+96,4,v60).unwrap();
c.mem.write(sp+104,4,v68).unwrap();
c.mem.write(sp+116,4,v74).unwrap();
c.mem.write(sp+132,4,v84).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4db856(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=216u32;
let mut v2c=c.mem.read(sp+44,4).ok()?;
let mut v30=c.mem.read(sp+48,4).ok()?;
let mut v34=c.mem.read(sp+52,4).ok()?;
let mut v38=c.mem.read(sp+56,4).ok()?;
let mut v3c=c.mem.read(sp+60,4).ok()?;
let mut v40=c.mem.read(sp+64,4).ok()?;
let mut v44=c.mem.read(sp+68,4).ok()?;
let mut v48=c.mem.read(sp+72,4).ok()?;
let mut v54=c.mem.read(sp+84,4).ok()?;
let mut v58=c.mem.read(sp+88,4).ok()?;
let mut v5c=c.mem.read(sp+92,4).ok()?;
let mut v60=c.mem.read(sp+96,4).ok()?;
let mut v68=c.mem.read(sp+104,4).ok()?;
let mut v70=c.mem.read(sp+112,4).ok()?;
let mut v74=c.mem.read(sp+116,4).ok()?;
let mut v78=c.mem.read(sp+120,4).ok()?;
let mut v7c=c.mem.read(sp+124,4).ok()?;
let mut v80=c.mem.read(sp+128,4).ok()?;
let mut v84=c.mem.read(sp+132,4).ok()?;
let mut v88=c.mem.read(sp+136,4).ok()?;
let mut v90=c.mem.read(sp+144,4).ok()?;
let mut v94=c.mem.read(sp+148,4).ok()?;
let mut v98=c.mem.read(sp+152,4).ok()?;
let mut v9c=c.mem.read(sp+156,4).ok()?;
let mut va0=c.mem.read(sp+160,4).ok()?;
let mut va4=c.mem.read(sp+164,4).ok()?;
let mut vac=c.mem.read(sp+172,4).ok()?;
let mut vb0=c.mem.read(sp+176,4).ok()?;
let mut vb8=c.mem.read(sp+184,4).ok()?;
let mut vd0=c.mem.read(sp+208,4).ok()?;
let mut vd4=c.mem.read(sp+212,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5093462;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=166{
let mut s2c=v2c;
let mut s30=v30;
let mut s34=v34;
let mut s38=v38;
let mut s3c=v3c;
let mut s40=v40;
let mut s44=v44;
let mut s48=v48;
let mut s54=v54;
let mut s58=v58;
let mut s5c=v5c;
let mut s60=v60;
let mut s68=v68;
let mut s70=v70;
let mut s74=v74;
let mut s78=v78;
let mut s7c=v7c;
let mut s80=v80;
let mut s84=v84;
let mut s88=v88;
let mut s90=v90;
let mut s94=v94;
let mut s98=v98;
let mut s9c=v9c;
let mut sa0=va0;
let mut sa4=va4;
let mut sac=vac;
let mut sb0=vb0;
let mut sb8=vb8;
let mut sd0=vd0;
let mut sd4=vd4;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[6]=rd!(36u32.wrapping_add(r[6]),4);
r[2]=s30;
r[0]=(r[1]>>0);
fx=(r[0]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[0]=fz;
fx=(r[0]>>0);fy=s90;fz=fx.wrapping_mul(fy);
r[0]=fz;
r[7]=(r[2]>>0);
fx=(r[7]>>0);fy=(16u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[7]=fz;
fx=(r[0]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[7]=s80;
r[3]=rd!(0u32.wrapping_add(r[7]).wrapping_add(r[0]<<2),4);
r[0]=0u32.wrapping_add(r[7]).wrapping_add(r[0]<<2);
r[7]=rd!(4u32.wrapping_add(r[0]),4);
r[0]=0u32.wrapping_add(r[0]).wrapping_add(r[6]<<2);
r[6]=rd!(0u32.wrapping_add(r[0]),4);
s54=(r[6]>>0);
r[6]=s68;
r[6]=(rd!(0u32.wrapping_add(r[6]),2)&65535);
fx=(r[1]>>0);fy=65534u32;fz=fx&fy;
r[1]=fz;
s78=(r[6]>>0);
fx=(r[1]>>0);fy=1u32;fz=fx.wrapping_add(fy);
r[1]=fz;
s74=(r[7]>>0);
fx=(r[2]>>0);fy=65534u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=1u32;fz=fx.wrapping_add(fy);
r[2]=fz;
s9c=(r[2]>>0);
r[0]=rd!(4u32.wrapping_add(r[0]),4);
r[6]=65536u32;
fx=(r[6]>>0);fy=(r[1]>>0);fz=fx.wrapping_sub(fy);
r[6]=fz;
r[7]=65536u32;
fx=(r[7]>>0);fy=(r[2]>>0);fz=fx.wrapping_sub(fy);
r[7]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
sb0=(r[7]>>0);
fx=(r[7]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[7]=fz;
r[6]=s74;
fx=(r[6]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
r[6]=(r[1]>>0);
fx=(r[1]>>0);fy=s9c;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[6]>>0);fy=sb0;fz=fx.wrapping_mul(fy);
r[6]=fz;
s5c=(r[3]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[7]=fz;
r[3]=s54;
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[6]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[6]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[1]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
r[3]=(r[0]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=s48;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[6]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[6]>>0);fy=s48;fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=s48;fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[7]>>0);fy=s48;fz=fx.wrapping_mul(fy);
r[7]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[1]=fz;
fx=(r[6]>>0);fy=(8u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[6]=fz;
r[3]=256u32;
fx=(r[3]>>0);fy=(r[1]>>0);fz=fx.wrapping_sub(fy);
r[3]=fz;
fx=(r[3]>>0);fy=(r[6]>>0);fz=fx.wrapping_sub(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(8u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[2]=fz;
fx=(r[3]>>0);fy=(r[2]>>0);fz=fx.wrapping_sub(fy);
r[3]=fz;
fx=(r[7]>>0);fy=(8u32&255);fz=(fx as i32).wrapping_shr(fy) as u32;
r[7]=fz;
fx=(r[3]>>0);fy=(r[7]>>0);fz=fx.wrapping_sub(fy);
r[3]=fz;
s58=(r[3]>>0);
r[3]=(rd!(120u32.wrapping_add(r[4]),2)&65535);
s60=(r[3]>>0);
r[3]=((r[0]>>0)&255);
fx=(r[3]>>0);fy=(r[1]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
s44=(r[1]>>0);
r[1]=(rd!(84u32.wrapping_add(r[4]),1)&255);
fx=(r[1]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[3]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[3]=fz;
r[1]=(rd!(116u32.wrapping_add(r[4]),1)&255);
s38=(r[2]>>0);
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
sb0=(r[6]>>0);
fx=(r[3]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[3]=fz;
r[2]=(rd!(92u32.wrapping_add(r[4]),1)&255);
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[3]>>0);fy=(r[2]>>0);fz=fx.wrapping_add(fy);
r[3]=fz;
r[1]=sb8;
fx=(r[3]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[3]>>0);fy=s88;fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[3]>>0);fy=((r[1]>>0)&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
r[1]=sd4;
r[2]=(r[0]>>0);
fx=(r[2]>>0);fy=16711680u32;fz=fx&fy;
r[2]=fz;
fx=(r[3]>>0);fy=((r[1]>>0)&255);fz=fx.wrapping_shl(fy);
r[3]=fz;
fx=(r[2]>>0);fy=s44;fz=fx.wrapping_mul(fy);
r[2]=fz;
r[1]=s60;
fx=(r[1]>>0);fy=s40;fz=fx&fy;
r[1]=fz;
fx=(r[0]>>0);fy=65280u32;fz=fx&fy;
r[0]=fz;
fx=(r[1]>>0);fy=s58;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[0]>>0);fy=s44;fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=s40;fz=fx&fy;
r[1]=fz;
fx=(r[3]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[3]=fz;
r[1]=s54;
fx=(r[1]>>0);fy=16711680u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[2]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[1]=s74;
fx=(r[1]>>0);fy=16711680u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=s38;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[2]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[1]=s5c;
fx=(r[1]>>0);fy=16711680u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[2]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[1]=sd0;
fx=(r[2]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=sa0;fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[2]>>0);fy=((r[1]>>0)&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
r[1]=sa4;
fx=(r[2]>>0);fy=((r[1]>>0)&255);fz=fx.wrapping_shl(fy);
r[2]=fz;
r[1]=s60;
fx=(r[1]>>0);fy=s34;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=s58;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=s34;fz=fx&fy;
r[1]=fz;
fx=(r[2]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[1]=s54;
fx=(r[1]>>0);fy=65280u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[6]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[1]=s74;
fx=(r[1]>>0);fy=65280u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=s38;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[1]=s5c;
fx=(r[1]>>0);fy=65280u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[1]=s98;
fx=(r[0]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
fx=(r[0]>>0);fy=s7c;fz=fx.wrapping_mul(fy);
r[0]=fz;
fx=(r[0]>>0);fy=((r[1]>>0)&255);fz=fx.wrapping_shr(fy);
r[0]=fz;
r[1]=s84;
r[7]=s94;
fx=s30;fy=(r[7]>>0);fz=fx.wrapping_add(fy);
s30=fz;
fx=(r[0]>>0);fy=((r[1]>>0)&255);fz=fx.wrapping_shl(fy);
r[0]=fz;
r[1]=s60;
fx=(r[3]>>0);fy=(r[2]>>0);fz=fx|fy;
r[3]=fz;
r[2]=sac;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=s58;fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx&fy;
r[1]=fz;
fx=(r[0]>>0);fy=(r[1]>>0);fz=fx.wrapping_add(fy);
r[0]=fz;
r[1]=s3c;
fx=(r[3]>>0);fy=(r[0]>>0);fz=fx|fy;
r[3]=fz;
r[0]=s68;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[0]),2u8,((r[3]>>0)&65535)));
r[3]=s70;
fx=(r[0]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[0]=fz;
s68=(r[0]>>0);
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s2c;fy=1u32;fz=fx.wrapping_sub(fy);
s2c=fz;
r[6]=rd!(8u32.wrapping_add(r[5]),4);
s3c=(r[1]>>0);
cost=166;done=!(fz!=0);last=(fx,fy,false);

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v2c=s2c;
v30=s30;
v38=s38;
v3c=s3c;
v44=s44;
v54=s54;
v58=s58;
v5c=s5c;
v60=s60;
v68=s68;
v74=s74;
v78=s78;
v9c=s9c;
vb0=sb0;
if done{next=5094100;break}}
if steps==c.steps{return None}
c.mem.write(sp+44,4,v2c).unwrap();
c.mem.write(sp+48,4,v30).unwrap();
c.mem.write(sp+56,4,v38).unwrap();
c.mem.write(sp+60,4,v3c).unwrap();
c.mem.write(sp+68,4,v44).unwrap();
c.mem.write(sp+84,4,v54).unwrap();
c.mem.write(sp+88,4,v58).unwrap();
c.mem.write(sp+92,4,v5c).unwrap();
c.mem.write(sp+96,4,v60).unwrap();
c.mem.write(sp+104,4,v68).unwrap();
c.mem.write(sp+116,4,v74).unwrap();
c.mem.write(sp+120,4,v78).unwrap();
c.mem.write(sp+156,4,v9c).unwrap();
c.mem.write(sp+176,4,vb0).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row5a94e0(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=148u32;
let mut v14=c.mem.read(sp+20,4).ok()?;
let mut v1c=c.mem.read(sp+28,4).ok()?;
let mut v28=c.mem.read(sp+40,4).ok()?;
let mut v4c=c.mem.read(sp+76,4).ok()?;
let mut v50=c.mem.read(sp+80,4).ok()?;
let mut v54=c.mem.read(sp+84,4).ok()?;
let mut v68=c.mem.read(sp+104,4).ok()?;
let mut v84=c.mem.read(sp+132,4).ok()?;
let mut v88=c.mem.read(sp+136,4).ok()?;
let mut v8c=c.mem.read(sp+140,4).ok()?;
let mut v90=c.mem.read(sp+144,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5936352;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=68{
let mut s14=v14;
let mut s1c=v1c;
let mut s28=v28;
let mut s4c=v4c;
let mut s50=v50;
let mut s54=v54;
let mut s68=v68;
let mut s84=v84;
let mut s88=v88;
let mut s8c=v8c;
let mut s90=v90;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[7]=s28;
r[2]=(r[1]>>0);
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=s84;fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[0]>>0);fy=1u32;fz=fx.wrapping_sub(fy);
r[0]=fz;
fx=(r[2]>>0);fy=s8c;fz=fx.wrapping_sub(fy);
if fx>=fy{
fx=(r[2]>>0);fy=(r[2]>>0);fz=fx^fy;
r[2]=fz;
r[7]=(r[2]>>0);
fx=(r[7]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[7]>>0);fy=8u32;fz=fx.wrapping_sub(fy);
s90=(r[7]>>0);
if fx<=fy{
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s28;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s28=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s14=(r[6]>>0);
s1c=(r[1]>>0);
cost=23;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
fx=(r[7]>>0);fy=240u32;fz=fx.wrapping_sub(fy);
r[1]=(r[2]>>0);
if fx>=fy{
r[7]=(r[2]>>0);
fx=(r[1]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[7]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[1]>>0);fy=2016u32;fz=fx&fy;
r[1]=fz;
fx=(r[7]>>0);fy=31u32;fz=fx&fy;
r[7]=fz;
fx=(r[2]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx|fy;
r[1]=fz;
fx=(r[2]>>0);fy=63488u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx|fy;
r[1]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[1]>>0)&65535)));
r[1]=s1c;
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s28;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s28=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s14=(r[6]>>0);
s1c=(r[1]>>0);
cost=37;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
r[6]=(rd!(0u32.wrapping_add(r[6]),2)&65535);
fx=(r[2]>>0);fy=65280u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(13u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
s68=(r[2]>>0);
r[2]=(r[6]>>0);
r[3]=(r[6]>>0);
r[7]=255u32;
fx=(r[7]>>0);fy=s90;fz=fx.wrapping_sub(fy);
r[7]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[6]>>0);fy=63519u32;fz=fx&fy;
r[6]=fz;
fx=(r[7]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[3]>>0);fy=63519u32;fz=fx&fy;
r[3]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[3]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[3]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx^fy;
r[2]=fz;
r[3]=s54;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx^fy;
r[2]=fz;
r[6]=(r[1]>>0);
fx=(r[6]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[6]>>0);fy=31u32;fz=fx&fy;
r[6]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=63488u32;fz=fx&fy;
r[1]=fz;
fx=(r[6]>>0);fy=(r[1]>>0);fz=fx|fy;
r[6]=fz;
fx=(r[6]>>0);fy=s68;fz=fx|fy;
r[6]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[6]=s14;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[2]>>0)&65535)));
r[1]=s1c;
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s28;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s28=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s14=(r[6]>>0);
s1c=(r[1]>>0);
cost=66;done=!((fz as i32)>0);last=(fx,fy,true);
}
}
}else{
r[7]=s88;
r[2]=rd!(0u32.wrapping_add(r[7]).wrapping_add(r[2]<<2),4);
r[7]=(r[2]>>0);
fx=(r[7]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[7]>>0);fy=8u32;fz=fx.wrapping_sub(fy);
s90=(r[7]>>0);
if fx<=fy{
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s28;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s28=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s14=(r[6]>>0);
s1c=(r[1]>>0);
cost=25;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
fx=(r[7]>>0);fy=240u32;fz=fx.wrapping_sub(fy);
r[1]=(r[2]>>0);
if fx>=fy{
r[7]=(r[2]>>0);
fx=(r[1]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[7]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[1]>>0);fy=2016u32;fz=fx&fy;
r[1]=fz;
fx=(r[7]>>0);fy=31u32;fz=fx&fy;
r[7]=fz;
fx=(r[2]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx|fy;
r[1]=fz;
fx=(r[2]>>0);fy=63488u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=(r[2]>>0);fz=fx|fy;
r[1]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[1]>>0)&65535)));
r[1]=s1c;
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s28;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s28=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s14=(r[6]>>0);
s1c=(r[1]>>0);
cost=39;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
r[6]=(rd!(0u32.wrapping_add(r[6]),2)&65535);
fx=(r[2]>>0);fy=65280u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(13u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
s68=(r[2]>>0);
r[2]=(r[6]>>0);
r[3]=(r[6]>>0);
r[7]=255u32;
fx=(r[7]>>0);fy=s90;fz=fx.wrapping_sub(fy);
r[7]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[6]>>0);fy=63519u32;fz=fx&fy;
r[6]=fz;
fx=(r[7]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[3]>>0);fy=63519u32;fz=fx&fy;
r[3]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[3]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[3]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx^fy;
r[2]=fz;
r[3]=s54;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx^fy;
r[2]=fz;
r[6]=(r[1]>>0);
fx=(r[6]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[6]>>0);fy=31u32;fz=fx&fy;
r[6]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[1]>>0);fy=63488u32;fz=fx&fy;
r[1]=fz;
fx=(r[6]>>0);fy=(r[1]>>0);fz=fx|fy;
r[6]=fz;
fx=(r[6]>>0);fy=s68;fz=fx|fy;
r[6]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[6]=s14;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[2]>>0)&65535)));
r[1]=s1c;
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s28;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s28=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s14=(r[6]>>0);
s1c=(r[1]>>0);
cost=68;done=!((fz as i32)>0);last=(fx,fy,true);
}
}
}

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v14=s14;
v1c=s1c;
v28=s28;
v68=s68;
v90=s90;
if done{next=5936649;break}}
if steps==c.steps{return None}
c.mem.write(sp+20,4,v14).unwrap();
c.mem.write(sp+28,4,v1c).unwrap();
c.mem.write(sp+40,4,v28).unwrap();
c.mem.write(sp+104,4,v68).unwrap();
c.mem.write(sp+144,4,v90).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row5a9c0b(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=144u32;
let mut v14=c.mem.read(sp+20,4).ok()?;
let mut v34=c.mem.read(sp+52,4).ok()?;
let mut v44=c.mem.read(sp+68,4).ok()?;
let mut v4c=c.mem.read(sp+76,4).ok()?;
let mut v50=c.mem.read(sp+80,4).ok()?;
let mut v60=c.mem.read(sp+96,4).ok()?;
let mut v84=c.mem.read(sp+132,4).ok()?;
let mut v88=c.mem.read(sp+136,4).ok()?;
let mut v8c=c.mem.read(sp+140,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5938187;let mut state=(0u32,0u32,false);
'row:while end.saturating_sub(steps)>=66{
let mut s14=v14;
let mut s34=v34;
let mut s44=v44;
let mut s4c=v4c;
let mut s50=v50;
let mut s60=v60;
let mut s84=v84;
let mut s88=v88;
let mut s8c=v8c;

        let mut r=regs;
        let mut pending:Option<(u32,u8,u32)>=None;
        let(mut fx,mut fy,mut fz):(u32,u32,u32);let cost:u64;let done:bool;let last;
        macro_rules! rd{($p:expr,$n:expr)=>{{let addr=$p;
            if extent>0&&addr<sp+extent&&addr.saturating_add($n)>sp{break 'row}
            if let Some((q,n,_))=pending{if addr<q.saturating_add(n as u32)&&addr.saturating_add($n)>q{break 'row}}
            match c.mem.read(addr,$n){Ok(v)=>v,Err(_)=>break 'row}
        }}}
r[7]=s44;
r[2]=(r[1]>>0);
fx=(r[2]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=s84;fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[7]>>0);fy=(16u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
fx=(r[0]>>0);fy=1u32;fz=fx.wrapping_sub(fy);
r[0]=fz;
fx=(r[2]>>0);fy=s8c;fz=fx.wrapping_sub(fy);
if fx>=fy{
fx=(r[2]>>0);fy=(r[2]>>0);fz=fx^fy;
r[2]=fz;
r[3]=(r[2]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[3]>>0);fy=8u32;fz=fx.wrapping_sub(fy);
if fx<=fy{
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s44;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s44=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s34=(r[6]>>0);
s14=(r[1]>>0);
cost=22;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
fx=(r[3]>>0);fy=240u32;fz=fx.wrapping_sub(fy);
if fx>=fy{
r[7]=(r[2]>>0);
r[3]=(r[2]>>0);
fx=(r[7]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[3]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[7]>>0);fy=2016u32;fz=fx&fy;
r[7]=fz;
fx=(r[3]>>0);fy=31u32;fz=fx&fy;
r[3]=fz;
fx=(r[2]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx|fy;
r[7]=fz;
fx=(r[2]>>0);fy=63488u32;fz=fx&fy;
r[2]=fz;
fx=(r[7]>>0);fy=(r[2]>>0);fz=fx|fy;
r[7]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[7]>>0)&65535)));
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s44;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s44=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s34=(r[6]>>0);
s14=(r[1]>>0);
cost=35;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
r[6]=(rd!(0u32.wrapping_add(r[6]),2)&65535);
r[1]=(r[2]>>0);
fx=(r[2]>>0);fy=65280u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(13u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
s60=(r[2]>>0);
r[2]=(r[6]>>0);
r[7]=255u32;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_sub(fy);
r[7]=fz;
r[3]=(r[6]>>0);
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[6]>>0);fy=63519u32;fz=fx&fy;
r[6]=fz;
fx=(r[7]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[3]>>0);fy=63519u32;fz=fx&fy;
r[3]=fz;
fx=(r[3]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[3]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx^fy;
r[2]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx^fy;
r[2]=fz;
r[6]=(r[1]>>0);
fx=(r[6]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[6]>>0);fy=31u32;fz=fx&fy;
r[6]=fz;
fx=(r[1]>>0);fy=63488u32;fz=fx&fy;
r[1]=fz;
fx=(r[6]>>0);fy=(r[1]>>0);fz=fx|fy;
r[6]=fz;
fx=(r[6]>>0);fy=s60;fz=fx|fy;
r[6]=fz;
r[1]=s14;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[6]=s34;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[2]>>0)&65535)));
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s44;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s44=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s34=(r[6]>>0);
s14=(r[1]>>0);
cost=64;done=!((fz as i32)>0);last=(fx,fy,true);
}
}
}else{
r[7]=s88;
r[2]=rd!(0u32.wrapping_add(r[7]).wrapping_add(r[2]<<2),4);
r[3]=(r[2]>>0);
fx=(r[3]>>0);fy=(24u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[3]>>0);fy=8u32;fz=fx.wrapping_sub(fy);
if fx<=fy{
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s44;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s44=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s34=(r[6]>>0);
s14=(r[1]>>0);
cost=24;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
fx=(r[3]>>0);fy=240u32;fz=fx.wrapping_sub(fy);
if fx>=fy{
r[7]=(r[2]>>0);
r[3]=(r[2]>>0);
fx=(r[7]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[3]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[7]>>0);fy=2016u32;fz=fx&fy;
r[7]=fz;
fx=(r[3]>>0);fy=31u32;fz=fx&fy;
r[3]=fz;
fx=(r[2]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx|fy;
r[7]=fz;
fx=(r[2]>>0);fy=63488u32;fz=fx&fy;
r[2]=fz;
fx=(r[7]>>0);fy=(r[2]>>0);fz=fx|fy;
r[7]=fz;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[7]>>0)&65535)));
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s44;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s44=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s34=(r[6]>>0);
s14=(r[1]>>0);
cost=37;done=!((fz as i32)>0);last=(fx,fy,true);
}else{
r[6]=(rd!(0u32.wrapping_add(r[6]),2)&65535);
r[1]=(r[2]>>0);
fx=(r[2]>>0);fy=65280u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[2]>>0);fy=(13u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[1]>>0);fy=(r[3]>>0);fz=fx.wrapping_mul(fy);
r[1]=fz;
s60=(r[2]>>0);
r[2]=(r[6]>>0);
r[7]=255u32;
fx=(r[7]>>0);fy=(r[3]>>0);fz=fx.wrapping_sub(fy);
r[7]=fz;
r[3]=(r[6]>>0);
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[6]>>0);fy=63519u32;fz=fx&fy;
r[6]=fz;
fx=(r[7]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[7]=fz;
fx=(r[2]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[6]=fz;
fx=(r[3]>>0);fy=63519u32;fz=fx&fy;
r[3]=fz;
fx=(r[3]>>0);fy=(r[7]>>0);fz=fx.wrapping_mul(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[2]=fz;
fx=(r[6]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[3]>>0);fy=(5u32&255);fz=fx.wrapping_shr(fy);
r[3]=fz;
fx=(r[2]>>0);fy=(r[3]>>0);fz=fx^fy;
r[2]=fz;
fx=(r[1]>>0);fy=16711935u32;fz=fx&fy;
r[1]=fz;
fx=(r[2]>>0);fy=2016u32;fz=fx&fy;
r[2]=fz;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx^fy;
r[2]=fz;
r[6]=(r[1]>>0);
fx=(r[6]>>0);fy=(3u32&255);fz=fx.wrapping_shr(fy);
r[6]=fz;
fx=(r[1]>>0);fy=(8u32&255);fz=fx.wrapping_shr(fy);
r[1]=fz;
fx=(r[6]>>0);fy=31u32;fz=fx&fy;
r[6]=fz;
fx=(r[1]>>0);fy=63488u32;fz=fx&fy;
r[1]=fz;
fx=(r[6]>>0);fy=(r[1]>>0);fz=fx|fy;
r[6]=fz;
fx=(r[6]>>0);fy=s60;fz=fx|fy;
r[6]=fz;
r[1]=s14;
fx=(r[2]>>0);fy=(r[6]>>0);fz=fx.wrapping_add(fy);
r[2]=fz;
r[6]=s34;
assert!(pending.is_none());pending=Some((0u32.wrapping_add(r[6]),2u8,((r[2]>>0)&65535)));
r[2]=s50;
fx=(r[1]>>0);fy=s4c;fz=fx.wrapping_add(fy);
r[1]=fz;
fx=s44;fy=(r[2]>>0);fz=fx.wrapping_add(fy);
s44=fz;
fx=(r[6]>>0);fy=2u32;fz=fx.wrapping_add(fy);
r[6]=fz;
fx=(r[0]>>0);fy=(r[0]>>0);fz=fx&fy;
s34=(r[6]>>0);
s14=(r[1]>>0);
cost=66;done=!((fz as i32)>0);last=(fx,fy,true);
}
}
}

        if let Some((addr,n,x))=pending{
            if extent>0&&addr<sp+extent&&addr.saturating_add(n as u32)>sp{break 'row}
            if c.mem.write(addr,n,x).is_err(){break 'row}
        }
        regs=r;steps+=cost;state=last;
v14=s14;
v34=s34;
v44=s44;
v60=s60;
if done{next=5938470;break}}
if steps==c.steps{return None}
c.mem.write(sp+20,4,v14).unwrap();
c.mem.write(sp+52,4,v34).unwrap();
c.mem.write(sp+68,4,v44).unwrap();
c.mem.write(sp+96,4,v60).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row4d0f30(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=52u32;
let mut v14=c.mem.read(sp+20,4).ok()?;
let mut v20=c.mem.read(sp+32,4).ok()?;
let mut v24=c.mem.read(sp+36,4).ok()?;
let mut v2c=c.mem.read(sp+44,4).ok()?;
let mut v30=c.mem.read(sp+48,4).ok()?;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=5050160;let mut state=(0u32,0u32,false);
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
if done{next=5050250;break}}
if steps==c.steps{return None}
c.mem.write(sp+20,4,v14).unwrap();
c.mem.write(sp+48,4,v30).unwrap();
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline(never)]fn row5d1840(c:&mut Cpu)->Option<u32>{
let mut regs=c.r;let sp=regs[4];if sp<0x10000||sp>0x1fffe00{return None}let extent=0u32;
let end=c.chunk_end.min(c.limit.saturating_sub(128));let mut steps=c.steps;let mut next=6101056;let mut state=(0u32,0u32,false);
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
if done{next=6101071;break}}
if steps==c.steps{return None}
c.steps=steps;c.r=regs;c.eip=next;if state.2{c.logic(state.0&state.1,4)}else{c.math(state.0,state.1,4,true,0);}Some(next)}
#[inline]pub fn batch(c:&mut Cpu,pc:u32)->Option<u32>{match pc{
5049904=>row4d0e30(c),
5056208=>row4d26d0(c),
5057744=>row4d2cd0(c),
5057856=>row4d2d40(c),
5059285=>row4d32d5(c),
5062373=>row4d3ee5(c),
5088411=>row4da49b(c),
5093462=>row4db856(c),
5936352=>row5a94e0(c),
5938187=>row5a9c0b(c),
5050160=>row4d0f30(c),
6101056=>row5d1840(c),
_=>None}}
#[cfg(not(target_os="android"))]#[allow(dead_code)]pub const ROOTS:&[u32]=&[5049904, 5056208, 5057744, 5057856, 5059285, 5062373, 5088411, 5093462, 5936352, 5938187, 5050160, 6101056];
