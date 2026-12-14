//! Each translated instruction calls a statically selected method; the target
//! contains no x86 decoder. Addressing descriptors are fixed by the host lifter.
use super::*;
pub const CF:u32=1;pub const PF:u32=4;pub const AF:u32=16;pub const ZF:u32=64;
pub const SF:u32=128;pub const DF:u32=1024;pub const OF:u32=2048;
pub const STATUS:u32=CF|PF|AF|ZF|SF|OF;
pub const ABS:u8=15;
#[derive(Clone,Copy,Debug,Eq,PartialEq)]
#[repr(transparent)]
pub struct Arg(pub u64);
impl Arg{
    pub const fn val(n:u8,x:u32)->Self{Self(x as u64 | (n as u64)<<34)}
    pub const fn reg(n:u8,r:u8,hi:bool)->Self{Self(Self::val(n,0).0|1<<32|(r as u64)<<38|(hi as u64)<<49)}
    pub const fn mem(n:u8,b:u8,i:u8,s:u8,d:u32,fs:bool)->Self{
        Self(Self::val(n,d).0|2<<32|(b as u64)<<38|(i as u64)<<42|(s as u64)<<46|(fs as u64)<<48)
    }
    pub const fn fp(n:u8,r:u8)->Self{Self(Self::val(n,0).0|3<<32|(r as u64)<<38)}
    #[inline]pub const fn kind(self)->u8{ ((self.0>>32)&3) as u8}
    #[inline]pub const fn n(self)->u8{ ((self.0>>34)&15)as u8}
    #[inline]pub const fn base(self)->usize{ ((self.0>>38)&15) as usize}
    #[inline]pub const fn index(self)->usize{ ((self.0>>42)&15) as usize}
    #[inline]pub const fn scale(self)->u32{ ((self.0>>46)&3)as u32}
    #[inline]pub const fn high(self)->u32{ (((self.0>>49)&1)*8)as u32}
    #[inline]pub const fn fs(self)->bool{self.0&(1<<48)!=0}
}
#[inline]pub fn mask(n:u8)->u32{match n{1=>0xff,2=>0xffff,4=>u32::MAX,_=>0}}
#[inline]pub fn sign(x:u32,n:u8)->i32{match n{1=>x as i8 as i32,2=>x as i16 as i32,_=>x as i32}}
#[derive(Clone)]
pub struct Cpu{
    pub r:[u32;8], pub eip:u32,pub flags:u32,pub fs:u32,pub mem:Memory,
    pub steps:u64,pub limit:u64,pub chunk_end:u64,pub fp:Fpu,pub native_fault:Option<Fault>,
}
impl Cpu{
    #[inline]pub fn new(limit:u32)->Self{Self{r:[0;8],eip:0,flags:0x202,fs:0,mem:Memory::new(limit),steps:0,limit:u64::MAX,chunk_end:0,fp:Fpu::default(),native_fault:None}}
    #[inline]pub fn start(&mut self,pc:u32,n:u32)->R<()>{self.eip=pc;if self.limit-self.steps.min(self.limit)<n as u64{return Err(Fault::Limit(pc))}self.steps+=n as u64;Ok(())}
    #[inline]pub fn addr(&self,a:Arg)->u32{
        let b=if a.base()==15{0}else{self.r[a.base()]};
        let i=if a.index()==15{0}else{self.r[a.index()]};
        (a.0 as u32).wrapping_add(b).wrapping_add(i<<a.scale()).wrapping_add(if a.fs(){self.fs}else{0})
    }
    #[inline]pub fn get(&self,a:Arg)->R<u32>{
        if mask(a.n())==0{return Err(Fault::BadWidth(a.n()))}
        Ok(match a.kind(){0=>a.0 as u32,1=>self.r[a.base()]>>a.high(),2=>return self.mem.read(self.addr(a),a.n()),_=>return Err(Fault::Unsupported(self.eip))}&mask(a.n()))
    }
    #[inline]pub fn put(&mut self,a:Arg,x:u32)->R<()>{
        if mask(a.n())==0{return Err(Fault::BadWidth(a.n()))}
        match a.kind(){1=>{let m=mask(a.n())<<a.high(); let r=&mut self.r[a.base()];*r=(*r&!m)|((x<<a.high())&m);Ok(())},
            2=>self.mem.write(self.addr(a),a.n(),x),_=>Err(Fault::Unsupported(self.eip))}
    }
    #[inline]pub(crate) fn flag(&mut self,b:u32,on:bool){self.flags=(self.flags&!b)|if on{b}else{0}}
    #[inline]pub fn cond(&self,cc:u8)->bool{
        let f=self.flags;let sl=(f&SF!=0)^(f&OF!=0);
        let x=match cc>>1{0=>f&OF!=0,1=>f&CF!=0,2=>f&ZF!=0,3=>f&(CF|ZF)!=0,4=>f&SF!=0,5=>f&PF!=0,6=>sl,7=>sl||f&ZF!=0,_=>false};x^(cc&1!=0)
    }
    #[inline]pub(crate) fn szp(&mut self,x:u32,n:u8){
        let x=x&mask(n);let s=1u32<<(n*8-1);
        self.flags=(self.flags&!(SF|ZF|PF))|if x&s!=0{SF}else{0}|if x==0{ZF}else{0}|if (x as u8).count_ones()&1==0{PF}else{0};
    }
    #[inline]pub fn math(&mut self,x:u32,y:u32,n:u8,sub:bool,carry:u32)->u32{
        let m=mask(n);let x=x&m;let y=y&m;let s=1u32<<(8*n-1);
        let tmp=if sub{(x as u64).wrapping_sub(y as u64+carry as u64)}else{x as u64+y as u64+carry as u64};
        let z=(tmp as u32)&m;
        let ov=if sub{(x^y)&(x^z)&s}else{!(x^y)&(x^z)&s};
        self.flags=(self.flags&!(CF|OF|AF))|if tmp>m as u64{CF}else{0}|if ov!=0{OF}else{0}|((x^y^z)&16);
        self.szp(z,n);z
    }
    #[inline]pub fn logic(&mut self,x:u32,n:u8){self.flags&=!(CF|OF|AF); self.szp(x,n)}
    #[inline]pub fn mov(&mut self,a:Arg,b:Arg)->R<()>{self.put(a,self.get(b)?)}
    #[inline]pub fn movsx(&mut self,a:Arg,b:Arg)->R<()>{self.put(a,sign(self.get(b)?,b.n()) as u32)}
    #[inline]pub fn lea(&mut self,a:Arg,b:Arg)->R<()>{self.put(a,self.addr(b))}
    #[inline]pub fn xchg(&mut self,a:Arg,b:Arg)->R<()>{let x=self.get(a)?;let y=self.get(b)?;if b.kind()==2{self.put(b,x)?;self.put(a,y)}else{self.put(a,y)?;self.put(b,x)}}
    #[inline]pub fn setcc(&mut self,a:Arg,cc:u8)->R<()>{self.put(a,self.cond(cc)as u32)}
    #[inline]pub fn cmov(&mut self,a:Arg,b:Arg,cc:u8)->R<()>{let x=self.get(b)?;if self.cond(cc){self.put(a,x)?} Ok(())}
    #[inline]pub fn cld(&mut self){self.flags&=!DF}
    #[inline]pub fn std(&mut self){self.flags|=DF}
    #[inline]pub fn clc(&mut self){self.flags&=!CF}
    #[inline]pub fn stc(&mut self){self.flags|=CF}
    #[inline]pub fn cmc(&mut self){self.flags^=CF}
    #[inline]pub fn cdq(&mut self){self.r[EDX]=((self.r[EAX] as i32)>>31)as u32}
    #[inline]pub fn cwde(&mut self){self.r[EAX]=self.r[EAX]as i16 as i32 as u32}
    #[inline]pub fn lahf(&mut self){self.r[EAX]=(self.r[EAX]&!0xff00)|(((self.flags&0xd5)|2)<<8)}
    #[inline]pub fn sahf(&mut self){self.flags=(self.flags&!0xd5)|((self.r[EAX]>>8)&0xd5)}
    #[inline]pub fn push_val(&mut self,x:u32,n:u8)->R<()>{let sp=self.r[ESP].wrapping_sub(n as u32);self.mem.write(sp,n,x)?;self.r[ESP]=sp;Ok(())}
    #[inline]pub fn pop_val(&mut self,n:u8)->R<u32>{let x=self.mem.read(self.r[ESP],n)?;self.r[ESP]=self.r[ESP].wrapping_add(n as u32);Ok(x)}
    #[inline]pub fn push(&mut self,a:Arg)->R<()>{self.push_val(self.get(a)?,a.n())}
    #[inline]pub fn pop(&mut self,a:Arg)->R<()>{let x=self.pop_val(a.n())?;self.put(a,x)}
    #[inline]pub fn pushfd(&mut self)->R<()>{self.push_val(self.flags|2,4)}
    #[inline]pub fn popfd(&mut self)->R<()>{let f=self.pop_val(4)?;self.flags=(self.flags&!0xcd5)|(f&0xcd5)|2;Ok(())}
    #[inline]pub fn leave(&mut self)->R<()>{self.r[ESP]=self.r[EBP];self.r[EBP]=self.pop_val(4)?;Ok(())}
    #[inline]pub fn ret(&mut self,pop:u32)->R<u32>{let pc=self.pop_val(4)?;self.r[ESP]=self.r[ESP].wrapping_add(pop); Ok(pc)}
    #[inline]pub fn call(&mut self,target:Arg,next:u32)->R<u32>{let pc=self.get(target)?;self.push_val(next,4)?;Ok(pc)}
    #[inline]pub fn cmp(&mut self,a:Arg,b:Arg)->R<()>{self.math(self.get(a)?,self.get(b)?,a.n(),true,0);Ok(())}
    #[inline]pub fn test(&mut self,a:Arg,b:Arg)->R<()>{self.logic(self.get(a)?&self.get(b)?,a.n());Ok(())}
    #[inline]pub fn not(&mut self,a:Arg)->R<()>{self.put(a,!self.get(a)?)}
    #[inline]pub fn neg(&mut self,a:Arg)->R<()>{let z=self.math(0,self.get(a)?,a.n(),true,0);self.put(a,z)}
    #[inline]pub fn inc(&mut self,a:Arg)->R<()>{let c=self.flags&CF;let z=self.math(self.get(a)?,1,a.n(),false,0);self.flags=(self.flags&!CF)|c;self.put(a,z)}
    #[inline]pub fn dec(&mut self,a:Arg)->R<()>{let c=self.flags&CF;let z=self.math(self.get(a)?,1,a.n(),true,0);self.flags=(self.flags&!CF)|c;self.put(a,z)}
    #[inline]pub fn add(&mut self,a:Arg,b:Arg)->R<()>{let z=self.math(self.get(a)?,self.get(b)?,a.n(),false,0);self.put(a,z)}
    #[inline]pub fn sub(&mut self,a:Arg,b:Arg)->R<()>{let z=self.math(self.get(a)?,self.get(b)?,a.n(),true,0);self.put(a,z)}
    #[inline]pub fn adc(&mut self,a:Arg,b:Arg)->R<()>{let z=self.math(self.get(a)?,self.get(b)?,a.n(),false,self.flags&CF);self.put(a,z)}
    #[inline]pub fn sbb(&mut self,a:Arg,b:Arg)->R<()>{let z=self.math(self.get(a)?,self.get(b)?,a.n(),true,self.flags&CF);self.put(a,z)}
    #[inline]pub fn and(&mut self,a:Arg,b:Arg)->R<()>{let z=self.get(a)?&self.get(b)?;self.logic(z,a.n());self.put(a,z)}
    #[inline]pub fn or(&mut self,a:Arg,b:Arg)->R<()>{let z=self.get(a)?|self.get(b)?;self.logic(z,a.n());self.put(a,z)}
    #[inline]pub fn xor(&mut self,a:Arg,b:Arg)->R<()>{let z=self.get(a)?^self.get(b)?;self.logic(z,a.n());self.put(a,z)}
    #[inline]pub fn shl(&mut self,a:Arg,b:Arg)->R<()>{let n=self.get(b)?&31;if n==0{return Ok(())}let x=self.get(a)?;let z=x<<n;let s=1<<(a.n()*8-1);
        self.flag(CF,(x<<(n-1))&s!=0);if n==1{self.flag(OF,(z^x)&s!=0)}self.szp(z,a.n());self.put(a,z)}
    #[inline]pub fn shr(&mut self,a:Arg,b:Arg)->R<()>{let n=self.get(b)?&31;if n==0{return Ok(())}let x=self.get(a)?;let z=x>>n;self.flag(CF,(x>>(n-1))&1!=0);
        if n==1{self.flag(OF,sign(x,a.n())<0)}self.szp(z,a.n());self.put(a,z)}
    #[inline]pub fn sar(&mut self,a:Arg,b:Arg)->R<()>{let n=self.get(b)?&31;if n==0{return Ok(())}let x=sign(self.get(a)?,a.n());let z=(x>>n)as u32;
        self.flag(CF,(x>>(n-1))&1!=0);if n==1{self.flag(OF,false)}self.szp(z,a.n());self.put(a,z)}
    #[inline]pub fn imul(&mut self,a:Arg,b:Arg,c:Arg)->R<()>{let product=sign(self.get(b)?,b.n())as i64 * sign(self.get(c)?,c.n())as i64;
        self.flag(CF|OF,product!=sign(product as u32,a.n())as i64);self.put(a,product as u32)}
    #[inline]pub fn bswap(&mut self,a:Arg)->R<()>{self.put(a,self.get(a)?.swap_bytes())}
}
