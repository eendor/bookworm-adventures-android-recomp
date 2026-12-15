//! Wide arithmetic, rotates, and repeat instructions.
use super::*;
impl Cpu {
    #[inline]pub fn product(&mut self,a:Arg,signed:bool)->R<()>{
        let n=a.n();let k=n*8;let x=self.r[EAX]&mask(n);let y=self.get(a)?;
        let p=if signed{(sign(x,n)as i64*sign(y,n)as i64)as u64}else{x as u64*y as u64};
        let carry=if signed{(p as i64)!=sign(p as u32,n)as i64}else{p>>k!=0};
        self.flag(CF|OF,carry);
        if n==4{self.r[EAX]=p as u32;self.r[EDX]=(p>>32)as u32}
        else if n==1{self.put(Arg::reg(2,0,false),p as u32)?}else{
            self.put(Arg::reg(n,0,false),p as u32)?;self.put(Arg::reg(n,2,false),(p>>k)as u32)?
        }Ok(())
    }
    #[inline]pub fn quotient(&mut self,a:Arg,signed:bool)->R<()>{
        let n=a.n();let k=n*8;let m=mask(n);let y=self.get(a)?;
        if y==0{return Err(Fault::Divide(self.eip))}
        let x=if n==1{(self.r[EAX]&65535)as u64}else{((self.r[EDX]&m)as u64)<<k |(self.r[EAX]&m)as u64};
        let(q,r)=if signed{
            let sh=64-2*k;let x=((x<<sh)as i64)>>sh;let y=sign(y,n) as i64;
            let q=x.checked_div(y).ok_or(Fault::Divide(self.eip))?;
            if sign(q as u32,n)as i64!=q{return Err(Fault::Divide(self.eip))}
            (q as u32,(x%y)as u32)
        }else{
            let q=x/y as u64;if q>m as u64{return Err(Fault::Divide(self.eip))}
            (q as u32,(x%y as u64)as u32)
        };
        self.put(Arg::reg(n,0,false),q)?;
        self.put(if n==1{Arg::reg(1,0,true)}else{Arg::reg(n,2,false)},r)
    }
    #[inline]pub fn rotate(&mut self,a:Arg,b:Arg,left:bool,carry:bool)->R<()>{
        let k=a.n()*8;let m=mask(a.n());let count=self.get(b)?&31;
        let n=count%(k as u32+u32::from(carry));let mut x=self.get(a)?;
        if n==0{return Ok(())}
        let mut f=self.flags&CF;let old=x;
        for _ in 0..n{
            if left{let c=x>>(k-1);x=((x<<1)&m)|if carry{f}else{c};f=c}
            else{let c=x&1;x=(x>>1)|((if carry{f}else{c})<<(k-1));f=c}
        }
        self.flag(CF,f!=0);if count==1{
            self.flag(OF,if left{(x>>(k-1))!=f}else if carry{((old^x)>>(k-1))&1!=0}else{((x>>(k-1))^(x>>(k-2)))&1!=0})
        }self.put(a,x)
    }
    #[inline]pub fn double_shift(&mut self,a:Arg,b:Arg,d:Arg,left:bool)->R<()>{
        let n=self.get(d)?&31;if n==0{return Ok(())}
        let k=8*a.n()as u32;let x=self.get(a)?;let y=self.get(b)?;
        if n>k{return Err(Fault::Unsupported(self.eip))}
        let (z,cf)=if left{(x.wrapping_shl(n)|(y>>(k-n)),(x>>(k-n))&1)}
            else{(x.wrapping_shr(n)|(y<<(k-n)),(x>>(n-1))&1)};
        self.flag(CF,cf!=0);if n==1{self.flag(OF,((x^z)>>(k-1))&1!=0)}
        self.szp(z,a.n());self.put(a,z)
    }
    #[inline]pub fn bit(&mut self,a:Arg,b:Arg,set:bool)->R<()>{
        let i=self.get(b)?;let k=8*a.n()as u32;
        let a=if a.kind()==2 && b.kind()==1 {
            let d=(sign(i,b.n()).div_euclid(k as i32)*a.n() as i32)as u32;
            Arg::mem(a.n(),ABS,ABS,0,self.addr(a).wrapping_add(d),false)
        }else{a};
        let x=self.get(a)?;let v=1u32<<(i%k);self.flag(CF,x&v!=0);if set{self.put(a,x|v)?}Ok(())
    }
    #[inline]pub fn xlatb(&mut self)->R<()>{
        let p=self.r[EBX].wrapping_add(self.r[EAX]&255);let v=self.mem.read(p,1)?;self.put(Arg::reg(1,0,false),v)
    }
    #[inline]pub fn strings(&mut self,kind:u8,n:u8,rep:u8)->R<()>{
        let step=if self.flags&DF!=0{0u32.wrapping_sub(n as u32)}else{n as u32};
        let mut remaining=if rep==0{1}else{self.r[ECX]};
        // Forward/backward string moves with disjoint ranges (or overlap in
        // the safe direction) are exact memmoves. For destructive overlap or
        // partial faults, retain the scalar architectural iteration order.
        if rep!=0&&kind<=1&&matches!(n,1|2|4)&&remaining>=16{
            let width=n as usize;let forward=self.flags&DF==0;
            let size=remaining as usize*width;
            let region=|address:u32|{
                let start=if forward{address as usize}else{(address as usize).checked_sub(size-width)?};
                (start>=0x10000&&start+size<=self.mem.bytes.len()).then_some(start)
            };
            if let Some(d)=region(self.r[EDI]){
                let moved=if kind==1{
                    let pattern=self.r[EAX].to_le_bytes();let slice=&mut self.mem.bytes[d..d+size];
                    if pattern[..width].iter().all(|&v|v==pattern[0]){slice.fill(pattern[0])}
                    else{slice[..width].copy_from_slice(&pattern[..width]);let mut len=width;
                        while len<size{let n=(size-len).min(len);slice.copy_within(..n,len);len+=n}}
                    true
                }else if let Some(s)=region(self.r[ESI]).filter(|&s|d.abs_diff(s)>=size||if forward{d<=s}else{d>=s}){
                    self.mem.bytes.copy_within(s..s+size,d);
                    self.r[ESI]=self.r[ESI].wrapping_add(step.wrapping_mul(remaining));true
                }else{false};
                if moved{self.r[EDI]=self.r[EDI].wrapping_add(step.wrapping_mul(remaining));self.r[ECX]=0;return Ok(())}
            }
        }
        while remaining!=0{
            let (s,d)=(self.r[ESI],self.r[EDI]);
            let v=match kind{0|2|4=>self.mem.read(s,n)?,_=>self.r[EAX]&mask(n)};
            match kind{
                0|1=>self.mem.write(d,n,v)?,
                2|3=>{let y=self.mem.read(d,n)?;self.math(v,y,n,true,0);},
                4=>self.put(Arg::reg(n,0,false),v)?,
                _=>return Err(Fault::Unsupported(self.eip))
            }
            if matches!(kind,0|2|4){self.r[ESI]=s.wrapping_add(step)}
            if kind!=4{self.r[EDI]=d.wrapping_add(step)}
            remaining-=1;
            if rep!=0{self.r[ECX]=remaining}
            if matches!(kind,2|3)&&(rep==2&&self.flags&ZF==0||rep==3&&self.flags&ZF!=0){break}
        }
        Ok(())
    }
    #[inline]pub fn cpuid(&mut self){
        // Virtual x86 CPU with x87, TSC, CX8 and CMOV. No native SIMD advertised until implemented.
        let (a,b,c,d)=match self.r[EAX]{
            0=>(1,u32::from_le_bytes(*b"Genu"),u32::from_le_bytes(*b"ntel"),u32::from_le_bytes(*b"ineI")),
            1=>(0x00000683,0,0,(1<<0)|(1<<4)|(1<<8)|(1<<15)),
            0x8000_0000=>(0x8000_0000,0,0,0),_=>(0,0,0,0)
        };
        self.r[EAX]=a;self.r[EBX]=b;self.r[ECX]=c;self.r[EDX]=d;
    }
    #[inline]pub fn rdtsc(&mut self){
        use std::sync::OnceLock;use std::time::Instant;
        static BOOT:OnceLock<Instant>=OnceLock::new();
        let n=BOOT.get_or_init(Instant::now).elapsed().as_nanos() as u64;
        self.r[EAX]=n as u32;self.r[EDX]=(n>>32)as u32
    }
}
