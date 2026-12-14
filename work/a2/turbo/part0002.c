typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;
typedef unsigned long long u64;typedef signed char i8;typedef short i16;typedef int i32;typedef long long i64;
typedef struct Ctx{u32*r;u8*mem;u32*flags;u32*eip;u64*steps;u64 end;void*cpu;
 u32(*exec)(void*,u32,u64,u64,u64);const u16*map;u32 limit,fs,base,len,fault,fpc,faddr,fsize;}Ctx;
#define BAD(A,N) __builtin_expect((u32)((A)-0x10000u)>top-(N),0)
#define FAULT(A,N,P) {X->fsize=(N);X->faddr=(A);X->fpc=(P);X->fault=1;goto fault;}
#define LD(T,N,a,P) ({u32 A_=(a);if(BAD(A_,N))FAULT(A_,N,P);T v_;__builtin_memcpy(&v_,mem+A_,N);(u32)v_;})
#define ST(T,N,a,x,P) {u32 A_=(a);T v_=(T)(x);if(BAD(A_,N))FAULT(A_,N,P);__builtin_memcpy(mem+A_,&v_,N);}
#define LOAD_REGS {r0=X->r[0];r1=X->r[1];r2=X->r[2];r3=X->r[3];r4=X->r[4];r5=X->r[5];r6=X->r[6];r7=X->r[7];}
#define SAVE_REGS {X->r[0]=r0;X->r[1]=r1;X->r[2]=r2;X->r[3]=r3;X->r[4]=r4;X->r[5]=r5;X->r[6]=r6;X->r[7]=r7;}
#define LOAD_FLAGS {u32 f_=*X->flags;cf=f_&1;pf=(f_>>2)&1;af=(f_>>4)&1;zf=(f_>>6)&1;sf=(f_>>7)&1;of=(f_>>11)&1;}
#define SAVE_FLAGS {*X->flags=(*X->flags&~0x8d5u)|cf|(pf<<2)|(af<<4)|(zf<<6)|(sf<<7)|(of<<11);}
u32 a2_f408ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230848u:goto L408ec0;
case 4230974u:goto L408f3e;
case 4230985u:goto L408f49;
case 4230997u:goto L408f55;
case 4231004u:goto L408f5c;
default:goto out_flags;}
L408ec0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4230848u);r4=p;}
{u32 x=7160081u,p=r4-4;ST(u32,4,p,x,4230850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4230855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230861u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230865u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230866u);r4=p;}
r0=LD(u32,4,(7721152u),4230867u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230874u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4230879u);
r6=r1;
ST(u32,4,(20u+r4),r6,4230887u);
r7=(136u+r6);
r0=(176u+r6);
ST(u32,4,(0u+r6),7304532u,4230903u);
ST(u32,4,(0u+r7),7304932u,4230909u);
ST(u32,4,(0u+r0),7304972u,4230915u);
ST(u32,4,(180u+r6),7305012u,4230921u);
ST(u32,4,(184u+r6),7305032u,4230931u);
ST(u32,4,(188u+r6),7305040u,4230941u);
ST(u32,4,(192u+r6),7305048u,4230951u);
ST(u32,4,(32u+r4),1u,4230961u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,4230974u,4230969u);r4=p;pc=t;goto out;}
L408f3e:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4230974u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4230976u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4230985u,4230980u);r4=p;pc=t;goto out;}
L408f49:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,4230987u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,4230997u,4230992u);r4=p;pc=t;goto out;}
L408f55:steps+=2;
r1=r6;
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4231004u,4230999u);r4=p;pc=t;goto out;}
L408f5c:steps+=7;
r1=LD(u32,4,(24u+r4),4231004u);
ST(u32,4,(0u+X->fs),r1,4231008u);
{u32 x=LD(u32,4,r4,4231015u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4231016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4231017u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231024u:goto L408f70;
default:goto out_flags;}
L408f70:steps+=2;
r0=(4294967120u+r1);
{pc=LD(u32,4,r4,4231030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231040u:goto L408f80;
case 4231081u:goto L408fa9;
default:goto out_flags;}
L408f80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4231046u);
r0=LD(u32,4,(32u+r0),4231052u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4231061u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4231069u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231078u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231081u,4231079u);r4=p;pc=t;goto out;}
L408fa9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4231083u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f408fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231088u:goto L408fb0;
case 4231142u:goto L408fe6;
case 4231163u:goto L408ffb;
default:goto out_flags;}
L408fb0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4231100u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4231103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231105u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(200u+r7),r0,4231117u);
ST(u32,4,(16u+r4),r1,4231123u);
ST(u32,4,(20u+r4),r0,4231127u);
r3=(136u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,4231142u,4231137u);r4=p;pc=t;goto out;}
L408fe6:steps+=8;
r0=LD(u32,4,(0u+r3),4231142u);
r2=LD(u32,4,(32u+r0),4231144u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4231147u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,4231149u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231158u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4231163u,4231161u);r4=p;pc=t;goto out;}
L408ffb:steps+=7;
ST(u32,4,(200u+r7),0u,4231163u);
{u32 x=LD(u32,4,r4,4231173u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4231174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4231175u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231178u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231179u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231184u:goto L409010;
case 4231238u:goto L409046;
case 4231259u:goto L40905b;
default:goto out_flags;}
L409010:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4231196u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4231199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231201u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(200u+r7),r0,4231213u);
ST(u32,4,(16u+r4),r1,4231219u);
ST(u32,4,(20u+r4),r0,4231223u);
r3=(136u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,4231238u,4231233u);r4=p;pc=t;goto out;}
L409046:steps+=8;
r0=LD(u32,4,(0u+r3),4231238u);
r2=LD(u32,4,(32u+r0),4231240u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4231243u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,4231245u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231254u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4231259u,4231257u);r4=p;pc=t;goto out;}
L40905b:steps+=7;
ST(u32,4,(200u+r7),0u,4231259u);
{u32 x=LD(u32,4,r4,4231269u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4231270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4231271u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231280u:goto L409070;
case 4231376u:goto L4090d0;
case 4231386u:goto L4090da;
default:goto out_flags;}
L409070:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231292u);r4=p;}
r6=LD(u32,4,(7893980u),4231293u);
r0=LD(u32,4,(120u+r6),4231299u);
r2=LD(u32,4,(8u+r0),4231302u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231305u);r4=p;}
r7=LD(u32,4,(8u+r5),4231306u);
ST(u32,4,(8u+r2),r7,4231309u);
ST(u32,4,(0u+r2),4u,4231312u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4231323u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231323u);}
r0=LD(u32,4,(120u+r6),4231326u);
r2=LD(u32,4,(8u+r0),4231329u);
r6=LD(u32,4,(12u+r5),4231332u);
ST(u32,4,(0u+r2),4u,4231335u);
ST(u32,4,(8u+r2),r6,4231341u);
{u32 x=LD(u32,4,(8u+r0),4231344u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231344u);}
r0=LD(u32,4,(136u+r1),4231347u);
r0=LD(u32,4,(32u+r0),4231353u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4231356u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,4231364u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231373u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231376u,4231374u);r4=p;pc=t;goto out;}
L4090d0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231380u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4231386u,4231381u);r4=p;pc=t;goto out;}
L4090da:steps+=5;
{u32 x=LD(u32,4,r4,4231386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4231387u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231391u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4090f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231408u:goto L4090f0;
case 4231449u:goto L409119;
default:goto out_flags;}
L4090f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4231414u);
r0=LD(u32,4,(32u+r0),4231420u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4231429u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,4231437u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231446u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231449u,4231447u);r4=p;pc=t;goto out;}
L409119:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4231451u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231456u:goto L409120;
case 4231497u:goto L409149;
default:goto out_flags;}
L409120:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4231462u);
r0=LD(u32,4,(32u+r0),4231468u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4231477u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,4231485u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231494u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231497u,4231495u);r4=p;pc=t;goto out;}
L409149:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4231499u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231504u:goto L409150;
case 4231600u:goto L4091b0;
default:goto out_flags;}
L409150:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231516u);r4=p;}
r6=LD(u32,4,(7893980u),4231517u);
r0=LD(u32,4,(120u+r6),4231523u);
r2=LD(u32,4,(8u+r0),4231526u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231529u);r4=p;}
r7=LD(u32,4,(8u+r5),4231530u);
ST(u32,4,(8u+r2),r7,4231533u);
ST(u32,4,(0u+r2),4u,4231536u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4231547u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231547u);}
r0=LD(u32,4,(120u+r6),4231550u);
r2=LD(u32,4,(8u+r0),4231553u);
r6=LD(u32,4,(12u+r5),4231556u);
ST(u32,4,(0u+r2),4u,4231559u);
ST(u32,4,(8u+r2),r6,4231565u);
{u32 x=LD(u32,4,(8u+r0),4231568u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231568u);}
r0=LD(u32,4,(136u+r1),4231571u);
r0=LD(u32,4,(32u+r0),4231577u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4231580u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,4231588u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231597u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231600u,4231598u);r4=p;pc=t;goto out;}
L4091b0:steps+=5;
{u32 x=LD(u32,4,r4,4231600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4231601u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231605u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4091c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231616u:goto L4091c0;
case 4231712u:goto L409220;
default:goto out_flags;}
L4091c0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231628u);r4=p;}
r6=LD(u32,4,(7893980u),4231629u);
r0=LD(u32,4,(120u+r6),4231635u);
r2=LD(u32,4,(8u+r0),4231638u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231641u);r4=p;}
r7=LD(u32,4,(8u+r5),4231642u);
ST(u32,4,(8u+r2),r7,4231645u);
ST(u32,4,(0u+r2),4u,4231648u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4231659u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231659u);}
r0=LD(u32,4,(120u+r6),4231662u);
r2=LD(u32,4,(8u+r0),4231665u);
r6=LD(u32,4,(12u+r5),4231668u);
ST(u32,4,(0u+r2),4u,4231671u);
ST(u32,4,(8u+r2),r6,4231677u);
{u32 x=LD(u32,4,(8u+r0),4231680u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231680u);}
r0=LD(u32,4,(136u+r1),4231683u);
r0=LD(u32,4,(32u+r0),4231689u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4231692u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,4231700u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231709u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231712u,4231710u);r4=p;pc=t;goto out;}
L409220:steps+=5;
{u32 x=LD(u32,4,r4,4231712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4231713u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231717u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231728u:goto L409230;
case 4231777u:goto L409261;
default:goto out_flags;}
L409230:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),4231734u);
r2=LD(u32,4,(16u+r5),4231737u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231747u);r4=p;}
r0=LD(u32,4,(12u+r5),4231748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231751u);r4=p;}
r2=LD(u32,4,(8u+r5),4231752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231756u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,4231757u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,4231777u,4231772u);r4=p;pc=t;goto out;}
L409261:steps+=4;
{u32 x=LD(u32,4,r4,4231777u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231781u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231792u:goto L409270;
case 4231841u:goto L4092a1;
default:goto out_flags;}
L409270:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),4231798u);
r2=LD(u32,4,(16u+r5),4231801u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231811u);r4=p;}
r0=LD(u32,4,(12u+r5),4231812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231815u);r4=p;}
r2=LD(u32,4,(8u+r5),4231816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231820u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,4231821u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,4231841u,4231836u);r4=p;pc=t;goto out;}
L4092a1:steps+=4;
{u32 x=LD(u32,4,r4,4231841u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231844u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231845u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4092b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231856u:goto L4092b0;
case 4231925u:goto L4092f5;
case 4231936u:goto L409300;
default:goto out_flags;}
L4092b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4231862u);
r0=LD(u32,4,(120u+r0),4231867u);
r2=LD(u32,4,(8u+r0),4231870u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231879u);r4=p;}
r6=LD(u32,4,(8u+r5),4231880u);
ST(u32,4,(0u+r2),4u,4231883u);
ST(u32,4,(8u+r2),r6,4231889u);
{u32 x=LD(u32,4,(8u+r0),4231892u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231892u);}
r2=LD(u32,4,(136u+r1),4231896u);
r2=LD(u32,4,(32u+r2),4231902u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4231905u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,4231913u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231922u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4231925u,4231923u);r4=p;pc=t;goto out;}
L4092f5:steps+=4;
{u32 x=LD(u32,4,r4,4231925u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4231928u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4231929u);r4+=8;goto out;}
L409300:steps+=1;
{pc=LD(u32,4,r4,4231936u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231952u:goto L409310;
case 4232002u:goto L409342;
case 4232026u:goto L40935a;
default:goto out_flags;}
L409310:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4231964u)))<<0)&255u);
r2=LD(u32,4,(7893980u),4231967u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231973u);r4=p;}
r6=(136u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),4231984u);
r0=LD(u32,4,(120u+r2),4231988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231991u);r4=p;}
ST(u8,1,(9u+r4),0u,4231992u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4232002u,4231997u);r4=p;pc=t;goto out;}
L409342:steps+=9;
r0=LD(u32,4,(0u+r6),4232002u);
r2=LD(u32,4,(32u+r0),4232004u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4232010u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,4232012u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232021u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4232026u,4232024u);r4=p;pc=t;goto out;}
L40935a:steps+=4;
{u32 x=LD(u32,4,r4,4232026u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4232029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232030u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232048u:goto L409370;
case 4232117u:goto L4093b5;
default:goto out_flags;}
L409370:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4232054u);
r0=LD(u32,4,(120u+r0),4232059u);
r2=LD(u32,4,(8u+r0),4232062u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232071u);r4=p;}
r6=LD(u32,4,(8u+r5),4232072u);
ST(u32,4,(0u+r2),4u,4232075u);
ST(u32,4,(8u+r2),r6,4232081u);
{u32 x=LD(u32,4,(8u+r0),4232084u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4232084u);}
r2=LD(u32,4,(136u+r1),4232088u);
r2=LD(u32,4,(32u+r2),4232094u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4232097u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,4232105u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4232117u,4232115u);r4=p;pc=t;goto out;}
L4093b5:steps+=4;
{u32 x=LD(u32,4,r4,4232117u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4232120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4093c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232128u:goto L4093c0;
case 4232197u:goto L409405;
default:goto out_flags;}
L4093c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4232134u);
r0=LD(u32,4,(120u+r0),4232139u);
r2=LD(u32,4,(8u+r0),4232142u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232151u);r4=p;}
r6=LD(u32,4,(8u+r5),4232152u);
ST(u32,4,(0u+r2),4u,4232155u);
ST(u32,4,(8u+r2),r6,4232161u);
{u32 x=LD(u32,4,(8u+r0),4232164u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4232164u);}
r2=LD(u32,4,(136u+r1),4232168u);
r2=LD(u32,4,(32u+r2),4232174u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4232177u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,4232185u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232194u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4232197u,4232195u);r4=p;pc=t;goto out;}
L409405:steps+=4;
{u32 x=LD(u32,4,r4,4232197u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4232200u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232201u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232208u:goto L409410;
case 4232249u:goto L409439;
default:goto out_flags;}
L409410:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4232214u);
r0=LD(u32,4,(32u+r0),4232220u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4232229u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,4232237u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4232249u,4232247u);r4=p;pc=t;goto out;}
L409439:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4232251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232256u:goto L409440;
case 4232297u:goto L409469;
default:goto out_flags;}
L409440:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4232262u);
r0=LD(u32,4,(32u+r0),4232268u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4232277u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,4232285u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232294u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4232297u,4232295u);r4=p;pc=t;goto out;}
L409469:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4232299u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232304u:goto L409470;
case 4232345u:goto L409499;
case 4232354u:goto L4094a2;
default:goto out_flags;}
L409470:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4232310u);
r0=LD(u32,4,(32u+r0),4232316u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4232325u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,4232333u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232342u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4232345u,4232343u);r4=p;pc=t;goto out;}
L409499:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232348u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4232354u,4232349u);r4=p;pc=t;goto out;}
L4094a2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4232356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4094b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232368u:goto L4094b0;
case 4232431u:goto L4094ef;
default:goto out_flags;}
L4094b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4232374u);
r0=LD(u32,4,(120u+r0),4232379u);
r2=LD(u32,4,(8u+r0),4232382u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232391u);r4=p;}
r6=LD(u32,4,(8u+r5),4232392u);
ST(u32,4,(0u+r2),4u,4232395u);
ST(u32,4,(8u+r2),r6,4232401u);
{u32 x=LD(u32,4,(8u+r0),4232404u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4232404u);}
r2=LD(u32,4,(4294967256u+r1),4232408u);
r2=LD(u32,4,(32u+r2),4232411u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4232414u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303512u,p=r4-4;ST(u32,4,p,x,4232419u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4232431u,4232429u);r4=p;pc=t;goto out;}
L4094ef:steps+=4;
{u32 x=LD(u32,4,r4,4232431u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4232434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232435u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232448u:goto L409500;
case 4232495u:goto L40952f;
case 4232506u:goto L40953a;
case 4232530u:goto L409552;
case 4232539u:goto L40955b;
case 4232556u:goto L40956c;
case 4232584u:goto L409588;
case 4232593u:goto L409591;
case 4232610u:goto L4095a2;
case 4232638u:goto L4095be;
case 4232645u:goto L4095c5;
case 4232655u:goto L4095cf;
case 4232658u:goto L4095d2;
case 4232681u:goto L4095e9;
case 4232691u:goto L4095f3;
case 4232694u:goto L4095f6;
default:goto out_flags;}
L409500:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4232448u);r4=p;}
{u32 x=7166816u,p=r4-4;ST(u32,4,p,x,4232450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4232455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232461u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232466u);r4=p;}
r0=LD(u32,4,(7721152u),4232467u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232474u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4232479u);
r5=LD(u32,4,(84u+r4),4232485u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232489u);r4=p;}
{u32 t=4234000u,p=r4-4;ST(u32,4,p,4232495u,4232490u);r4=p;pc=t;goto out;}
L40952f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4232497u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4095f6;
L40953a:steps+=5;
r0=7302992u;
ST(u32,4,(64u+r4),15u,4232511u);
ST(u32,4,(60u+r4),r3,4232519u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4232523u);
r2=(1u+r0);
L409552:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4232530u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4232530u;goto out_flags;}goto L409552;}
L40955b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232541u);r4=p;}
{u32 x=7302992u,p=r4-4;ST(u32,4,p,x,4232542u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4232556u,4232551u);r4=p;pc=t;goto out;}
L40956c:steps+=6;
ST(u32,4,(76u+r4),r3,4232556u);
r0=7302980u;
ST(u32,4,(36u+r4),15u,4232565u);
ST(u32,4,(32u+r4),r3,4232573u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4232577u);
r2=(1u+r0);
L409588:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4232584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4232584u;goto out_flags;}goto L409588;}
L409591:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232595u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4232596u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4232610u,4232605u);r4=p;pc=t;goto out;}
L4095a2:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232610u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232615u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4232620u);
r2=LD(u32,4,(7893980u),4232625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232631u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232632u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4232638u,4232633u);r4=p;pc=t;goto out;}
L4095be:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4232638u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4095d2;
L4095c5:steps+=3;
r0=LD(u32,4,(16u+r4),4232645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4232655u,4232650u);r4=p;pc=t;goto out;}
L4095cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4095d2:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4232658u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4232663u);
ST(u32,4,(32u+r4),r3,4232671u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4232675u);
if(cf)goto L4095f6;
L4095e9:steps+=3;
r1=LD(u32,4,(44u+r4),4232681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232685u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4232691u,4232686u);r4=p;pc=t;goto out;}
L4095f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4095f6:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4232696u);
ST(u32,4,(0u+X->fs),r1,4232700u);
{u32 x=LD(u32,4,r4,4232707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4232708u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4232709u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232713u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232720u:goto L409610;
case 4232731u:goto L40961b;
case 4232735u:goto L40961f;
case 4232743u:goto L409627;
case 4232747u:goto L40962b;
case 4232759u:goto L409637;
case 4232777u:goto L409649;
case 4232784u:goto L409650;
case 4232789u:goto L409655;
case 4232804u:goto L409664;
default:goto out_flags;}
L409610:steps+=5;
r1=LD(u32,4,(4u+r6),4232720u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4232728u);r4=p;}
if(!zf)goto L40961f;
L40961b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L409627;
L40961f:steps+=3;
r2=LD(u32,4,(8u+r6),4232735u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L409627:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409649;
L40962b:steps+=5;
r0=LD(u32,4,(12u+r6),4232747u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L409649;
L409637:steps+=8;
r0=LD(u32,4,(8u+r6),4232759u);
r1=LD(u32,4,(0u+r3),4232762u);
ST(u32,4,(0u+r0),r1,4232764u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4232769u);
{u32 x=LD(u32,4,r4,4232772u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232776u);r4+=4;goto out;}
L409649:steps+=3;
r7=LD(u32,4,(8u+r6),4232777u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L409655;
L409650:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4232789u,4232784u);r4=p;pc=t;goto out;}
L409655:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4232789u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232791u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232796u);r4=p;}
r0=r6;
{u32 t=4234336u,p=r4-4;ST(u32,4,p,4232804u,4232799u);r4=p;pc=t;goto out;}
L409664:steps+=3;
{u32 x=LD(u32,4,r4,4232804u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232816u:goto L409670;
case 4232838u:goto L409686;
case 4232843u:goto L40968b;
case 4232851u:goto L409693;
case 4232856u:goto L409698;
case 4232870u:goto L4096a6;
default:goto out_flags;}
L409670:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232826u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4232829u);r4=p;}
r7=LD(u32,4,(8u+r3),4232830u);
{u32 x=LD(u32,4,(4u+r3),4232833u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40968b;
L409686:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4232843u,4232838u);r4=p;pc=t;goto out;}
L40968b:steps+=3;
r6=LD(u32,4,(4u+r3),4232843u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4232846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L409698;
L409693:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4232856u,4232851u);r4=p;pc=t;goto out;}
L409698:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4232856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232859u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232864u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4232870u,4232865u);r4=p;pc=t;goto out;}
L4096a6:steps+=6;
{u32 x=LD(u32,4,r4,4232870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4232871u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4232872u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4232875u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4096b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232880u:goto L4096b0;
case 4232927u:goto L4096df;
case 4232938u:goto L4096ea;
case 4232962u:goto L409702;
case 4232971u:goto L40970b;
case 4232988u:goto L40971c;
case 4233024u:goto L409740;
case 4233052u:goto L40975c;
case 4233059u:goto L409763;
case 4233069u:goto L40976d;
case 4233072u:goto L409770;
case 4233095u:goto L409787;
case 4233105u:goto L409791;
case 4233108u:goto L409794;
default:goto out_flags;}
L4096b0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4232880u);r4=p;}
{u32 x=7166768u,p=r4-4;ST(u32,4,p,x,4232882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4232887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232893u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232898u);r4=p;}
r0=LD(u32,4,(7721152u),4232899u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232906u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4232911u);
r5=LD(u32,4,(84u+r4),4232917u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232921u);r4=p;}
{u32 t=4234480u,p=r4-4;ST(u32,4,p,4232927u,4232922u);r4=p;pc=t;goto out;}
L4096df:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4232929u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409794;
L4096ea:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,4232943u);
ST(u32,4,(60u+r4),r3,4232951u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4232955u);
r2=(1u+r0);
L409702:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4232962u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4232962u;goto out_flags;}goto L409702;}
L40970b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232973u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4232974u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4232988u,4232983u);r4=p;pc=t;goto out;}
L40971c:steps+=8;
ST(u32,4,(76u+r4),r3,4232988u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4232992u);r4=p;}
{u32 x=7303032u,p=r4-4;ST(u32,4,p,x,4232994u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4233003u);
ST(u32,4,(40u+r4),r3,4233011u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4233015u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4233024u,4233019u);r4=p;pc=t;goto out;}
L409740:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4233024u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233029u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4233034u);
r2=LD(u32,4,(7893980u),4233039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233046u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4233052u,4233047u);r4=p;pc=t;goto out;}
L40975c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4233052u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L409770;
L409763:steps+=3;
r0=LD(u32,4,(16u+r4),4233059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233063u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4233069u,4233064u);r4=p;pc=t;goto out;}
L40976d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409770:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4233072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4233077u);
ST(u32,4,(32u+r4),r3,4233085u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4233089u);
if(cf)goto L409794;
L409787:steps+=3;
r1=LD(u32,4,(44u+r4),4233095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233099u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4233105u,4233100u);r4=p;pc=t;goto out;}
L409791:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409794:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4233110u);
ST(u32,4,(0u+X->fs),r1,4233114u);
{u32 x=LD(u32,4,r4,4233121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4233122u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4233123u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4233127u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4097b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233136u:goto L4097b0;
case 4233154u:goto L4097c2;
case 4233162u:goto L4097ca;
case 4233164u:goto L4097cc;
case 4233207u:goto L4097f7;
case 4233214u:goto L4097fe;
case 4233243u:goto L40981b;
case 4233261u:goto L40982d;
case 4233279u:goto L40983f;
case 4233289u:goto L409849;
case 4233299u:goto L409853;
case 4233443u:goto L4098e3;
case 4233587u:goto L409973;
case 4233637u:goto L4099a5;
case 4233648u:goto L4099b0;
case 4233659u:goto L4099bb;
case 4233670u:goto L4099c6;
case 4233681u:goto L4099d1;
case 4233692u:goto L4099dc;
case 4233703u:goto L4099e7;
case 4233714u:goto L4099f2;
case 4233725u:goto L4099fd;
case 4233736u:goto L409a08;
case 4233747u:goto L409a13;
case 4233753u:goto L409a19;
case 4233764u:goto L409a24;
case 4233775u:goto L409a2f;
case 4233786u:goto L409a3a;
case 4233797u:goto L409a45;
case 4233803u:goto L409a4b;
case 4233814u:goto L409a56;
case 4233825u:goto L409a61;
case 4233831u:goto L409a67;
case 4233842u:goto L409a72;
case 4233853u:goto L409a7d;
case 4233864u:goto L409a88;
case 4233875u:goto L409a93;
case 4233881u:goto L409a99;
case 4233887u:goto L409a9f;
case 4233898u:goto L409aaa;
case 4233904u:goto L409ab0;
case 4233910u:goto L409ab6;
case 4233921u:goto L409ac1;
case 4233932u:goto L409acc;
case 4233943u:goto L409ad7;
case 4233954u:goto L409ae2;
case 4233960u:goto L409ae8;
case 4233971u:goto L409af3;
case 4233982u:goto L409afe;
default:goto out_flags;}
L4097b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4233136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4233145u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233150u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4233151u);r4=p;}
if(zf)goto L4097ca;
L4097c2:steps+=2;
r1=(176u+r3);
goto L4097cc;
L4097ca:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4097cc:steps+=13;
r0=LD(u32,4,(7893960u),4233164u);
ST(u32,4,(20u+r1),r0,4233169u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893960u),r0,4233175u);
r0=LD(u32,4,(8127916u),4233180u);
r2=LD(u32,4,(4u+r0),4233185u);
ST(u32,4,(12u+r4),r1,4233188u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233199u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233201u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4233207u,4233202u);r4=p;pc=t;goto out;}
L4097f7:steps+=2;
r6=r0;
{u32 t=6312192u,p=r4-4;ST(u32,4,p,4233214u,4233209u);r4=p;pc=t;goto out;}
L4097fe:steps+=9;
ST(u32,4,(0u+r7),r6,4233214u);
r0=LD(u32,4,(4u+r6),4233216u);
ST(u32,4,(0u+r0),r6,4233219u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233227u);r4=p;}
ST(u8,1,(64u+r3),1u,4233228u);
ST(u32,4,(200u+r3),r6,4233232u);
{u32 t=4235664u,p=r4-4;ST(u32,4,p,4233243u,4233238u);r4=p;pc=t;goto out;}
L40981b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233251u);r4=p;}
ST(u32,4,(16u+r4),r2,4233252u);
{u32 t=4239504u,p=r4-4;ST(u32,4,p,4233261u,4233256u);r4=p;pc=t;goto out;}
L40982d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233269u);r4=p;}
ST(u32,4,(16u+r4),r1,4233270u);
{u32 t=4239888u,p=r4-4;ST(u32,4,p,4233279u,4233274u);r4=p;pc=t;goto out;}
L40983f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233283u);r4=p;}
{u32 t=4240272u,p=r4-4;ST(u32,4,p,4233289u,4233284u);r4=p;pc=t;goto out;}
L409849:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233293u);r4=p;}
{u32 t=4240656u,p=r4-4;ST(u32,4,p,4233299u,4233294u);r4=p;pc=t;goto out;}
L409853:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233301u);r4=p;}
r0=6464464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233308u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6463984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233317u);r4=p;}
r7=4234976u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4233323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233324u);r4=p;}
r0=4234816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233330u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233333u);r4=p;}
r0=4250128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233339u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233342u);r4=p;}
r0=4250016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233348u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233351u);r4=p;}
r0=6343472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233357u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233360u);r4=p;}
r0=4250224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233366u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233369u);r4=p;}
r0=4250112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233375u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233378u);r4=p;}
r0=4250000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233384u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233389u);r4=p;}
r0=4250304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233395u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233398u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233404u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233407u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233413u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233416u);r4=p;}
r0=4249984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233422u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233425u);r4=p;}
r0=4250288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233431u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233434u);r4=p;}
r0=4250208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233440u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4098e3:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233443u);r4=p;}
r0=4250080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233449u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233452u);r4=p;}
r0=4249968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233458u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233461u);r4=p;}
r0=4250272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233467u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233470u);r4=p;}
r0=4250192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233476u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233479u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233485u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233488u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233494u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233497u);r4=p;}
r0=6531376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233503u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233506u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233512u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233515u);r4=p;}
r0=4250048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233521u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233524u);r4=p;}
r0=6343456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233530u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233533u);r4=p;}
r0=4250256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233539u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233542u);r4=p;}
r0=4250160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233548u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233551u);r4=p;}
r0=4250032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233557u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233560u);r4=p;}
r0=6531472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233566u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233569u);r4=p;}
r0=4250240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233575u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233578u);r4=p;}
r0=4612752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233584u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L409973:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233587u);r4=p;}
r0=6531104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233593u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233596u);r4=p;}
r0=6463216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233602u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233605u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4233612u);r4=p;}
r0=6463024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233618u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233626u);r4=p;}
r1=7303280u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233637u,4233632u);r4=p;pc=t;goto out;}
L4099a5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233637u);r4=p;}
r1=7303272u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233648u,4233643u);r4=p;pc=t;goto out;}
L4099b0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233648u);r4=p;}
r1=7303248u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233659u,4233654u);r4=p;pc=t;goto out;}
L4099bb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233659u);r4=p;}
r1=7303292u;
{u32 t=4241408u,p=r4-4;ST(u32,4,p,4233670u,4233665u);r4=p;pc=t;goto out;}
L4099c6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233670u);r4=p;}
r1=7303308u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233681u,4233676u);r4=p;pc=t;goto out;}
L4099d1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233681u);r4=p;}
r1=7303320u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233692u,4233687u);r4=p;pc=t;goto out;}
L4099dc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233692u);r4=p;}
r1=7303332u;
{u32 t=4241776u,p=r4-4;ST(u32,4,p,4233703u,4233698u);r4=p;pc=t;goto out;}
L4099e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233703u);r4=p;}
r1=7303344u;
{u32 t=4241776u,p=r4-4;ST(u32,4,p,4233714u,4233709u);r4=p;pc=t;goto out;}
L4099f2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233714u);r4=p;}
r1=7303356u;
{u32 t=4242144u,p=r4-4;ST(u32,4,p,4233725u,4233720u);r4=p;pc=t;goto out;}
L4099fd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233725u);r4=p;}
r1=7303368u;
{u32 t=4242144u,p=r4-4;ST(u32,4,p,4233736u,4233731u);r4=p;pc=t;goto out;}
L409a08:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233736u);r4=p;}
r1=7303376u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233747u,4233742u);r4=p;pc=t;goto out;}
L409a13:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233747u);r4=p;}
{u32 t=4242880u,p=r4-4;ST(u32,4,p,4233753u,4233748u);r4=p;pc=t;goto out;}
L409a19:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233753u);r4=p;}
r1=7303396u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233764u,4233759u);r4=p;pc=t;goto out;}
L409a24:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233764u);r4=p;}
r1=7303404u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233775u,4233770u);r4=p;pc=t;goto out;}
L409a2f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233775u);r4=p;}
r1=7303412u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233786u,4233781u);r4=p;pc=t;goto out;}
L409a3a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233786u);r4=p;}
r1=7303424u;
{u32 t=4241040u,p=r4-4;ST(u32,4,p,4233797u,4233792u);r4=p;pc=t;goto out;}
L409a45:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233797u);r4=p;}
{u32 t=4243280u,p=r4-4;ST(u32,4,p,4233803u,4233798u);r4=p;pc=t;goto out;}
L409a4b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233803u);r4=p;}
r1=7303448u;
{u32 t=4241776u,p=r4-4;ST(u32,4,p,4233814u,4233809u);r4=p;pc=t;goto out;}
L409a56:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233814u);r4=p;}
r1=7303460u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233825u,4233820u);r4=p;pc=t;goto out;}
L409a61:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233825u);r4=p;}
{u32 t=4243680u,p=r4-4;ST(u32,4,p,4233831u,4233826u);r4=p;pc=t;goto out;}
L409a67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233831u);r4=p;}
r1=7303492u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233842u,4233837u);r4=p;pc=t;goto out;}
L409a72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233842u);r4=p;}
r1=7303512u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233853u,4233848u);r4=p;pc=t;goto out;}
L409a7d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233853u);r4=p;}
r1=7303532u;
{u32 t=4244080u,p=r4-4;ST(u32,4,p,4233864u,4233859u);r4=p;pc=t;goto out;}
L409a88:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233864u);r4=p;}
r1=7303548u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233875u,4233870u);r4=p;pc=t;goto out;}
L409a93:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233875u);r4=p;}
{u32 t=4244448u,p=r4-4;ST(u32,4,p,4233881u,4233876u);r4=p;pc=t;goto out;}
L409a99:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233881u);r4=p;}
{u32 t=4244848u,p=r4-4;ST(u32,4,p,4233887u,4233882u);r4=p;pc=t;goto out;}
L409a9f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233887u);r4=p;}
r1=7303596u;
{u32 t=4241408u,p=r4-4;ST(u32,4,p,4233898u,4233893u);r4=p;pc=t;goto out;}
L409aaa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233898u);r4=p;}
{u32 t=4245248u,p=r4-4;ST(u32,4,p,4233904u,4233899u);r4=p;pc=t;goto out;}
L409ab0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233904u);r4=p;}
{u32 t=4245648u,p=r4-4;ST(u32,4,p,4233910u,4233905u);r4=p;pc=t;goto out;}
L409ab6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233910u);r4=p;}
r1=7303632u;
{u32 t=4244080u,p=r4-4;ST(u32,4,p,4233921u,4233916u);r4=p;pc=t;goto out;}
L409ac1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233921u);r4=p;}
r1=7303644u;
{u32 t=4242512u,p=r4-4;ST(u32,4,p,4233932u,4233927u);r4=p;pc=t;goto out;}
L409acc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233932u);r4=p;}
r1=7303656u;
{u32 t=4244080u,p=r4-4;ST(u32,4,p,4233943u,4233938u);r4=p;pc=t;goto out;}
L409ad7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233943u);r4=p;}
r1=7303736u;
{u32 t=4246048u,p=r4-4;ST(u32,4,p,4233954u,4233949u);r4=p;pc=t;goto out;}
L409ae2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233954u);r4=p;}
{u32 t=4246416u,p=r4-4;ST(u32,4,p,4233960u,4233955u);r4=p;pc=t;goto out;}
L409ae8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233960u);r4=p;}
r1=7303768u;
{u32 t=4246048u,p=r4-4;ST(u32,4,p,4233971u,4233966u);r4=p;pc=t;goto out;}
L409af3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233971u);r4=p;}
r1=7303776u;
{u32 t=4246048u,p=r4-4;ST(u32,4,p,4233982u,4233977u);r4=p;pc=t;goto out;}
L409afe:steps+=6;
{u32 x=LD(u32,4,r4,4233982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4233983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4233984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4233987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4233988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234000u:goto L409b10;
case 4234080u:goto L409b60;
case 4234089u:goto L409b69;
case 4234106u:goto L409b7a;
case 4234142u:goto L409b9e;
case 4234150u:goto L409ba6;
case 4234154u:goto L409baa;
case 4234159u:goto L409baf;
case 4234190u:goto L409bce;
case 4234200u:goto L409bd8;
case 4234203u:goto L409bdb;
case 4234209u:goto L409be1;
case 4234240u:goto L409c00;
case 4234249u:goto L409c09;
case 4234262u:goto L409c16;
case 4234284u:goto L409c2c;
case 4234290u:goto L409c32;
case 4234300u:goto L409c3c;
case 4234303u:goto L409c3f;
default:goto out_flags;}
L409b10:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4234000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4234006u);r4=p;}
{u32 x=7160000u,p=r4-4;ST(u32,4,p,x,4234008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4234013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234019u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4234025u);r4=p;}
r0=LD(u32,4,(7721152u),4234026u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234033u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4234038u);
r0=LD(u32,4,(8u+r5),4234044u);
ST(u32,4,(0u+r0),7302980u,4234047u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7302980u;
ST(u32,4,(52u+r4),15u,4234060u);
ST(u32,4,(48u+r4),r3,4234068u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4234072u);
r1=(1u+r0);

L409b60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4234080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234080u;goto out_flags;}goto L409b60;}
L409b69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234091u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4234092u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4234106u,4234101u);r4=p;pc=t;goto out;}
L409b7a:steps+=8;
ST(u32,4,(96u+r4),r3,4234106u);
r7=LD(u32,4,(7893980u),4234110u);
r6=LD(u32,4,(472u+r7),4234116u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234132u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4234142u,4234137u);r4=p;pc=t;goto out;}
L409b9e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4234144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409baa;
L409ba6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409baf;
L409baa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4234159u,4234154u);r4=p;pc=t;goto out;}
L409baf:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4234159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4234162u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4234173u);
{u32 x=LD(u32,4,(52u+r4),4234181u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4234185u);
if(cf)goto L409bdb;
L409bce:steps+=3;
r0=LD(u32,4,(32u+r4),4234190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4234200u,4234195u);r4=p;pc=t;goto out;}
L409bd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409bdb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4234203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409c3f;
L409be1:steps+=7;
r1=LD(u32,4,(0u+r7),4234209u);
r0=r1;
ST(u32,4,(80u+r4),15u,4234213u);
ST(u32,4,(76u+r4),0u,4234221u);
ST(u8,1,(60u+r4),0u,4234229u);
r6=(1u+r0);
r1=(0u+r1);
L409c00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4234240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234240u;goto out_flags;}goto L409c00;}
L409c09:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234252u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4234262u,4234257u);r4=p;pc=t;goto out;}
L409c16:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4234262u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,4234271u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4234284u,4234279u);r4=p;pc=t;goto out;}
L409c2c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4234284u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L409c3f;
L409c32:steps+=3;
r1=LD(u32,4,(60u+r4),4234290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4234300u,4234295u);r4=p;pc=t;goto out;}
L409c3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409c3f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4234305u);
ST(u32,4,(0u+X->fs),r1,4234309u);
{u32 x=LD(u32,4,r4,4234316u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4234317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4234318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4234319u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4234322u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4234323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234336u:goto L409c60;
case 4234354u:goto L409c72;
case 4234366u:goto L409c7e;
case 4234370u:goto L409c82;
case 4234374u:goto L409c86;
case 4234379u:goto L409c8b;
case 4234383u:goto L409c8f;
case 4234387u:goto L409c93;
case 4234392u:goto L409c98;
case 4234401u:goto L409ca1;
case 4234418u:goto L409cb2;
case 4234426u:goto L409cba;
case 4234431u:goto L409cbf;
case 4234443u:goto L409ccb;
case 4234448u:goto L409cd0;
case 4234453u:goto L409cd5;
default:goto out_flags;}
L409c60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4234338u);r4=p;}
r5=LD(u32,4,(24u+r4),4234339u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234343u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4234346u);r4=p;}
r7=LD(u32,4,(4u+r6),4234347u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409c7e;
L409c72:steps+=5;
r0=LD(u32,4,(8u+r6),4234354u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L409c82;
L409c7e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L409ca1;
L409c82:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L409c8b;
L409c86:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4234379u,4234374u);r4=p;pc=t;goto out;}
L409c8b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409c93;
L409c8f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409c98;
L409c93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4234392u,4234387u);r4=p;pc=t;goto out;}
L409c98:steps+=3;
r3=LD(u32,4,(36u+r4),4234392u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L409ca1:steps+=6;
r2=LD(u32,4,(36u+r4),4234401u);
r0=LD(u32,4,(28u+r4),4234405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4234409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4234410u);r4=p;}
r1=r6;
{u32 t=4234992u,p=r4-4;ST(u32,4,p,4234418u,4234413u);r4=p;pc=t;goto out;}
L409cb2:steps+=3;
r7=LD(u32,4,(4u+r6),4234418u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4234421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L409cbf;
L409cba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4234431u,4234426u);r4=p;pc=t;goto out;}
L409cbf:steps+=4;
ST(u32,4,(36u+r4),r7,4234431u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4234438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L409cd0;
L409ccb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4234443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L409cd5;
L409cd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4234453u,4234448u);r4=p;pc=t;goto out;}
L409cd5:steps+=9;
r0=LD(u32,4,(24u+r4),4234453u);
ST(u32,4,(4u+r0),r7,4234457u);
{u32 x=LD(u32,4,r4,4234460u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4234461u);
{u32 x=LD(u32,4,r4,4234463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4234464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4234465u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4234466u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4234467u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234480u:goto L409cf0;
case 4234560u:goto L409d40;
case 4234569u:goto L409d49;
case 4234586u:goto L409d5a;
case 4234622u:goto L409d7e;
case 4234632u:goto L409d88;
case 4234636u:goto L409d8c;
case 4234641u:goto L409d91;
case 4234673u:goto L409db1;
case 4234683u:goto L409dbb;
case 4234686u:goto L409dbe;
case 4234691u:goto L409dc3;
case 4234720u:goto L409de0;
case 4234729u:goto L409de9;
case 4234742u:goto L409df6;
case 4234764u:goto L409e0c;
case 4234770u:goto L409e12;
case 4234780u:goto L409e1c;
case 4234783u:goto L409e1f;
default:goto out_flags;}
L409cf0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4234480u);r4=p;}
{u32 x=7159952u,p=r4-4;ST(u32,4,p,x,4234482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4234487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234493u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4234498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4234500u);r4=p;}
r0=LD(u32,4,(7721152u),4234501u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234508u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4234513u);
r0=LD(u32,4,(108u+r4),4234519u);
ST(u32,4,(0u+r0),7303032u,4234523u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7303032u;
ST(u32,4,(56u+r4),15u,4234536u);
ST(u32,4,(52u+r4),r3,4234544u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4234548u);
r1=(1u+r0);
goto L409d40;
L409d40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4234560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234560u;goto out_flags;}goto L409d40;}
L409d49:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234571u);r4=p;}
{u32 x=7303032u,p=r4-4;ST(u32,4,p,x,4234572u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4234586u,4234581u);r4=p;pc=t;goto out;}
L409d5a:steps+=8;
ST(u32,4,(100u+r4),r3,4234586u);
r7=LD(u32,4,(7893980u),4234590u);
r5=LD(u32,4,(472u+r7),4234596u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234612u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4234622u,4234617u);r4=p;pc=t;goto out;}
L409d7e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4234624u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409d8c;
L409d88:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409d91;
L409d8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4234641u,4234636u);r4=p;pc=t;goto out;}
L409d91:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4234641u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4234644u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4234656u);
{u32 x=LD(u32,4,(56u+r4),4234664u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4234668u);
if(cf)goto L409dbe;
L409db1:steps+=3;
r0=LD(u32,4,(36u+r4),4234673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234677u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4234683u,4234678u);r4=p;pc=t;goto out;}
L409dbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409dbe:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4234686u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409e1f;
L409dc3:steps+=7;
r1=LD(u32,4,(0u+r6),4234691u);
r0=r1;
ST(u32,4,(84u+r4),15u,4234695u);
ST(u32,4,(80u+r4),r3,4234703u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4234707u);
r7=(1u+r0);
r3=(0u+r3);
L409de0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4234720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234720u;goto out_flags;}goto L409de0;}
L409de9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234732u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4234742u,4234737u);r4=p;pc=t;goto out;}
L409df6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4234742u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4234751u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4234764u,4234759u);r4=p;pc=t;goto out;}
L409e0c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4234764u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L409e1f;
L409e12:steps+=3;
r1=LD(u32,4,(64u+r4),4234770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4234780u,4234775u);r4=p;pc=t;goto out;}
L409e1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409e1f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4234785u);
ST(u32,4,(0u+X->fs),r1,4234789u);
{u32 x=LD(u32,4,r4,4234796u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4234797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4234798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4234799u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4234800u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4234804u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234816u:goto L409e40;
case 4234891u:goto L409e8b;
case 4234919u:goto L409ea7;
case 4234926u:goto L409eae;
case 4234936u:goto L409eb8;
case 4234939u:goto L409ebb;
default:goto out_flags;}
L409e40:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4234816u);r4=p;}
{u32 x=7159896u,p=r4-4;ST(u32,4,p,x,4234818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4234823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234829u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234833u);r4=p;}
r0=LD(u32,4,(7721152u),4234834u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234841u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4234846u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4234854u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,4234856u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4234865u);
ST(u32,4,(36u+r4),0u,4234873u);
ST(u8,1,(20u+r4),0u,4234881u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4234891u,4234886u);r4=p;pc=t;goto out;}
L409e8b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4234891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234893u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,4234898u);
r1=LD(u32,4,(7893980u),4234906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234913u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4234919u,4234914u);r4=p;pc=t;goto out;}
L409ea7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4234919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L409ebb;
L409eae:steps+=3;
r2=LD(u32,4,(12u+r4),4234926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4234930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4234936u,4234931u);r4=p;pc=t;goto out;}
L409eb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409ebb:steps+=8;
r0=LD(u32,4,(52u+r4),4234939u);
ST(u32,4,(0u+r0),1u,4234943u);
r1=LD(u32,4,(36u+r4),4234949u);
ST(u32,4,(0u+X->fs),r1,4234953u);
{u32 x=LD(u32,4,r4,4234960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4234961u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4234965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234976u:goto L409ee0;
case 4234980u:goto L409ee4;
case 4234987u:goto L409eeb;
default:goto out_flags;}
L409ee0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409eeb;
L409ee4:steps+=2;
r0=(176u+r1);
{pc=LD(u32,4,r4,4234986u);r4+=4;goto out;}
L409eeb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4234989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f409ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234992u:goto L409ef0;
case 4235014u:goto L409f06;
case 4235018u:goto L409f0a;
case 4235028u:goto L409f14;
case 4235032u:goto L409f18;
case 4235036u:goto L409f1c;
case 4235044u:goto L409f24;
case 4235056u:goto L409f30;
case 4235061u:goto L409f35;
case 4235065u:goto L409f39;
case 4235069u:goto L409f3d;
case 4235077u:goto L409f45;
case 4235088u:goto L409f50;
case 4235103u:goto L409f5f;
case 4235117u:goto L409f6d;
case 4235123u:goto L409f73;
case 4235127u:goto L409f77;
case 4235131u:goto L409f7b;
case 4235139u:goto L409f83;
case 4235146u:goto L409f8a;
case 4235150u:goto L409f8e;
case 4235154u:goto L409f92;
case 4235162u:goto L409f9a;
case 4235171u:goto L409fa3;
case 4235175u:goto L409fa7;
case 4235182u:goto L409fae;
case 4235193u:goto L409fb9;
case 4235200u:goto L409fc0;
case 4235206u:goto L409fc6;
case 4235232u:goto L409fe0;
case 4235241u:goto L409fe9;
case 4235244u:goto L409fec;
case 4235258u:goto L409ffa;
case 4235268u:goto L40a004;
case 4235281u:goto L40a011;
case 4235284u:goto L40a014;
case 4235291u:goto L40a01b;
case 4235295u:goto L40a01f;
case 4235303u:goto L40a027;
case 4235307u:goto L40a02b;
case 4235313u:goto L40a031;
case 4235316u:goto L40a034;
case 4235350u:goto L40a056;
case 4235371u:goto L40a06b;
case 4235381u:goto L40a075;
case 4235407u:goto L40a08f;
case 4235423u:goto L40a09f;
case 4235424u:goto L40a0a0;
case 4235437u:goto L40a0ad;
case 4235447u:goto L40a0b7;
case 4235459u:goto L40a0c3;
case 4235471u:goto L40a0cf;
case 4235489u:goto L40a0e1;
case 4235492u:goto L40a0e4;
case 4235499u:goto L40a0eb;
case 4235504u:goto L40a0f0;
case 4235518u:goto L40a0fe;
default:goto out_flags;}
L409ef0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234995u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4234998u);
r0=LD(u32,4,(4u+r3),4235000u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4235006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4235007u);r4=p;}
ST(u32,4,(20u+r4),r1,4235008u);
if(!zf)goto L409f0a;
L409f06:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L409f14;
L409f0a:steps+=4;
r1=LD(u32,4,(12u+r3),4235018u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L409f14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409f1c;
L409f18:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L409f24;
L409f1c:steps+=3;
r1=LD(u32,4,(8u+r3),4235036u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L409f24:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L409f35;
L409f30:steps+=1;
{u32 t=4235536u,p=r4-4;ST(u32,4,p,4235061u,4235056u);r4=p;pc=t;goto out;}
L409f35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409f3d;
L409f39:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L409f45;
L409f3d:steps+=3;
r1=LD(u32,4,(8u+r3),4235069u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L409f45:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a056;
L409f50:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L409f6d;
L409f5f:steps+=3;
ST(u32,4,(16u+r4),0u,4235103u);
r2=LD(u32,4,(16u+r4),4235111u);
goto L409f73;
L409f6d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4235119u);
L409f73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409f7b;
L409f77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L409f83;
L409f7b:steps+=3;
r1=LD(u32,4,(8u+r3),4235131u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L409f83:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L409fa3;
L409f8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L409f92;
L409f8e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L409f9a;
L409f92:steps+=3;
r1=LD(u32,4,(8u+r3),4235154u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L409f9a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4235165u);
r2=r1;
L409fa3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L409fb9;
L409fa7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4235175u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4235182u,4235177u);r4=p;pc=t;goto out;}
L409fae:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4235187u);
goto L409fc6;
L409fb9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4235200u,4235195u);r4=p;pc=t;goto out;}
L409fc0:steps+=2;
ST(u32,4,(24u+r4),r0,4235200u);
r2=r0;
L409fc6:steps+=8;
r5=LD(u32,4,(36u+r4),4235206u);
r1=LD(u32,4,(4u+r3),4235210u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L409fec;
L409fe0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235234u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235235u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4235241u,4235236u);r4=p;pc=t;goto out;}
L409fe9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409fec:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4235258u,4235253u);r4=p;pc=t;goto out;}
L409ffa:steps+=4;
r1=LD(u32,4,(8u+r3),4235258u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L40a014;
L40a004:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235275u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4235281u,4235276u);r4=p;pc=t;goto out;}
L40a011:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a014:steps+=3;
r0=LD(u32,4,(4u+r3),4235284u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a01f;
L40a01b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40a027;
L40a01f:steps+=3;
r6=LD(u32,4,(8u+r3),4235295u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L40a027:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a034;
L40a02b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235307u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4235313u,4235308u);r4=p;pc=t;goto out;}
L40a031:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a034:steps+=13;
r0=LD(u32,4,(24u+r4),4235316u);
r2=LD(u32,4,(16u+r4),4235320u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4235331u);
ST(u32,4,(8u+r3),r2,4235334u);
ST(u32,4,(4u+r3),r0,4235337u);
{u32 x=LD(u32,4,r4,4235340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4235341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4235342u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4235343u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235347u);r4+=12;goto out;}
L40a056:steps+=8;
r6=LD(u32,4,(8u+r3),4235350u);
r5=LD(u32,4,(36u+r4),4235353u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L40a0b7;
L40a06b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4235381u,4235376u);r4=p;pc=t;goto out;}
L40a075:steps+=8;
r7=LD(u32,4,(8u+r3),4235381u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4235407u,4235402u);r4=p;pc=t;goto out;}
L40a08f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4235407u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4235407u);}
r3=LD(u32,4,(8u+r3),4235411u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L40a0fe;
L40a09f:steps+=1;

L40a0a0:steps+=5;
r2=LD(u32,4,(20u+r4),4235424u);
ST(u32,4,(0u+r0),r2,4235428u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235424u;goto out_flags;}goto L40a0a0;}
L40a0ad:steps+=6;
{u32 x=LD(u32,4,r4,4235437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4235438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4235439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4235440u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235444u);r4+=12;goto out;}
L40a0b7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4235459u,4235454u);r4=p;pc=t;goto out;}
L40a0c3:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4235466u);
if(((sf^of)|zf))goto L40a0e4;
L40a0cf:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235478u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235479u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235480u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4235483u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4235489u,4235484u);r4=p;pc=t;goto out;}
L40a0e1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a0e4:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a0fe;
L40a0eb:steps+=1;
goto L40a0f0;
L40a0f0:steps+=5;
r1=LD(u32,4,(20u+r4),4235504u);
ST(u32,4,(0u+r5),r1,4235508u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235504u;goto out_flags;}goto L40a0f0;}
L40a0fe:steps+=6;
{u32 x=LD(u32,4,r4,4235518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4235519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4235520u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4235521u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235525u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235536u:goto L40a110;
case 4235608u:goto L40a158;
case 4235630u:goto L40a16e;
case 4235653u:goto L40a185;
default:goto out_flags;}
L40a110:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4235536u);r4=p;}
{u32 x=7107144u,p=r4-4;ST(u32,4,p,x,4235538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4235543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235549u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4235553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235560u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4235565u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4235571u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4235573u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4235582u);
ST(u32,4,(32u+r4),0u,4235590u);
ST(u8,1,(16u+r4),0u,4235598u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4235608u,4235603u);r4=p;pc=t;goto out;}
L40a158:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235612u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4235617u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4235630u,4235625u);r4=p;pc=t;goto out;}
L40a16e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4235630u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235639u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4235640u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4235653u,4235648u);r4=p;pc=t;goto out;}
L40a185:steps+=1;
X->fpc=4235653u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235664u:goto L40a190;
case 4235711u:goto L40a1bf;
case 4235722u:goto L40a1ca;
case 4235746u:goto L40a1e2;
case 4235755u:goto L40a1eb;
case 4235772u:goto L40a1fc;
case 4235800u:goto L40a218;
case 4235809u:goto L40a221;
case 4235826u:goto L40a232;
case 4235854u:goto L40a24e;
case 4235861u:goto L40a255;
case 4235871u:goto L40a25f;
case 4235874u:goto L40a262;
case 4235897u:goto L40a279;
case 4235907u:goto L40a283;
case 4235910u:goto L40a286;
default:goto out_flags;}
L40a190:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4235664u);r4=p;}
{u32 x=7166720u,p=r4-4;ST(u32,4,p,x,4235666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4235671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235677u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4235681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235682u);r4=p;}
r0=LD(u32,4,(7721152u),4235683u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235690u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4235695u);
r5=LD(u32,4,(84u+r4),4235701u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235705u);r4=p;}
{u32 t=4235936u,p=r4-4;ST(u32,4,p,4235711u,4235706u);r4=p;pc=t;goto out;}
L40a1bf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4235713u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a286;
L40a1ca:steps+=5;
r0=7303676u;
ST(u32,4,(64u+r4),15u,4235727u);
ST(u32,4,(60u+r4),r3,4235735u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4235739u);
r2=(1u+r0);
L40a1e2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4235746u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235746u;goto out_flags;}goto L40a1e2;}
L40a1eb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235757u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,4235758u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4235772u,4235767u);r4=p;pc=t;goto out;}
L40a1fc:steps+=6;
ST(u32,4,(76u+r4),r3,4235772u);
r0=7302992u;
ST(u32,4,(36u+r4),15u,4235781u);
ST(u32,4,(32u+r4),r3,4235789u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4235793u);
r2=(1u+r0);
L40a218:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4235800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235800u;goto out_flags;}goto L40a218;}
L40a221:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235811u);r4=p;}
{u32 x=7302992u,p=r4-4;ST(u32,4,p,x,4235812u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4235826u,4235821u);r4=p;pc=t;goto out;}
L40a232:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4235826u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235831u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4235836u);
r2=LD(u32,4,(7893980u),4235841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235847u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235848u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4235854u,4235849u);r4=p;pc=t;goto out;}
L40a24e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4235854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a262;
L40a255:steps+=3;
r0=LD(u32,4,(16u+r4),4235861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4235871u,4235866u);r4=p;pc=t;goto out;}
L40a25f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a262:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4235874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4235879u);
ST(u32,4,(32u+r4),r3,4235887u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4235891u);
if(cf)goto L40a286;
L40a279:steps+=3;
r1=LD(u32,4,(44u+r4),4235897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235901u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4235907u,4235902u);r4=p;pc=t;goto out;}
L40a283:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a286:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4235912u);
ST(u32,4,(0u+X->fs),r1,4235916u);
{u32 x=LD(u32,4,r4,4235923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4235924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4235925u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235929u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235936u:goto L40a2a0;
case 4236016u:goto L40a2f0;
case 4236025u:goto L40a2f9;
case 4236042u:goto L40a30a;
case 4236078u:goto L40a32e;
case 4236088u:goto L40a338;
case 4236092u:goto L40a33c;
case 4236097u:goto L40a341;
case 4236129u:goto L40a361;
case 4236139u:goto L40a36b;
case 4236142u:goto L40a36e;
case 4236147u:goto L40a373;
case 4236176u:goto L40a390;
case 4236185u:goto L40a399;
case 4236198u:goto L40a3a6;
case 4236220u:goto L40a3bc;
case 4236226u:goto L40a3c2;
case 4236236u:goto L40a3cc;
case 4236239u:goto L40a3cf;
default:goto out_flags;}
L40a2a0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4235936u);r4=p;}
{u32 x=7159856u,p=r4-4;ST(u32,4,p,x,4235938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4235943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235949u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4235953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4235955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4235956u);r4=p;}
r0=LD(u32,4,(7721152u),4235957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235964u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4235969u);
r0=LD(u32,4,(108u+r4),4235975u);
ST(u32,4,(0u+r0),7302992u,4235979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7302992u;
ST(u32,4,(56u+r4),15u,4235992u);
ST(u32,4,(52u+r4),r3,4236000u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4236004u);
r1=(1u+r0);
goto L40a2f0;
L40a2f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236016u;goto out_flags;}goto L40a2f0;}
L40a2f9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236027u);r4=p;}
{u32 x=7302992u,p=r4-4;ST(u32,4,p,x,4236028u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4236042u,4236037u);r4=p;pc=t;goto out;}
L40a30a:steps+=8;
ST(u32,4,(100u+r4),r3,4236042u);
r7=LD(u32,4,(7893980u),4236046u);
r5=LD(u32,4,(472u+r7),4236052u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236068u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4236078u,4236073u);r4=p;pc=t;goto out;}
L40a32e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4236080u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a33c;
L40a338:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a341;
L40a33c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4236097u,4236092u);r4=p;pc=t;goto out;}
L40a341:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4236097u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4236100u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4236112u);
{u32 x=LD(u32,4,(56u+r4),4236120u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4236124u);
if(cf)goto L40a36e;
L40a361:steps+=3;
r0=LD(u32,4,(36u+r4),4236129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4236139u,4236134u);r4=p;pc=t;goto out;}
L40a36b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a36e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4236142u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a3cf;
L40a373:steps+=7;
r1=LD(u32,4,(0u+r6),4236147u);
r0=r1;
ST(u32,4,(84u+r4),15u,4236151u);
ST(u32,4,(80u+r4),r3,4236159u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4236163u);
r7=(1u+r0);
r3=(0u+r3);
L40a390:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236176u;goto out_flags;}goto L40a390;}
L40a399:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236188u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4236198u,4236193u);r4=p;pc=t;goto out;}
L40a3a6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4236198u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4236207u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4236220u,4236215u);r4=p;pc=t;goto out;}
L40a3bc:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4236220u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a3cf;
L40a3c2:steps+=3;
r1=LD(u32,4,(64u+r4),4236226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4236236u,4236231u);r4=p;pc=t;goto out;}
L40a3cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a3cf:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4236241u);
ST(u32,4,(0u+X->fs),r1,4236245u);
{u32 x=LD(u32,4,r4,4236252u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4236253u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4236254u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4236255u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4236256u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4236260u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236272u:goto L40a3f0;
case 4236329u:goto L40a429;
case 4236336u:goto L40a430;
case 4236353u:goto L40a441;
case 4236372u:goto L40a454;
case 4236399u:goto L40a46f;
case 4236403u:goto L40a473;
case 4236435u:goto L40a493;
case 4236444u:goto L40a49c;
case 4236461u:goto L40a4ad;
case 4236496u:goto L40a4d0;
case 4236505u:goto L40a4d9;
case 4236518u:goto L40a4e6;
case 4236554u:goto L40a50a;
case 4236565u:goto L40a515;
case 4236575u:goto L40a51f;
case 4236578u:goto L40a522;
case 4236600u:goto L40a538;
case 4236610u:goto L40a542;
case 4236613u:goto L40a545;
case 4236616u:goto L40a548;
default:goto out_flags;}
L40a3f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4236272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4236278u);r4=p;}
{u32 x=7204827u,p=r4-4;ST(u32,4,p,x,4236280u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4236285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236291u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236296u);r4=p;}
r0=LD(u32,4,(7721152u),4236297u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236304u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4236309u);
r0=LD(u32,4,(8u+r5),4236315u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4236320u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a548;
L40a429:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4236329u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4236336u,4236331u);r4=p;pc=t;goto out;}
L40a430:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4236341u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4236347u);
if(zf)goto L40a46f;
L40a441:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4236357u);
ST(u32,4,(12u+r4),r6,4236363u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4236372u,4236367u);r4=p;pc=t;goto out;}
L40a454:steps+=8;
r0=LD(u32,4,(12u+r5),4236372u);
r1=LD(u32,4,(16u+r5),4236375u);
ST(u32,4,(0u+r6),7305600u,4236378u);
ST(u32,4,(8u+r6),r0,4236384u);
ST(u32,4,(12u+r6),r1,4236387u);
ST(u32,4,(16u+r6),r3,4236390u);
ST(u32,4,(12u+r4),r6,4236393u);
goto L40a473;
L40a46f:steps+=1;
ST(u32,4,(12u+r4),r3,4236399u);
L40a473:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4236403u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,4236416u);
ST(u32,4,(68u+r4),r3,4236424u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4236428u);
r2=(1u+r0);
L40a493:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236435u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236435u;goto out_flags;}goto L40a493;}
L40a49c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236446u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,4236447u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4236461u,4236456u);r4=p;pc=t;goto out;}
L40a4ad:steps+=9;
r2=LD(u32,4,(8u+r5),4236461u);
ST(u32,4,(88u+r4),1u,4236464u);
r1=LD(u32,4,(0u+r2),4236472u);
r0=r1;
ST(u32,4,(44u+r4),15u,4236476u);
ST(u32,4,(40u+r4),r3,4236484u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4236488u);
r6=(1u+r0);

L40a4d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236496u;goto out_flags;}goto L40a4d0;}
L40a4d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236508u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4236518u,4236513u);r4=p;pc=t;goto out;}
L40a4e6:steps+=11;
ST(u8,1,(88u+r4),2u,4236518u);
r0=LD(u32,4,(12u+r4),4236523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236527u);r4=p;}
r0=LD(u32,4,(7893980u),4236528u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4236533u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236542u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4236547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236548u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4236554u,4236549u);r4=p;pc=t;goto out;}
L40a50a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4236559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a522;
L40a515:steps+=3;
r1=LD(u32,4,(24u+r4),4236565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4236575u,4236570u);r4=p;pc=t;goto out;}
L40a51f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a522:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4236578u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4236582u);
ST(u32,4,(40u+r4),r3,4236590u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4236594u);
if(cf)goto L40a545;
L40a538:steps+=3;
r2=LD(u32,4,(52u+r4),4236600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4236604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4236610u,4236605u);r4=p;pc=t;goto out;}
L40a542:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a545:steps+=1;
r0=LD(u32,4,(8u+r5),4236613u);
L40a548:steps+=8;
r1=LD(u32,4,(80u+r4),4236616u);
ST(u32,4,(0u+X->fs),r1,4236620u);
{u32 x=LD(u32,4,r4,4236627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4236628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4236629u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4236632u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4236633u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236640u:goto L40a560;
case 4236693u:goto L40a595;
case 4236700u:goto L40a59c;
case 4236717u:goto L40a5ad;
case 4236736u:goto L40a5c0;
case 4236761u:goto L40a5d9;
case 4236763u:goto L40a5db;
case 4236800u:goto L40a600;
case 4236809u:goto L40a609;
case 4236826u:goto L40a61a;
case 4236864u:goto L40a640;
case 4236873u:goto L40a649;
case 4236886u:goto L40a656;
case 4236919u:goto L40a677;
case 4236930u:goto L40a682;
case 4236940u:goto L40a68c;
case 4236943u:goto L40a68f;
case 4236965u:goto L40a6a5;
case 4236975u:goto L40a6af;
case 4236978u:goto L40a6b2;
case 4237003u:goto L40a6cb;
default:goto out_flags;}
L40a560:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4236640u);r4=p;}
{u32 x=7204763u,p=r4-4;ST(u32,4,p,x,4236642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4236647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236653u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236659u);r4=p;}
r0=LD(u32,4,(7721152u),4236660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236667u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4236672u);
r7=LD(u32,4,(100u+r4),4236678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4236684u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a6cb;
L40a595:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4236693u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4236700u,4236695u);r4=p;pc=t;goto out;}
L40a59c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4236705u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4236711u);
if(zf)goto L40a5d9;
L40a5ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4236721u);
ST(u32,4,(20u+r4),r6,4236727u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4236736u,4236731u);r4=p;pc=t;goto out;}
L40a5c0:steps+=7;
r0=LD(u32,4,(104u+r4),4236736u);
r1=LD(u32,4,(108u+r4),4236740u);
ST(u32,4,(0u+r6),7305612u,4236744u);
ST(u32,4,(8u+r6),r0,4236750u);
ST(u32,4,(12u+r6),r1,4236753u);
ST(u32,4,(16u+r6),r3,4236756u);
goto L40a5db;
L40a5d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40a5db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4236763u);
r0=7303052u;
ST(u32,4,(80u+r4),15u,4236776u);
ST(u32,4,(76u+r4),r3,4236784u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4236788u);
r2=(1u+r0);
goto L40a600;
L40a600:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236800u;goto out_flags;}goto L40a600;}
L40a609:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236811u);r4=p;}
{u32 x=7303052u,p=r4-4;ST(u32,4,p,x,4236812u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4236826u,4236821u);r4=p;pc=t;goto out;}
L40a61a:steps+=8;
ST(u32,4,(92u+r4),1u,4236826u);
r1=LD(u32,4,(0u+r7),4236834u);
r0=r1;
ST(u32,4,(52u+r4),15u,4236838u);
ST(u32,4,(48u+r4),r3,4236846u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4236850u);
r7=(1u+r0);
r4=(0u+r4);
L40a640:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236864u;goto out_flags;}goto L40a640;}
L40a649:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236876u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4236886u,4236881u);r4=p;pc=t;goto out;}
L40a656:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236886u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4236887u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4236896u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4236901u);
r1=LD(u32,4,(7893980u),4236906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236913u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4236919u,4236914u);r4=p;pc=t;goto out;}
L40a677:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4236924u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a68f;
L40a682:steps+=3;
r2=LD(u32,4,(32u+r4),4236930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4236934u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4236940u,4236935u);r4=p;pc=t;goto out;}
L40a68c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a68f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4236943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4236947u);
ST(u32,4,(48u+r4),r3,4236955u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4236959u);
if(cf)goto L40a6b2;
L40a6a5:steps+=3;
r0=LD(u32,4,(60u+r4),4236965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4236975u,4236970u);r4=p;pc=t;goto out;}
L40a6af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a6b2:steps+=9;
r0=LD(u32,4,(100u+r4),4236978u);
r1=LD(u32,4,(84u+r4),4236982u);
ST(u32,4,(0u+X->fs),r1,4236986u);
{u32 x=LD(u32,4,r4,4236993u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4236994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4236995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4236996u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4237000u);r4+=16;goto out;}
L40a6cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4237005u);
ST(u32,4,(0u+X->fs),r1,4237009u);
{u32 x=LD(u32,4,r4,4237016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4237017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4237019u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4237023u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237040u:goto L40a6f0;
case 4237095u:goto L40a727;
case 4237102u:goto L40a72e;
case 4237119u:goto L40a73f;
case 4237138u:goto L40a752;
case 4237163u:goto L40a76b;
case 4237165u:goto L40a76d;
case 4237200u:goto L40a790;
case 4237209u:goto L40a799;
case 4237222u:goto L40a7a6;
case 4237264u:goto L40a7d0;
case 4237273u:goto L40a7d9;
case 4237286u:goto L40a7e6;
case 4237319u:goto L40a807;
case 4237330u:goto L40a812;
case 4237340u:goto L40a81c;
case 4237343u:goto L40a81f;
case 4237365u:goto L40a835;
case 4237375u:goto L40a83f;
case 4237378u:goto L40a842;
case 4237382u:goto L40a846;
default:goto out_flags;}
L40a6f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4237040u);r4=p;}
{u32 x=7204699u,p=r4-4;ST(u32,4,p,x,4237042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4237047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4237059u);r4=p;}
r0=LD(u32,4,(7721152u),4237060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237067u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4237072u);
r7=r1;
r0=LD(u32,4,(100u+r4),4237080u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4237086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a846;
L40a727:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4237095u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4237102u,4237097u);r4=p;pc=t;goto out;}
L40a72e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4237107u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4237113u);
if(zf)goto L40a76b;
L40a73f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4237123u);
ST(u32,4,(20u+r4),r6,4237129u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4237138u,4237133u);r4=p;pc=t;goto out;}
L40a752:steps+=7;
r0=LD(u32,4,(104u+r4),4237138u);
r1=LD(u32,4,(108u+r4),4237142u);
ST(u32,4,(0u+r6),7305624u,4237146u);
ST(u32,4,(8u+r6),r0,4237152u);
ST(u32,4,(12u+r6),r1,4237155u);
ST(u32,4,(16u+r6),r3,4237158u);
goto L40a76d;
L40a76b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40a76d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4237165u);
r0=r7;
ST(u32,4,(80u+r4),15u,4237175u);
ST(u32,4,(76u+r4),r3,4237183u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4237187u);
r2=(1u+r0);
r3=(0u+r3);
L40a790:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4237200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4237200u;goto out_flags;}goto L40a790;}
L40a799:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4237212u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4237222u,4237217u);r4=p;pc=t;goto out;}
L40a7a6:steps+=9;
r2=LD(u32,4,(100u+r4),4237222u);
ST(u32,4,(92u+r4),1u,4237226u);
r1=LD(u32,4,(0u+r2),4237234u);
r0=r1;
ST(u32,4,(52u+r4),15u,4237238u);
ST(u32,4,(48u+r4),r3,4237246u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4237250u);
r7=(1u+r0);
r4=(0u+r4);
L40a7d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4237264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4237264u;goto out_flags;}goto L40a7d0;}
L40a7d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237276u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4237286u,4237281u);r4=p;pc=t;goto out;}
L40a7e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237286u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4237287u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237296u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4237301u);
r2=LD(u32,4,(7893980u),4237306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237313u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4237319u,4237314u);r4=p;pc=t;goto out;}
L40a807:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4237324u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a81f;
L40a812:steps+=3;
r0=LD(u32,4,(32u+r4),4237330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4237340u,4237335u);r4=p;pc=t;goto out;}
L40a81c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a81f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4237343u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4237347u);
ST(u32,4,(48u+r4),r3,4237355u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4237359u);
if(cf)goto L40a842;
L40a835:steps+=3;
r1=LD(u32,4,(60u+r4),4237365u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237369u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4237375u,4237370u);r4=p;pc=t;goto out;}
L40a83f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a842:steps+=1;
r0=LD(u32,4,(100u+r4),4237378u);
L40a846:steps+=8;
r1=LD(u32,4,(84u+r4),4237382u);
ST(u32,4,(0u+X->fs),r1,4237386u);
{u32 x=LD(u32,4,r4,4237393u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4237394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4237396u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4237400u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237408u:goto L40a860;
case 4237461u:goto L40a895;
case 4237468u:goto L40a89c;
case 4237485u:goto L40a8ad;
case 4237504u:goto L40a8c0;
case 4237529u:goto L40a8d9;
case 4237531u:goto L40a8db;
case 4237568u:goto L40a900;
case 4237577u:goto L40a909;
case 4237594u:goto L40a91a;
case 4237632u:goto L40a940;
case 4237641u:goto L40a949;
case 4237654u:goto L40a956;
case 4237687u:goto L40a977;
case 4237698u:goto L40a982;
case 4237708u:goto L40a98c;
case 4237711u:goto L40a98f;
case 4237733u:goto L40a9a5;
case 4237743u:goto L40a9af;
case 4237746u:goto L40a9b2;
case 4237771u:goto L40a9cb;
default:goto out_flags;}
L40a860:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4237408u);r4=p;}
{u32 x=7204635u,p=r4-4;ST(u32,4,p,x,4237410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4237415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4237427u);r4=p;}
r0=LD(u32,4,(7721152u),4237428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237435u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4237440u);
r7=LD(u32,4,(100u+r4),4237446u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4237452u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a9cb;
L40a895:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4237461u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4237468u,4237463u);r4=p;pc=t;goto out;}
L40a89c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4237473u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4237479u);
if(zf)goto L40a8d9;
L40a8ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4237489u);
ST(u32,4,(20u+r4),r6,4237495u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4237504u,4237499u);r4=p;pc=t;goto out;}
L40a8c0:steps+=7;
r0=LD(u32,4,(104u+r4),4237504u);
r1=LD(u32,4,(108u+r4),4237508u);
ST(u32,4,(0u+r6),7305636u,4237512u);
ST(u32,4,(8u+r6),r0,4237518u);
ST(u32,4,(12u+r6),r1,4237521u);
ST(u32,4,(16u+r6),r3,4237524u);
goto L40a8db;
L40a8d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40a8db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4237531u);
r0=7303084u;
ST(u32,4,(80u+r4),15u,4237544u);
ST(u32,4,(76u+r4),r3,4237552u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4237556u);
r2=(1u+r0);
goto L40a900;
L40a900:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4237568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4237568u;goto out_flags;}goto L40a900;}
L40a909:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237579u);r4=p;}
{u32 x=7303084u,p=r4-4;ST(u32,4,p,x,4237580u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4237594u,4237589u);r4=p;pc=t;goto out;}
L40a91a:steps+=8;
ST(u32,4,(92u+r4),1u,4237594u);
r1=LD(u32,4,(0u+r7),4237602u);
r0=r1;
ST(u32,4,(52u+r4),15u,4237606u);
ST(u32,4,(48u+r4),r3,4237614u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4237618u);
r7=(1u+r0);
r4=(0u+r4);
L40a940:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4237632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4237632u;goto out_flags;}goto L40a940;}
L40a949:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237644u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4237654u,4237649u);r4=p;pc=t;goto out;}
L40a956:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237654u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4237655u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237664u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4237669u);
r1=LD(u32,4,(7893980u),4237674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237680u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237681u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4237687u,4237682u);r4=p;pc=t;goto out;}
L40a977:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4237692u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a98f;
L40a982:steps+=3;
r2=LD(u32,4,(32u+r4),4237698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4237708u,4237703u);r4=p;pc=t;goto out;}
L40a98c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a98f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4237711u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4237715u);
ST(u32,4,(48u+r4),r3,4237723u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4237727u);
if(cf)goto L40a9b2;
L40a9a5:steps+=3;
r0=LD(u32,4,(60u+r4),4237733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4237743u,4237738u);r4=p;pc=t;goto out;}
L40a9af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a9b2:steps+=9;
r0=LD(u32,4,(100u+r4),4237746u);
r1=LD(u32,4,(84u+r4),4237750u);
ST(u32,4,(0u+X->fs),r1,4237754u);
{u32 x=LD(u32,4,r4,4237761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4237762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4237764u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4237768u);r4+=16;goto out;}
L40a9cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4237773u);
ST(u32,4,(0u+X->fs),r1,4237777u);
{u32 x=LD(u32,4,r4,4237784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4237785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4237787u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4237791u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237808u:goto L40a9f0;
case 4237861u:goto L40aa25;
case 4237868u:goto L40aa2c;
case 4237885u:goto L40aa3d;
case 4237904u:goto L40aa50;
case 4237929u:goto L40aa69;
case 4237931u:goto L40aa6b;
case 4237968u:goto L40aa90;
case 4237977u:goto L40aa99;
case 4237994u:goto L40aaaa;
case 4238032u:goto L40aad0;
case 4238041u:goto L40aad9;
case 4238054u:goto L40aae6;
case 4238087u:goto L40ab07;
case 4238098u:goto L40ab12;
case 4238108u:goto L40ab1c;
case 4238111u:goto L40ab1f;
case 4238133u:goto L40ab35;
case 4238143u:goto L40ab3f;
case 4238146u:goto L40ab42;
case 4238171u:goto L40ab5b;
default:goto out_flags;}
L40a9f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4237808u);r4=p;}
{u32 x=7204571u,p=r4-4;ST(u32,4,p,x,4237810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4237815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4237827u);r4=p;}
r0=LD(u32,4,(7721152u),4237828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237835u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4237840u);
r7=LD(u32,4,(100u+r4),4237846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4237852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ab5b;
L40aa25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4237861u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4237868u,4237863u);r4=p;pc=t;goto out;}
L40aa2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4237873u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4237879u);
if(zf)goto L40aa69;
L40aa3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4237889u);
ST(u32,4,(20u+r4),r6,4237895u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4237904u,4237899u);r4=p;pc=t;goto out;}
L40aa50:steps+=7;
r0=LD(u32,4,(104u+r4),4237904u);
r1=LD(u32,4,(108u+r4),4237908u);
ST(u32,4,(0u+r6),7305648u,4237912u);
ST(u32,4,(8u+r6),r0,4237918u);
ST(u32,4,(12u+r6),r1,4237921u);
ST(u32,4,(16u+r6),r3,4237924u);
goto L40aa6b;
L40aa69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40aa6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4237931u);
r0=7303100u;
ST(u32,4,(80u+r4),15u,4237944u);
ST(u32,4,(76u+r4),r3,4237952u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4237956u);
r2=(1u+r0);
goto L40aa90;
L40aa90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4237968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4237968u;goto out_flags;}goto L40aa90;}
L40aa99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237979u);r4=p;}
{u32 x=7303100u,p=r4-4;ST(u32,4,p,x,4237980u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4237994u,4237989u);r4=p;pc=t;goto out;}
L40aaaa:steps+=8;
ST(u32,4,(92u+r4),1u,4237994u);
r1=LD(u32,4,(0u+r7),4238002u);
r0=r1;
ST(u32,4,(52u+r4),15u,4238006u);
ST(u32,4,(48u+r4),r3,4238014u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4238018u);
r7=(1u+r0);
r4=(0u+r4);
L40aad0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4238032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238032u;goto out_flags;}goto L40aad0;}
L40aad9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238044u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4238054u,4238049u);r4=p;pc=t;goto out;}
L40aae6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238054u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4238055u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4238064u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4238069u);
r1=LD(u32,4,(7893980u),4238074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238081u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4238087u,4238082u);r4=p;pc=t;goto out;}
L40ab07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4238092u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ab1f;
L40ab12:steps+=3;
r2=LD(u32,4,(32u+r4),4238098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4238102u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4238108u,4238103u);r4=p;pc=t;goto out;}
L40ab1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ab1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4238111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4238115u);
ST(u32,4,(48u+r4),r3,4238123u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4238127u);
if(cf)goto L40ab42;
L40ab35:steps+=3;
r0=LD(u32,4,(60u+r4),4238133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4238143u,4238138u);r4=p;pc=t;goto out;}
L40ab3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ab42:steps+=9;
r0=LD(u32,4,(100u+r4),4238146u);
r1=LD(u32,4,(84u+r4),4238150u);
ST(u32,4,(0u+X->fs),r1,4238154u);
{u32 x=LD(u32,4,r4,4238161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4238162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4238163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4238164u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238168u);r4+=16;goto out;}
L40ab5b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4238173u);
ST(u32,4,(0u+X->fs),r1,4238177u);
{u32 x=LD(u32,4,r4,4238184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4238185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4238186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4238187u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238191u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238208u:goto L40ab80;
case 4238261u:goto L40abb5;
case 4238268u:goto L40abbc;
case 4238285u:goto L40abcd;
case 4238304u:goto L40abe0;
case 4238329u:goto L40abf9;
case 4238331u:goto L40abfb;
case 4238368u:goto L40ac20;
case 4238377u:goto L40ac29;
case 4238394u:goto L40ac3a;
case 4238432u:goto L40ac60;
case 4238441u:goto L40ac69;
case 4238454u:goto L40ac76;
case 4238487u:goto L40ac97;
case 4238498u:goto L40aca2;
case 4238508u:goto L40acac;
case 4238511u:goto L40acaf;
case 4238533u:goto L40acc5;
case 4238543u:goto L40accf;
case 4238546u:goto L40acd2;
case 4238571u:goto L40aceb;
default:goto out_flags;}
L40ab80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4238208u);r4=p;}
{u32 x=7204507u,p=r4-4;ST(u32,4,p,x,4238210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4238215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238221u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4238225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4238227u);r4=p;}
r0=LD(u32,4,(7721152u),4238228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238235u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4238240u);
r7=LD(u32,4,(100u+r4),4238246u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4238252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40aceb;
L40abb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4238261u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4238268u,4238263u);r4=p;pc=t;goto out;}
L40abbc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4238273u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4238279u);
if(zf)goto L40abf9;
L40abcd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4238289u);
ST(u32,4,(20u+r4),r6,4238295u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4238304u,4238299u);r4=p;pc=t;goto out;}
L40abe0:steps+=7;
r0=LD(u32,4,(104u+r4),4238304u);
r1=LD(u32,4,(108u+r4),4238308u);
ST(u32,4,(0u+r6),7305660u,4238312u);
ST(u32,4,(8u+r6),r0,4238318u);
ST(u32,4,(12u+r6),r1,4238321u);
ST(u32,4,(16u+r6),r3,4238324u);
goto L40abfb;
L40abf9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40abfb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4238331u);
r0=7303120u;
ST(u32,4,(80u+r4),15u,4238344u);
ST(u32,4,(76u+r4),r3,4238352u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4238356u);
r2=(1u+r0);
goto L40ac20;
L40ac20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4238368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238368u;goto out_flags;}goto L40ac20;}
L40ac29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238379u);r4=p;}
{u32 x=7303120u,p=r4-4;ST(u32,4,p,x,4238380u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4238394u,4238389u);r4=p;pc=t;goto out;}
L40ac3a:steps+=8;
ST(u32,4,(92u+r4),1u,4238394u);
r1=LD(u32,4,(0u+r7),4238402u);
r0=r1;
ST(u32,4,(52u+r4),15u,4238406u);
ST(u32,4,(48u+r4),r3,4238414u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4238418u);
r7=(1u+r0);
r4=(0u+r4);
L40ac60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4238432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238432u;goto out_flags;}goto L40ac60;}
L40ac69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238444u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4238454u,4238449u);r4=p;pc=t;goto out;}
L40ac76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238454u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4238455u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4238464u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4238469u);
r1=LD(u32,4,(7893980u),4238474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238481u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4238487u,4238482u);r4=p;pc=t;goto out;}
L40ac97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4238492u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40acaf;
L40aca2:steps+=3;
r2=LD(u32,4,(32u+r4),4238498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4238502u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4238508u,4238503u);r4=p;pc=t;goto out;}
L40acac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40acaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4238511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4238515u);
ST(u32,4,(48u+r4),r3,4238523u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4238527u);
if(cf)goto L40acd2;
L40acc5:steps+=3;
r0=LD(u32,4,(60u+r4),4238533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4238543u,4238538u);r4=p;pc=t;goto out;}
L40accf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40acd2:steps+=9;
r0=LD(u32,4,(100u+r4),4238546u);
r1=LD(u32,4,(84u+r4),4238550u);
ST(u32,4,(0u+X->fs),r1,4238554u);
{u32 x=LD(u32,4,r4,4238561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4238562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4238563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4238564u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238568u);r4+=16;goto out;}
L40aceb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4238573u);
ST(u32,4,(0u+X->fs),r1,4238577u);
{u32 x=LD(u32,4,r4,4238584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4238585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4238586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4238587u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238608u:goto L40ad10;
case 4238663u:goto L40ad47;
case 4238670u:goto L40ad4e;
case 4238687u:goto L40ad5f;
case 4238706u:goto L40ad72;
case 4238731u:goto L40ad8b;
case 4238733u:goto L40ad8d;
case 4238768u:goto L40adb0;
case 4238777u:goto L40adb9;
case 4238790u:goto L40adc6;
case 4238832u:goto L40adf0;
case 4238841u:goto L40adf9;
case 4238854u:goto L40ae06;
case 4238887u:goto L40ae27;
case 4238898u:goto L40ae32;
case 4238908u:goto L40ae3c;
case 4238911u:goto L40ae3f;
case 4238933u:goto L40ae55;
case 4238943u:goto L40ae5f;
case 4238946u:goto L40ae62;
case 4238950u:goto L40ae66;
default:goto out_flags;}
L40ad10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4238608u);r4=p;}
{u32 x=7204443u,p=r4-4;ST(u32,4,p,x,4238610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4238615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4238625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4238627u);r4=p;}
r0=LD(u32,4,(7721152u),4238628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238635u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4238640u);
r7=r1;
r0=LD(u32,4,(100u+r4),4238648u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4238654u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ae66;
L40ad47:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4238663u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4238670u,4238665u);r4=p;pc=t;goto out;}
L40ad4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4238675u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4238681u);
if(zf)goto L40ad8b;
L40ad5f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4238691u);
ST(u32,4,(20u+r4),r6,4238697u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4238706u,4238701u);r4=p;pc=t;goto out;}
L40ad72:steps+=7;
r0=LD(u32,4,(104u+r4),4238706u);
r1=LD(u32,4,(108u+r4),4238710u);
ST(u32,4,(0u+r6),7305672u,4238714u);
ST(u32,4,(8u+r6),r0,4238720u);
ST(u32,4,(12u+r6),r1,4238723u);
ST(u32,4,(16u+r6),r3,4238726u);
goto L40ad8d;
L40ad8b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40ad8d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4238733u);
r0=r7;
ST(u32,4,(80u+r4),15u,4238743u);
ST(u32,4,(76u+r4),r3,4238751u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4238755u);
r2=(1u+r0);
r3=(0u+r3);
L40adb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4238768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238768u;goto out_flags;}goto L40adb0;}
L40adb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4238780u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4238790u,4238785u);r4=p;pc=t;goto out;}
L40adc6:steps+=9;
r2=LD(u32,4,(100u+r4),4238790u);
ST(u32,4,(92u+r4),1u,4238794u);
r1=LD(u32,4,(0u+r2),4238802u);
r0=r1;
ST(u32,4,(52u+r4),15u,4238806u);
ST(u32,4,(48u+r4),r3,4238814u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4238818u);
r7=(1u+r0);
r4=(0u+r4);
L40adf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4238832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238832u;goto out_flags;}goto L40adf0;}
L40adf9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238844u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4238854u,4238849u);r4=p;pc=t;goto out;}
L40ae06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238854u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4238855u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238864u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4238869u);
r2=LD(u32,4,(7893980u),4238874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4238881u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4238887u,4238882u);r4=p;pc=t;goto out;}
L40ae27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4238892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ae3f;
L40ae32:steps+=3;
r0=LD(u32,4,(32u+r4),4238898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4238908u,4238903u);r4=p;pc=t;goto out;}
L40ae3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ae3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4238911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4238915u);
ST(u32,4,(48u+r4),r3,4238923u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4238927u);
if(cf)goto L40ae62;
L40ae55:steps+=3;
r1=LD(u32,4,(60u+r4),4238933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4238943u,4238938u);r4=p;pc=t;goto out;}
L40ae5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ae62:steps+=1;
r0=LD(u32,4,(100u+r4),4238946u);
L40ae66:steps+=8;
r1=LD(u32,4,(84u+r4),4238950u);
ST(u32,4,(0u+X->fs),r1,4238954u);
{u32 x=LD(u32,4,r4,4238961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4238962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4238963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4238964u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238968u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ae80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238976u:goto L40ae80;
case 4239048u:goto L40aec8;
default:goto out_flags;}
L40ae80:steps+=23;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4238976u);r4=p;}
r3=LD(u32,4,(12u+r4),4238977u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4238981u);r4=p;}
r7=LD(u32,4,(7893980u),4238982u);
r0=LD(u32,4,(120u+r7),4238988u);
r2=LD(u32,4,(8u+r0),4238991u);
ST(u32,4,(8u+r2),r3,4238994u);
ST(u32,4,(0u+r2),4u,4238997u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4239008u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239008u);}
r0=LD(u32,4,(120u+r7),4239011u);
r2=LD(u32,4,(8u+r0),4239014u);
r7=LD(u32,4,(20u+r4),4239017u);
ST(u32,4,(0u+r2),4u,4239021u);
ST(u32,4,(8u+r2),r7,4239027u);
{u32 x=LD(u32,4,(8u+r0),4239030u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239030u);}
r2=LD(u32,4,(12u+r4),4239033u);
r0=LD(u32,4,(0u+r1),4239037u);
r0=LD(u32,4,(32u+r0),4239039u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4239042u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4239044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239045u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4239048u,4239046u);r4=p;pc=t;goto out;}
L40aec8:steps+=4;
{u32 x=LD(u32,4,r4,4239048u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4239051u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4239052u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40aed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239056u:goto L40aed0;
case 4239172u:goto L40af44;
default:goto out_flags;}
L40aed0:steps+=36;
r0=LD(u32,4,(7893980u),4239056u);
r2=LD(u32,4,(120u+r0),4239061u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4239064u);r4=p;}
r3=LD(u32,4,(12u+r4),4239065u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4239069u);r4=p;}
r5=LD(u32,4,(20u+r4),4239070u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239074u);r4=p;}
r6=LD(u32,4,(8u+r2),4239075u);
ST(u32,4,(8u+r6),r3,4239078u);
ST(u32,4,(0u+r6),4u,4239081u);
r3=16u;
{u32 x=LD(u32,4,(8u+r2),4239092u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4239092u);}
r2=LD(u32,4,(120u+r0),4239095u);
r6=LD(u32,4,(8u+r2),4239098u);
ST(u32,4,(8u+r6),r5,4239101u);
r5=LD(u32,4,(28u+r4),4239104u);
ST(u32,4,(0u+r6),4u,4239108u);
{u32 x=LD(u32,4,(8u+r2),4239114u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4239114u);}
r2=LD(u32,4,(120u+r0),4239117u);
r6=LD(u32,4,(8u+r2),4239120u);
ST(u32,4,(0u+r6),4u,4239123u);
ST(u32,4,(8u+r6),r5,4239129u);
{u32 x=LD(u32,4,(8u+r2),4239132u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4239132u);}
r0=LD(u32,4,(120u+r0),4239135u);
r2=LD(u32,4,(8u+r0),4239138u);
r6=LD(u32,4,(32u+r4),4239141u);
ST(u32,4,(0u+r2),4u,4239145u);
ST(u32,4,(8u+r2),r6,4239151u);
{u32 x=LD(u32,4,(8u+r0),4239154u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239154u);}
r2=LD(u32,4,(16u+r4),4239157u);
r0=LD(u32,4,(0u+r1),4239161u);
r0=LD(u32,4,(32u+r0),4239163u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4239166u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4239168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239169u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4239172u,4239170u);r4=p;pc=t;goto out;}
L40af44:steps+=5;
{u32 x=LD(u32,4,r4,4239172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4239173u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4239176u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4239177u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40af50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239184u:goto L40af50;
case 4239223u:goto L40af77;
default:goto out_flags;}
L40af50:steps+=13;
r0=LD(u32,4,(7893980u),4239184u);
r0=LD(u32,4,(120u+r0),4239189u);
r2=LD(u32,4,(8u+r0),4239192u);
ST(u32,4,(0u+r2),4u,4239195u);
ST(u32,4,(8u+r2),r7,4239201u);
{u32 x=LD(u32,4,(8u+r0),4239204u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239204u);}
r0=LD(u32,4,(4u+r4),4239208u);
r2=LD(u32,4,(0u+r1),4239212u);
r2=LD(u32,4,(32u+r2),4239214u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4239217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239219u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239220u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4239223u,4239221u);r4=p;pc=t;goto out;}
L40af77:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4239225u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239232u:goto L40af80;
case 4239327u:goto L40afdf;
default:goto out_flags;}
L40af80:steps+=30;
r2=LD(u32,4,(7893980u),4239232u);
r0=LD(u32,4,(120u+r2),4239238u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4239241u);r4=p;}
r3=LD(u32,4,(12u+r4),4239242u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4239246u);r4=p;}
r5=LD(u32,4,(20u+r4),4239247u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239251u);r4=p;}
r6=LD(u32,4,(8u+r0),4239252u);
ST(u32,4,(8u+r6),r3,4239255u);
ST(u32,4,(0u+r6),4u,4239258u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4239269u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239269u);}
r0=LD(u32,4,(120u+r2),4239272u);
r6=LD(u32,4,(8u+r0),4239275u);
ST(u32,4,(0u+r6),4u,4239278u);
ST(u32,4,(8u+r6),r5,4239284u);
{u32 x=LD(u32,4,(8u+r0),4239287u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239287u);}
r0=LD(u32,4,(120u+r2),4239290u);
r2=LD(u32,4,(8u+r0),4239293u);
r6=LD(u32,4,(28u+r4),4239296u);
ST(u32,4,(0u+r2),4u,4239300u);
ST(u32,4,(8u+r2),r6,4239306u);
{u32 x=LD(u32,4,(8u+r0),4239309u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239309u);}
r2=LD(u32,4,(16u+r4),4239312u);
r0=LD(u32,4,(0u+r1),4239316u);
r0=LD(u32,4,(32u+r0),4239318u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4239321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4239323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239324u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4239327u,4239325u);r4=p;pc=t;goto out;}
L40afdf:steps+=5;
{u32 x=LD(u32,4,r4,4239327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4239328u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4239331u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4239332u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239344u:goto L40aff0;
case 4239428u:goto L40b044;
case 4239432u:goto L40b048;
case 4239441u:goto L40b051;
case 4239457u:goto L40b061;
case 4239463u:goto L40b067;
case 4239473u:goto L40b071;
case 4239476u:goto L40b074;
default:goto out_flags;}
L40aff0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4239344u);r4=p;}
{u32 x=7152760u,p=r4-4;ST(u32,4,p,x,4239346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4239351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239357u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4239358u);r4=p;}
r0=LD(u32,4,(7721152u),4239359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239366u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4239371u);
r5=LD(u32,4,(24u+r4),4239377u);
ST(u32,4,(16u+r4),0u,4239381u);
r2=LD(u32,4,(7893980u),4239389u);
r0=LD(u32,4,(120u+r2),4239395u);
r1=LD(u32,4,(8u+r0),4239398u);
ST(u32,4,(8u+r1),r5,4239401u);
ST(u32,4,(0u+r1),4u,4239404u);
r5=16u;
{u32 x=LD(u32,4,(8u+r0),4239415u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4239415u);}
{u32 x=LD(u32,4,(52u+r4),4239418u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4239422u);
if(!cf)goto L40b048;
L40b044:steps+=1;
r0=(32u+r4);
L40b048:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239432u);r4=p;}
r0=LD(u32,4,(120u+r2),4239433u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4239441u,4239436u);r4=p;pc=t;goto out;}
L40b051:steps+=8;
r0=LD(u32,4,(0u+r6),4239441u);
r2=LD(u32,4,(32u+r0),4239443u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4239449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4239451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239452u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4239457u,4239455u);r4=p;pc=t;goto out;}
L40b061:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4239457u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b074;
L40b067:steps+=3;
r0=LD(u32,4,(32u+r4),4239463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239467u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4239473u,4239468u);r4=p;pc=t;goto out;}
L40b071:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b074:steps+=7;
r0=r7;
r1=LD(u32,4,(8u+r4),4239478u);
ST(u32,4,(0u+X->fs),r1,4239482u);
{u32 x=LD(u32,4,r4,4239489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4239490u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4239494u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239504u:goto L40b090;
case 4239559u:goto L40b0c7;
case 4239566u:goto L40b0ce;
case 4239583u:goto L40b0df;
case 4239602u:goto L40b0f2;
case 4239620u:goto L40b104;
case 4239622u:goto L40b106;
case 4239654u:goto L40b126;
case 4239663u:goto L40b12f;
case 4239680u:goto L40b140;
case 4239713u:goto L40b161;
case 4239722u:goto L40b16a;
case 4239735u:goto L40b177;
case 4239768u:goto L40b198;
case 4239779u:goto L40b1a3;
case 4239789u:goto L40b1ad;
case 4239792u:goto L40b1b0;
case 4239814u:goto L40b1c6;
case 4239824u:goto L40b1d0;
case 4239827u:goto L40b1d3;
case 4239852u:goto L40b1ec;
default:goto out_flags;}
L40b090:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4239504u);r4=p;}
{u32 x=7204379u,p=r4-4;ST(u32,4,p,x,4239506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4239511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239517u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4239521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239523u);r4=p;}
r0=LD(u32,4,(7721152u),4239524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239531u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4239536u);
r7=LD(u32,4,(100u+r4),4239542u);
r0=LD(u32,4,(0u+r7),4239546u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4239550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b1ec;
L40b0c7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4239559u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4239566u,4239561u);r4=p;pc=t;goto out;}
L40b0ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4239571u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4239577u);
if(zf)goto L40b104;
L40b0df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4239587u);
ST(u32,4,(20u+r4),r6,4239593u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4239602u,4239597u);r4=p;pc=t;goto out;}
L40b0f2:steps+=4;
ST(u32,4,(0u+r6),7305684u,4239602u);
ST(u32,4,(4u+r6),4250176u,4239608u);
ST(u32,4,(8u+r6),r3,4239615u);
goto L40b106;
L40b104:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b106:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4239622u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,4239635u);
ST(u32,4,(76u+r4),r3,4239643u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4239647u);
r2=(1u+r0);
L40b126:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4239654u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4239654u;goto out_flags;}goto L40b126;}
L40b12f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239665u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,4239666u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4239680u,4239675u);r4=p;pc=t;goto out;}
L40b140:steps+=8;
ST(u32,4,(92u+r4),1u,4239680u);
r1=LD(u32,4,(0u+r7),4239688u);
r1=LD(u32,4,(0u+r1),4239690u);
r0=r1;
ST(u32,4,(52u+r4),15u,4239694u);
ST(u32,4,(48u+r4),r3,4239702u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4239706u);
r7=(1u+r0);
L40b161:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4239713u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4239713u;goto out_flags;}goto L40b161;}
L40b16a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239725u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4239735u,4239730u);r4=p;pc=t;goto out;}
L40b177:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239735u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4239736u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4239745u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4239750u);
r1=LD(u32,4,(7893980u),4239755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239762u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4239768u,4239763u);r4=p;pc=t;goto out;}
L40b198:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4239773u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b1b0;
L40b1a3:steps+=3;
r2=LD(u32,4,(32u+r4),4239779u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4239783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4239789u,4239784u);r4=p;pc=t;goto out;}
L40b1ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b1b0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4239792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4239796u);
ST(u32,4,(48u+r4),r3,4239804u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4239808u);
if(cf)goto L40b1d3;
L40b1c6:steps+=3;
r0=LD(u32,4,(60u+r4),4239814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239818u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4239824u,4239819u);r4=p;pc=t;goto out;}
L40b1d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b1d3:steps+=9;
r0=LD(u32,4,(100u+r4),4239827u);
r1=LD(u32,4,(84u+r4),4239831u);
ST(u32,4,(0u+X->fs),r1,4239835u);
{u32 x=LD(u32,4,r4,4239842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4239843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4239844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4239845u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4239849u);r4+=8;goto out;}
L40b1ec:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4239854u);
ST(u32,4,(0u+X->fs),r1,4239858u);
{u32 x=LD(u32,4,r4,4239865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4239866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4239867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4239868u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4239872u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239888u:goto L40b210;
case 4239943u:goto L40b247;
case 4239950u:goto L40b24e;
case 4239967u:goto L40b25f;
case 4239986u:goto L40b272;
case 4240004u:goto L40b284;
case 4240006u:goto L40b286;
case 4240038u:goto L40b2a6;
case 4240047u:goto L40b2af;
case 4240064u:goto L40b2c0;
case 4240097u:goto L40b2e1;
case 4240106u:goto L40b2ea;
case 4240119u:goto L40b2f7;
case 4240152u:goto L40b318;
case 4240163u:goto L40b323;
case 4240173u:goto L40b32d;
case 4240176u:goto L40b330;
case 4240198u:goto L40b346;
case 4240208u:goto L40b350;
case 4240211u:goto L40b353;
case 4240236u:goto L40b36c;
default:goto out_flags;}
L40b210:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4239888u);r4=p;}
{u32 x=7204315u,p=r4-4;ST(u32,4,p,x,4239890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4239895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4239905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239907u);r4=p;}
r0=LD(u32,4,(7721152u),4239908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239915u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4239920u);
r7=LD(u32,4,(100u+r4),4239926u);
r0=LD(u32,4,(0u+r7),4239930u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4239934u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b36c;
L40b247:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4239943u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4239950u,4239945u);r4=p;pc=t;goto out;}
L40b24e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4239955u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4239961u);
if(zf)goto L40b284;
L40b25f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4239971u);
ST(u32,4,(20u+r4),r6,4239977u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4239986u,4239981u);r4=p;pc=t;goto out;}
L40b272:steps+=4;
ST(u32,4,(0u+r6),7305696u,4239986u);
ST(u32,4,(4u+r6),4250144u,4239992u);
ST(u32,4,(8u+r6),r3,4239999u);
goto L40b286;
L40b284:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b286:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4240006u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,4240019u);
ST(u32,4,(76u+r4),r3,4240027u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4240031u);
r2=(1u+r0);
L40b2a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4240038u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4240038u;goto out_flags;}goto L40b2a6;}
L40b2af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240049u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,4240050u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4240064u,4240059u);r4=p;pc=t;goto out;}
L40b2c0:steps+=8;
ST(u32,4,(92u+r4),1u,4240064u);
r1=LD(u32,4,(0u+r7),4240072u);
r1=LD(u32,4,(0u+r1),4240074u);
r0=r1;
ST(u32,4,(52u+r4),15u,4240078u);
ST(u32,4,(48u+r4),r3,4240086u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4240090u);
r7=(1u+r0);
L40b2e1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4240097u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4240097u;goto out_flags;}goto L40b2e1;}
L40b2ea:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240109u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4240119u,4240114u);r4=p;pc=t;goto out;}
L40b2f7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240119u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4240120u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240129u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4240134u);
r1=LD(u32,4,(7893980u),4240139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240145u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240146u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4240152u,4240147u);r4=p;pc=t;goto out;}
L40b318:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4240157u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b330;
L40b323:steps+=3;
r2=LD(u32,4,(32u+r4),4240163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240167u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4240173u,4240168u);r4=p;pc=t;goto out;}
L40b32d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b330:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4240176u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4240180u);
ST(u32,4,(48u+r4),r3,4240188u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4240192u);
if(cf)goto L40b353;
L40b346:steps+=3;
r0=LD(u32,4,(60u+r4),4240198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240202u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4240208u,4240203u);r4=p;pc=t;goto out;}
L40b350:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b353:steps+=9;
r0=LD(u32,4,(100u+r4),4240211u);
r1=LD(u32,4,(84u+r4),4240215u);
ST(u32,4,(0u+X->fs),r1,4240219u);
{u32 x=LD(u32,4,r4,4240226u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240229u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4240233u);r4+=8;goto out;}
L40b36c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4240238u);
ST(u32,4,(0u+X->fs),r1,4240242u);
{u32 x=LD(u32,4,r4,4240249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240252u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4240256u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240272u:goto L40b390;
case 4240327u:goto L40b3c7;
case 4240334u:goto L40b3ce;
case 4240351u:goto L40b3df;
case 4240370u:goto L40b3f2;
case 4240388u:goto L40b404;
case 4240390u:goto L40b406;
case 4240422u:goto L40b426;
case 4240431u:goto L40b42f;
case 4240448u:goto L40b440;
case 4240481u:goto L40b461;
case 4240490u:goto L40b46a;
case 4240503u:goto L40b477;
case 4240536u:goto L40b498;
case 4240547u:goto L40b4a3;
case 4240557u:goto L40b4ad;
case 4240560u:goto L40b4b0;
case 4240582u:goto L40b4c6;
case 4240592u:goto L40b4d0;
case 4240595u:goto L40b4d3;
case 4240620u:goto L40b4ec;
default:goto out_flags;}
L40b390:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4240272u);r4=p;}
{u32 x=7204251u,p=r4-4;ST(u32,4,p,x,4240274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4240279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240285u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240291u);r4=p;}
r0=LD(u32,4,(7721152u),4240292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240299u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4240304u);
r7=LD(u32,4,(100u+r4),4240310u);
r0=LD(u32,4,(0u+r7),4240314u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4240318u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b4ec;
L40b3c7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4240327u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4240334u,4240329u);r4=p;pc=t;goto out;}
L40b3ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4240339u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4240345u);
if(zf)goto L40b404;
L40b3df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4240355u);
ST(u32,4,(20u+r4),r6,4240361u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4240370u,4240365u);r4=p;pc=t;goto out;}
L40b3f2:steps+=4;
ST(u32,4,(0u+r6),7305708u,4240370u);
ST(u32,4,(4u+r6),4250320u,4240376u);
ST(u32,4,(8u+r6),r3,4240383u);
goto L40b406;
L40b404:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b406:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4240390u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,4240403u);
ST(u32,4,(76u+r4),r3,4240411u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4240415u);
r2=(1u+r0);
L40b426:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4240422u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4240422u;goto out_flags;}goto L40b426;}
L40b42f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240433u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,4240434u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4240448u,4240443u);r4=p;pc=t;goto out;}
L40b440:steps+=8;
ST(u32,4,(92u+r4),1u,4240448u);
r1=LD(u32,4,(0u+r7),4240456u);
r1=LD(u32,4,(0u+r1),4240458u);
r0=r1;
ST(u32,4,(52u+r4),15u,4240462u);
ST(u32,4,(48u+r4),r3,4240470u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4240474u);
r7=(1u+r0);
L40b461:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4240481u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4240481u;goto out_flags;}goto L40b461;}
L40b46a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240492u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240493u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4240503u,4240498u);r4=p;pc=t;goto out;}
L40b477:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240503u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4240504u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240513u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4240518u);
r1=LD(u32,4,(7893980u),4240523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240530u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4240536u,4240531u);r4=p;pc=t;goto out;}
L40b498:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4240541u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b4b0;
L40b4a3:steps+=3;
r2=LD(u32,4,(32u+r4),4240547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240551u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4240557u,4240552u);r4=p;pc=t;goto out;}
L40b4ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b4b0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4240560u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4240564u);
ST(u32,4,(48u+r4),r3,4240572u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4240576u);
if(cf)goto L40b4d3;
L40b4c6:steps+=3;
r0=LD(u32,4,(60u+r4),4240582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240586u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4240592u,4240587u);r4=p;pc=t;goto out;}
L40b4d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b4d3:steps+=9;
r0=LD(u32,4,(100u+r4),4240595u);
r1=LD(u32,4,(84u+r4),4240599u);
ST(u32,4,(0u+X->fs),r1,4240603u);
{u32 x=LD(u32,4,r4,4240610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240613u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4240617u);r4+=8;goto out;}
L40b4ec:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4240622u);
ST(u32,4,(0u+X->fs),r1,4240626u);
{u32 x=LD(u32,4,r4,4240633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240636u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4240640u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240656u:goto L40b510;
case 4240711u:goto L40b547;
case 4240718u:goto L40b54e;
case 4240735u:goto L40b55f;
case 4240754u:goto L40b572;
case 4240772u:goto L40b584;
case 4240774u:goto L40b586;
case 4240806u:goto L40b5a6;
case 4240815u:goto L40b5af;
case 4240832u:goto L40b5c0;
case 4240865u:goto L40b5e1;
case 4240874u:goto L40b5ea;
case 4240887u:goto L40b5f7;
case 4240920u:goto L40b618;
case 4240931u:goto L40b623;
case 4240941u:goto L40b62d;
case 4240944u:goto L40b630;
case 4240966u:goto L40b646;
case 4240976u:goto L40b650;
case 4240979u:goto L40b653;
case 4241004u:goto L40b66c;
default:goto out_flags;}
L40b510:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4240656u);r4=p;}
{u32 x=7204187u,p=r4-4;ST(u32,4,p,x,4240658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4240663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240669u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240675u);r4=p;}
r0=LD(u32,4,(7721152u),4240676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240683u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4240688u);
r7=LD(u32,4,(100u+r4),4240694u);
r0=LD(u32,4,(0u+r7),4240698u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4240702u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b66c;
L40b547:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4240711u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4240718u,4240713u);r4=p;pc=t;goto out;}
L40b54e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4240723u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4240729u);
if(zf)goto L40b584;
L40b55f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4240739u);
ST(u32,4,(20u+r4),r6,4240745u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4240754u,4240749u);r4=p;pc=t;goto out;}
L40b572:steps+=4;
ST(u32,4,(0u+r6),7305720u,4240754u);
ST(u32,4,(4u+r6),5265408u,4240760u);
ST(u32,4,(8u+r6),r3,4240767u);
goto L40b586;
L40b584:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b586:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4240774u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,4240787u);
ST(u32,4,(76u+r4),r3,4240795u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4240799u);
r2=(1u+r0);
L40b5a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4240806u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4240806u;goto out_flags;}goto L40b5a6;}
L40b5af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240817u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,4240818u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4240832u,4240827u);r4=p;pc=t;goto out;}
L40b5c0:steps+=8;
ST(u32,4,(92u+r4),1u,4240832u);
r1=LD(u32,4,(0u+r7),4240840u);
r1=LD(u32,4,(0u+r1),4240842u);
r0=r1;
ST(u32,4,(52u+r4),15u,4240846u);
ST(u32,4,(48u+r4),r3,4240854u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4240858u);
r7=(1u+r0);
L40b5e1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4240865u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4240865u;goto out_flags;}goto L40b5e1;}
L40b5ea:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240876u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240877u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4240887u,4240882u);r4=p;pc=t;goto out;}
L40b5f7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240887u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4240888u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240897u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4240902u);
r1=LD(u32,4,(7893980u),4240907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240914u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4240920u,4240915u);r4=p;pc=t;goto out;}
L40b618:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4240925u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b630;
L40b623:steps+=3;
r2=LD(u32,4,(32u+r4),4240931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4240941u,4240936u);r4=p;pc=t;goto out;}
L40b62d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b630:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4240944u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4240948u);
ST(u32,4,(48u+r4),r3,4240956u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4240960u);
if(cf)goto L40b653;
L40b646:steps+=3;
r0=LD(u32,4,(60u+r4),4240966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4240976u,4240971u);r4=p;pc=t;goto out;}
L40b650:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b653:steps+=9;
r0=LD(u32,4,(100u+r4),4240979u);
r1=LD(u32,4,(84u+r4),4240983u);
ST(u32,4,(0u+X->fs),r1,4240987u);
{u32 x=LD(u32,4,r4,4240994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240997u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4241001u);r4+=8;goto out;}
L40b66c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4241006u);
ST(u32,4,(0u+X->fs),r1,4241010u);
{u32 x=LD(u32,4,r4,4241017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4241018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4241024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241040u:goto L40b690;
case 4241095u:goto L40b6c7;
case 4241102u:goto L40b6ce;
case 4241119u:goto L40b6df;
case 4241138u:goto L40b6f2;
case 4241163u:goto L40b70b;
case 4241165u:goto L40b70d;
case 4241200u:goto L40b730;
case 4241209u:goto L40b739;
case 4241222u:goto L40b746;
case 4241264u:goto L40b770;
case 4241273u:goto L40b779;
case 4241286u:goto L40b786;
case 4241319u:goto L40b7a7;
case 4241330u:goto L40b7b2;
case 4241340u:goto L40b7bc;
case 4241343u:goto L40b7bf;
case 4241365u:goto L40b7d5;
case 4241375u:goto L40b7df;
case 4241378u:goto L40b7e2;
case 4241382u:goto L40b7e6;
default:goto out_flags;}
L40b690:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4241040u);r4=p;}
{u32 x=7204123u,p=r4-4;ST(u32,4,p,x,4241042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4241047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241059u);r4=p;}
r0=LD(u32,4,(7721152u),4241060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241067u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4241072u);
r7=r1;
r0=LD(u32,4,(100u+r4),4241080u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4241086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b7e6;
L40b6c7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4241095u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4241102u,4241097u);r4=p;pc=t;goto out;}
L40b6ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4241107u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4241113u);
if(zf)goto L40b70b;
L40b6df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4241123u);
ST(u32,4,(20u+r4),r6,4241129u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4241138u,4241133u);r4=p;pc=t;goto out;}
L40b6f2:steps+=7;
r0=LD(u32,4,(104u+r4),4241138u);
r1=LD(u32,4,(108u+r4),4241142u);
ST(u32,4,(0u+r6),7305732u,4241146u);
ST(u32,4,(8u+r6),r0,4241152u);
ST(u32,4,(12u+r6),r1,4241155u);
ST(u32,4,(16u+r6),r3,4241158u);
goto L40b70d;
L40b70b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b70d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4241165u);
r0=r7;
ST(u32,4,(80u+r4),15u,4241175u);
ST(u32,4,(76u+r4),r3,4241183u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4241187u);
r2=(1u+r0);
r3=(0u+r3);
L40b730:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4241200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4241200u;goto out_flags;}goto L40b730;}
L40b739:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241212u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4241222u,4241217u);r4=p;pc=t;goto out;}
L40b746:steps+=9;
r2=LD(u32,4,(100u+r4),4241222u);
ST(u32,4,(92u+r4),1u,4241226u);
r1=LD(u32,4,(0u+r2),4241234u);
r0=r1;
ST(u32,4,(52u+r4),15u,4241238u);
ST(u32,4,(48u+r4),r3,4241246u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4241250u);
r7=(1u+r0);
r4=(0u+r4);
L40b770:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4241264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4241264u;goto out_flags;}goto L40b770;}
L40b779:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241276u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4241286u,4241281u);r4=p;pc=t;goto out;}
L40b786:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241286u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4241287u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241296u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4241301u);
r2=LD(u32,4,(7893980u),4241306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4241313u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4241319u,4241314u);r4=p;pc=t;goto out;}
L40b7a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4241324u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b7bf;
L40b7b2:steps+=3;
r0=LD(u32,4,(32u+r4),4241330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4241340u,4241335u);r4=p;pc=t;goto out;}
L40b7bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b7bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4241343u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4241347u);
ST(u32,4,(48u+r4),r3,4241355u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4241359u);
if(cf)goto L40b7e2;
L40b7d5:steps+=3;
r1=LD(u32,4,(60u+r4),4241365u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241369u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4241375u,4241370u);r4=p;pc=t;goto out;}
L40b7df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b7e2:steps+=1;
r0=LD(u32,4,(100u+r4),4241378u);
L40b7e6:steps+=8;
r1=LD(u32,4,(84u+r4),4241382u);
ST(u32,4,(0u+X->fs),r1,4241386u);
{u32 x=LD(u32,4,r4,4241393u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4241394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241396u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4241400u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241408u:goto L40b800;
case 4241463u:goto L40b837;
case 4241470u:goto L40b83e;
case 4241487u:goto L40b84f;
case 4241506u:goto L40b862;
case 4241531u:goto L40b87b;
case 4241533u:goto L40b87d;
case 4241568u:goto L40b8a0;
case 4241577u:goto L40b8a9;
case 4241590u:goto L40b8b6;
case 4241632u:goto L40b8e0;
case 4241641u:goto L40b8e9;
case 4241654u:goto L40b8f6;
case 4241687u:goto L40b917;
case 4241698u:goto L40b922;
case 4241708u:goto L40b92c;
case 4241711u:goto L40b92f;
case 4241733u:goto L40b945;
case 4241743u:goto L40b94f;
case 4241746u:goto L40b952;
case 4241750u:goto L40b956;
default:goto out_flags;}
L40b800:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4241408u);r4=p;}
{u32 x=7204059u,p=r4-4;ST(u32,4,p,x,4241410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4241415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241427u);r4=p;}
r0=LD(u32,4,(7721152u),4241428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241435u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4241440u);
r7=r1;
r0=LD(u32,4,(100u+r4),4241448u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4241454u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b956;
L40b837:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4241463u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4241470u,4241465u);r4=p;pc=t;goto out;}
L40b83e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4241475u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4241481u);
if(zf)goto L40b87b;
L40b84f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4241491u);
ST(u32,4,(20u+r4),r6,4241497u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4241506u,4241501u);r4=p;pc=t;goto out;}
L40b862:steps+=7;
r0=LD(u32,4,(104u+r4),4241506u);
r1=LD(u32,4,(108u+r4),4241510u);
ST(u32,4,(0u+r6),7305744u,4241514u);
ST(u32,4,(8u+r6),r0,4241520u);
ST(u32,4,(12u+r6),r1,4241523u);
ST(u32,4,(16u+r6),r3,4241526u);
goto L40b87d;
L40b87b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b87d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4241533u);
r0=r7;
ST(u32,4,(80u+r4),15u,4241543u);
ST(u32,4,(76u+r4),r3,4241551u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4241555u);
r2=(1u+r0);
r3=(0u+r3);
L40b8a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4241568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4241568u;goto out_flags;}goto L40b8a0;}
L40b8a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241580u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4241590u,4241585u);r4=p;pc=t;goto out;}
L40b8b6:steps+=9;
r2=LD(u32,4,(100u+r4),4241590u);
ST(u32,4,(92u+r4),1u,4241594u);
r1=LD(u32,4,(0u+r2),4241602u);
r0=r1;
ST(u32,4,(52u+r4),15u,4241606u);
ST(u32,4,(48u+r4),r3,4241614u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4241618u);
r7=(1u+r0);
r4=(0u+r4);
L40b8e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4241632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4241632u;goto out_flags;}goto L40b8e0;}
L40b8e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241644u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4241654u,4241649u);r4=p;pc=t;goto out;}
L40b8f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241654u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4241655u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241664u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4241669u);
r2=LD(u32,4,(7893980u),4241674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4241681u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4241687u,4241682u);r4=p;pc=t;goto out;}
L40b917:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4241692u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b92f;
L40b922:steps+=3;
r0=LD(u32,4,(32u+r4),4241698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4241708u,4241703u);r4=p;pc=t;goto out;}
L40b92c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b92f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4241711u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4241715u);
ST(u32,4,(48u+r4),r3,4241723u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4241727u);
if(cf)goto L40b952;
L40b945:steps+=3;
r1=LD(u32,4,(60u+r4),4241733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4241743u,4241738u);r4=p;pc=t;goto out;}
L40b94f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b952:steps+=1;
r0=LD(u32,4,(100u+r4),4241746u);
L40b956:steps+=8;
r1=LD(u32,4,(84u+r4),4241750u);
ST(u32,4,(0u+X->fs),r1,4241754u);
{u32 x=LD(u32,4,r4,4241761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4241762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241764u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4241768u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40b970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241776u:goto L40b970;
case 4241831u:goto L40b9a7;
case 4241838u:goto L40b9ae;
case 4241855u:goto L40b9bf;
case 4241874u:goto L40b9d2;
case 4241899u:goto L40b9eb;
case 4241901u:goto L40b9ed;
case 4241936u:goto L40ba10;
case 4241945u:goto L40ba19;
case 4241958u:goto L40ba26;
case 4242000u:goto L40ba50;
case 4242009u:goto L40ba59;
case 4242022u:goto L40ba66;
case 4242055u:goto L40ba87;
case 4242066u:goto L40ba92;
case 4242076u:goto L40ba9c;
case 4242079u:goto L40ba9f;
case 4242101u:goto L40bab5;
case 4242111u:goto L40babf;
case 4242114u:goto L40bac2;
case 4242118u:goto L40bac6;
default:goto out_flags;}
L40b970:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4241776u);r4=p;}
{u32 x=7203995u,p=r4-4;ST(u32,4,p,x,4241778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4241783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241789u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241795u);r4=p;}
r0=LD(u32,4,(7721152u),4241796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241803u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4241808u);
r7=r1;
r0=LD(u32,4,(100u+r4),4241816u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4241822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bac6;
L40b9a7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4241831u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4241838u,4241833u);r4=p;pc=t;goto out;}
L40b9ae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4241843u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4241849u);
if(zf)goto L40b9eb;
L40b9bf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4241859u);
ST(u32,4,(20u+r4),r6,4241865u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4241874u,4241869u);r4=p;pc=t;goto out;}
L40b9d2:steps+=7;
r0=LD(u32,4,(104u+r4),4241874u);
r1=LD(u32,4,(108u+r4),4241878u);
ST(u32,4,(0u+r6),7305756u,4241882u);
ST(u32,4,(8u+r6),r0,4241888u);
ST(u32,4,(12u+r6),r1,4241891u);
ST(u32,4,(16u+r6),r3,4241894u);
goto L40b9ed;
L40b9eb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40b9ed:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4241901u);
r0=r7;
ST(u32,4,(80u+r4),15u,4241911u);
ST(u32,4,(76u+r4),r3,4241919u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4241923u);
r2=(1u+r0);
r3=(0u+r3);
L40ba10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4241936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4241936u;goto out_flags;}goto L40ba10;}
L40ba19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241948u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4241958u,4241953u);r4=p;pc=t;goto out;}
L40ba26:steps+=9;
r2=LD(u32,4,(100u+r4),4241958u);
ST(u32,4,(92u+r4),1u,4241962u);
r1=LD(u32,4,(0u+r2),4241970u);
r0=r1;
ST(u32,4,(52u+r4),15u,4241974u);
ST(u32,4,(48u+r4),r3,4241982u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4241986u);
r7=(1u+r0);
r4=(0u+r4);
L40ba50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4242000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4242000u;goto out_flags;}goto L40ba50;}
L40ba59:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242012u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4242022u,4242017u);r4=p;pc=t;goto out;}
L40ba66:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242022u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4242023u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242032u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4242037u);
r2=LD(u32,4,(7893980u),4242042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4242049u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4242055u,4242050u);r4=p;pc=t;goto out;}
L40ba87:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4242060u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ba9f;
L40ba92:steps+=3;
r0=LD(u32,4,(32u+r4),4242066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4242076u,4242071u);r4=p;pc=t;goto out;}
L40ba9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ba9f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4242079u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4242083u);
ST(u32,4,(48u+r4),r3,4242091u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4242095u);
if(cf)goto L40bac2;
L40bab5:steps+=3;
r1=LD(u32,4,(60u+r4),4242101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242105u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4242111u,4242106u);r4=p;pc=t;goto out;}
L40babf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bac2:steps+=1;
r0=LD(u32,4,(100u+r4),4242114u);
L40bac6:steps+=8;
r1=LD(u32,4,(84u+r4),4242118u);
ST(u32,4,(0u+X->fs),r1,4242122u);
{u32 x=LD(u32,4,r4,4242129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4242130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4242131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4242132u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4242136u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40bae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4242144u:goto L40bae0;
case 4242199u:goto L40bb17;
case 4242206u:goto L40bb1e;
case 4242223u:goto L40bb2f;
case 4242242u:goto L40bb42;
case 4242267u:goto L40bb5b;
case 4242269u:goto L40bb5d;
case 4242304u:goto L40bb80;
case 4242313u:goto L40bb89;
case 4242326u:goto L40bb96;
case 4242368u:goto L40bbc0;
case 4242377u:goto L40bbc9;
case 4242390u:goto L40bbd6;
case 4242423u:goto L40bbf7;
case 4242434u:goto L40bc02;
case 4242444u:goto L40bc0c;
case 4242447u:goto L40bc0f;
case 4242469u:goto L40bc25;
case 4242479u:goto L40bc2f;
case 4242482u:goto L40bc32;
case 4242486u:goto L40bc36;
default:goto out_flags;}
L40bae0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4242144u);r4=p;}
{u32 x=7203931u,p=r4-4;ST(u32,4,p,x,4242146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4242151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242163u);r4=p;}
r0=LD(u32,4,(7721152u),4242164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242171u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4242176u);
r7=r1;
r0=LD(u32,4,(100u+r4),4242184u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4242190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bc36;
L40bb17:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4242199u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4242206u,4242201u);r4=p;pc=t;goto out;}
L40bb1e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4242211u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4242217u);
if(zf)goto L40bb5b;
L40bb2f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4242227u);
ST(u32,4,(20u+r4),r6,4242233u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4242242u,4242237u);r4=p;pc=t;goto out;}
L40bb42:steps+=7;
r0=LD(u32,4,(104u+r4),4242242u);
r1=LD(u32,4,(108u+r4),4242246u);
ST(u32,4,(0u+r6),7305768u,4242250u);
ST(u32,4,(8u+r6),r0,4242256u);
ST(u32,4,(12u+r6),r1,4242259u);
ST(u32,4,(16u+r6),r3,4242262u);
goto L40bb5d;
L40bb5b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40bb5d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4242269u);
r0=r7;
ST(u32,4,(80u+r4),15u,4242279u);
ST(u32,4,(76u+r4),r3,4242287u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4242291u);
r2=(1u+r0);
r3=(0u+r3);
L40bb80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4242304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4242304u;goto out_flags;}goto L40bb80;}
L40bb89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242316u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4242326u,4242321u);r4=p;pc=t;goto out;}
L40bb96:steps+=9;
r2=LD(u32,4,(100u+r4),4242326u);
ST(u32,4,(92u+r4),1u,4242330u);
r1=LD(u32,4,(0u+r2),4242338u);
r0=r1;
ST(u32,4,(52u+r4),15u,4242342u);
ST(u32,4,(48u+r4),r3,4242350u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4242354u);
r7=(1u+r0);
r4=(0u+r4);
L40bbc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4242368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4242368u;goto out_flags;}goto L40bbc0;}
L40bbc9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242380u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4242390u,4242385u);r4=p;pc=t;goto out;}
L40bbd6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242390u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4242391u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242400u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4242405u);
r2=LD(u32,4,(7893980u),4242410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4242417u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4242423u,4242418u);r4=p;pc=t;goto out;}
L40bbf7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4242428u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bc0f;
L40bc02:steps+=3;
r0=LD(u32,4,(32u+r4),4242434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242438u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4242444u,4242439u);r4=p;pc=t;goto out;}
L40bc0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bc0f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4242447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4242451u);
ST(u32,4,(48u+r4),r3,4242459u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4242463u);
if(cf)goto L40bc32;
L40bc25:steps+=3;
r1=LD(u32,4,(60u+r4),4242469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4242479u,4242474u);r4=p;pc=t;goto out;}
L40bc2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bc32:steps+=1;
r0=LD(u32,4,(100u+r4),4242482u);
L40bc36:steps+=8;
r1=LD(u32,4,(84u+r4),4242486u);
ST(u32,4,(0u+X->fs),r1,4242490u);
{u32 x=LD(u32,4,r4,4242497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4242498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4242499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4242500u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4242504u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40bc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4242512u:goto L40bc50;
case 4242567u:goto L40bc87;
case 4242574u:goto L40bc8e;
case 4242591u:goto L40bc9f;
case 4242610u:goto L40bcb2;
case 4242635u:goto L40bccb;
case 4242637u:goto L40bccd;
case 4242672u:goto L40bcf0;
case 4242681u:goto L40bcf9;
case 4242694u:goto L40bd06;
case 4242736u:goto L40bd30;
case 4242745u:goto L40bd39;
case 4242758u:goto L40bd46;
case 4242791u:goto L40bd67;
case 4242802u:goto L40bd72;
case 4242812u:goto L40bd7c;
case 4242815u:goto L40bd7f;
case 4242837u:goto L40bd95;
case 4242847u:goto L40bd9f;
case 4242850u:goto L40bda2;
case 4242854u:goto L40bda6;
default:goto out_flags;}
L40bc50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4242512u);r4=p;}
{u32 x=7203867u,p=r4-4;ST(u32,4,p,x,4242514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4242519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242531u);r4=p;}
r0=LD(u32,4,(7721152u),4242532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242539u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4242544u);
r7=r1;
r0=LD(u32,4,(100u+r4),4242552u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4242558u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bda6;
L40bc87:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4242567u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4242574u,4242569u);r4=p;pc=t;goto out;}
L40bc8e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4242579u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4242585u);
if(zf)goto L40bccb;
L40bc9f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4242595u);
ST(u32,4,(20u+r4),r6,4242601u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4242610u,4242605u);r4=p;pc=t;goto out;}
L40bcb2:steps+=7;
r0=LD(u32,4,(104u+r4),4242610u);
r1=LD(u32,4,(108u+r4),4242614u);
ST(u32,4,(0u+r6),7305780u,4242618u);
ST(u32,4,(8u+r6),r0,4242624u);
ST(u32,4,(12u+r6),r1,4242627u);
ST(u32,4,(16u+r6),r3,4242630u);
goto L40bccd;
L40bccb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40bccd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4242637u);
r0=r7;
ST(u32,4,(80u+r4),15u,4242647u);
ST(u32,4,(76u+r4),r3,4242655u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4242659u);
r2=(1u+r0);
r3=(0u+r3);
L40bcf0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4242672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4242672u;goto out_flags;}goto L40bcf0;}
L40bcf9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242684u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4242694u,4242689u);r4=p;pc=t;goto out;}
L40bd06:steps+=9;
r2=LD(u32,4,(100u+r4),4242694u);
ST(u32,4,(92u+r4),1u,4242698u);
r1=LD(u32,4,(0u+r2),4242706u);
r0=r1;
ST(u32,4,(52u+r4),15u,4242710u);
ST(u32,4,(48u+r4),r3,4242718u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4242722u);
r7=(1u+r0);
r4=(0u+r4);
L40bd30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4242736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4242736u;goto out_flags;}goto L40bd30;}
L40bd39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242748u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4242758u,4242753u);r4=p;pc=t;goto out;}
L40bd46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242758u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4242759u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242768u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4242773u);
r2=LD(u32,4,(7893980u),4242778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4242785u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4242791u,4242786u);r4=p;pc=t;goto out;}
L40bd67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4242796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bd7f;
L40bd72:steps+=3;
r0=LD(u32,4,(32u+r4),4242802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4242812u,4242807u);r4=p;pc=t;goto out;}
L40bd7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bd7f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4242815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4242819u);
ST(u32,4,(48u+r4),r3,4242827u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4242831u);
if(cf)goto L40bda2;
L40bd95:steps+=3;
r1=LD(u32,4,(60u+r4),4242837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4242847u,4242842u);r4=p;pc=t;goto out;}
L40bd9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bda2:steps+=1;
r0=LD(u32,4,(100u+r4),4242850u);
L40bda6:steps+=8;
r1=LD(u32,4,(84u+r4),4242854u);
ST(u32,4,(0u+X->fs),r1,4242858u);
{u32 x=LD(u32,4,r4,4242865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4242866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4242867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4242868u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4242872u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40bdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4242880u:goto L40bdc0;
case 4242933u:goto L40bdf5;
case 4242940u:goto L40bdfc;
case 4242957u:goto L40be0d;
case 4242976u:goto L40be20;
case 4243001u:goto L40be39;
case 4243003u:goto L40be3b;
case 4243040u:goto L40be60;
case 4243049u:goto L40be69;
case 4243066u:goto L40be7a;
case 4243104u:goto L40bea0;
case 4243113u:goto L40bea9;
case 4243126u:goto L40beb6;
case 4243159u:goto L40bed7;
case 4243170u:goto L40bee2;
case 4243180u:goto L40beec;
case 4243183u:goto L40beef;
case 4243205u:goto L40bf05;
case 4243215u:goto L40bf0f;
case 4243218u:goto L40bf12;
case 4243243u:goto L40bf2b;
default:goto out_flags;}
L40bdc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4242880u);r4=p;}
{u32 x=7203803u,p=r4-4;ST(u32,4,p,x,4242882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4242887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242899u);r4=p;}
r0=LD(u32,4,(7721152u),4242900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242907u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4242912u);
r7=LD(u32,4,(100u+r4),4242918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4242924u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bf2b;
L40bdf5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4242933u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4242940u,4242935u);r4=p;pc=t;goto out;}
L40bdfc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4242945u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4242951u);
if(zf)goto L40be39;
L40be0d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4242961u);
ST(u32,4,(20u+r4),r6,4242967u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4242976u,4242971u);r4=p;pc=t;goto out;}
L40be20:steps+=7;
r0=LD(u32,4,(104u+r4),4242976u);
r1=LD(u32,4,(108u+r4),4242980u);
ST(u32,4,(0u+r6),7305792u,4242984u);
ST(u32,4,(8u+r6),r0,4242990u);
ST(u32,4,(12u+r6),r1,4242993u);
ST(u32,4,(16u+r6),r3,4242996u);
goto L40be3b;
L40be39:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40be3b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4243003u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,4243016u);
ST(u32,4,(76u+r4),r3,4243024u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4243028u);
r2=(1u+r0);
goto L40be60;
L40be60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4243040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4243040u;goto out_flags;}goto L40be60;}
L40be69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243051u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,4243052u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4243066u,4243061u);r4=p;pc=t;goto out;}
L40be7a:steps+=8;
ST(u32,4,(92u+r4),1u,4243066u);
r1=LD(u32,4,(0u+r7),4243074u);
r0=r1;
ST(u32,4,(52u+r4),15u,4243078u);
ST(u32,4,(48u+r4),r3,4243086u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4243090u);
r7=(1u+r0);
r4=(0u+r4);
L40bea0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4243104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4243104u;goto out_flags;}goto L40bea0;}
L40bea9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243116u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4243126u,4243121u);r4=p;pc=t;goto out;}
L40beb6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243126u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4243127u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243136u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4243141u);
r1=LD(u32,4,(7893980u),4243146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243152u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243153u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4243159u,4243154u);r4=p;pc=t;goto out;}
L40bed7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4243164u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40beef;
L40bee2:steps+=3;
r2=LD(u32,4,(32u+r4),4243170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4243180u,4243175u);r4=p;pc=t;goto out;}
L40beec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40beef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4243183u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4243187u);
ST(u32,4,(48u+r4),r3,4243195u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4243199u);
if(cf)goto L40bf12;
L40bf05:steps+=3;
r0=LD(u32,4,(60u+r4),4243205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243209u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4243215u,4243210u);r4=p;pc=t;goto out;}
L40bf0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bf12:steps+=9;
r0=LD(u32,4,(100u+r4),4243218u);
r1=LD(u32,4,(84u+r4),4243222u);
ST(u32,4,(0u+X->fs),r1,4243226u);
{u32 x=LD(u32,4,r4,4243233u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4243234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243236u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4243240u);r4+=16;goto out;}
L40bf2b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4243245u);
ST(u32,4,(0u+X->fs),r1,4243249u);
{u32 x=LD(u32,4,r4,4243256u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4243257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243259u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4243263u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40bf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4243280u:goto L40bf50;
case 4243333u:goto L40bf85;
case 4243340u:goto L40bf8c;
case 4243357u:goto L40bf9d;
case 4243376u:goto L40bfb0;
case 4243401u:goto L40bfc9;
case 4243403u:goto L40bfcb;
case 4243440u:goto L40bff0;
case 4243449u:goto L40bff9;
case 4243466u:goto L40c00a;
case 4243504u:goto L40c030;
case 4243513u:goto L40c039;
case 4243526u:goto L40c046;
case 4243559u:goto L40c067;
case 4243570u:goto L40c072;
case 4243580u:goto L40c07c;
case 4243583u:goto L40c07f;
case 4243605u:goto L40c095;
case 4243615u:goto L40c09f;
case 4243618u:goto L40c0a2;
case 4243643u:goto L40c0bb;
default:goto out_flags;}
L40bf50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4243280u);r4=p;}
{u32 x=7203739u,p=r4-4;ST(u32,4,p,x,4243282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4243287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243293u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243299u);r4=p;}
r0=LD(u32,4,(7721152u),4243300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243307u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4243312u);
r7=LD(u32,4,(100u+r4),4243318u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4243324u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c0bb;
L40bf85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4243333u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4243340u,4243335u);r4=p;pc=t;goto out;}
L40bf8c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4243345u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4243351u);
if(zf)goto L40bfc9;
L40bf9d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4243361u);
ST(u32,4,(20u+r4),r6,4243367u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4243376u,4243371u);r4=p;pc=t;goto out;}
L40bfb0:steps+=7;
r0=LD(u32,4,(104u+r4),4243376u);
r1=LD(u32,4,(108u+r4),4243380u);
ST(u32,4,(0u+r6),7305804u,4243384u);
ST(u32,4,(8u+r6),r0,4243390u);
ST(u32,4,(12u+r6),r1,4243393u);
ST(u32,4,(16u+r6),r3,4243396u);
goto L40bfcb;
L40bfc9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40bfcb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4243403u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,4243416u);
ST(u32,4,(76u+r4),r3,4243424u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4243428u);
r2=(1u+r0);
goto L40bff0;
L40bff0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4243440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4243440u;goto out_flags;}goto L40bff0;}
L40bff9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243451u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,4243452u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4243466u,4243461u);r4=p;pc=t;goto out;}
L40c00a:steps+=8;
ST(u32,4,(92u+r4),1u,4243466u);
r1=LD(u32,4,(0u+r7),4243474u);
r0=r1;
ST(u32,4,(52u+r4),15u,4243478u);
ST(u32,4,(48u+r4),r3,4243486u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4243490u);
r7=(1u+r0);
r4=(0u+r4);
L40c030:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4243504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4243504u;goto out_flags;}goto L40c030;}
L40c039:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243516u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4243526u,4243521u);r4=p;pc=t;goto out;}
L40c046:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243526u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4243527u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243536u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4243541u);
r1=LD(u32,4,(7893980u),4243546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243552u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243553u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4243559u,4243554u);r4=p;pc=t;goto out;}
L40c067:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4243564u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c07f;
L40c072:steps+=3;
r2=LD(u32,4,(32u+r4),4243570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243574u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4243580u,4243575u);r4=p;pc=t;goto out;}
L40c07c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c07f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4243583u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4243587u);
ST(u32,4,(48u+r4),r3,4243595u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4243599u);
if(cf)goto L40c0a2;
L40c095:steps+=3;
r0=LD(u32,4,(60u+r4),4243605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243609u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4243615u,4243610u);r4=p;pc=t;goto out;}
L40c09f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c0a2:steps+=9;
r0=LD(u32,4,(100u+r4),4243618u);
r1=LD(u32,4,(84u+r4),4243622u);
ST(u32,4,(0u+X->fs),r1,4243626u);
{u32 x=LD(u32,4,r4,4243633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4243634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243636u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4243640u);r4+=16;goto out;}
L40c0bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4243645u);
ST(u32,4,(0u+X->fs),r1,4243649u);
{u32 x=LD(u32,4,r4,4243656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4243657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243659u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4243663u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4243680u:goto L40c0e0;
case 4243733u:goto L40c115;
case 4243740u:goto L40c11c;
case 4243757u:goto L40c12d;
case 4243776u:goto L40c140;
case 4243801u:goto L40c159;
case 4243803u:goto L40c15b;
case 4243840u:goto L40c180;
case 4243849u:goto L40c189;
case 4243866u:goto L40c19a;
case 4243904u:goto L40c1c0;
case 4243913u:goto L40c1c9;
case 4243926u:goto L40c1d6;
case 4243959u:goto L40c1f7;
case 4243970u:goto L40c202;
case 4243980u:goto L40c20c;
case 4243983u:goto L40c20f;
case 4244005u:goto L40c225;
case 4244015u:goto L40c22f;
case 4244018u:goto L40c232;
case 4244043u:goto L40c24b;
default:goto out_flags;}
L40c0e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4243680u);r4=p;}
{u32 x=7203675u,p=r4-4;ST(u32,4,p,x,4243682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4243687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243693u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243698u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243699u);r4=p;}
r0=LD(u32,4,(7721152u),4243700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243707u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4243712u);
r7=LD(u32,4,(100u+r4),4243718u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4243724u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c24b;
L40c115:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4243733u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4243740u,4243735u);r4=p;pc=t;goto out;}
L40c11c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4243745u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4243751u);
if(zf)goto L40c159;
L40c12d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4243761u);
ST(u32,4,(20u+r4),r6,4243767u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4243776u,4243771u);r4=p;pc=t;goto out;}
L40c140:steps+=7;
r0=LD(u32,4,(104u+r4),4243776u);
r1=LD(u32,4,(108u+r4),4243780u);
ST(u32,4,(0u+r6),7305816u,4243784u);
ST(u32,4,(8u+r6),r0,4243790u);
ST(u32,4,(12u+r6),r1,4243793u);
ST(u32,4,(16u+r6),r3,4243796u);
goto L40c15b;
L40c159:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40c15b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4243803u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,4243816u);
ST(u32,4,(76u+r4),r3,4243824u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4243828u);
r2=(1u+r0);
goto L40c180;
L40c180:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4243840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4243840u;goto out_flags;}goto L40c180;}
L40c189:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243851u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,4243852u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4243866u,4243861u);r4=p;pc=t;goto out;}
L40c19a:steps+=8;
ST(u32,4,(92u+r4),1u,4243866u);
r1=LD(u32,4,(0u+r7),4243874u);
r0=r1;
ST(u32,4,(52u+r4),15u,4243878u);
ST(u32,4,(48u+r4),r3,4243886u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4243890u);
r7=(1u+r0);
r4=(0u+r4);
L40c1c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4243904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4243904u;goto out_flags;}goto L40c1c0;}
L40c1c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243916u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4243926u,4243921u);r4=p;pc=t;goto out;}
L40c1d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243926u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4243927u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243936u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4243941u);
r1=LD(u32,4,(7893980u),4243946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243953u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4243959u,4243954u);r4=p;pc=t;goto out;}
L40c1f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4243964u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c20f;
L40c202:steps+=3;
r2=LD(u32,4,(32u+r4),4243970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4243980u,4243975u);r4=p;pc=t;goto out;}
L40c20c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c20f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4243983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4243987u);
ST(u32,4,(48u+r4),r3,4243995u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4243999u);
if(cf)goto L40c232;
L40c225:steps+=3;
r0=LD(u32,4,(60u+r4),4244005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244009u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4244015u,4244010u);r4=p;pc=t;goto out;}
L40c22f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c232:steps+=9;
r0=LD(u32,4,(100u+r4),4244018u);
r1=LD(u32,4,(84u+r4),4244022u);
ST(u32,4,(0u+X->fs),r1,4244026u);
{u32 x=LD(u32,4,r4,4244033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244036u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244040u);r4+=16;goto out;}
L40c24b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4244045u);
ST(u32,4,(0u+X->fs),r1,4244049u);
{u32 x=LD(u32,4,r4,4244056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244059u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244063u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40c270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244080u:goto L40c270;
case 4244135u:goto L40c2a7;
case 4244142u:goto L40c2ae;
case 4244159u:goto L40c2bf;
case 4244178u:goto L40c2d2;
case 4244203u:goto L40c2eb;
case 4244205u:goto L40c2ed;
case 4244240u:goto L40c310;
case 4244249u:goto L40c319;
case 4244262u:goto L40c326;
case 4244304u:goto L40c350;
case 4244313u:goto L40c359;
case 4244326u:goto L40c366;
case 4244359u:goto L40c387;
case 4244370u:goto L40c392;
case 4244380u:goto L40c39c;
case 4244383u:goto L40c39f;
case 4244405u:goto L40c3b5;
case 4244415u:goto L40c3bf;
case 4244418u:goto L40c3c2;
case 4244422u:goto L40c3c6;
default:goto out_flags;}
L40c270:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4244080u);r4=p;}
{u32 x=7203611u,p=r4-4;ST(u32,4,p,x,4244082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4244087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4244097u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244098u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244099u);r4=p;}
r0=LD(u32,4,(7721152u),4244100u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244107u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4244112u);
r7=r1;
r0=LD(u32,4,(100u+r4),4244120u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4244126u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c3c6;
L40c2a7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4244135u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4244142u,4244137u);r4=p;pc=t;goto out;}
L40c2ae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4244147u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4244153u);
if(zf)goto L40c2eb;
L40c2bf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4244163u);
ST(u32,4,(20u+r4),r6,4244169u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4244178u,4244173u);r4=p;pc=t;goto out;}
L40c2d2:steps+=7;
r0=LD(u32,4,(104u+r4),4244178u);
r1=LD(u32,4,(108u+r4),4244182u);
ST(u32,4,(0u+r6),7305828u,4244186u);
ST(u32,4,(8u+r6),r0,4244192u);
ST(u32,4,(12u+r6),r1,4244195u);
ST(u32,4,(16u+r6),r3,4244198u);
goto L40c2ed;
L40c2eb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40c2ed:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4244205u);
r0=r7;
ST(u32,4,(80u+r4),15u,4244215u);
ST(u32,4,(76u+r4),r3,4244223u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4244227u);
r2=(1u+r0);
r3=(0u+r3);
L40c310:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4244240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4244240u;goto out_flags;}goto L40c310;}
L40c319:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244252u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4244262u,4244257u);r4=p;pc=t;goto out;}
L40c326:steps+=9;
r2=LD(u32,4,(100u+r4),4244262u);
ST(u32,4,(92u+r4),1u,4244266u);
r1=LD(u32,4,(0u+r2),4244274u);
r0=r1;
ST(u32,4,(52u+r4),15u,4244278u);
ST(u32,4,(48u+r4),r3,4244286u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4244290u);
r7=(1u+r0);
r4=(0u+r4);
L40c350:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4244304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4244304u;goto out_flags;}goto L40c350;}
L40c359:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244316u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4244326u,4244321u);r4=p;pc=t;goto out;}
L40c366:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244326u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4244327u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244336u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4244341u);
r2=LD(u32,4,(7893980u),4244346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4244353u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4244359u,4244354u);r4=p;pc=t;goto out;}
L40c387:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4244364u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c39f;
L40c392:steps+=3;
r0=LD(u32,4,(32u+r4),4244370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244374u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4244380u,4244375u);r4=p;pc=t;goto out;}
L40c39c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c39f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4244383u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4244387u);
ST(u32,4,(48u+r4),r3,4244395u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4244399u);
if(cf)goto L40c3c2;
L40c3b5:steps+=3;
r1=LD(u32,4,(60u+r4),4244405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4244415u,4244410u);r4=p;pc=t;goto out;}
L40c3bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c3c2:steps+=1;
r0=LD(u32,4,(100u+r4),4244418u);
L40c3c6:steps+=8;
r1=LD(u32,4,(84u+r4),4244422u);
ST(u32,4,(0u+X->fs),r1,4244426u);
{u32 x=LD(u32,4,r4,4244433u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244436u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244440u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40c3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244448u:goto L40c3e0;
case 4244501u:goto L40c415;
case 4244508u:goto L40c41c;
case 4244525u:goto L40c42d;
case 4244544u:goto L40c440;
case 4244569u:goto L40c459;
case 4244571u:goto L40c45b;
case 4244608u:goto L40c480;
case 4244617u:goto L40c489;
case 4244634u:goto L40c49a;
case 4244672u:goto L40c4c0;
case 4244681u:goto L40c4c9;
case 4244694u:goto L40c4d6;
case 4244727u:goto L40c4f7;
case 4244738u:goto L40c502;
case 4244748u:goto L40c50c;
case 4244751u:goto L40c50f;
case 4244773u:goto L40c525;
case 4244783u:goto L40c52f;
case 4244786u:goto L40c532;
case 4244811u:goto L40c54b;
default:goto out_flags;}
L40c3e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4244448u);r4=p;}
{u32 x=7203547u,p=r4-4;ST(u32,4,p,x,4244450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4244455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244461u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4244465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244467u);r4=p;}
r0=LD(u32,4,(7721152u),4244468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244475u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4244480u);
r7=LD(u32,4,(100u+r4),4244486u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4244492u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c54b;
L40c415:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4244501u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4244508u,4244503u);r4=p;pc=t;goto out;}
L40c41c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4244513u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4244519u);
if(zf)goto L40c459;
L40c42d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4244529u);
ST(u32,4,(20u+r4),r6,4244535u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4244544u,4244539u);r4=p;pc=t;goto out;}
L40c440:steps+=7;
r0=LD(u32,4,(104u+r4),4244544u);
r1=LD(u32,4,(108u+r4),4244548u);
ST(u32,4,(0u+r6),7305840u,4244552u);
ST(u32,4,(8u+r6),r0,4244558u);
ST(u32,4,(12u+r6),r1,4244561u);
ST(u32,4,(16u+r6),r3,4244564u);
goto L40c45b;
L40c459:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40c45b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4244571u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,4244584u);
ST(u32,4,(76u+r4),r3,4244592u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4244596u);
r2=(1u+r0);
goto L40c480;
L40c480:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4244608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4244608u;goto out_flags;}goto L40c480;}
L40c489:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244619u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,4244620u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4244634u,4244629u);r4=p;pc=t;goto out;}
L40c49a:steps+=8;
ST(u32,4,(92u+r4),1u,4244634u);
r1=LD(u32,4,(0u+r7),4244642u);
r0=r1;
ST(u32,4,(52u+r4),15u,4244646u);
ST(u32,4,(48u+r4),r3,4244654u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4244658u);
r7=(1u+r0);
r4=(0u+r4);
L40c4c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4244672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4244672u;goto out_flags;}goto L40c4c0;}
L40c4c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244684u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4244694u,4244689u);r4=p;pc=t;goto out;}
L40c4d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244694u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4244695u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4244704u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4244709u);
r1=LD(u32,4,(7893980u),4244714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244720u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244721u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4244727u,4244722u);r4=p;pc=t;goto out;}
L40c4f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4244732u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c50f;
L40c502:steps+=3;
r2=LD(u32,4,(32u+r4),4244738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4244742u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4244748u,4244743u);r4=p;pc=t;goto out;}
L40c50c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c50f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4244751u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4244755u);
ST(u32,4,(48u+r4),r3,4244763u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4244767u);
if(cf)goto L40c532;
L40c525:steps+=3;
r0=LD(u32,4,(60u+r4),4244773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4244783u,4244778u);r4=p;pc=t;goto out;}
L40c52f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c532:steps+=9;
r0=LD(u32,4,(100u+r4),4244786u);
r1=LD(u32,4,(84u+r4),4244790u);
ST(u32,4,(0u+X->fs),r1,4244794u);
{u32 x=LD(u32,4,r4,4244801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244804u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244808u);r4+=16;goto out;}
L40c54b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4244813u);
ST(u32,4,(0u+X->fs),r1,4244817u);
{u32 x=LD(u32,4,r4,4244824u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244827u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244831u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244848u:goto L40c570;
case 4244901u:goto L40c5a5;
case 4244908u:goto L40c5ac;
case 4244925u:goto L40c5bd;
case 4244944u:goto L40c5d0;
case 4244969u:goto L40c5e9;
case 4244971u:goto L40c5eb;
case 4245008u:goto L40c610;
case 4245017u:goto L40c619;
case 4245034u:goto L40c62a;
case 4245072u:goto L40c650;
case 4245081u:goto L40c659;
case 4245094u:goto L40c666;
case 4245127u:goto L40c687;
case 4245138u:goto L40c692;
case 4245148u:goto L40c69c;
case 4245151u:goto L40c69f;
case 4245173u:goto L40c6b5;
case 4245183u:goto L40c6bf;
case 4245186u:goto L40c6c2;
case 4245211u:goto L40c6db;
default:goto out_flags;}
L40c570:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4244848u);r4=p;}
{u32 x=7203483u,p=r4-4;ST(u32,4,p,x,4244850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4244855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244861u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4244865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244867u);r4=p;}
r0=LD(u32,4,(7721152u),4244868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244875u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4244880u);
r7=LD(u32,4,(100u+r4),4244886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4244892u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c6db;
L40c5a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4244901u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4244908u,4244903u);r4=p;pc=t;goto out;}
L40c5ac:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4244913u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4244919u);
if(zf)goto L40c5e9;
L40c5bd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4244929u);
ST(u32,4,(20u+r4),r6,4244935u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4244944u,4244939u);r4=p;pc=t;goto out;}
L40c5d0:steps+=7;
r0=LD(u32,4,(104u+r4),4244944u);
r1=LD(u32,4,(108u+r4),4244948u);
ST(u32,4,(0u+r6),7305852u,4244952u);
ST(u32,4,(8u+r6),r0,4244958u);
ST(u32,4,(12u+r6),r1,4244961u);
ST(u32,4,(16u+r6),r3,4244964u);
goto L40c5eb;
L40c5e9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40c5eb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4244971u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,4244984u);
ST(u32,4,(76u+r4),r3,4244992u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4244996u);
r2=(1u+r0);
goto L40c610;
L40c610:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4245008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4245008u;goto out_flags;}goto L40c610;}
L40c619:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245019u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,4245020u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4245034u,4245029u);r4=p;pc=t;goto out;}
L40c62a:steps+=8;
ST(u32,4,(92u+r4),1u,4245034u);
r1=LD(u32,4,(0u+r7),4245042u);
r0=r1;
ST(u32,4,(52u+r4),15u,4245046u);
ST(u32,4,(48u+r4),r3,4245054u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4245058u);
r7=(1u+r0);
r4=(0u+r4);
L40c650:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4245072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4245072u;goto out_flags;}goto L40c650;}
L40c659:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245084u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4245094u,4245089u);r4=p;pc=t;goto out;}
L40c666:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245094u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4245095u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245104u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4245109u);
r1=LD(u32,4,(7893980u),4245114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245121u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4245127u,4245122u);r4=p;pc=t;goto out;}
L40c687:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4245132u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c69f;
L40c692:steps+=3;
r2=LD(u32,4,(32u+r4),4245138u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245142u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4245148u,4245143u);r4=p;pc=t;goto out;}
L40c69c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c69f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4245151u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4245155u);
ST(u32,4,(48u+r4),r3,4245163u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4245167u);
if(cf)goto L40c6c2;
L40c6b5:steps+=3;
r0=LD(u32,4,(60u+r4),4245173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4245183u,4245178u);r4=p;pc=t;goto out;}
L40c6bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c6c2:steps+=9;
r0=LD(u32,4,(100u+r4),4245186u);
r1=LD(u32,4,(84u+r4),4245190u);
ST(u32,4,(0u+X->fs),r1,4245194u);
{u32 x=LD(u32,4,r4,4245201u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4245202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4245204u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4245208u);r4+=16;goto out;}
L40c6db:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4245213u);
ST(u32,4,(0u+X->fs),r1,4245217u);
{u32 x=LD(u32,4,r4,4245224u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4245225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245226u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4245227u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4245231u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40c700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245248u:goto L40c700;
case 4245301u:goto L40c735;
case 4245308u:goto L40c73c;
case 4245325u:goto L40c74d;
case 4245344u:goto L40c760;
case 4245369u:goto L40c779;
case 4245371u:goto L40c77b;
case 4245408u:goto L40c7a0;
case 4245417u:goto L40c7a9;
case 4245434u:goto L40c7ba;
case 4245472u:goto L40c7e0;
case 4245481u:goto L40c7e9;
case 4245494u:goto L40c7f6;
case 4245527u:goto L40c817;
case 4245538u:goto L40c822;
case 4245548u:goto L40c82c;
case 4245551u:goto L40c82f;
case 4245573u:goto L40c845;
case 4245583u:goto L40c84f;
case 4245586u:goto L40c852;
case 4245611u:goto L40c86b;
default:goto out_flags;}
L40c700:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4245248u);r4=p;}
{u32 x=7203419u,p=r4-4;ST(u32,4,p,x,4245250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4245255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4245265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245267u);r4=p;}
r0=LD(u32,4,(7721152u),4245268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245275u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4245280u);
r7=LD(u32,4,(100u+r4),4245286u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4245292u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c86b;
L40c735:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4245301u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4245308u,4245303u);r4=p;pc=t;goto out;}
L40c73c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4245313u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4245319u);
if(zf)goto L40c779;
L40c74d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4245329u);
ST(u32,4,(20u+r4),r6,4245335u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4245344u,4245339u);r4=p;pc=t;goto out;}
L40c760:steps+=7;
r0=LD(u32,4,(104u+r4),4245344u);
r1=LD(u32,4,(108u+r4),4245348u);
ST(u32,4,(0u+r6),7305864u,4245352u);
ST(u32,4,(8u+r6),r0,4245358u);
ST(u32,4,(12u+r6),r1,4245361u);
ST(u32,4,(16u+r6),r3,4245364u);
goto L40c77b;
L40c779:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40c77b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4245371u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,4245384u);
ST(u32,4,(76u+r4),r3,4245392u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4245396u);
r2=(1u+r0);
goto L40c7a0;
L40c7a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4245408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4245408u;goto out_flags;}goto L40c7a0;}
L40c7a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245419u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,4245420u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4245434u,4245429u);r4=p;pc=t;goto out;}
L40c7ba:steps+=8;
ST(u32,4,(92u+r4),1u,4245434u);
r1=LD(u32,4,(0u+r7),4245442u);
r0=r1;
ST(u32,4,(52u+r4),15u,4245446u);
ST(u32,4,(48u+r4),r3,4245454u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4245458u);
r7=(1u+r0);
r4=(0u+r4);
L40c7e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4245472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4245472u;goto out_flags;}goto L40c7e0;}
L40c7e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245484u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4245494u,4245489u);r4=p;pc=t;goto out;}
L40c7f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245494u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4245495u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245504u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4245509u);
r1=LD(u32,4,(7893980u),4245514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245520u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245521u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4245527u,4245522u);r4=p;pc=t;goto out;}
L40c817:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4245532u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c82f;
L40c822:steps+=3;
r2=LD(u32,4,(32u+r4),4245538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245542u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4245548u,4245543u);r4=p;pc=t;goto out;}
L40c82c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c82f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4245551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4245555u);
ST(u32,4,(48u+r4),r3,4245563u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4245567u);
if(cf)goto L40c852;
L40c845:steps+=3;
r0=LD(u32,4,(60u+r4),4245573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4245583u,4245578u);r4=p;pc=t;goto out;}
L40c84f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c852:steps+=9;
r0=LD(u32,4,(100u+r4),4245586u);
r1=LD(u32,4,(84u+r4),4245590u);
ST(u32,4,(0u+X->fs),r1,4245594u);
{u32 x=LD(u32,4,r4,4245601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4245602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4245604u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4245608u);r4+=16;goto out;}
L40c86b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4245613u);
ST(u32,4,(0u+X->fs),r1,4245617u);
{u32 x=LD(u32,4,r4,4245624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4245625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4245627u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4245631u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40c890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245648u:goto L40c890;
case 4245701u:goto L40c8c5;
case 4245708u:goto L40c8cc;
case 4245725u:goto L40c8dd;
case 4245744u:goto L40c8f0;
case 4245769u:goto L40c909;
case 4245771u:goto L40c90b;
case 4245808u:goto L40c930;
case 4245817u:goto L40c939;
case 4245834u:goto L40c94a;
case 4245872u:goto L40c970;
case 4245881u:goto L40c979;
case 4245894u:goto L40c986;
case 4245927u:goto L40c9a7;
case 4245938u:goto L40c9b2;
case 4245948u:goto L40c9bc;
case 4245951u:goto L40c9bf;
case 4245973u:goto L40c9d5;
case 4245983u:goto L40c9df;
case 4245986u:goto L40c9e2;
case 4246011u:goto L40c9fb;
default:goto out_flags;}
L40c890:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4245648u);r4=p;}
{u32 x=7203355u,p=r4-4;ST(u32,4,p,x,4245650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4245655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245661u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4245665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245667u);r4=p;}
r0=LD(u32,4,(7721152u),4245668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245675u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4245680u);
r7=LD(u32,4,(100u+r4),4245686u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4245692u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c9fb;
L40c8c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4245701u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4245708u,4245703u);r4=p;pc=t;goto out;}
L40c8cc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4245713u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4245719u);
if(zf)goto L40c909;
L40c8dd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4245729u);
ST(u32,4,(20u+r4),r6,4245735u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4245744u,4245739u);r4=p;pc=t;goto out;}
L40c8f0:steps+=7;
r0=LD(u32,4,(104u+r4),4245744u);
r1=LD(u32,4,(108u+r4),4245748u);
ST(u32,4,(0u+r6),7305876u,4245752u);
ST(u32,4,(8u+r6),r0,4245758u);
ST(u32,4,(12u+r6),r1,4245761u);
ST(u32,4,(16u+r6),r3,4245764u);
goto L40c90b;
L40c909:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40c90b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4245771u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,4245784u);
ST(u32,4,(76u+r4),r3,4245792u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4245796u);
r2=(1u+r0);
goto L40c930;
L40c930:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4245808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4245808u;goto out_flags;}goto L40c930;}
L40c939:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245819u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,4245820u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4245834u,4245829u);r4=p;pc=t;goto out;}
L40c94a:steps+=8;
ST(u32,4,(92u+r4),1u,4245834u);
r1=LD(u32,4,(0u+r7),4245842u);
r0=r1;
ST(u32,4,(52u+r4),15u,4245846u);
ST(u32,4,(48u+r4),r3,4245854u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4245858u);
r7=(1u+r0);
r4=(0u+r4);
L40c970:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4245872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4245872u;goto out_flags;}goto L40c970;}
L40c979:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245884u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4245894u,4245889u);r4=p;pc=t;goto out;}
L40c986:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245894u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4245895u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245904u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4245909u);
r1=LD(u32,4,(7893980u),4245914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245921u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4245927u,4245922u);r4=p;pc=t;goto out;}
L40c9a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4245932u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c9bf;
L40c9b2:steps+=3;
r2=LD(u32,4,(32u+r4),4245938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245942u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4245948u,4245943u);r4=p;pc=t;goto out;}
L40c9bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c9bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4245951u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4245955u);
ST(u32,4,(48u+r4),r3,4245963u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4245967u);
if(cf)goto L40c9e2;
L40c9d5:steps+=3;
r0=LD(u32,4,(60u+r4),4245973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245977u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4245983u,4245978u);r4=p;pc=t;goto out;}
L40c9df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40c9e2:steps+=9;
r0=LD(u32,4,(100u+r4),4245986u);
r1=LD(u32,4,(84u+r4),4245990u);
ST(u32,4,(0u+X->fs),r1,4245994u);
{u32 x=LD(u32,4,r4,4246001u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4246002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4246004u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4246008u);r4+=16;goto out;}
L40c9fb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4246013u);
ST(u32,4,(0u+X->fs),r1,4246017u);
{u32 x=LD(u32,4,r4,4246024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4246025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4246027u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4246031u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ca20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246048u:goto L40ca20;
case 4246103u:goto L40ca57;
case 4246110u:goto L40ca5e;
case 4246127u:goto L40ca6f;
case 4246146u:goto L40ca82;
case 4246171u:goto L40ca9b;
case 4246173u:goto L40ca9d;
case 4246208u:goto L40cac0;
case 4246217u:goto L40cac9;
case 4246230u:goto L40cad6;
case 4246272u:goto L40cb00;
case 4246281u:goto L40cb09;
case 4246294u:goto L40cb16;
case 4246327u:goto L40cb37;
case 4246338u:goto L40cb42;
case 4246348u:goto L40cb4c;
case 4246351u:goto L40cb4f;
case 4246373u:goto L40cb65;
case 4246383u:goto L40cb6f;
case 4246386u:goto L40cb72;
case 4246390u:goto L40cb76;
default:goto out_flags;}
L40ca20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4246048u);r4=p;}
{u32 x=7203291u,p=r4-4;ST(u32,4,p,x,4246050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4246055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4246065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246067u);r4=p;}
r0=LD(u32,4,(7721152u),4246068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246075u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4246080u);
r7=r1;
r0=LD(u32,4,(100u+r4),4246088u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4246094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40cb76;
L40ca57:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4246103u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4246110u,4246105u);r4=p;pc=t;goto out;}
L40ca5e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4246115u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4246121u);
if(zf)goto L40ca9b;
L40ca6f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4246131u);
ST(u32,4,(20u+r4),r6,4246137u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4246146u,4246141u);r4=p;pc=t;goto out;}
L40ca82:steps+=7;
r0=LD(u32,4,(104u+r4),4246146u);
r1=LD(u32,4,(108u+r4),4246150u);
ST(u32,4,(0u+r6),7305888u,4246154u);
ST(u32,4,(8u+r6),r0,4246160u);
ST(u32,4,(12u+r6),r1,4246163u);
ST(u32,4,(16u+r6),r3,4246166u);
goto L40ca9d;
L40ca9b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40ca9d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4246173u);
r0=r7;
ST(u32,4,(80u+r4),15u,4246183u);
ST(u32,4,(76u+r4),r3,4246191u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4246195u);
r2=(1u+r0);
r3=(0u+r3);
L40cac0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4246208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4246208u;goto out_flags;}goto L40cac0;}
L40cac9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246220u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4246230u,4246225u);r4=p;pc=t;goto out;}
L40cad6:steps+=9;
r2=LD(u32,4,(100u+r4),4246230u);
ST(u32,4,(92u+r4),1u,4246234u);
r1=LD(u32,4,(0u+r2),4246242u);
r0=r1;
ST(u32,4,(52u+r4),15u,4246246u);
ST(u32,4,(48u+r4),r3,4246254u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4246258u);
r7=(1u+r0);
r4=(0u+r4);
L40cb00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4246272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4246272u;goto out_flags;}goto L40cb00;}
L40cb09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246284u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4246294u,4246289u);r4=p;pc=t;goto out;}
L40cb16:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246294u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4246295u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246304u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4246309u);
r2=LD(u32,4,(7893980u),4246314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246321u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4246327u,4246322u);r4=p;pc=t;goto out;}
L40cb37:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4246332u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40cb4f;
L40cb42:steps+=3;
r0=LD(u32,4,(32u+r4),4246338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246342u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4246348u,4246343u);r4=p;pc=t;goto out;}
L40cb4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40cb4f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4246351u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4246355u);
ST(u32,4,(48u+r4),r3,4246363u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4246367u);
if(cf)goto L40cb72;
L40cb65:steps+=3;
r1=LD(u32,4,(60u+r4),4246373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4246383u,4246378u);r4=p;pc=t;goto out;}
L40cb6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40cb72:steps+=1;
r0=LD(u32,4,(100u+r4),4246386u);
L40cb76:steps+=8;
r1=LD(u32,4,(84u+r4),4246390u);
ST(u32,4,(0u+X->fs),r1,4246394u);
{u32 x=LD(u32,4,r4,4246401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4246402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4246404u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4246408u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246416u:goto L40cb90;
case 4246469u:goto L40cbc5;
case 4246476u:goto L40cbcc;
case 4246493u:goto L40cbdd;
case 4246512u:goto L40cbf0;
case 4246537u:goto L40cc09;
case 4246539u:goto L40cc0b;
case 4246576u:goto L40cc30;
case 4246585u:goto L40cc39;
case 4246602u:goto L40cc4a;
case 4246640u:goto L40cc70;
case 4246649u:goto L40cc79;
case 4246662u:goto L40cc86;
case 4246695u:goto L40cca7;
case 4246706u:goto L40ccb2;
case 4246716u:goto L40ccbc;
case 4246719u:goto L40ccbf;
case 4246741u:goto L40ccd5;
case 4246751u:goto L40ccdf;
case 4246754u:goto L40cce2;
case 4246779u:goto L40ccfb;
default:goto out_flags;}
L40cb90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4246416u);r4=p;}
{u32 x=7203227u,p=r4-4;ST(u32,4,p,x,4246418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4246423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246429u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4246433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246435u);r4=p;}
r0=LD(u32,4,(7721152u),4246436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246443u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4246448u);
r7=LD(u32,4,(100u+r4),4246454u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4246460u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ccfb;
L40cbc5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4246469u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4246476u,4246471u);r4=p;pc=t;goto out;}
L40cbcc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4246481u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4246487u);
if(zf)goto L40cc09;
L40cbdd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4246497u);
ST(u32,4,(20u+r4),r6,4246503u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4246512u,4246507u);r4=p;pc=t;goto out;}
L40cbf0:steps+=7;
r0=LD(u32,4,(104u+r4),4246512u);
r1=LD(u32,4,(108u+r4),4246516u);
ST(u32,4,(0u+r6),7305900u,4246520u);
ST(u32,4,(8u+r6),r0,4246526u);
ST(u32,4,(12u+r6),r1,4246529u);
ST(u32,4,(16u+r6),r3,4246532u);
goto L40cc0b;
L40cc09:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40cc0b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,4246539u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,4246552u);
ST(u32,4,(76u+r4),r3,4246560u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4246564u);
r2=(1u+r0);
goto L40cc30;
L40cc30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4246576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4246576u;goto out_flags;}goto L40cc30;}
L40cc39:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246587u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,4246588u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4246602u,4246597u);r4=p;pc=t;goto out;}
L40cc4a:steps+=8;
ST(u32,4,(92u+r4),1u,4246602u);
r1=LD(u32,4,(0u+r7),4246610u);
r0=r1;
ST(u32,4,(52u+r4),15u,4246614u);
ST(u32,4,(48u+r4),r3,4246622u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4246626u);
r7=(1u+r0);
r4=(0u+r4);
L40cc70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4246640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4246640u;goto out_flags;}goto L40cc70;}
L40cc79:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246652u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4246662u,4246657u);r4=p;pc=t;goto out;}
L40cc86:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246662u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4246663u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246672u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4246677u);
r1=LD(u32,4,(7893980u),4246682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246689u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4246695u,4246690u);r4=p;pc=t;goto out;}
L40cca7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4246700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ccbf;
L40ccb2:steps+=3;
r2=LD(u32,4,(32u+r4),4246706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246710u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4246716u,4246711u);r4=p;pc=t;goto out;}
L40ccbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ccbf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4246719u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4246723u);
ST(u32,4,(48u+r4),r3,4246731u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4246735u);
if(cf)goto L40cce2;
L40ccd5:steps+=3;
r0=LD(u32,4,(60u+r4),4246741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4246751u,4246746u);r4=p;pc=t;goto out;}
L40ccdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40cce2:steps+=9;
r0=LD(u32,4,(100u+r4),4246754u);
r1=LD(u32,4,(84u+r4),4246758u);
ST(u32,4,(0u+X->fs),r1,4246762u);
{u32 x=LD(u32,4,r4,4246769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4246770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4246772u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4246776u);r4+=16;goto out;}
L40ccfb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4246781u);
ST(u32,4,(0u+X->fs),r1,4246785u);
{u32 x=LD(u32,4,r4,4246792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4246793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4246795u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4246799u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246816u:goto L40cd20;
case 4246843u:goto L40cd3b;
default:goto out_flags;}
L40cd20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),4246822u);
r0=LD(u32,4,(16u+r1),4246825u);
r1=LD(u32,4,(8u+r1),4246828u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246831u);r4=p;}
r2=LD(u32,4,(8u+r5),4246832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246836u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246837u);r4=p;}
{u32 t=4247296u,p=r4-4;ST(u32,4,p,4246843u,4246838u);r4=p;pc=t;goto out;}
L40cd3b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4246848u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246849u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246864u:goto L40cd50;
case 4246887u:goto L40cd67;
default:goto out_flags;}
L40cd50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4246870u);
r1=LD(u32,4,(8u+r1),4246873u);
r2=LD(u32,4,(8u+r5),4246876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246881u);r4=p;}
{u32 t=4247536u,p=r4-4;ST(u32,4,p,4246887u,4246882u);r4=p;pc=t;goto out;}
L40cd67:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4246892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246893u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246896u:goto L40cd70;
case 4246923u:goto L40cd8b;
default:goto out_flags;}
L40cd70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),4246902u);
r0=LD(u32,4,(16u+r1),4246905u);
r1=LD(u32,4,(8u+r1),4246908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246911u);r4=p;}
r2=LD(u32,4,(8u+r5),4246912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246916u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246917u);r4=p;}
{u32 t=4247808u,p=r4-4;ST(u32,4,p,4246923u,4246918u);r4=p;pc=t;goto out;}
L40cd8b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4246928u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246929u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246944u:goto L40cda0;
case 4247008u:goto L40cde0;
case 4247017u:goto L40cde9;
case 4247030u:goto L40cdf6;
case 4247061u:goto L40ce15;
case 4247068u:goto L40ce1c;
case 4247078u:goto L40ce26;
case 4247081u:goto L40ce29;
default:goto out_flags;}
L40cda0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4246944u);r4=p;}
{u32 x=7159800u,p=r4-4;ST(u32,4,p,x,4246946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4246951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246957u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246961u);r4=p;}
r0=LD(u32,4,(7721152u),4246962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246969u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4246974u);
r1=LD(u32,4,(0u+r6),4246980u);
r0=r1;
ST(u32,4,(32u+r4),15u,4246984u);
ST(u32,4,(28u+r4),0u,4246992u);
ST(u8,1,(12u+r4),0u,4247000u);
r7=(1u+r0);
L40cde0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4247008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4247008u;goto out_flags;}goto L40cde0;}
L40cde9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247020u);r4=p;}
r1=(16u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4247030u,4247025u);r4=p;pc=t;goto out;}
L40cdf6:steps+=9;
ST(u32,4,(44u+r4),0u,4247030u);
r0=LD(u32,4,(4u+r6),4247038u);
r2=LD(u32,4,(7893980u),4247041u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4247047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247049u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247054u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247055u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4247061u,4247056u);r4=p;pc=t;goto out;}
L40ce15:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4247061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ce29;
L40ce1c:steps+=3;
r0=LD(u32,4,(12u+r4),4247068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4247078u,4247073u);r4=p;pc=t;goto out;}
L40ce26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ce29:steps+=7;
r0=1u;
r1=LD(u32,4,(36u+r4),4247086u);
ST(u32,4,(0u+X->fs),r1,4247090u);
{u32 x=LD(u32,4,r4,4247097u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4247098u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4247102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247104u:goto L40ce40;
case 4247118u:goto L40ce4e;
default:goto out_flags;}
L40ce40:steps+=5;
r1=LD(u32,4,(4u+r1),4247104u);
r0=LD(u32,4,(4u+r4),4247107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247112u);r4=p;}
{u32 t=4247952u,p=r4-4;ST(u32,4,p,4247118u,4247113u);r4=p;pc=t;goto out;}
L40ce4e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4247121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247136u:goto L40ce60;
case 4247150u:goto L40ce6e;
default:goto out_flags;}
L40ce60:steps+=5;
r1=LD(u32,4,(4u+r1),4247136u);
r0=LD(u32,4,(4u+r4),4247139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247144u);r4=p;}
{u32 t=4248416u,p=r4-4;ST(u32,4,p,4247150u,4247145u);r4=p;pc=t;goto out;}
L40ce6e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4247153u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ce80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247168u:goto L40ce80;
case 4247182u:goto L40ce8e;
default:goto out_flags;}
L40ce80:steps+=5;
r1=LD(u32,4,(4u+r1),4247168u);
r0=LD(u32,4,(4u+r4),4247171u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247176u);r4=p;}
{u32 t=4248528u,p=r4-4;ST(u32,4,p,4247182u,4247177u);r4=p;pc=t;goto out;}
L40ce8e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4247185u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247200u:goto L40cea0;
case 4247223u:goto L40ceb7;
default:goto out_flags;}
L40cea0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4247206u);
r1=LD(u32,4,(8u+r1),4247209u);
r2=LD(u32,4,(8u+r5),4247212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247217u);r4=p;}
{u32 t=4248656u,p=r4-4;ST(u32,4,p,4247223u,4247218u);r4=p;pc=t;goto out;}
L40ceb7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4247228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247229u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247232u:goto L40cec0;
case 4247255u:goto L40ced7;
default:goto out_flags;}
L40cec0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4247238u);
r1=LD(u32,4,(8u+r1),4247241u);
r2=LD(u32,4,(8u+r5),4247244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247249u);r4=p;}
{u32 t=4249120u,p=r4-4;ST(u32,4,p,4247255u,4247250u);r4=p;pc=t;goto out;}
L40ced7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4247260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247264u:goto L40cee0;
case 4247287u:goto L40cef7;
default:goto out_flags;}
L40cee0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4247270u);
r1=LD(u32,4,(8u+r1),4247273u);
r2=LD(u32,4,(8u+r5),4247276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247281u);r4=p;}
{u32 t=4249520u,p=r4-4;ST(u32,4,p,4247287u,4247282u);r4=p;pc=t;goto out;}
L40cef7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4247292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247296u:goto L40cf00;
case 4247324u:goto L40cf1c;
case 4247328u:goto L40cf20;
case 4247333u:goto L40cf25;
case 4247342u:goto L40cf2e;
case 4247346u:goto L40cf32;
case 4247353u:goto L40cf39;
case 4247361u:goto L40cf41;
case 4247365u:goto L40cf45;
case 4247370u:goto L40cf4a;
case 4247379u:goto L40cf53;
case 4247383u:goto L40cf57;
case 4247398u:goto L40cf66;
case 4247402u:goto L40cf6a;
case 4247422u:goto L40cf7e;
case 4247426u:goto L40cf82;
case 4247433u:goto L40cf89;
case 4247447u:goto L40cf97;
case 4247458u:goto L40cfa2;
case 4247462u:goto L40cfa6;
case 4247468u:goto L40cfac;
case 4247473u:goto L40cfb1;
case 4247479u:goto L40cfb7;
case 4247486u:goto L40cfbe;
case 4247488u:goto L40cfc0;
case 4247507u:goto L40cfd3;
case 4247517u:goto L40cfdd;
default:goto out_flags;}
L40cf00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4247302u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247311u);r4=p;}
r6=LD(u32,4,(120u+r0),4247312u);
r0=LD(u32,4,(12u+r6),4247315u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247321u);r4=p;}
if(!cf)goto L40cf66;
L40cf1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf66;
L40cf20:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247328u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf32;
L40cf25:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247342u,4247337u);r4=p;pc=t;goto out;}
L40cf2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf66;
L40cf32:steps+=3;
r3=LD(u32,4,(8u+r0),4247346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40cf6a;
L40cf39:steps+=3;
r0=LD(u32,4,(12u+r6),4247353u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40cf57;
L40cf41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf57;
L40cf45:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247365u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf6a;
L40cf4a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247379u,4247374u);r4=p;pc=t;goto out;}
L40cf53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40cf6a;
L40cf57:steps+=5;
r1=LD(u32,4,(7244576u),4247383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247389u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4247390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247392u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4247398u,4247393u);r4=p;pc=t;goto out;}
L40cf66:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4247353u;goto out_flags;}goto L40cf39;}
L40cf6a:steps+=6;
r2=LD(u32,4,(7893980u),4247402u);
r1=LD(u32,4,(120u+r2),4247408u);
r0=LD(u32,4,(12u+r1),4247411u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4247417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40cf89;
L40cf7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf89;
L40cf82:steps+=3;
r0=LD(u32,4,(0u+r0),4247426u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cf97;
L40cf89:steps+=5;
r0=LD(u32,4,(7244564u),4247433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247438u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4247439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247441u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4247447u,4247442u);r4=p;pc=t;goto out;}
L40cf97:steps+=4;
r0=LD(u32,4,(12u+r1),4247447u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4247453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40cfbe;
L40cfa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cfbe;
L40cfa6:steps+=3;
r1=LD(u32,4,(0u+r0),4247462u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cfbe;
L40cfac:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40cfb7;
L40cfb1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4247473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40cfbe;
L40cfb7:steps+=2;
r0=1u;
goto L40cfc0;
L40cfbe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40cfc0:steps+=8;
r2=LD(u32,4,(8u+r5),4247488u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r5),4247493u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247500u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),4247504u),p=r4-4;ST(u32,4,p,4247507u,4247504u);r4=p;pc=t;goto out;}
L40cfd3:steps+=3;
r1=LD(u32,4,(12u+r5),4247507u);
r2=r0;
{u32 t=4223856u,p=r4-4;ST(u32,4,p,4247517u,4247512u);r4=p;pc=t;goto out;}
L40cfdd:steps+=6;
{u32 x=LD(u32,4,r4,4247517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4247518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4247519u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247522u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247536u:goto L40cff0;
case 4247564u:goto L40d00c;
case 4247568u:goto L40d010;
case 4247573u:goto L40d015;
case 4247582u:goto L40d01e;
case 4247586u:goto L40d022;
case 4247597u:goto L40d02d;
case 4247605u:goto L40d035;
case 4247609u:goto L40d039;
case 4247614u:goto L40d03e;
case 4247623u:goto L40d047;
case 4247627u:goto L40d04b;
case 4247642u:goto L40d05a;
case 4247652u:goto L40d064;
case 4247672u:goto L40d078;
case 4247676u:goto L40d07c;
case 4247681u:goto L40d081;
case 4247690u:goto L40d08a;
case 4247694u:goto L40d08e;
case 4247701u:goto L40d095;
case 4247712u:goto L40d0a0;
case 4247716u:goto L40d0a4;
case 4247721u:goto L40d0a9;
case 4247730u:goto L40d0b2;
case 4247734u:goto L40d0b6;
case 4247748u:goto L40d0c4;
case 4247752u:goto L40d0c8;
case 4247770u:goto L40d0da;
default:goto out_flags;}
L40cff0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4247542u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247551u);r4=p;}
r6=LD(u32,4,(120u+r0),4247552u);
r0=LD(u32,4,(12u+r6),4247555u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247561u);r4=p;}
if(!cf)goto L40d05a;
L40d00c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d05a;
L40d010:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247568u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d022;
L40d015:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247582u,4247577u);r4=p;pc=t;goto out;}
L40d01e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d05a;
L40d022:steps+=4;
r0=LD(u32,4,(8u+r0),4247586u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4247591u);
if(!zf)goto L40d064;
L40d02d:steps+=3;
r0=LD(u32,4,(12u+r6),4247597u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d04b;
L40d035:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d04b;
L40d039:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247609u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d064;
L40d03e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247623u,4247618u);r4=p;pc=t;goto out;}
L40d047:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d064;
L40d04b:steps+=5;
r1=LD(u32,4,(7244576u),4247627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247633u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4247634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247636u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4247642u,4247637u);r4=p;pc=t;goto out;}
L40d05a:steps+=2;
ST(u32,4,(12u+r4),0u,4247642u);
{if(steps>=X->end){pc=4247597u;goto out_flags;}goto L40d02d;}
L40d064:steps+=6;
r2=LD(u32,4,(7893980u),4247652u);
r3=LD(u32,4,(120u+r2),4247658u);
r0=LD(u32,4,(12u+r3),4247661u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4247667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d0c4;
L40d078:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d0c4;
L40d07c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247676u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d08e;
L40d081:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247690u,4247685u);r4=p;pc=t;goto out;}
L40d08a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d0c4;
L40d08e:steps+=3;
r6=LD(u32,4,(8u+r0),4247694u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d0c8;
L40d095:steps+=4;
r0=LD(u32,4,(12u+r3),4247701u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4247707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d0b6;
L40d0a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d0b6;
L40d0a4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247716u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d0c8;
L40d0a9:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247730u,4247725u);r4=p;pc=t;goto out;}
L40d0b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d0c8;
L40d0b6:steps+=5;
r0=LD(u32,4,(7244576u),4247734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247739u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4247740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247742u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4247748u,4247743u);r4=p;pc=t;goto out;}
L40d0c4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4247701u;goto out_flags;}goto L40d095;}
L40d0c8:steps+=7;
r1=LD(u32,4,(12u+r4),4247752u);
r2=LD(u32,4,(16u+r5),4247756u);
r0=LD(u32,4,(8u+r5),4247759u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247763u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4247767u),p=r4-4;ST(u32,4,p,4247770u,4247767u);r4=p;pc=t;goto out;}
L40d0da:steps+=13;
r1=LD(u32,4,(7893980u),4247770u);
r1=LD(u32,4,(120u+r1),4247776u);
r2=LD(u32,4,(8u+r1),4247779u);
{u32 x=LD(u32,4,r4,4247782u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,4247783u);
{u32 x=LD(u32,4,r4,4247786u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,4247787u);
{u32 x=LD(u32,4,(8u+r1),4247793u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4247793u);}
r0=1u;
{u32 x=LD(u32,4,r4,4247802u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
