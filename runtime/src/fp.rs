//! x87 register stack and arithmetic for scalar floating-point code.
//! Intermediates currently use binary64, including after m80real conversion.
use super::*;
#[derive(Clone)]
pub struct Fpu{
    pub regs:[f64;8],valid:u8,top:usize,pub control:u16,pub status:u16,
}
impl Default for Fpu{fn default()->Self{Self{regs:[0.;8],valid:0,top:0,control:0x37f,status:0}}}
impl Fpu{
    fn at(&self,i:usize)->usize{(self.top+i)&7}
    pub fn get(&self,i:usize)->f64{let j=self.at(i);if self.valid&(1<<j)!=0{self.regs[j]}else{f64::NAN}}
    pub fn set(&mut self,i:usize,v:f64){let j=self.at(i);self.regs[j]=v;self.valid|=1<<j;}
    pub fn push(&mut self,v:f64){self.top=(self.top+7)&7;self.set(0,v)}
    pub fn pop(&mut self){self.valid&=!(1<<self.top);self.top=(self.top+1)&7}
    fn sw(&self)->u16{(self.status&!0x3800)|((self.top as u16)<<11)}
    fn tags(&self)->u16{
        let mut tags=0;for i in 0..8{let x=self.regs[i];let bits=if self.valid&(1<<i)==0{3}else if x==0.{1}else if !x.is_normal(){2}else{0};tags|=bits<<(2*i)}tags
    }
    fn round(&self,x:f64)->f64{match (self.control>>10)&3{0=>x.round_ties_even(),1=>x.floor(),2=>x.ceil(),_=>x.trunc()}}
    fn compare(&mut self,x:f64,y:f64){self.status=(self.status&!0x4700)|if x.is_nan()||y.is_nan(){0x4500}else if x<y{0x100}else if x==y{0x4000}else{0}}
}
fn from80(raw:[u8;10])->f64{
    let sig=u64::from_le_bytes(raw[..8].try_into().unwrap());let exp=u16::from_le_bytes(raw[8..].try_into().unwrap());
    let mag=match exp&0x7fff{0=>0.,0x7fff if sig==1<<63=>f64::INFINITY,0x7fff=>f64::NAN,e=>{let n=e as i32-16383;
        if n < -1075{0.}else if n < -1022{(sig as f64/9223372036854775808.)*2f64.powi(n+64)*2f64.powi(-64)}else{(sig as f64/9223372036854775808.)*2f64.powi(n)}}};
    if exp&0x8000!=0{-mag}else{mag}
}
fn to80(x:f64)->[u8;10]{
    let b=x.to_bits();let e=((b>>52)&2047)as u16;let m=b&((1u64<<52)-1);let sign=((b>>48)as u16)&0x8000;
    let (exp,sig)=if e==0&&m==0{(0,0)}else if e==2047{(0x7fff,1u64<<63|m<<11)}else if e==0{
        let shift=m.leading_zeros();((16383-1022+11)-shift as u16,m<<shift)
    }else{(e+16383-1023,1u64<<63|m<<11)};
    let mut raw=[0;10];raw[..8].copy_from_slice(&sig.to_le_bytes());raw[8..].copy_from_slice(&(exp|sign).to_le_bytes());raw
}
impl Cpu{
    fn nread<const N:usize>(&self,p:u32)->R<[u8;N]>{
        if p<0x10000{return Err(Fault::Unmapped(p,N as u8))}
        self.mem.bytes.get(p as usize..p as usize+N).ok_or(Fault::Unmapped(p,N as u8))?.try_into().map_err(|_|Fault::Unmapped(p,N as u8))
    }
    fn fp_read(&self,a:Arg,integer:bool)->R<f64>{
        if a.kind()==3{return Ok(self.fp.get(a.base()))}
        if a.kind()!=2{return Err(Fault::Unsupported(self.eip))}
        let p=self.addr(a);
        Ok(match(a.n(),integer){
            (2,true)=>i16::from_le_bytes(self.nread(p)?)as f64,(4,true)=>i32::from_le_bytes(self.nread(p)?)as f64,
            (8,true)=>i64::from_le_bytes(self.nread(p)?)as f64,(4,false)=>f32::from_le_bytes(self.nread(p)?)as f64,
            (8,false)=>f64::from_le_bytes(self.nread(p)?),(10,false)=>from80(self.nread(p)?),
            _=>return Err(Fault::BadWidth(a.n()))
        })
    }
    pub fn fp_load(&mut self,a:Arg,integer:bool)->R<()>{let v=self.fp_read(a,integer)?;self.fp.push(v);Ok(())}
    pub fn fp_store(&mut self,a:Arg,integer:bool,pop:bool)->R<()>{
        let x=self.fp.get(0);
        if a.kind()==3{self.fp.set(a.base(),x)}else if a.kind()==2{
            let p=self.addr(a);let y=if integer{self.fp.round(x)}else{x};
            match(a.n(),integer){
                (2,true)=>self.mem.load(p,&(if (-32768.0..32768.0).contains(&y){y as i16}else{i16::MIN}).to_le_bytes())?,
                (4,true)=>self.mem.load(p,&(if (-2147483648.0..2147483648.0).contains(&y){y as i32}else{i32::MIN}).to_le_bytes())?,
                (8,true)=>self.mem.load(p,&(if (-9223372036854775808.0..9223372036854775808.0).contains(&y){y as i64}else{i64::MIN}).to_le_bytes())?,
                (4,false)=>self.mem.load(p,&(x as f32).to_le_bytes())?,(8,false)=>self.mem.load(p,&x.to_le_bytes())?,(10,false)=>self.mem.load(p,&to80(x))?,
                _=>return Err(Fault::BadWidth(a.n()))
            }
        }else{return Err(Fault::Unsupported(self.eip))}
        if pop{self.fp.pop()}Ok(())
    }
    pub fn fp_calc(&mut self,kind:u8,left:usize,right:Arg,integer:bool,pop:bool)->R<()>{
        let a=self.fp.get(left);let b=self.fp_read(right,integer)?;
        let result=match kind{0=>a+b,1=>a-b,2=>b-a,3=>a*b,4=>a/b,5=>b/a,_=>return Err(Fault::Unsupported(self.eip))};
        if kind==4&&b==0.||kind==5&&a==0.{self.fp.status|=4}
        self.fp.set(left,if self.fp.control&0x300==0{result as f32 as f64}else{result});
        if pop{self.fp.pop()}Ok(())
    }
    pub fn fp_cmp(&mut self,other:Arg,pops:u8)->R<()>{
        let x=self.fp.get(0);let y=self.fp_read(other,false)?;self.fp.compare(x,y);
        for _ in 0..pops{self.fp.pop()}Ok(())
    }
    pub fn fp_ex(&mut self,i:usize){let (a,b)=(self.fp.get(0),self.fp.get(i));self.fp.set(i,a);self.fp.set(0,b)}
    pub fn fp_status(&mut self,a:Arg)->R<()>{self.put(a,self.fp.sw()as u32)}
    pub fn fp_cw(&mut self,a:Arg,load:bool)->R<()>{if load{self.fp.control=self.get(a)?as u16;Ok(())}else{self.put(a,self.fp.control as u32)}}
    pub fn fp_context(&mut self,a:Arg,load:bool)->R<()>{
        let p=self.addr(a);
        if load{
            self.fp.control=self.mem.read(p,2)?as u16;
            let sw=self.mem.read(p+4,2)?as u16;self.fp.top=((sw>>11)&7)as usize;self.fp.status=sw&!0x3800;
            let tags=self.mem.read(p+8,2)?;self.fp.valid=0;
            for i in 0..8{let v=from80(self.nread(p+28+i*10)?);let j=self.fp.at(i as usize);
                self.fp.regs[j]=v;if (tags>>(j*2))&3!=3{self.fp.valid|=1<<j}}
        }else{
            self.mem.load(p,&[0;108])?;
            self.mem.write(p,2,self.fp.control as u32)?;self.mem.write(p+4,2,self.fp.sw()as u32)?;self.mem.write(p+8,2,self.fp.tags()as u32)?;
            for i in 0..8{self.mem.load(p+28+i*10,&to80(self.fp.get(i as usize)))?}self.fp=Fpu::default();
        }Ok(())
    }
    pub fn fp_unary(&mut self,code:u8)->R<()>{
        let x=self.fp.get(0);let y=self.fp.get(1);
        let result=match code{
            0=>x.abs(),1=>-x,2=>x.sqrt(),3=>x.sin(),4=>x.cos(),5=>self.fp.round(x),
            6=>x.exp2()-1.,7=>x*2f64.powi(y.trunc()as i32),
            8=>{self.fp.set(1,y.atan2(x));self.fp.pop();return Ok(())},
            9=>{self.fp.set(1,y*x.log2());self.fp.pop();return Ok(())},
            10=>{self.fp.set(0,x.tan());self.fp.push(1.);self.fp.status&=!0x400;return Ok(())},
            11=>{let q=(x/y).round_ties_even();let i=q as i64 as u16;self.fp.status=(self.fp.status&!0x4700)|((i&4)<<6)|((i&2)<<13)|((i&1)<<9);x-q*y},
            12=>{let tag=if self.fp.valid&(1<<self.fp.top)==0{0x4100}else if x.is_nan(){0x100}else if x.is_infinite(){0x500}else if x==0.{0x4000}else if x.is_subnormal(){0x4400}else{0x400};
                self.fp.status=(self.fp.status&!0x4700)|tag|if x.is_sign_negative(){0x200}else{0};return Ok(())},
            _=>return Err(Fault::Unsupported(self.eip))
        };
        self.fp.set(0,result);Ok(())
    }
}
#[cfg(test)]mod tests{
    use super::*;
    #[test]fn ext_roundtrip(){for x in [0.,-0.,1.,-1.,std::f64::consts::PI,f64::MAX,f64::MIN_POSITIVE,f64::from_bits(1),f64::INFINITY]{
        assert_eq!(from80(to80(x)).to_bits(),x.to_bits())
    }}
    #[test]fn stack(){let mut c=Cpu::new(0x20000);c.fp.push(3.);c.fp.push(7.);
        c.fp_calc(1,1,Arg::fp(10,0),false,true).unwrap();assert_eq!(c.fp.get(0),-4.);
        let a=Arg::mem(8,ABS,ABS,0,0x18000,false);c.fp_context(a,false).unwrap();c.fp_context(a,true).unwrap();assert_eq!(c.fp.get(0),-4.);
        c.fp_store(a,true,true).unwrap();assert_eq!(i64::from_le_bytes(c.nread(0x18000).unwrap()),-4)
    }
}
