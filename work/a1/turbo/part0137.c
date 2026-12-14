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
u32 a1_f678780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784896u:goto L678780;
case 6784904u:goto L678788;
case 6784911u:goto L67878f;
case 6784917u:goto L678795;
case 6784920u:goto L678798;
default:goto out_flags;}
L678780:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784896u);r4=p;}
r6=r1;
{u32 t=6790032u,p=r4-4;ST(u32,4,p,6784904u,6784899u);r4=p;pc=t;goto out;}
L678788:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6784904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678798;
L67878f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6784917u,6784912u);r4=p;pc=t;goto out;}
L678795:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678798:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6784922u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6784923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6787a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784928u:goto L6787a0;
default:goto out_flags;}
L6787a0:steps+=1;
{pc=6790032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6787b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784944u:goto L6787b0;
case 6784957u:goto L6787bd;
default:goto out_flags;}
L6787b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784945u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6784957u,6784952u);r4=p;pc=t;goto out;}
L6787bd:steps+=2;
{u32 x=LD(u32,4,r4,6784957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6784958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6787c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784960u:goto L6787c0;
case 6784968u:goto L6787c8;
case 6784977u:goto L6787d1;
default:goto out_flags;}
L6787c0:steps+=3;
r0=LD(u32,4,(4u+r4),6784960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6787d1;
L6787c8:steps+=2;
ST(u32,4,(4u+r4),r0,6784968u);
{pc=5393456u;goto out_flags;}
L6787d1:steps+=3;
r0=LD(u32,4,(68u+r0),6784977u);
ST(u32,4,(4u+r4),r0,6784980u);
{pc=5393456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6787e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784992u:goto L6787e0;
case 6785008u:goto L6787f0;
case 6785017u:goto L6787f9;
case 6785032u:goto L678808;
default:goto out_flags;}
L6787e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784992u);r4=p;}
r6=LD(u32,4,(8u+r4),6784993u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784999u);r4=p;}
r7=(1u+r0);
goto L6787f0;
L6787f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6785008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785008u;goto out_flags;}goto L6787f0;}
L6787f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785020u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6785032u,6785027u);r4=p;pc=t;goto out;}
L678808:steps+=3;
{u32 x=LD(u32,4,r4,6785032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785033u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785034u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785040u:goto L678810;
default:goto out_flags;}
L678810:steps+=13;
r0=LD(u32,4,(4u+r4),6785040u);
r2=LD(u32,4,(8u+r4),6785044u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785048u);r4=p;}
r6=LD(u32,4,(16u+r4),6785049u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785053u);r4=p;}
r7=LD(u32,4,(24u+r4),6785054u);
ST(u32,4,(192u+r1),r0,6785058u);
ST(u32,4,(196u+r1),r2,6785064u);
ST(u32,4,(200u+r1),r6,6785070u);
ST(u32,4,(204u+r1),r7,6785076u);
{u32 x=LD(u32,4,r4,6785082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785083u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785084u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785088u:goto L678840;
default:goto out_flags;}
L678840:steps+=13;
r0=LD(u32,4,(4u+r4),6785088u);
r2=LD(u32,4,(8u+r4),6785092u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785096u);r4=p;}
r6=LD(u32,4,(16u+r4),6785097u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785101u);r4=p;}
r7=LD(u32,4,(24u+r4),6785102u);
ST(u32,4,(208u+r1),r0,6785106u);
ST(u32,4,(212u+r1),r2,6785112u);
ST(u32,4,(216u+r1),r6,6785118u);
ST(u32,4,(220u+r1),r7,6785124u);
{u32 x=LD(u32,4,r4,6785130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785132u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785136u:goto L678870;
default:goto out_flags;}
L678870:steps+=13;
r0=LD(u32,4,(4u+r4),6785136u);
r2=LD(u32,4,(8u+r4),6785140u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785144u);r4=p;}
r6=LD(u32,4,(16u+r4),6785145u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785149u);r4=p;}
r7=LD(u32,4,(24u+r4),6785150u);
ST(u32,4,(224u+r1),r0,6785154u);
ST(u32,4,(228u+r1),r2,6785160u);
ST(u32,4,(232u+r1),r6,6785166u);
ST(u32,4,(236u+r1),r7,6785172u);
{u32 x=LD(u32,4,r4,6785178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785180u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6788a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785184u:goto L6788a0;
default:goto out_flags;}
L6788a0:steps+=13;
r0=LD(u32,4,(4u+r4),6785184u);
r2=LD(u32,4,(8u+r4),6785188u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785192u);r4=p;}
r6=LD(u32,4,(16u+r4),6785193u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785197u);r4=p;}
r7=LD(u32,4,(24u+r4),6785198u);
ST(u32,4,(240u+r1),r0,6785202u);
ST(u32,4,(244u+r1),r2,6785208u);
ST(u32,4,(248u+r1),r6,6785214u);
ST(u32,4,(252u+r1),r7,6785220u);
{u32 x=LD(u32,4,r4,6785226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785227u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785228u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6788d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785232u:goto L6788d0;
case 6785246u:goto L6788de;
default:goto out_flags;}
L6788d0:steps+=4;
r2=r1;
r1=LD(u32,4,(4u+r4),6785234u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6785246u,6785241u);r4=p;pc=t;goto out;}
L6788de:steps+=2;
ST(u32,4,(176u+r2),r0,6785246u);
{pc=LD(u32,4,r4,6785252u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6788f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785264u:goto L6788f0;
case 6785278u:goto L6788fe;
default:goto out_flags;}
L6788f0:steps+=4;
r2=r1;
r1=LD(u32,4,(4u+r4),6785266u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6785278u,6785273u);r4=p;pc=t;goto out;}
L6788fe:steps+=2;
ST(u32,4,(180u+r2),r0,6785278u);
{pc=LD(u32,4,r4,6785284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785296u:goto L678910;
case 6785310u:goto L67891e;
default:goto out_flags;}
L678910:steps+=4;
r2=r1;
r1=LD(u32,4,(4u+r4),6785298u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6785310u,6785305u);r4=p;pc=t;goto out;}
L67891e:steps+=2;
ST(u32,4,(184u+r2),r0,6785310u);
{pc=LD(u32,4,r4,6785316u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785328u:goto L678930;
case 6785382u:goto L678966;
case 6785541u:goto L678a05;
case 6785547u:goto L678a0b;
case 6785553u:goto L678a11;
case 6785564u:goto L678a1c;
case 6785575u:goto L678a27;
case 6785586u:goto L678a32;
case 6785597u:goto L678a3d;
case 6785608u:goto L678a48;
case 6785619u:goto L678a53;
case 6785625u:goto L678a59;
default:goto out_flags;}
L678930:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6785328u);r4=p;}
{u32 x=7924872u,p=r4-4;ST(u32,4,p,x,6785330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6785335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785341u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6785345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6785346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785348u);r4=p;}
r0=LD(u32,4,(8474856u),6785349u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785356u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6785361u);
r6=LD(u32,4,(48u+r4),6785367u);
r0=LD(u32,4,(52u+r4),6785371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785376u);r4=p;}
{u32 t=6824272u,p=r4-4;ST(u32,4,p,6785382u,6785377u);r4=p;pc=t;goto out;}
L678966:steps+=46;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785384u);r4=p;}
r0=6785728u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785390u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785395u);r4=p;}
r2=6782512u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6785401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785402u);r4=p;}
r5=6782528u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6785408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785409u);r4=p;}
r0=6782480u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785415u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785418u);r4=p;}
r0=6782496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785424u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785427u);r4=p;}
r0=6782448u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785433u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785436u);r4=p;}
r0=6782464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785442u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785445u);r4=p;}
r0=6785712u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785451u);r4=p;}
ST(u32,4,(104u+r4),r7,6785452u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6785458u);r4=p;}
r0=6785760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785464u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785469u);r4=p;}
ST(u32,4,(0u+r6),8141932u,6785470u);
ST(u32,4,(328u+r6),8142344u,6785476u);
ST(u32,4,(368u+r6),8142384u,6785486u);
ST(u32,4,(372u+r6),8142424u,6785496u);
ST(u32,4,(376u+r6),8142444u,6785506u);
ST(u32,4,(380u+r6),8142452u,6785516u);
ST(u32,4,(384u+r6),8142460u,6785526u);
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6785541u,6785536u);r4=p;pc=t;goto out;}
L678a05:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785541u);r4=p;}
{u32 t=6824528u,p=r4-4;ST(u32,4,p,6785547u,6785542u);r4=p;pc=t;goto out;}
L678a0b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785547u);r4=p;}
{u32 t=6824880u,p=r4-4;ST(u32,4,p,6785553u,6785548u);r4=p;pc=t;goto out;}
L678a11:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785553u);r4=p;}
r7=8038812u;
{u32 t=6825232u,p=r4-4;ST(u32,4,p,6785564u,6785559u);r4=p;pc=t;goto out;}
L678a1c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785564u);r4=p;}
r7=8139116u;
{u32 t=6825600u,p=r4-4;ST(u32,4,p,6785575u,6785570u);r4=p;pc=t;goto out;}
L678a27:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785575u);r4=p;}
r7=8139244u;
{u32 t=6825232u,p=r4-4;ST(u32,4,p,6785586u,6785581u);r4=p;pc=t;goto out;}
L678a32:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785586u);r4=p;}
r7=8139264u;
{u32 t=6825600u,p=r4-4;ST(u32,4,p,6785597u,6785592u);r4=p;pc=t;goto out;}
L678a3d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785597u);r4=p;}
r7=8139284u;
{u32 t=6825232u,p=r4-4;ST(u32,4,p,6785608u,6785603u);r4=p;pc=t;goto out;}
L678a48:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785608u);r4=p;}
r7=8139304u;
{u32 t=6825600u,p=r4-4;ST(u32,4,p,6785619u,6785614u);r4=p;pc=t;goto out;}
L678a53:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785619u);r4=p;}
{u32 t=6825968u,p=r4-4;ST(u32,4,p,6785625u,6785620u);r4=p;pc=t;goto out;}
L678a59:steps+=11;
ST(u8,1,(65u+r6),((r3>>0)&255u),6785625u);
r0=r6;
r1=LD(u32,4,(32u+r4),6785630u);
ST(u32,4,(0u+X->fs),r1,6785634u);
{u32 x=LD(u32,4,r4,6785641u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6785642u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6785644u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6785645u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6785649u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785664u:goto L678a80;
case 6785672u:goto L678a88;
case 6785679u:goto L678a8f;
case 6785685u:goto L678a95;
case 6785688u:goto L678a98;
default:goto out_flags;}
L678a80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785664u);r4=p;}
r6=r1;
{u32 t=6793344u,p=r4-4;ST(u32,4,p,6785672u,6785667u);r4=p;pc=t;goto out;}
L678a88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6785672u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678a98;
L678a8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785679u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6785685u,6785680u);r4=p;pc=t;goto out;}
L678a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678a98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6785690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785691u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785696u:goto L678aa0;
default:goto out_flags;}
L678aa0:steps+=1;
{pc=6793344u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785712u:goto L678ab0;
case 6785725u:goto L678abd;
default:goto out_flags;}
L678ab0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785712u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785713u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6785725u,6785720u);r4=p;pc=t;goto out;}
L678abd:steps+=2;
{u32 x=LD(u32,4,r4,6785725u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6785726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785728u:goto L678ac0;
case 6785736u:goto L678ac8;
case 6785745u:goto L678ad1;
default:goto out_flags;}
L678ac0:steps+=3;
r0=LD(u32,4,(4u+r4),6785728u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678ad1;
L678ac8:steps+=2;
ST(u32,4,(4u+r4),r0,6785736u);
{pc=5393456u;goto out_flags;}
L678ad1:steps+=3;
r0=LD(u32,4,(68u+r0),6785745u);
ST(u32,4,(4u+r4),r0,6785748u);
{pc=5393456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785760u:goto L678ae0;
case 6785776u:goto L678af0;
case 6785785u:goto L678af9;
case 6785800u:goto L678b08;
default:goto out_flags;}
L678ae0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785760u);r4=p;}
r6=LD(u32,4,(8u+r4),6785761u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785767u);r4=p;}
r7=(1u+r0);
goto L678af0;
L678af0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6785776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785776u;goto out_flags;}goto L678af0;}
L678af9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785788u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6785800u,6785795u);r4=p;pc=t;goto out;}
L678b08:steps+=3;
{u32 x=LD(u32,4,r4,6785800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785801u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785802u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785808u:goto L678b10;
case 6785816u:goto L678b18;
case 6785858u:goto L678b42;
case 6785863u:goto L678b47;
case 6785902u:goto L678b6e;
default:goto out_flags;}
L678b10:steps+=3;
r0=LD(u32,4,(4u+r4),6785808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678b42;
L678b18:steps+=10;
r0=LD(u32,4,(8u+r4),6785816u);
r2=LD(u32,4,(0u+r0),6785820u);
ST(u32,4,(288u+r1),r2,6785822u);
r2=LD(u32,4,(4u+r0),6785828u);
ST(u32,4,(292u+r1),r2,6785831u);
r2=LD(u32,4,(8u+r0),6785837u);
ST(u32,4,(296u+r1),r2,6785840u);
r0=LD(u32,4,(12u+r0),6785846u);
ST(u32,4,(300u+r1),r0,6785849u);
{pc=LD(u32,4,r4,6785855u);r4+=12;goto out;}
L678b42:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678b6e;
L678b47:steps+=9;
r0=LD(u32,4,(8u+r4),6785863u);
r2=LD(u32,4,(0u+r0),6785867u);
ST(u32,4,(304u+r1),r2,6785869u);
r2=LD(u32,4,(4u+r0),6785875u);
ST(u32,4,(308u+r1),r2,6785878u);
r2=LD(u32,4,(8u+r0),6785884u);
ST(u32,4,(312u+r1),r2,6785887u);
r0=LD(u32,4,(12u+r0),6785893u);
ST(u32,4,(316u+r1),r0,6785896u);
L678b6e:steps+=1;
{pc=LD(u32,4,r4,6785902u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785920u:goto L678b80;
case 6785974u:goto L678bb6;
case 6786056u:goto L678c08;
case 6786074u:goto L678c1a;
case 6786200u:goto L678c98;
case 6786206u:goto L678c9e;
case 6786212u:goto L678ca4;
case 6786218u:goto L678caa;
case 6786224u:goto L678cb0;
case 6786235u:goto L678cbb;
case 6786246u:goto L678cc6;
case 6786257u:goto L678cd1;
case 6786268u:goto L678cdc;
case 6786279u:goto L678ce7;
case 6786290u:goto L678cf2;
case 6786296u:goto L678cf8;
case 6786302u:goto L678cfe;
default:goto out_flags;}
L678b80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6785920u);r4=p;}
{u32 x=7924824u,p=r4-4;ST(u32,4,p,x,6785922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6785927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785933u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6785937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6785938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785940u);r4=p;}
r0=LD(u32,4,(8474856u),6785941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785948u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6785953u);
r6=LD(u32,4,(48u+r4),6785959u);
r0=LD(u32,4,(52u+r4),6785963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785968u);r4=p;}
{u32 t=6826320u,p=r4-4;ST(u32,4,p,6785974u,6785969u);r4=p;pc=t;goto out;}
L678bb6:steps+=12;
r1=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,6785980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785984u);r4=p;}
ST(u32,4,(0u+r6),8143020u,6785985u);
ST(u32,4,(292u+r6),8143448u,6785991u);
ST(u32,4,(332u+r6),8143488u,6786001u);
ST(u32,4,(336u+r6),8143528u,6786011u);
ST(u32,4,(340u+r6),8143548u,6786021u);
ST(u32,4,(344u+r6),8143556u,6786031u);
ST(u32,4,(348u+r6),8143564u,6786041u);
{u32 t=6813968u,p=r4-4;ST(u32,4,p,6786056u,6786051u);r4=p;pc=t;goto out;}
L678c08:steps+=5;
r0=(52u+r4);
r2=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786064u);r4=p;}
ST(u32,4,(56u+r4),r2,6786065u);
{u32 t=6826592u,p=r4-4;ST(u32,4,p,6786074u,6786069u);r4=p;pc=t;goto out;}
L678c1a:steps+=53;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786076u);r4=p;}
r0=6782672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786083u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6782688u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6786091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786092u);r4=p;}
r3=6782640u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786099u);r4=p;}
r0=6782656u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786105u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786108u);r4=p;}
r0=6782608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786114u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786117u);r4=p;}
r0=6782624u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786123u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786126u);r4=p;}
r0=6782576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786132u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786135u);r4=p;}
r0=6782592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786141u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786144u);r4=p;}
r0=6786400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786150u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786153u);r4=p;}
r0=6786688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786159u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786162u);r4=p;}
r0=6786480u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786168u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786171u);r4=p;}
r0=6786416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786177u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6786180u);r4=p;}
r0=6786384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786186u);r4=p;}
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786194u);r4=p;}
{u32 t=6826976u,p=r4-4;ST(u32,4,p,6786200u,6786195u);r4=p;pc=t;goto out;}
L678c98:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786200u);r4=p;}
{u32 t=6827328u,p=r4-4;ST(u32,4,p,6786206u,6786201u);r4=p;pc=t;goto out;}
L678c9e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786206u);r4=p;}
{u32 t=6827680u,p=r4-4;ST(u32,4,p,6786212u,6786207u);r4=p;pc=t;goto out;}
L678ca4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786212u);r4=p;}
{u32 t=6828032u,p=r4-4;ST(u32,4,p,6786218u,6786213u);r4=p;pc=t;goto out;}
L678caa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786218u);r4=p;}
{u32 t=6828384u,p=r4-4;ST(u32,4,p,6786224u,6786219u);r4=p;pc=t;goto out;}
L678cb0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786224u);r4=p;}
r7=8038812u;
{u32 t=6828736u,p=r4-4;ST(u32,4,p,6786235u,6786230u);r4=p;pc=t;goto out;}
L678cbb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786235u);r4=p;}
r7=8139116u;
{u32 t=6829104u,p=r4-4;ST(u32,4,p,6786246u,6786241u);r4=p;pc=t;goto out;}
L678cc6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786246u);r4=p;}
r7=8139408u;
{u32 t=6828736u,p=r4-4;ST(u32,4,p,6786257u,6786252u);r4=p;pc=t;goto out;}
L678cd1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786257u);r4=p;}
r7=8139420u;
{u32 t=6829104u,p=r4-4;ST(u32,4,p,6786268u,6786263u);r4=p;pc=t;goto out;}
L678cdc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786268u);r4=p;}
r7=8139432u;
{u32 t=6828736u,p=r4-4;ST(u32,4,p,6786279u,6786274u);r4=p;pc=t;goto out;}
L678ce7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786279u);r4=p;}
r7=8139448u;
{u32 t=6829104u,p=r4-4;ST(u32,4,p,6786290u,6786285u);r4=p;pc=t;goto out;}
L678cf2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786290u);r4=p;}
{u32 t=6829472u,p=r4-4;ST(u32,4,p,6786296u,6786291u);r4=p;pc=t;goto out;}
L678cf8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786296u);r4=p;}
{u32 t=6829824u,p=r4-4;ST(u32,4,p,6786302u,6786297u);r4=p;pc=t;goto out;}
L678cfe:steps+=10;
r0=r6;
r1=LD(u32,4,(32u+r4),6786304u);
ST(u32,4,(0u+X->fs),r1,6786308u);
{u32 x=LD(u32,4,r4,6786315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6786316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6786318u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6786319u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6786323u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786336u:goto L678d20;
case 6786344u:goto L678d28;
case 6786351u:goto L678d2f;
case 6786357u:goto L678d35;
case 6786360u:goto L678d38;
default:goto out_flags;}
L678d20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786336u);r4=p;}
r6=r1;
{u32 t=6796656u,p=r4-4;ST(u32,4,p,6786344u,6786339u);r4=p;pc=t;goto out;}
L678d28:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6786344u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678d38;
L678d2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786351u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6786357u,6786352u);r4=p;pc=t;goto out;}
L678d35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678d38:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6786362u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6786363u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786368u:goto L678d40;
default:goto out_flags;}
L678d40:steps+=1;
{pc=6796656u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786384u:goto L678d50;
case 6786397u:goto L678d5d;
default:goto out_flags;}
L678d50:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786385u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6786397u,6786392u);r4=p;pc=t;goto out;}
L678d5d:steps+=2;
{u32 x=LD(u32,4,r4,6786397u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6786398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786400u:goto L678d60;
default:goto out_flags;}
L678d60:steps+=4;
r0=LD(u32,4,(4u+r4),6786400u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6786404u)))<<0)&255u);
ST(u8,1,(248u+r1),((r2>>0)&255u),6786406u);
{pc=LD(u32,4,r4,6786412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786416u:goto L678d70;
case 6786424u:goto L678d78;
case 6786431u:goto L678d7f;
case 6786434u:goto L678d82;
case 6786445u:goto L678d8d;
case 6786459u:goto L678d9b;
case 6786468u:goto L678da4;
default:goto out_flags;}
L678d70:steps+=3;
r0=LD(u32,4,(4u+r4),6786416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678d82;
L678d78:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786425u);r4=p;}
{u32 t=5384288u,p=r4-4;ST(u32,4,p,6786431u,6786426u);r4=p;pc=t;goto out;}
L678d7f:steps+=1;
{pc=LD(u32,4,r4,6786431u);r4+=8;goto out;}
L678d82:steps+=4;
r0=LD(u32,4,(68u+r0),6786434u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6786437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786439u);r4=p;}
{u32 t=5384288u,p=r4-4;ST(u32,4,p,6786445u,6786440u);r4=p;pc=t;goto out;}
L678d8d:steps+=1;
{pc=LD(u32,4,r4,6786445u);r4+=8;goto out;}
L678d9b:steps+=3;
r0=LD(u32,4,(68u+r0),6786459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786462u);r4=p;}
{u32 t=5383776u,p=r4-4;ST(u32,4,p,6786468u,6786463u);r4=p;pc=t;goto out;}
L678da4:steps+=1;
{pc=LD(u32,4,r4,6786468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786480u:goto L678db0;
case 6786549u:goto L678df5;
case 6786551u:goto L678df7;
case 6786558u:goto L678dfe;
case 6786571u:goto L678e0b;
case 6786598u:goto L678e26;
case 6786602u:goto L678e2a;
case 6786608u:goto L678e30;
case 6786613u:goto L678e35;
case 6786619u:goto L678e3b;
case 6786626u:goto L678e42;
case 6786628u:goto L678e44;
case 6786646u:goto L678e56;
case 6786653u:goto L678e5d;
case 6786663u:goto L678e67;
case 6786666u:goto L678e6a;
default:goto out_flags;}
L678db0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6786480u);r4=p;}
{u32 x=7799976u,p=r4-4;ST(u32,4,p,x,6786482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6786487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786493u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786498u);r4=p;}
r0=LD(u32,4,(8474856u),6786499u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786506u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6786511u);
r7=r1;
r2=LD(u32,4,(56u+r4),6786519u);
r0=r2;
ST(u32,4,(36u+r4),15u,6786525u);
ST(u32,4,(32u+r4),0u,6786533u);
ST(u8,1,(16u+r4),0u,6786541u);
r6=(1u+r0);
L678df5:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6786549u)))<<0)&255u);
L678df7:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6786549u;goto out_flags;}goto L678df5;}
L678dfe:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786560u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6786561u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6786571u,6786566u);r4=p;pc=t;goto out;}
L678e0b:steps+=7;
ST(u32,4,(48u+r4),0u,6786571u);
r0=LD(u32,4,(8547524u),6786579u);
r1=LD(u32,4,(120u+r0),6786584u);
r0=LD(u32,4,(12u+r1),6786587u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6786593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678e42;
L678e26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678e42;
L678e2a:steps+=3;
r1=LD(u32,4,(0u+r0),6786602u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678e42;
L678e30:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678e3b;
L678e35:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6786613u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678e42;
L678e3b:steps+=2;
r0=1u;
goto L678e44;
L678e42:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L678e44:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6786638u);r4=p;}
r1=r7;
{u32 t=5383904u,p=r4-4;ST(u32,4,p,6786646u,6786641u);r4=p;pc=t;goto out;}
L678e56:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6786646u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L678e6a;
L678e5d:steps+=3;
r0=LD(u32,4,(16u+r4),6786653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6786663u,6786658u);r4=p;pc=t;goto out;}
L678e67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678e6a:steps+=7;
r1=LD(u32,4,(40u+r4),6786666u);
ST(u32,4,(0u+X->fs),r1,6786670u);
{u32 x=LD(u32,4,r4,6786677u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6786678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786679u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6786683u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786688u:goto L678e80;
case 6786697u:goto L678e89;
case 6786704u:goto L678e90;
default:goto out_flags;}
L678e80:steps+=2;
{u32 x=LD(u32,4,(164u+r1),6786688u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L678e90;
L678e89:steps+=2;
r0=LD(u32,4,(144u+r1),6786697u);
{pc=LD(u32,4,r4,6786703u);r4+=4;goto out;}
L678e90:steps+=2;
r0=(144u+r1);
{pc=LD(u32,4,r4,6786710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f678ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786720u:goto L678ea0;
case 6786774u:goto L678ed6;
case 6786866u:goto L678f32;
case 6786973u:goto L678f9d;
case 6786979u:goto L678fa3;
case 6786985u:goto L678fa9;
case 6786996u:goto L678fb4;
case 6787002u:goto L678fba;
case 6787008u:goto L678fc0;
case 6787014u:goto L678fc6;
case 6787020u:goto L678fcc;
case 6787031u:goto L678fd7;
case 6787042u:goto L678fe2;
case 6787186u:goto L679072;
case 6787231u:goto L67909f;
case 6787237u:goto L6790a5;
case 6787243u:goto L6790ab;
case 6787249u:goto L6790b1;
case 6787260u:goto L6790bc;
case 6787271u:goto L6790c7;
case 6787282u:goto L6790d2;
case 6787293u:goto L6790dd;
case 6787304u:goto L6790e8;
case 6787315u:goto L6790f3;
case 6787326u:goto L6790fe;
case 6787337u:goto L679109;
case 6787348u:goto L679114;
case 6787359u:goto L67911f;
case 6787370u:goto L67912a;
case 6787381u:goto L679135;
case 6787392u:goto L679140;
case 6787403u:goto L67914b;
case 6787414u:goto L679156;
case 6787425u:goto L679161;
default:goto out_flags;}
L678ea0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6786720u);r4=p;}
{u32 x=7924776u,p=r4-4;ST(u32,4,p,x,6786722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6786727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786733u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6786738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786740u);r4=p;}
r0=LD(u32,4,(8474856u),6786741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786748u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6786753u);
r6=LD(u32,4,(48u+r4),6786759u);
r0=LD(u32,4,(52u+r4),6786763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786768u);r4=p;}
{u32 t=6830176u,p=r4-4;ST(u32,4,p,6786774u,6786769u);r4=p;pc=t;goto out;}
L678ed6:steps+=13;
r1=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,6786780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786784u);r4=p;}
ST(u32,4,(0u+r6),8144140u,6786785u);
ST(u32,4,(136u+r6),8144596u,6786791u);
ST(u32,4,(248u+r6),8144604u,6786801u);
ST(u32,4,(288u+r6),8144644u,6786811u);
ST(u32,4,(292u+r6),8144684u,6786821u);
ST(u32,4,(296u+r6),8144704u,6786831u);
ST(u32,4,(300u+r6),8144712u,6786841u);
ST(u32,4,(304u+r6),8144720u,6786851u);
{u32 t=6814256u,p=r4-4;ST(u32,4,p,6786866u,6786861u);r4=p;pc=t;goto out;}
L678f32:steps+=43;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786868u);r4=p;}
r0=6972592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786875u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(36u+r4);
ST(u32,4,(64u+r4),r2,6786882u);
r2=6972320u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6786891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786892u);r4=p;}
r3=6973056u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786899u);r4=p;}
r0=6972832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786905u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786908u);r4=p;}
r0=6972736u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786914u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786917u);r4=p;}
r0=6973024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786923u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786926u);r4=p;}
r0=6972784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786932u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786935u);r4=p;}
r0=6972512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786941u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786944u);r4=p;}
r0=6973168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786950u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6786953u);r4=p;}
r0=6972960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786959u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786967u);r4=p;}
{u32 t=6830448u,p=r4-4;ST(u32,4,p,6786973u,6786968u);r4=p;pc=t;goto out;}
L678f9d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786973u);r4=p;}
{u32 t=6830800u,p=r4-4;ST(u32,4,p,6786979u,6786974u);r4=p;pc=t;goto out;}
L678fa3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786979u);r4=p;}
{u32 t=6831152u,p=r4-4;ST(u32,4,p,6786985u,6786980u);r4=p;pc=t;goto out;}
L678fa9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786985u);r4=p;}
r7=8139552u;
{u32 t=6831504u,p=r4-4;ST(u32,4,p,6786996u,6786991u);r4=p;pc=t;goto out;}
L678fb4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786996u);r4=p;}
{u32 t=6831872u,p=r4-4;ST(u32,4,p,6787002u,6786997u);r4=p;pc=t;goto out;}
L678fba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787002u);r4=p;}
{u32 t=6832224u,p=r4-4;ST(u32,4,p,6787008u,6787003u);r4=p;pc=t;goto out;}
L678fc0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787008u);r4=p;}
{u32 t=6832576u,p=r4-4;ST(u32,4,p,6787014u,6787009u);r4=p;pc=t;goto out;}
L678fc6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787014u);r4=p;}
{u32 t=6832928u,p=r4-4;ST(u32,4,p,6787020u,6787015u);r4=p;pc=t;goto out;}
L678fcc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787020u);r4=p;}
r7=8139612u;
{u32 t=6831504u,p=r4-4;ST(u32,4,p,6787031u,6787026u);r4=p;pc=t;goto out;}
L678fd7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787031u);r4=p;}
r7=8139628u;
{u32 t=6831504u,p=r4-4;ST(u32,4,p,6787042u,6787037u);r4=p;pc=t;goto out;}
L678fe2:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787044u);r4=p;}
r0=6782960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787050u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787055u);r4=p;}
r2=6782976u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6787061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787062u);r4=p;}
r3=6782928u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787069u);r4=p;}
r0=6782944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787075u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787078u);r4=p;}
r0=6782896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787084u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787087u);r4=p;}
r0=6782912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787093u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787096u);r4=p;}
r0=6782864u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787102u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787105u);r4=p;}
r0=6782880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787111u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787114u);r4=p;}
r0=6782832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787120u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787123u);r4=p;}
r0=6782848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787129u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787132u);r4=p;}
r0=6782800u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787138u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787141u);r4=p;}
r0=6782816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787147u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787150u);r4=p;}
r0=6782768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787156u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787159u);r4=p;}
r0=6782784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787165u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787168u);r4=p;}
r0=6782736u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787174u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787177u);r4=p;}
r0=6782752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787183u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L679072:steps+=17;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787186u);r4=p;}
r0=6787600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787192u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787195u);r4=p;}
r0=6787552u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787201u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787204u);r4=p;}
r0=6787520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787210u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787211u);r4=p;}
r0=6787504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787217u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787225u);r4=p;}
{u32 t=6833280u,p=r4-4;ST(u32,4,p,6787231u,6787226u);r4=p;pc=t;goto out;}
L67909f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787231u);r4=p;}
{u32 t=6833632u,p=r4-4;ST(u32,4,p,6787237u,6787232u);r4=p;pc=t;goto out;}
L6790a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787237u);r4=p;}
{u32 t=6833984u,p=r4-4;ST(u32,4,p,6787243u,6787238u);r4=p;pc=t;goto out;}
L6790ab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787243u);r4=p;}
{u32 t=6834336u,p=r4-4;ST(u32,4,p,6787249u,6787244u);r4=p;pc=t;goto out;}
L6790b1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787249u);r4=p;}
r7=8038812u;
{u32 t=6834688u,p=r4-4;ST(u32,4,p,6787260u,6787255u);r4=p;pc=t;goto out;}
L6790bc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787260u);r4=p;}
r7=8139116u;
{u32 t=6835056u,p=r4-4;ST(u32,4,p,6787271u,6787266u);r4=p;pc=t;goto out;}
L6790c7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787271u);r4=p;}
r7=8139672u;
{u32 t=6834688u,p=r4-4;ST(u32,4,p,6787282u,6787277u);r4=p;pc=t;goto out;}
L6790d2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787282u);r4=p;}
r7=8139684u;
{u32 t=6835056u,p=r4-4;ST(u32,4,p,6787293u,6787288u);r4=p;pc=t;goto out;}
L6790dd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787293u);r4=p;}
r7=8139696u;
{u32 t=6834688u,p=r4-4;ST(u32,4,p,6787304u,6787299u);r4=p;pc=t;goto out;}
L6790e8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787304u);r4=p;}
r7=8139712u;
{u32 t=6835056u,p=r4-4;ST(u32,4,p,6787315u,6787310u);r4=p;pc=t;goto out;}
L6790f3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787315u);r4=p;}
r7=8139728u;
{u32 t=6834688u,p=r4-4;ST(u32,4,p,6787326u,6787321u);r4=p;pc=t;goto out;}
L6790fe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787326u);r4=p;}
r7=8139744u;
{u32 t=6835056u,p=r4-4;ST(u32,4,p,6787337u,6787332u);r4=p;pc=t;goto out;}
L679109:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787337u);r4=p;}
r7=8139760u;
{u32 t=6835424u,p=r4-4;ST(u32,4,p,6787348u,6787343u);r4=p;pc=t;goto out;}
L679114:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787348u);r4=p;}
r7=8139776u;
{u32 t=6835792u,p=r4-4;ST(u32,4,p,6787359u,6787354u);r4=p;pc=t;goto out;}
L67911f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787359u);r4=p;}
r7=8139792u;
{u32 t=6834688u,p=r4-4;ST(u32,4,p,6787370u,6787365u);r4=p;pc=t;goto out;}
L67912a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787370u);r4=p;}
r7=8139808u;
{u32 t=6835056u,p=r4-4;ST(u32,4,p,6787381u,6787376u);r4=p;pc=t;goto out;}
L679135:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787381u);r4=p;}
r7=8139824u;
{u32 t=6835424u,p=r4-4;ST(u32,4,p,6787392u,6787387u);r4=p;pc=t;goto out;}
L679140:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787392u);r4=p;}
r7=8139852u;
{u32 t=6835792u,p=r4-4;ST(u32,4,p,6787403u,6787398u);r4=p;pc=t;goto out;}
L67914b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787403u);r4=p;}
r7=8139880u;
{u32 t=6835424u,p=r4-4;ST(u32,4,p,6787414u,6787409u);r4=p;pc=t;goto out;}
L679156:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787414u);r4=p;}
r7=8139904u;
{u32 t=6835792u,p=r4-4;ST(u32,4,p,6787425u,6787420u);r4=p;pc=t;goto out;}
L679161:steps+=10;
r0=r6;
r1=LD(u32,4,(32u+r4),6787427u);
ST(u32,4,(0u+X->fs),r1,6787431u);
{u32 x=LD(u32,4,r4,6787438u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6787439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6787440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6787441u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6787442u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6787446u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787456u:goto L679180;
case 6787464u:goto L679188;
case 6787471u:goto L67918f;
case 6787477u:goto L679195;
case 6787480u:goto L679198;
default:goto out_flags;}
L679180:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787456u);r4=p;}
r6=r1;
{u32 t=6799968u,p=r4-4;ST(u32,4,p,6787464u,6787459u);r4=p;pc=t;goto out;}
L679188:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6787464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679198;
L67918f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6787477u,6787472u);r4=p;pc=t;goto out;}
L679195:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679198:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6787482u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6787483u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6791a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787488u:goto L6791a0;
default:goto out_flags;}
L6791a0:steps+=1;
{pc=6799968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6791b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787504u:goto L6791b0;
case 6787517u:goto L6791bd;
default:goto out_flags;}
L6791b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787504u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787505u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6787517u,6787512u);r4=p;pc=t;goto out;}
L6791bd:steps+=2;
{u32 x=LD(u32,4,r4,6787517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6787518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6791c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787520u:goto L6791c0;
case 6787528u:goto L6791c8;
case 6787537u:goto L6791d1;
default:goto out_flags;}
L6791c0:steps+=3;
r0=LD(u32,4,(4u+r4),6787520u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6791d1;
L6791c8:steps+=2;
ST(u32,4,(144u+r1),r0,6787528u);
{pc=LD(u32,4,r4,6787534u);r4+=8;goto out;}
L6791d1:steps+=3;
r0=LD(u32,4,(68u+r0),6787537u);
ST(u32,4,(144u+r1),r0,6787540u);
{pc=LD(u32,4,r4,6787546u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6791e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787552u:goto L6791e0;
case 6787571u:goto L6791f3;
case 6787584u:goto L679200;
default:goto out_flags;}
L6791e0:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787555u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),6787558u);
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,6787571u,6787566u);r4=p;pc=t;goto out;}
L6791f3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787571u);r4=p;}
r0=LD(u32,4,(36u+r4),6787572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787576u);r4=p;}
r1=r6;
{u32 t=5378944u,p=r4-4;ST(u32,4,p,6787584u,6787579u);r4=p;pc=t;goto out;}
L679200:steps+=3;
{u32 x=LD(u32,4,r4,6787584u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6787588u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787600u:goto L679210;
case 6787624u:goto L679228;
case 6787636u:goto L679234;
default:goto out_flags;}
L679210:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787609u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r5),6787612u);
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,6787624u,6787619u);r4=p;pc=t;goto out;}
L679228:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787624u);r4=p;}
r0=LD(u32,4,(8u+r5),6787625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787628u);r4=p;}
r1=r6;
{u32 t=5378992u,p=r4-4;ST(u32,4,p,6787636u,6787631u);r4=p;pc=t;goto out;}
L679234:steps+=4;
{u32 x=LD(u32,4,r4,6787636u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6787639u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6787640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787648u:goto L679240;
case 6787659u:goto L67924b;
case 6787674u:goto L67925a;
default:goto out_flags;}
L679240:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,6787659u,6787654u);r4=p;pc=t;goto out;}
L67924b:steps+=5;
r1=LD(u32,4,(20u+r4),6787659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787663u);r4=p;}
r0=LD(u32,4,(28u+r4),6787664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787668u);r4=p;}
{u32 t=5379024u,p=r4-4;ST(u32,4,p,6787674u,6787669u);r4=p;pc=t;goto out;}
L67925a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6787677u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787680u:goto L679260;
case 6787706u:goto L67927a;
default:goto out_flags;}
L679260:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6787680u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6787680u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6787684u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6787691u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6787691u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787694u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5381616u,p=r4-4;ST(u32,4,p,6787706u,6787701u);r4=p;pc=t;goto out;}
L67927a:steps+=1;
{pc=LD(u32,4,r4,6787706u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787712u:goto L679280;
case 6787766u:goto L6792b6;
case 6787858u:goto L679312;
case 6787926u:goto L679356;
case 6787937u:goto L679361;
case 6787948u:goto L67936c;
case 6787959u:goto L679377;
case 6787970u:goto L679382;
case 6787981u:goto L67938d;
case 6788077u:goto L6793ed;
case 6788088u:goto L6793f8;
case 6788099u:goto L679403;
case 6788110u:goto L67940e;
case 6788121u:goto L679419;
case 6788132u:goto L679424;
case 6788143u:goto L67942f;
case 6788149u:goto L679435;
case 6788155u:goto L67943b;
case 6788166u:goto L679446;
default:goto out_flags;}
L679280:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6787712u);r4=p;}
{u32 x=7924728u,p=r4-4;ST(u32,4,p,x,6787714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6787719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787725u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787732u);r4=p;}
r0=LD(u32,4,(8474856u),6787733u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787740u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6787745u);
r6=LD(u32,4,(48u+r4),6787751u);
r0=LD(u32,4,(52u+r4),6787755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787760u);r4=p;}
{u32 t=6836160u,p=r4-4;ST(u32,4,p,6787766u,6787761u);r4=p;pc=t;goto out;}
L6792b6:steps+=13;
r1=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,6787772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787776u);r4=p;}
ST(u32,4,(0u+r6),8145340u,6787777u);
ST(u32,4,(136u+r6),8145804u,6787783u);
ST(u32,4,(224u+r6),8145836u,6787793u);
ST(u32,4,(264u+r6),8145876u,6787803u);
ST(u32,4,(268u+r6),8145916u,6787813u);
ST(u32,4,(272u+r6),8145936u,6787823u);
ST(u32,4,(276u+r6),8145944u,6787833u);
ST(u32,4,(280u+r6),8145952u,6787843u);
{u32 t=6814544u,p=r4-4;ST(u32,4,p,6787858u,6787853u);r4=p;pc=t;goto out;}
L679312:steps+=27;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787860u);r4=p;}
r0=6972480u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787867u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(36u+r4);
ST(u32,4,(64u+r4),r2,6787874u);
r2=6972512u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6787883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787884u);r4=p;}
r3=6973168u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787891u);r4=p;}
r0=6972960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787897u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787900u);r4=p;}
r0=6972736u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787906u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787909u);r4=p;}
r0=6972784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787915u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787920u);r4=p;}
{u32 t=6836432u,p=r4-4;ST(u32,4,p,6787926u,6787921u);r4=p;pc=t;goto out;}
L679356:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787926u);r4=p;}
r7=8139976u;
{u32 t=6836784u,p=r4-4;ST(u32,4,p,6787937u,6787932u);r4=p;pc=t;goto out;}
L679361:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787937u);r4=p;}
r7=8139988u;
{u32 t=6836784u,p=r4-4;ST(u32,4,p,6787948u,6787943u);r4=p;pc=t;goto out;}
L67936c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787948u);r4=p;}
r7=8140000u;
{u32 t=6836784u,p=r4-4;ST(u32,4,p,6787959u,6787954u);r4=p;pc=t;goto out;}
L679377:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787959u);r4=p;}
r7=8140012u;
{u32 t=6837152u,p=r4-4;ST(u32,4,p,6787970u,6787965u);r4=p;pc=t;goto out;}
L679382:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787970u);r4=p;}
r7=8140028u;
{u32 t=6837152u,p=r4-4;ST(u32,4,p,6787981u,6787976u);r4=p;pc=t;goto out;}
L67938d:steps+=41;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787983u);r4=p;}
r0=6783024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787989u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787992u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6783040u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6788000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788001u);r4=p;}
r3=6788304u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788008u);r4=p;}
r0=6788288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788014u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788017u);r4=p;}
r0=6788272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788023u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788026u);r4=p;}
r0=6788256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788032u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788035u);r4=p;}
r0=6972496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788041u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788044u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788050u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788053u);r4=p;}
r0=6972848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788059u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788060u);r4=p;}
r0=6788240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788066u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788071u);r4=p;}
{u32 t=6837520u,p=r4-4;ST(u32,4,p,6788077u,6788072u);r4=p;pc=t;goto out;}
L6793ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788077u);r4=p;}
r7=8039704u;
{u32 t=6837872u,p=r4-4;ST(u32,4,p,6788088u,6788083u);r4=p;pc=t;goto out;}
L6793f8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788088u);r4=p;}
r7=8039716u;
{u32 t=6837872u,p=r4-4;ST(u32,4,p,6788099u,6788094u);r4=p;pc=t;goto out;}
L679403:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788099u);r4=p;}
r7=8039804u;
{u32 t=6837872u,p=r4-4;ST(u32,4,p,6788110u,6788105u);r4=p;pc=t;goto out;}
L67940e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788110u);r4=p;}
r7=8140048u;
{u32 t=6838240u,p=r4-4;ST(u32,4,p,6788121u,6788116u);r4=p;pc=t;goto out;}
L679419:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788121u);r4=p;}
r7=8140060u;
{u32 t=6838240u,p=r4-4;ST(u32,4,p,6788132u,6788127u);r4=p;pc=t;goto out;}
L679424:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788132u);r4=p;}
r7=8140072u;
{u32 t=6838240u,p=r4-4;ST(u32,4,p,6788143u,6788138u);r4=p;pc=t;goto out;}
L67942f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788143u);r4=p;}
{u32 t=6838608u,p=r4-4;ST(u32,4,p,6788149u,6788144u);r4=p;pc=t;goto out;}
L679435:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788149u);r4=p;}
{u32 t=6838960u,p=r4-4;ST(u32,4,p,6788155u,6788150u);r4=p;pc=t;goto out;}
L67943b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788155u);r4=p;}
r7=8139116u;
{u32 t=6837872u,p=r4-4;ST(u32,4,p,6788166u,6788161u);r4=p;pc=t;goto out;}
L679446:steps+=10;
r0=r6;
r1=LD(u32,4,(32u+r4),6788168u);
ST(u32,4,(0u+X->fs),r1,6788172u);
{u32 x=LD(u32,4,r4,6788179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6788180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6788182u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6788183u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6788187u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788192u:goto L679460;
case 6788200u:goto L679468;
case 6788207u:goto L67946f;
case 6788213u:goto L679475;
case 6788216u:goto L679478;
default:goto out_flags;}
L679460:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788192u);r4=p;}
r6=r1;
{u32 t=6803280u,p=r4-4;ST(u32,4,p,6788200u,6788195u);r4=p;pc=t;goto out;}
L679468:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6788200u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679478;
L67946f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788207u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6788213u,6788208u);r4=p;pc=t;goto out;}
L679475:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679478:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6788218u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6788219u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788224u:goto L679480;
default:goto out_flags;}
L679480:steps+=1;
{pc=6803280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788240u:goto L679490;
case 6788253u:goto L67949d;
default:goto out_flags;}
L679490:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788241u);r4=p;}
{u32 x=r1,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6788253u,6788248u);r4=p;pc=t;goto out;}
L67949d:steps+=2;
{u32 x=LD(u32,4,r4,6788253u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6788254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6794a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788256u:goto L6794a0;
default:goto out_flags;}
L6794a0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6788256u;if(X->exec(X->cpu,4,66391604461736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6788256u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6788262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6794b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788272u:goto L6794b0;
default:goto out_flags;}
L6794b0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6788272u;if(X->exec(X->cpu,4,66391604461744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6788272u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6788278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6794c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788288u:goto L6794c0;
case 6788304u:goto L6794d0;
default:goto out_flags;}
L6794c0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6788288u;if(X->exec(X->cpu,4,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6788288u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6788294u);r4+=4;goto out;}
L6794d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(184u+r1),6788304u)))<<0)&255u);
{pc=LD(u32,4,r4,6788310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6794e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788320u:goto L6794e0;
case 6788336u:goto L6794f0;
default:goto out_flags;}
L6794e0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5373888u;goto out_flags;}
L6794f0:steps+=1;
{pc=LD(u32,4,r4,6788336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788352u:goto L679500;
default:goto out_flags;}
L679500:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5373984u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788368u:goto L679510;
case 6788427u:goto L67954b;
case 6788509u:goto L67959d;
case 6788560u:goto L6795d0;
case 6788566u:goto L6795d6;
case 6788572u:goto L6795dc;
case 6788578u:goto L6795e2;
case 6788584u:goto L6795e8;
default:goto out_flags;}
L679510:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6788368u);r4=p;}
{u32 x=7924680u,p=r4-4;ST(u32,4,p,x,6788370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6788375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788381u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788388u);r4=p;}
r0=LD(u32,4,(8474856u),6788389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788396u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6788401u);
r6=LD(u32,4,(52u+r4),6788407u);
r0=LD(u32,4,(60u+r4),6788411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788416u);r4=p;}
r1=LD(u32,4,(64u+r4),6788417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788421u);r4=p;}
{u32 t=6839312u,p=r4-4;ST(u32,4,p,6788427u,6788422u);r4=p;pc=t;goto out;}
L67954b:steps+=12;
r2=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r7,6788433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6788437u);r4=p;}
ST(u32,4,(0u+r6),8146596u,6788438u);
ST(u32,4,(236u+r6),8147004u,6788444u);
ST(u32,4,(276u+r6),8147044u,6788454u);
ST(u32,4,(280u+r6),8147084u,6788464u);
ST(u32,4,(284u+r6),8147104u,6788474u);
ST(u32,4,(288u+r6),8147112u,6788484u);
ST(u32,4,(292u+r6),8147120u,6788494u);
{u32 t=6814832u,p=r4-4;ST(u32,4,p,6788509u,6788504u);r4=p;pc=t;goto out;}
L67959d:steps+=21;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788511u);r4=p;}
r0=6783120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788518u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6783136u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6788526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788527u);r4=p;}
r3=6783088u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788534u);r4=p;}
r0=6783104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788540u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788543u);r4=p;}
r0=6788656u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788549u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788554u);r4=p;}
{u32 t=6839584u,p=r4-4;ST(u32,4,p,6788560u,6788555u);r4=p;pc=t;goto out;}
L6795d0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788560u);r4=p;}
{u32 t=6839936u,p=r4-4;ST(u32,4,p,6788566u,6788561u);r4=p;pc=t;goto out;}
L6795d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788566u);r4=p;}
{u32 t=6840288u,p=r4-4;ST(u32,4,p,6788572u,6788567u);r4=p;pc=t;goto out;}
L6795dc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788572u);r4=p;}
{u32 t=6840640u,p=r4-4;ST(u32,4,p,6788578u,6788573u);r4=p;pc=t;goto out;}
L6795e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788578u);r4=p;}
{u32 t=6840992u,p=r4-4;ST(u32,4,p,6788584u,6788579u);r4=p;pc=t;goto out;}
L6795e8:steps+=10;
r0=r6;
r1=LD(u32,4,(36u+r4),6788586u);
ST(u32,4,(0u+X->fs),r1,6788590u);
{u32 x=LD(u32,4,r4,6788597u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6788598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788599u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6788600u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6788601u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6788605u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788608u:goto L679600;
case 6788616u:goto L679608;
case 6788623u:goto L67960f;
case 6788629u:goto L679615;
case 6788632u:goto L679618;
default:goto out_flags;}
L679600:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788608u);r4=p;}
r6=r1;
{u32 t=6806592u,p=r4-4;ST(u32,4,p,6788616u,6788611u);r4=p;pc=t;goto out;}
L679608:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6788616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679618;
L67960f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6788629u,6788624u);r4=p;pc=t;goto out;}
L679615:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679618:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6788634u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6788635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788640u:goto L679620;
default:goto out_flags;}
L679620:steps+=1;
{pc=6806592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788656u:goto L679630;
case 6788669u:goto L67963d;
default:goto out_flags;}
L679630:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788657u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6788669u,6788664u);r4=p;pc=t;goto out;}
L67963d:steps+=2;
{u32 x=LD(u32,4,r4,6788669u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6788670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788672u:goto L679640;
default:goto out_flags;}
L679640:steps+=7;
ST(u32,4,(156u+r0),r1,6788672u);
r1=LD(u32,4,(4u+r4),6788678u);
ST(u32,4,(160u+r0),r2,6788682u);
r2=LD(u32,4,(8u+r4),6788688u);
ST(u32,4,(164u+r0),r1,6788692u);
ST(u32,4,(168u+r0),r2,6788698u);
{pc=LD(u32,4,r4,6788704u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788720u:goto L679670;
default:goto out_flags;}
L679670:steps+=7;
ST(u32,4,(172u+r0),r1,6788720u);
r1=LD(u32,4,(4u+r4),6788726u);
ST(u32,4,(176u+r0),r2,6788730u);
r2=LD(u32,4,(8u+r4),6788736u);
ST(u32,4,(180u+r0),r1,6788740u);
ST(u32,4,(184u+r0),r2,6788746u);
{pc=LD(u32,4,r4,6788752u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6796a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788768u:goto L6796a0;
case 6788849u:goto L6796f1;
case 6788887u:goto L679717;
case 6788932u:goto L679744;
case 6788987u:goto L67977b;
case 6789081u:goto L6797d9;
case 6789117u:goto L6797fd;
case 6789123u:goto L679803;
case 6789228u:goto L67986c;
case 6789239u:goto L679877;
case 6789250u:goto L679882;
case 6789261u:goto L67988d;
case 6789272u:goto L679898;
case 6789278u:goto L67989e;
case 6789289u:goto L6798a9;
case 6789300u:goto L6798b4;
case 6789311u:goto L6798bf;
case 6789322u:goto L6798ca;
case 6789333u:goto L6798d5;
default:goto out_flags;}
L6796a0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6788768u);r4=p;}
{u32 x=7924632u,p=r4-4;ST(u32,4,p,x,6788770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6788775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788781u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788788u);r4=p;}
r0=LD(u32,4,(8474856u),6788789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788796u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6788801u);
r6=LD(u32,4,(60u+r4),6788807u);
r0=LD(u32,4,(88u+r4),6788811u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,6788820u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6788826u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788828u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,6788834u);
ST(u32,4,(20u+r1),r3,6788837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788840u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6788841u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6788849u,6788844u);r4=p;pc=t;goto out;}
L6796f1:steps+=12;
r2=LD(u32,4,(112u+r4),6788849u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(108u+r4),r3,6788858u);
ST(u32,4,(144u+r4),r4,6788862u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6788869u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788871u);r4=p;}
ST(u32,4,(24u+r1),r7,6788872u);
ST(u32,4,(20u+r1),r3,6788875u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6788878u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6788879u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6788887u,6788882u);r4=p;pc=t;goto out;}
L679717:steps+=12;
r0=LD(u32,4,(136u+r4),6788887u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(168u+r4),r4,6788899u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6788906u);r4=p;}
ST(u8,1,(140u+r4),1u,6788908u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788916u);r4=p;}
ST(u32,4,(24u+r1),r7,6788917u);
ST(u32,4,(20u+r1),r3,6788920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788923u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6788924u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6788932u,6788927u);r4=p;pc=t;goto out;}
L679744:steps+=11;
r1=LD(u32,4,(160u+r4),6788932u);
r2=LD(u32,4,(156u+r4),6788939u);
r0=LD(u32,4,(152u+r4),6788946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788953u);r4=p;}
r1=LD(u32,4,(152u+r4),6788954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6788961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788963u);r4=p;}
r1=LD(u32,4,(192u+r4),6788964u);
ST(u32,4,(152u+r4),4294967295u,6788971u);
{u32 t=6841344u,p=r4-4;ST(u32,4,p,6788987u,6788982u);r4=p;pc=t;goto out;}
L67977b:steps+=12;
ST(u32,4,(52u+r4),2u,6788987u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6788999u);r4=p;}
ST(u32,4,(0u+r6),8147684u,6789000u);
ST(u32,4,(136u+r6),8148108u,6789006u);
ST(u32,4,(336u+r6),8148140u,6789016u);
ST(u32,4,(376u+r6),8148180u,6789026u);
ST(u32,4,(380u+r6),8148220u,6789036u);
ST(u32,4,(384u+r6),8148240u,6789046u);
ST(u32,4,(388u+r6),8148248u,6789056u);
ST(u32,4,(392u+r6),8148256u,6789066u);
{u32 t=6815104u,p=r4-4;ST(u32,4,p,6789081u,6789076u);r4=p;pc=t;goto out;}
L6797d9:steps+=13;
r0=(32u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789087u);r4=p;}
ST(u32,4,(28u+r4),r0,6789088u);
r0=6972512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789097u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789100u);r4=p;}
r2=6973168u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789106u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789111u);r4=p;}
{u32 t=6841760u,p=r4-4;ST(u32,4,p,6789117u,6789112u);r4=p;pc=t;goto out;}
L6797fd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789117u);r4=p;}
{u32 t=6842112u,p=r4-4;ST(u32,4,p,6789123u,6789118u);r4=p;pc=t;goto out;}
L679803:steps+=45;
r0=6783184u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=6783200u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789137u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789138u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789141u);r4=p;}
r0=6789664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789147u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789150u);r4=p;}
r0=6789744u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789156u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789159u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789165u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789168u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789174u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789177u);r4=p;}
r0=6789872u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789183u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789186u);r4=p;}
r0=6789632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789192u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789195u);r4=p;}
r0=6789600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789201u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789204u);r4=p;}
r0=6789568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789211u);r4=p;}
r5=6789824u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6789217u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789222u);r4=p;}
{u32 t=6842464u,p=r4-4;ST(u32,4,p,6789228u,6789223u);r4=p;pc=t;goto out;}
L67986c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789228u);r4=p;}
r7=8140200u;
{u32 t=6842816u,p=r4-4;ST(u32,4,p,6789239u,6789234u);r4=p;pc=t;goto out;}
L679877:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789239u);r4=p;}
r7=8140216u;
{u32 t=6842816u,p=r4-4;ST(u32,4,p,6789250u,6789245u);r4=p;pc=t;goto out;}
L679882:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789250u);r4=p;}
r7=8140232u;
{u32 t=6842816u,p=r4-4;ST(u32,4,p,6789261u,6789256u);r4=p;pc=t;goto out;}
L67988d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789261u);r4=p;}
r7=8140248u;
{u32 t=6843184u,p=r4-4;ST(u32,4,p,6789272u,6789267u);r4=p;pc=t;goto out;}
L679898:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789272u);r4=p;}
{u32 t=6843552u,p=r4-4;ST(u32,4,p,6789278u,6789273u);r4=p;pc=t;goto out;}
L67989e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789278u);r4=p;}
r7=8039716u;
{u32 t=6843904u,p=r4-4;ST(u32,4,p,6789289u,6789284u);r4=p;pc=t;goto out;}
L6798a9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789289u);r4=p;}
r7=8140264u;
{u32 t=6844272u,p=r4-4;ST(u32,4,p,6789300u,6789295u);r4=p;pc=t;goto out;}
L6798b4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789300u);r4=p;}
r7=8140284u;
{u32 t=6844272u,p=r4-4;ST(u32,4,p,6789311u,6789306u);r4=p;pc=t;goto out;}
L6798bf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789311u);r4=p;}
r7=8038812u;
{u32 t=6843184u,p=r4-4;ST(u32,4,p,6789322u,6789317u);r4=p;pc=t;goto out;}
L6798ca:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789322u);r4=p;}
r7=8139116u;
{u32 t=6843904u,p=r4-4;ST(u32,4,p,6789333u,6789328u);r4=p;pc=t;goto out;}
L6798d5:steps+=10;
r0=r6;
r1=LD(u32,4,(44u+r4),6789335u);
ST(u32,4,(0u+X->fs),r1,6789339u);
{u32 x=LD(u32,4,r4,6789346u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6789347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6789348u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6789349u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6789350u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789354u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6798f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789360u:goto L6798f0;
case 6789369u:goto L6798f9;
case 6789376u:goto L679900;
case 6789382u:goto L679906;
case 6789385u:goto L679909;
default:goto out_flags;}
L6798f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789360u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789363u);r4=p;}
{u32 t=6789392u,p=r4-4;ST(u32,4,p,6789369u,6789364u);r4=p;pc=t;goto out;}
L6798f9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6789369u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679909;
L679900:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6789382u,6789377u);r4=p;pc=t;goto out;}
L679906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679909:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6789387u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6789388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789392u:goto L679910;
case 6789524u:goto L679994;
case 6789539u:goto L6799a3;
default:goto out_flags;}
L679910:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6789392u);r4=p;}
{u32 x=7886968u,p=r4-4;ST(u32,4,p,x,6789394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6789399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789406u);r4=p;}
r0=LD(u32,4,(8474856u),6789407u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789414u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6789419u);
r6=LD(u32,4,(24u+r4),6789425u);
ST(u32,4,(0u+r6),8147684u,6789429u);
ST(u32,4,(136u+r6),8148108u,6789435u);
ST(u32,4,(336u+r6),8148140u,6789445u);
ST(u32,4,(376u+r6),8148180u,6789455u);
ST(u32,4,(380u+r6),8148220u,6789465u);
ST(u32,4,(384u+r6),8148240u,6789475u);
ST(u32,4,(388u+r6),8148248u,6789485u);
ST(u32,4,(392u+r6),8148256u,6789495u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6789505u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6789507u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),0u,6789511u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6789524u,6789519u);r4=p;pc=t;goto out;}
L679994:steps+=3;
r1=r6;
ST(u32,4,(16u+r4),4294967295u,6789526u);
{u32 t=6809888u,p=r4-4;ST(u32,4,p,6789539u,6789534u);r4=p;pc=t;goto out;}
L6799a3:steps+=6;
r1=LD(u32,4,(8u+r4),6789539u);
ST(u32,4,(0u+X->fs),r1,6789543u);
{u32 x=LD(u32,4,r4,6789550u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6789551u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6799c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789568u:goto L6799c0;
case 6789576u:goto L6799c8;
case 6789585u:goto L6799d1;
default:goto out_flags;}
L6799c0:steps+=3;
r0=LD(u32,4,(4u+r4),6789568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6799d1;
L6799c8:steps+=2;
ST(u32,4,(4u+r4),r0,6789576u);
{pc=5397856u;goto out_flags;}
L6799d1:steps+=3;
r0=LD(u32,4,(68u+r0),6789585u);
ST(u32,4,(4u+r4),r0,6789588u);
{pc=5397856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6799e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789600u:goto L6799e0;
case 6789608u:goto L6799e8;
case 6789617u:goto L6799f1;
default:goto out_flags;}
L6799e0:steps+=3;
r0=LD(u32,4,(4u+r4),6789600u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6799f1;
L6799e8:steps+=2;
ST(u32,4,(4u+r4),r0,6789608u);
{pc=5397936u;goto out_flags;}
L6799f1:steps+=3;
r0=LD(u32,4,(68u+r0),6789617u);
ST(u32,4,(4u+r4),r0,6789620u);
{pc=5397936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789632u:goto L679a00;
case 6789640u:goto L679a08;
case 6789649u:goto L679a11;
default:goto out_flags;}
L679a00:steps+=3;
r0=LD(u32,4,(4u+r4),6789632u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679a11;
L679a08:steps+=2;
ST(u32,4,(4u+r4),r0,6789640u);
{pc=5397984u;goto out_flags;}
L679a11:steps+=3;
r0=LD(u32,4,(68u+r0),6789649u);
ST(u32,4,(4u+r4),r0,6789652u);
{pc=5397984u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789664u:goto L679a20;
case 6789697u:goto L679a41;
default:goto out_flags;}
L679a20:steps+=11;
r0=LD(u32,4,(16u+r4),6789664u);
r2=LD(u32,4,(8u+r4),6789668u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789675u);r4=p;}
r6=r1;
r1=LD(u32,4,(40u+r4),6789678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789682u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789683u);r4=p;}
r1=LD(u32,4,(40u+r4),6789684u);
r0=(16u+r4);
{u32 t=5382304u,p=r4-4;ST(u32,4,p,6789697u,6789692u);r4=p;pc=t;goto out;}
L679a41:steps+=11;
r2=LD(u32,4,(0u+r0),6789697u);
ST(u32,4,(284u+r6),r2,6789699u);
r1=LD(u32,4,(4u+r0),6789705u);
ST(u32,4,(288u+r6),r1,6789708u);
r2=LD(u32,4,(8u+r0),6789714u);
ST(u32,4,(292u+r6),r2,6789717u);
r0=LD(u32,4,(12u+r0),6789723u);
ST(u32,4,(296u+r6),r0,6789726u);
{u32 x=LD(u32,4,r4,6789732u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789736u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789744u:goto L679a70;
case 6789777u:goto L679a91;
default:goto out_flags;}
L679a70:steps+=11;
r0=LD(u32,4,(16u+r4),6789744u);
r2=LD(u32,4,(8u+r4),6789748u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789755u);r4=p;}
r6=r1;
r1=LD(u32,4,(40u+r4),6789758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789763u);r4=p;}
r1=LD(u32,4,(40u+r4),6789764u);
r0=(16u+r4);
{u32 t=5382304u,p=r4-4;ST(u32,4,p,6789777u,6789772u);r4=p;pc=t;goto out;}
L679a91:steps+=11;
r2=LD(u32,4,(0u+r0),6789777u);
ST(u32,4,(268u+r6),r2,6789779u);
r1=LD(u32,4,(4u+r0),6789785u);
ST(u32,4,(272u+r6),r1,6789788u);
r2=LD(u32,4,(8u+r0),6789794u);
ST(u32,4,(276u+r6),r2,6789797u);
r0=LD(u32,4,(12u+r0),6789803u);
ST(u32,4,(280u+r6),r0,6789806u);
{u32 x=LD(u32,4,r4,6789812u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789816u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789824u:goto L679ac0;
case 6789837u:goto L679acd;
default:goto out_flags;}
L679ac0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789824u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789825u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6789837u,6789832u);r4=p;pc=t;goto out;}
L679acd:steps+=2;
{u32 x=LD(u32,4,r4,6789837u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6789838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789840u:goto L679ad0;
case 6789862u:goto L679ae6;
default:goto out_flags;}
L679ad0:steps+=7;
r0=r1;
r1=LD(u32,4,(8546724u),6789842u);
r2=LD(u32,4,(0u+r1),6789848u);
r0=LD(u32,4,(4294967236u+r0),6789850u);
r2=LD(u32,4,(308u+r2),6789853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789859u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6789862u,6789860u);r4=p;pc=t;goto out;}
L679ae6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6789864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789872u:goto L679af0;
case 6789888u:goto L679b00;
case 6789892u:goto L679b04;
case 6789898u:goto L679b0a;
case 6789903u:goto L679b0f;
case 6789909u:goto L679b15;
case 6789930u:goto L679b2a;
case 6789931u:goto L679b2b;
case 6789949u:goto L679b3d;
default:goto out_flags;}
L679af0:steps+=5;
r0=LD(u32,4,(8547524u),6789872u);
r2=LD(u32,4,(120u+r0),6789877u);
r0=LD(u32,4,(12u+r2),6789880u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),6789883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L679b2b;
L679b00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679b2b;
L679b04:steps+=3;
r2=LD(u32,4,(0u+r0),6789892u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679b2b;
L679b0a:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679b15;
L679b0f:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6789903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679b2b;
L679b15:steps+=7;
r2=LD(u32,4,(0u+r1),6789909u);
r2=LD(u32,4,(300u+r2),6789911u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789927u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6789930u,6789928u);r4=p;pc=t;goto out;}
L679b2a:steps+=1;
{pc=LD(u32,4,r4,6789930u);r4+=4;goto out;}
L679b2b:steps+=7;
r2=LD(u32,4,(0u+r1),6789931u);
r2=LD(u32,4,(300u+r2),6789933u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789946u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6789949u,6789947u);r4=p;pc=t;goto out;}
L679b3d:steps+=1;
{pc=LD(u32,4,r4,6789949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789952u:goto L679b40;
case 6789968u:goto L679b50;
default:goto out_flags;}
L679b40:steps+=4;
r0=LD(u32,4,(4u+r4),6789952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789956u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5400544u,p=r4-4;ST(u32,4,p,6789968u,6789963u);r4=p;pc=t;goto out;}
L679b50:steps+=1;
{pc=LD(u32,4,r4,6789968u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789984u:goto L679b60;
default:goto out_flags;}
L679b60:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5400592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790000u:goto L679b70;
default:goto out_flags;}
L679b70:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6790005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790016u:goto L679b80;
default:goto out_flags;}
L679b80:steps+=2;
r0=288u;
{pc=LD(u32,4,r4,6790021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790032u:goto L679b90;
case 6790158u:goto L679c0e;
case 6790169u:goto L679c19;
case 6790181u:goto L679c25;
case 6790196u:goto L679c34;
default:goto out_flags;}
L679b90:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6790032u);r4=p;}
{u32 x=7886929u,p=r4-4;ST(u32,4,p,x,6790034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6790039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790045u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790050u);r4=p;}
r0=LD(u32,4,(8474856u),6790051u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790058u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6790063u);
r6=r1;
ST(u32,4,(20u+r4),r6,6790071u);
r7=(288u+r6);
r0=(328u+r6);
ST(u32,4,(0u+r6),8141388u,6790087u);
ST(u32,4,(0u+r7),8141800u,6790093u);
ST(u32,4,(0u+r0),8141840u,6790099u);
ST(u32,4,(332u+r6),8141880u,6790105u);
ST(u32,4,(336u+r6),8141900u,6790115u);
ST(u32,4,(340u+r6),8141908u,6790125u);
ST(u32,4,(344u+r6),8141916u,6790135u);
ST(u32,4,(32u+r4),1u,6790145u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6790158u,6790153u);r4=p;pc=t;goto out;}
L679c0e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6790158u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790160u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6790169u,6790164u);r4=p;pc=t;goto out;}
L679c19:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6790171u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6790181u,6790176u);r4=p;pc=t;goto out;}
L679c25:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6790183u);
{u32 t=5393296u,p=r4-4;ST(u32,4,p,6790196u,6790191u);r4=p;pc=t;goto out;}
L679c34:steps+=7;
r1=LD(u32,4,(24u+r4),6790196u);
ST(u32,4,(0u+X->fs),r1,6790200u);
{u32 x=LD(u32,4,r4,6790207u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6790208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790209u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6790213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790224u:goto L679c50;
default:goto out_flags;}
L679c50:steps+=2;
r0=(4294966968u+r1);
{pc=LD(u32,4,r4,6790230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790240u:goto L679c60;
default:goto out_flags;}
L679c60:steps+=2;
r0=(4294966968u+r1);
{pc=LD(u32,4,r4,6790246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790256u:goto L679c70;
case 6790297u:goto L679c99;
default:goto out_flags;}
L679c70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6790262u);
r0=LD(u32,4,(32u+r0),6790268u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6790277u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6790285u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790294u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790297u,6790295u);r4=p;pc=t;goto out;}
L679c99:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6790299u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790304u:goto L679ca0;
case 6790358u:goto L679cd6;
case 6790379u:goto L679ceb;
default:goto out_flags;}
L679ca0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6790316u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6790319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790321u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(352u+r7),r0,6790333u);
ST(u32,4,(16u+r4),r1,6790339u);
ST(u32,4,(20u+r4),r0,6790343u);
r3=(288u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6790358u,6790353u);r4=p;pc=t;goto out;}
L679cd6:steps+=8;
r0=LD(u32,4,(0u+r3),6790358u);
r2=LD(u32,4,(32u+r0),6790360u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790363u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6790365u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790374u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6790379u,6790377u);r4=p;pc=t;goto out;}
L679ceb:steps+=7;
ST(u32,4,(352u+r7),0u,6790379u);
{u32 x=LD(u32,4,r4,6790389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6790391u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6790394u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790395u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790400u:goto L679d00;
case 6790454u:goto L679d36;
case 6790475u:goto L679d4b;
default:goto out_flags;}
L679d00:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6790412u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6790415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790417u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(352u+r7),r0,6790429u);
ST(u32,4,(16u+r4),r1,6790435u);
ST(u32,4,(20u+r4),r0,6790439u);
r3=(288u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6790454u,6790449u);r4=p;pc=t;goto out;}
L679d36:steps+=8;
r0=LD(u32,4,(0u+r3),6790454u);
r2=LD(u32,4,(32u+r0),6790456u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790459u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6790461u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790470u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6790475u,6790473u);r4=p;pc=t;goto out;}
L679d4b:steps+=7;
ST(u32,4,(352u+r7),0u,6790475u);
{u32 x=LD(u32,4,r4,6790485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6790487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6790490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790491u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790496u:goto L679d60;
default:goto out_flags;}
L679d60:steps+=1;
{pc=5395328u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790512u:goto L679d70;
default:goto out_flags;}
L679d70:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790528u:goto L679d80;
case 6790624u:goto L679de0;
case 6790634u:goto L679dea;
default:goto out_flags;}
L679d80:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790540u);r4=p;}
r6=LD(u32,4,(8547524u),6790541u);
r0=LD(u32,4,(120u+r6),6790547u);
r2=LD(u32,4,(8u+r0),6790550u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790553u);r4=p;}
r7=LD(u32,4,(8u+r5),6790554u);
ST(u32,4,(8u+r2),r7,6790557u);
ST(u32,4,(0u+r2),4u,6790560u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6790571u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6790571u);}
r0=LD(u32,4,(120u+r6),6790574u);
r2=LD(u32,4,(8u+r0),6790577u);
r6=LD(u32,4,(12u+r5),6790580u);
ST(u32,4,(0u+r2),4u,6790583u);
ST(u32,4,(8u+r2),r6,6790589u);
{u32 x=LD(u32,4,(8u+r0),6790592u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6790592u);}
r0=LD(u32,4,(288u+r1),6790595u);
r0=LD(u32,4,(32u+r0),6790601u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6790604u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6790612u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790621u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790624u,6790622u);r4=p;pc=t;goto out;}
L679de0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790628u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6790634u,6790629u);r4=p;pc=t;goto out;}
L679dea:steps+=5;
{u32 x=LD(u32,4,r4,6790634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790635u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6790638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790639u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790656u:goto L679e00;
case 6790697u:goto L679e29;
default:goto out_flags;}
L679e00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6790662u);
r0=LD(u32,4,(32u+r0),6790668u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6790677u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6790685u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790694u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790697u,6790695u);r4=p;pc=t;goto out;}
L679e29:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6790699u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790704u:goto L679e30;
default:goto out_flags;}
L679e30:steps+=1;
{pc=5395504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790720u:goto L679e40;
case 6790761u:goto L679e69;
default:goto out_flags;}
L679e40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6790726u);
r0=LD(u32,4,(32u+r0),6790732u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6790741u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6790749u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790758u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790761u,6790759u);r4=p;pc=t;goto out;}
L679e69:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6790763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790768u:goto L679e70;
default:goto out_flags;}
L679e70:steps+=1;
{pc=5395712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790784u:goto L679e80;
case 6790880u:goto L679ee0;
case 6790896u:goto L679ef0;
default:goto out_flags;}
L679e80:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790796u);r4=p;}
r6=LD(u32,4,(8547524u),6790797u);
r0=LD(u32,4,(120u+r6),6790803u);
r2=LD(u32,4,(8u+r0),6790806u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790809u);r4=p;}
r7=LD(u32,4,(8u+r5),6790810u);
ST(u32,4,(8u+r2),r7,6790813u);
ST(u32,4,(0u+r2),4u,6790816u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6790827u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6790827u);}
r0=LD(u32,4,(120u+r6),6790830u);
r2=LD(u32,4,(8u+r0),6790833u);
r6=LD(u32,4,(12u+r5),6790836u);
ST(u32,4,(0u+r2),4u,6790839u);
ST(u32,4,(8u+r2),r6,6790845u);
{u32 x=LD(u32,4,(8u+r0),6790848u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6790848u);}
r0=LD(u32,4,(288u+r1),6790851u);
r0=LD(u32,4,(32u+r0),6790857u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6790860u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6790868u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790877u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790880u,6790878u);r4=p;pc=t;goto out;}
L679ee0:steps+=5;
{u32 x=LD(u32,4,r4,6790880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790881u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6790884u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790885u);r4+=12;goto out;}
L679ef0:steps+=1;
{pc=LD(u32,4,r4,6790896u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790912u:goto L679f00;
case 6791008u:goto L679f60;
default:goto out_flags;}
L679f00:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790924u);r4=p;}
r6=LD(u32,4,(8547524u),6790925u);
r0=LD(u32,4,(120u+r6),6790931u);
r2=LD(u32,4,(8u+r0),6790934u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790937u);r4=p;}
r7=LD(u32,4,(8u+r5),6790938u);
ST(u32,4,(8u+r2),r7,6790941u);
ST(u32,4,(0u+r2),4u,6790944u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6790955u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6790955u);}
r0=LD(u32,4,(120u+r6),6790958u);
r2=LD(u32,4,(8u+r0),6790961u);
r6=LD(u32,4,(12u+r5),6790964u);
ST(u32,4,(0u+r2),4u,6790967u);
ST(u32,4,(8u+r2),r6,6790973u);
{u32 x=LD(u32,4,(8u+r0),6790976u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6790976u);}
r0=LD(u32,4,(288u+r1),6790979u);
r0=LD(u32,4,(32u+r0),6790985u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6790988u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6790996u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791005u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6791008u,6791006u);r4=p;pc=t;goto out;}
L679f60:steps+=5;
{u32 x=LD(u32,4,r4,6791008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6791009u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791013u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791024u:goto L679f70;
default:goto out_flags;}
L679f70:steps+=1;
{pc=5395760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791040u:goto L679f80;
case 6791089u:goto L679fb1;
default:goto out_flags;}
L679f80:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6791046u);
r2=LD(u32,4,(16u+r5),6791049u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791059u);r4=p;}
r0=LD(u32,4,(12u+r5),6791060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791063u);r4=p;}
r2=LD(u32,4,(8u+r5),6791064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791068u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6791069u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6791089u,6791084u);r4=p;pc=t;goto out;}
L679fb1:steps+=4;
{u32 x=LD(u32,4,r4,6791089u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791093u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791104u:goto L679fc0;
default:goto out_flags;}
L679fc0:steps+=1;
{pc=5395808u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f679fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791120u:goto L679fd0;
case 6791169u:goto L67a001;
case 6791184u:goto L67a010;
default:goto out_flags;}
L679fd0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6791126u);
r2=LD(u32,4,(16u+r5),6791129u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791139u);r4=p;}
r0=LD(u32,4,(12u+r5),6791140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791143u);r4=p;}
r2=LD(u32,4,(8u+r5),6791144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791148u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6791149u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6791169u,6791164u);r4=p;pc=t;goto out;}
L67a001:steps+=4;
{u32 x=LD(u32,4,r4,6791169u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791173u);r4+=20;goto out;}
L67a010:steps+=1;
{pc=LD(u32,4,r4,6791184u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791200u:goto L67a020;
case 6791269u:goto L67a065;
case 6791280u:goto L67a070;
default:goto out_flags;}
L67a020:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6791206u);
r0=LD(u32,4,(120u+r0),6791211u);
r2=LD(u32,4,(8u+r0),6791214u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791223u);r4=p;}
r6=LD(u32,4,(8u+r5),6791224u);
ST(u32,4,(0u+r2),4u,6791227u);
ST(u32,4,(8u+r2),r6,6791233u);
{u32 x=LD(u32,4,(8u+r0),6791236u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6791236u);}
r2=LD(u32,4,(288u+r1),6791240u);
r2=LD(u32,4,(32u+r2),6791246u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6791249u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6791257u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791266u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6791269u,6791267u);r4=p;pc=t;goto out;}
L67a065:steps+=4;
{u32 x=LD(u32,4,r4,6791269u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791273u);r4+=8;goto out;}
L67a070:steps+=1;
{pc=LD(u32,4,r4,6791280u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791296u:goto L67a080;
case 6791346u:goto L67a0b2;
case 6791370u:goto L67a0ca;
default:goto out_flags;}
L67a080:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6791308u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6791311u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791317u);r4=p;}
r6=(288u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6791328u);
r0=LD(u32,4,(120u+r2),6791332u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791335u);r4=p;}
ST(u8,1,(9u+r4),0u,6791336u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6791346u,6791341u);r4=p;pc=t;goto out;}
L67a0b2:steps+=9;
r0=LD(u32,4,(0u+r6),6791346u);
r2=LD(u32,4,(32u+r0),6791348u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6791354u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6791356u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791365u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6791370u,6791368u);r4=p;pc=t;goto out;}
L67a0ca:steps+=4;
{u32 x=LD(u32,4,r4,6791370u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791373u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791374u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791392u:goto L67a0e0;
default:goto out_flags;}
L67a0e0:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791408u:goto L67a0f0;
case 6791477u:goto L67a135;
case 6791488u:goto L67a140;
default:goto out_flags;}
L67a0f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6791414u);
r0=LD(u32,4,(120u+r0),6791419u);
r2=LD(u32,4,(8u+r0),6791422u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791431u);r4=p;}
r6=LD(u32,4,(8u+r5),6791432u);
ST(u32,4,(0u+r2),4u,6791435u);
ST(u32,4,(8u+r2),r6,6791441u);
{u32 x=LD(u32,4,(8u+r0),6791444u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6791444u);}
r2=LD(u32,4,(288u+r1),6791448u);
r2=LD(u32,4,(32u+r2),6791454u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6791457u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6791465u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791474u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6791477u,6791475u);r4=p;pc=t;goto out;}
L67a135:steps+=4;
{u32 x=LD(u32,4,r4,6791477u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791480u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791481u);r4+=8;goto out;}
L67a140:steps+=1;
{pc=LD(u32,4,r4,6791488u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791504u:goto L67a150;
case 6791573u:goto L67a195;
default:goto out_flags;}
L67a150:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6791510u);
r0=LD(u32,4,(120u+r0),6791515u);
r2=LD(u32,4,(8u+r0),6791518u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791527u);r4=p;}
r6=LD(u32,4,(8u+r5),6791528u);
ST(u32,4,(0u+r2),4u,6791531u);
ST(u32,4,(8u+r2),r6,6791537u);
{u32 x=LD(u32,4,(8u+r0),6791540u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6791540u);}
r2=LD(u32,4,(288u+r1),6791544u);
r2=LD(u32,4,(32u+r2),6791550u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6791553u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6791561u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791570u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6791573u,6791571u);r4=p;pc=t;goto out;}
L67a195:steps+=4;
{u32 x=LD(u32,4,r4,6791573u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791576u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791577u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791584u:goto L67a1a0;
default:goto out_flags;}
L67a1a0:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791600u:goto L67a1b0;
case 6791641u:goto L67a1d9;
default:goto out_flags;}
L67a1b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6791606u);
r0=LD(u32,4,(32u+r0),6791612u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6791621u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6791629u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791638u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6791641u,6791639u);r4=p;pc=t;goto out;}
L67a1d9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6791643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791648u:goto L67a1e0;
default:goto out_flags;}
L67a1e0:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791664u:goto L67a1f0;
case 6791705u:goto L67a219;
default:goto out_flags;}
L67a1f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6791670u);
r0=LD(u32,4,(32u+r0),6791676u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6791685u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6791693u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791702u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6791705u,6791703u);r4=p;pc=t;goto out;}
L67a219:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6791707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791712u:goto L67a220;
default:goto out_flags;}
L67a220:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791728u:goto L67a230;
case 6791769u:goto L67a259;
case 6791778u:goto L67a262;
case 6791792u:goto L67a270;
default:goto out_flags;}
L67a230:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6791734u);
r0=LD(u32,4,(32u+r0),6791740u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6791749u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6791757u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791766u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6791769u,6791767u);r4=p;pc=t;goto out;}
L67a259:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791772u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6791778u,6791773u);r4=p;pc=t;goto out;}
L67a262:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6791780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791781u);r4+=4;goto out;}
L67a270:steps+=1;
{pc=LD(u32,4,r4,6791792u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791808u:goto L67a280;
case 6791898u:goto L67a2da;
case 6791920u:goto L67a2f0;
default:goto out_flags;}
L67a280:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791820u);r4=p;}
r6=LD(u32,4,(8547524u),6791821u);
r0=LD(u32,4,(120u+r6),6791827u);
r2=LD(u32,4,(8u+r0),6791830u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791833u);r4=p;}
r7=LD(u32,4,(8u+r5),6791834u);
ST(u32,4,(8u+r2),r7,6791837u);
ST(u32,4,(0u+r2),4u,6791840u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6791851u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6791851u);}
r0=LD(u32,4,(120u+r6),6791854u);
r2=LD(u32,4,(8u+r0),6791857u);
r6=LD(u32,4,(12u+r5),6791860u);
ST(u32,4,(0u+r2),4u,6791863u);
ST(u32,4,(8u+r2),r6,6791869u);
{u32 x=LD(u32,4,(8u+r0),6791872u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6791872u);}
r0=LD(u32,4,(4294967256u+r1),6791875u);
r0=LD(u32,4,(32u+r0),6791878u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6791881u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6791886u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791895u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6791898u,6791896u);r4=p;pc=t;goto out;}
L67a2da:steps+=5;
{u32 x=LD(u32,4,r4,6791898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6791899u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791903u);r4+=12;goto out;}
L67a2f0:steps+=1;
{pc=LD(u32,4,r4,6791920u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791936u:goto L67a300;
case 6791999u:goto L67a33f;
case 6792016u:goto L67a350;
default:goto out_flags;}
L67a300:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6791942u);
r0=LD(u32,4,(120u+r0),6791947u);
r2=LD(u32,4,(8u+r0),6791950u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791959u);r4=p;}
r6=LD(u32,4,(8u+r5),6791960u);
ST(u32,4,(0u+r2),4u,6791963u);
ST(u32,4,(8u+r2),r6,6791969u);
{u32 x=LD(u32,4,(8u+r0),6791972u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6791972u);}
r2=LD(u32,4,(4294967256u+r1),6791976u);
r2=LD(u32,4,(32u+r2),6791979u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6791982u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6791987u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791996u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6791999u,6791997u);r4=p;pc=t;goto out;}
L67a33f:steps+=4;
{u32 x=LD(u32,4,r4,6791999u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792002u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792003u);r4+=8;goto out;}
L67a350:steps+=1;
{pc=LD(u32,4,r4,6792016u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792032u:goto L67a360;
case 6792126u:goto L67a3be;
case 6792144u:goto L67a3d0;
default:goto out_flags;}
L67a360:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792044u);r4=p;}
r6=LD(u32,4,(8547524u),6792045u);
r0=LD(u32,4,(120u+r6),6792051u);
r2=LD(u32,4,(8u+r0),6792054u);
ST(u32,4,(0u+r2),4u,6792057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792063u);r4=p;}
r7=LD(u32,4,(8u+r5),6792064u);
ST(u32,4,(8u+r2),r7,6792067u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6792077u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792077u);}
r0=LD(u32,4,(120u+r6),6792080u);
r6=LD(u32,4,(8u+r0),6792083u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6792089u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6792092u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6792101u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6792103u);r4=p;}
ST(u32,4,(8u+r6),r2,6792108u);
{u32 x=LD(u32,4,(8u+r0),6792111u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792111u);}
r0=LD(u32,4,(0u+r1),6792114u);
r0=LD(u32,4,(32u+r0),6792116u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792123u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6792126u,6792124u);r4=p;pc=t;goto out;}
L67a3be:steps+=5;
{u32 x=LD(u32,4,r4,6792126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792127u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792130u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792131u);r4+=12;goto out;}
L67a3d0:steps+=1;
{pc=LD(u32,4,r4,6792144u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792160u:goto L67a3e0;
case 6792223u:goto L67a41f;
case 6792240u:goto L67a430;
default:goto out_flags;}
L67a3e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6792166u);
r0=LD(u32,4,(120u+r0),6792171u);
r2=LD(u32,4,(8u+r0),6792174u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792183u);r4=p;}
r6=LD(u32,4,(8u+r5),6792184u);
ST(u32,4,(0u+r2),4u,6792187u);
ST(u32,4,(8u+r2),r6,6792193u);
{u32 x=LD(u32,4,(8u+r0),6792196u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792196u);}
r2=LD(u32,4,(4294967256u+r1),6792200u);
r2=LD(u32,4,(32u+r2),6792203u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6792206u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6792211u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792220u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6792223u,6792221u);r4=p;pc=t;goto out;}
L67a41f:steps+=4;
{u32 x=LD(u32,4,r4,6792223u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792226u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792227u);r4+=8;goto out;}
L67a430:steps+=1;
{pc=LD(u32,4,r4,6792240u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792256u:goto L67a440;
case 6792319u:goto L67a47f;
case 6792336u:goto L67a490;
default:goto out_flags;}
L67a440:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6792262u);
r0=LD(u32,4,(120u+r0),6792267u);
r2=LD(u32,4,(8u+r0),6792270u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792279u);r4=p;}
r6=LD(u32,4,(8u+r5),6792280u);
ST(u32,4,(0u+r2),4u,6792283u);
ST(u32,4,(8u+r2),r6,6792289u);
{u32 x=LD(u32,4,(8u+r0),6792292u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792292u);}
r2=LD(u32,4,(4294967256u+r1),6792296u);
r2=LD(u32,4,(32u+r2),6792299u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6792302u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6792307u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792316u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6792319u,6792317u);r4=p;pc=t;goto out;}
L67a47f:steps+=4;
{u32 x=LD(u32,4,r4,6792319u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792322u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792323u);r4+=8;goto out;}
L67a490:steps+=1;
{pc=LD(u32,4,r4,6792336u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792352u:goto L67a4a0;
case 6792394u:goto L67a4ca;
case 6792416u:goto L67a4e0;
default:goto out_flags;}
L67a4a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6792358u);
r2=LD(u32,4,(12u+r5),6792361u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792371u);r4=p;}
r0=LD(u32,4,(8u+r5),6792372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792376u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6792377u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6792394u,6792389u);r4=p;pc=t;goto out;}
L67a4ca:steps+=4;
{u32 x=LD(u32,4,r4,6792394u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792398u);r4+=16;goto out;}
L67a4e0:steps+=1;
{pc=LD(u32,4,r4,6792416u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792432u:goto L67a4f0;
case 6792495u:goto L67a52f;
case 6792512u:goto L67a540;
default:goto out_flags;}
L67a4f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6792438u);
r0=LD(u32,4,(120u+r0),6792443u);
r2=LD(u32,4,(8u+r0),6792446u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792455u);r4=p;}
r6=LD(u32,4,(8u+r5),6792456u);
ST(u32,4,(0u+r2),4u,6792459u);
ST(u32,4,(8u+r2),r6,6792465u);
{u32 x=LD(u32,4,(8u+r0),6792468u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792468u);}
r2=LD(u32,4,(4294967256u+r1),6792472u);
r2=LD(u32,4,(32u+r2),6792475u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6792478u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6792483u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792492u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6792495u,6792493u);r4=p;pc=t;goto out;}
L67a52f:steps+=4;
{u32 x=LD(u32,4,r4,6792495u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792499u);r4+=8;goto out;}
L67a540:steps+=1;
{pc=LD(u32,4,r4,6792512u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792528u:goto L67a550;
case 6792566u:goto L67a576;
case 6792576u:goto L67a580;
default:goto out_flags;}
L67a550:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6792534u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6792534u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6792537u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792546u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6792550u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6792550u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792553u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6792566u,6792561u);r4=p;pc=t;goto out;}
L67a576:steps+=4;
{u32 x=LD(u32,4,r4,6792566u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792570u);r4+=16;goto out;}
L67a580:steps+=1;
{pc=LD(u32,4,r4,6792576u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792592u:goto L67a590;
case 6792645u:goto L67a5c5;
case 6792666u:goto L67a5da;
default:goto out_flags;}
L67a590:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792606u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6792612u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6792620u);r4=p;}
ST(u32,4,(20u+r1),r0,6792622u);
ST(u32,4,(24u+r1),15u,6792625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792632u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6792633u);
r0=LD(u32,4,(12u+r5),6792636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792639u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6792645u,6792640u);r4=p;pc=t;goto out;}
L67a5c5:steps+=6;
r1=LD(u32,4,(8u+r5),6792645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792648u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6792666u,6792661u);r4=p;pc=t;goto out;}
L67a5da:steps+=6;
{u32 x=LD(u32,4,r4,6792666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792668u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792671u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792672u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792688u:goto L67a5f0;
default:goto out_flags;}
L67a5f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6792690u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792704u:goto L67a600;
case 6792794u:goto L67a65a;
case 6792804u:goto L67a664;
default:goto out_flags;}
L67a600:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792716u);r4=p;}
r6=LD(u32,4,(8547524u),6792717u);
r0=LD(u32,4,(120u+r6),6792723u);
r2=LD(u32,4,(8u+r0),6792726u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792729u);r4=p;}
r7=LD(u32,4,(8u+r5),6792730u);
ST(u32,4,(8u+r2),r7,6792733u);
ST(u32,4,(0u+r2),4u,6792736u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6792747u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792747u);}
r0=LD(u32,4,(120u+r6),6792750u);
r2=LD(u32,4,(8u+r0),6792753u);
r6=LD(u32,4,(12u+r5),6792756u);
ST(u32,4,(0u+r2),4u,6792759u);
ST(u32,4,(8u+r2),r6,6792765u);
{u32 x=LD(u32,4,(8u+r0),6792768u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792768u);}
r0=LD(u32,4,(4294967252u+r1),6792771u);
r0=LD(u32,4,(32u+r0),6792774u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6792777u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6792782u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792791u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6792794u,6792792u);r4=p;pc=t;goto out;}
L67a65a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792798u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6792804u,6792799u);r4=p;pc=t;goto out;}
L67a664:steps+=5;
{u32 x=LD(u32,4,r4,6792804u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792805u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792809u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792816u:goto L67a670;
default:goto out_flags;}
L67a670:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6792818u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792832u:goto L67a680;
case 6792902u:goto L67a6c6;
case 6792926u:goto L67a6de;
case 6792936u:goto L67a6e8;
default:goto out_flags;}
L67a680:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6792844u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6792847u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792853u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6792854u);
r0=LD(u32,4,(120u+r2),6792858u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6792864u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792867u);r4=p;}
r7=LD(u32,4,(8u+r5),6792868u);
ST(u32,4,(0u+r1),4u,6792871u);
ST(u32,4,(8u+r1),r7,6792877u);
{u32 x=LD(u32,4,(8u+r0),6792880u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6792880u);}
r0=LD(u32,4,(120u+r2),6792884u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792891u);r4=p;}
ST(u8,1,(17u+r4),0u,6792892u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6792902u,6792897u);r4=p;pc=t;goto out;}
L67a6c6:steps+=9;
r2=LD(u32,4,(0u+r6),6792902u);
r2=LD(u32,4,(32u+r2),6792904u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6792910u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6792912u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792921u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6792926u,6792924u);r4=p;pc=t;goto out;}
L67a6de:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792930u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6792936u,6792931u);r4=p;pc=t;goto out;}
L67a6e8:steps+=5;
{u32 x=LD(u32,4,r4,6792936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792937u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792941u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792944u:goto L67a6f0;
default:goto out_flags;}
L67a6f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6792946u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792960u:goto L67a700;
case 6793013u:goto L67a735;
case 6793034u:goto L67a74a;
case 6793040u:goto L67a750;
case 6793056u:goto L67a760;
default:goto out_flags;}
L67a700:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792974u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6792980u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6792988u);r4=p;}
ST(u32,4,(20u+r1),r0,6792990u);
ST(u32,4,(24u+r1),15u,6792993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793000u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6793001u);
r0=LD(u32,4,(12u+r5),6793004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793007u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6793013u,6793008u);r4=p;pc=t;goto out;}
L67a735:steps+=6;
r1=LD(u32,4,(8u+r5),6793013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793016u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6793034u,6793029u);r4=p;pc=t;goto out;}
L67a74a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793034u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6793040u,6793035u);r4=p;pc=t;goto out;}
L67a750:steps+=6;
{u32 x=LD(u32,4,r4,6793040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793042u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793046u);r4+=12;goto out;}
L67a760:steps+=1;
{pc=LD(u32,4,r4,6793056u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793072u:goto L67a770;
case 6793114u:goto L67a79a;
case 6793136u:goto L67a7b0;
default:goto out_flags;}
L67a770:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6793078u);
r2=LD(u32,4,(12u+r5),6793081u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793091u);r4=p;}
r0=LD(u32,4,(8u+r5),6793092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6793095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793096u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6793097u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6793114u,6793109u);r4=p;pc=t;goto out;}
L67a79a:steps+=4;
{u32 x=LD(u32,4,r4,6793114u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793117u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793118u);r4+=16;goto out;}
L67a7b0:steps+=1;
{pc=LD(u32,4,r4,6793136u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793152u:goto L67a7c0;
case 6793215u:goto L67a7ff;
case 6793232u:goto L67a810;
default:goto out_flags;}
L67a7c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6793158u);
r0=LD(u32,4,(120u+r0),6793163u);
r2=LD(u32,4,(8u+r0),6793166u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793175u);r4=p;}
r6=LD(u32,4,(8u+r5),6793176u);
ST(u32,4,(0u+r2),4u,6793179u);
ST(u32,4,(8u+r2),r6,6793185u);
{u32 x=LD(u32,4,(8u+r0),6793188u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6793188u);}
r2=LD(u32,4,(4294967240u+r1),6793192u);
r2=LD(u32,4,(32u+r2),6793195u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6793198u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6793203u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793212u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6793215u,6793213u);r4=p;pc=t;goto out;}
L67a7ff:steps+=4;
{u32 x=LD(u32,4,r4,6793215u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793218u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793219u);r4+=8;goto out;}
L67a810:steps+=1;
{pc=LD(u32,4,r4,6793232u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793248u:goto L67a820;
case 6793290u:goto L67a84a;
default:goto out_flags;}
L67a820:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6793254u);
r2=LD(u32,4,(12u+r5),6793257u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793267u);r4=p;}
r0=LD(u32,4,(8u+r5),6793268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6793271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793272u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6793273u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6793290u,6793285u);r4=p;pc=t;goto out;}
L67a84a:steps+=4;
{u32 x=LD(u32,4,r4,6793290u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793294u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793312u:goto L67a860;
default:goto out_flags;}
L67a860:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6793317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793328u:goto L67a870;
default:goto out_flags;}
L67a870:steps+=2;
r0=328u;
{pc=LD(u32,4,r4,6793333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793344u:goto L67a880;
case 6793470u:goto L67a8fe;
case 6793481u:goto L67a909;
case 6793493u:goto L67a915;
case 6793508u:goto L67a924;
default:goto out_flags;}
L67a880:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6793344u);r4=p;}
{u32 x=7886849u,p=r4-4;ST(u32,4,p,x,6793346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6793351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793357u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793362u);r4=p;}
r0=LD(u32,4,(8474856u),6793363u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793370u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6793375u);
r6=r1;
ST(u32,4,(20u+r4),r6,6793383u);
r7=(328u+r6);
r0=(368u+r6);
ST(u32,4,(0u+r6),8142476u,6793399u);
ST(u32,4,(0u+r7),8142888u,6793405u);
ST(u32,4,(0u+r0),8142928u,6793411u);
ST(u32,4,(372u+r6),8142968u,6793417u);
ST(u32,4,(376u+r6),8142988u,6793427u);
ST(u32,4,(380u+r6),8142996u,6793437u);
ST(u32,4,(384u+r6),8143004u,6793447u);
ST(u32,4,(32u+r4),1u,6793457u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6793470u,6793465u);r4=p;pc=t;goto out;}
L67a8fe:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6793470u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6793472u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6793481u,6793476u);r4=p;pc=t;goto out;}
L67a909:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6793483u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6793493u,6793488u);r4=p;pc=t;goto out;}
L67a915:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6793495u);
{u32 t=5393296u,p=r4-4;ST(u32,4,p,6793508u,6793503u);r4=p;pc=t;goto out;}
L67a924:steps+=7;
r1=LD(u32,4,(24u+r4),6793508u);
ST(u32,4,(0u+X->fs),r1,6793512u);
{u32 x=LD(u32,4,r4,6793519u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6793520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793521u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6793525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793536u:goto L67a940;
default:goto out_flags;}
L67a940:steps+=2;
r0=(4294966928u+r1);
{pc=LD(u32,4,r4,6793542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793552u:goto L67a950;
default:goto out_flags;}
L67a950:steps+=2;
r0=(4294966928u+r1);
{pc=LD(u32,4,r4,6793558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793568u:goto L67a960;
case 6793609u:goto L67a989;
default:goto out_flags;}
L67a960:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6793574u);
r0=LD(u32,4,(32u+r0),6793580u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6793589u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6793597u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6793606u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6793609u,6793607u);r4=p;pc=t;goto out;}
L67a989:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6793611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793616u:goto L67a990;
case 6793670u:goto L67a9c6;
case 6793691u:goto L67a9db;
default:goto out_flags;}
L67a990:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6793628u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6793631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793633u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(392u+r7),r0,6793645u);
ST(u32,4,(16u+r4),r1,6793651u);
ST(u32,4,(20u+r4),r0,6793655u);
r3=(328u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6793670u,6793665u);r4=p;pc=t;goto out;}
L67a9c6:steps+=8;
r0=LD(u32,4,(0u+r3),6793670u);
r2=LD(u32,4,(32u+r0),6793672u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6793675u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6793677u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793686u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6793691u,6793689u);r4=p;pc=t;goto out;}
L67a9db:steps+=7;
ST(u32,4,(392u+r7),0u,6793691u);
{u32 x=LD(u32,4,r4,6793701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793703u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793706u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793707u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793712u:goto L67a9f0;
case 6793766u:goto L67aa26;
case 6793787u:goto L67aa3b;
default:goto out_flags;}
L67a9f0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6793724u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6793727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793729u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(392u+r7),r0,6793741u);
ST(u32,4,(16u+r4),r1,6793747u);
ST(u32,4,(20u+r4),r0,6793751u);
r3=(328u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6793766u,6793761u);r4=p;pc=t;goto out;}
L67aa26:steps+=8;
r0=LD(u32,4,(0u+r3),6793766u);
r2=LD(u32,4,(32u+r0),6793768u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6793771u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6793773u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793782u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6793787u,6793785u);r4=p;pc=t;goto out;}
L67aa3b:steps+=7;
ST(u32,4,(392u+r7),0u,6793787u);
{u32 x=LD(u32,4,r4,6793797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793799u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793802u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793803u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793808u:goto L67aa50;
default:goto out_flags;}
L67aa50:steps+=1;
{pc=5382896u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793824u:goto L67aa60;
default:goto out_flags;}
L67aa60:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793840u:goto L67aa70;
case 6793936u:goto L67aad0;
case 6793946u:goto L67aada;
default:goto out_flags;}
L67aa70:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793852u);r4=p;}
r6=LD(u32,4,(8547524u),6793853u);
r0=LD(u32,4,(120u+r6),6793859u);
r2=LD(u32,4,(8u+r0),6793862u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793865u);r4=p;}
r7=LD(u32,4,(8u+r5),6793866u);
ST(u32,4,(8u+r2),r7,6793869u);
ST(u32,4,(0u+r2),4u,6793872u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6793883u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6793883u);}
r0=LD(u32,4,(120u+r6),6793886u);
r2=LD(u32,4,(8u+r0),6793889u);
r6=LD(u32,4,(12u+r5),6793892u);
ST(u32,4,(0u+r2),4u,6793895u);
ST(u32,4,(8u+r2),r6,6793901u);
{u32 x=LD(u32,4,(8u+r0),6793904u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6793904u);}
r0=LD(u32,4,(328u+r1),6793907u);
r0=LD(u32,4,(32u+r0),6793913u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6793916u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6793924u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6793933u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6793936u,6793934u);r4=p;pc=t;goto out;}
L67aad0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793940u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6793946u,6793941u);r4=p;pc=t;goto out;}
L67aada:steps+=5;
{u32 x=LD(u32,4,r4,6793946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793947u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6793950u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6793951u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793968u:goto L67aaf0;
case 6794009u:goto L67ab19;
default:goto out_flags;}
L67aaf0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6793974u);
r0=LD(u32,4,(32u+r0),6793980u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6793989u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6793997u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794006u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6794009u,6794007u);r4=p;pc=t;goto out;}
L67ab19:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6794011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794016u:goto L67ab20;
default:goto out_flags;}
L67ab20:steps+=1;
{pc=5382928u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ab30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794032u:goto L67ab30;
case 6794073u:goto L67ab59;
default:goto out_flags;}
L67ab30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6794038u);
r0=LD(u32,4,(32u+r0),6794044u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6794053u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6794061u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794070u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6794073u,6794071u);r4=p;pc=t;goto out;}
L67ab59:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6794075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ab60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794080u:goto L67ab60;
default:goto out_flags;}
L67ab60:steps+=1;
{pc=5395712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794096u:goto L67ab70;
case 6794192u:goto L67abd0;
case 6794208u:goto L67abe0;
default:goto out_flags;}
L67ab70:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794108u);r4=p;}
r6=LD(u32,4,(8547524u),6794109u);
r0=LD(u32,4,(120u+r6),6794115u);
r2=LD(u32,4,(8u+r0),6794118u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6794121u);r4=p;}
r7=LD(u32,4,(8u+r5),6794122u);
ST(u32,4,(8u+r2),r7,6794125u);
ST(u32,4,(0u+r2),4u,6794128u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6794139u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794139u);}
r0=LD(u32,4,(120u+r6),6794142u);
r2=LD(u32,4,(8u+r0),6794145u);
r6=LD(u32,4,(12u+r5),6794148u);
ST(u32,4,(0u+r2),4u,6794151u);
ST(u32,4,(8u+r2),r6,6794157u);
{u32 x=LD(u32,4,(8u+r0),6794160u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794160u);}
r0=LD(u32,4,(328u+r1),6794163u);
r0=LD(u32,4,(32u+r0),6794169u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6794172u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6794180u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794189u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6794192u,6794190u);r4=p;pc=t;goto out;}
L67abd0:steps+=5;
{u32 x=LD(u32,4,r4,6794192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794193u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794197u);r4+=12;goto out;}
L67abe0:steps+=1;
{pc=LD(u32,4,r4,6794208u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67abf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794224u:goto L67abf0;
case 6794320u:goto L67ac50;
default:goto out_flags;}
L67abf0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794236u);r4=p;}
r6=LD(u32,4,(8547524u),6794237u);
r0=LD(u32,4,(120u+r6),6794243u);
r2=LD(u32,4,(8u+r0),6794246u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6794249u);r4=p;}
r7=LD(u32,4,(8u+r5),6794250u);
ST(u32,4,(8u+r2),r7,6794253u);
ST(u32,4,(0u+r2),4u,6794256u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6794267u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794267u);}
r0=LD(u32,4,(120u+r6),6794270u);
r2=LD(u32,4,(8u+r0),6794273u);
r6=LD(u32,4,(12u+r5),6794276u);
ST(u32,4,(0u+r2),4u,6794279u);
ST(u32,4,(8u+r2),r6,6794285u);
{u32 x=LD(u32,4,(8u+r0),6794288u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794288u);}
r0=LD(u32,4,(328u+r1),6794291u);
r0=LD(u32,4,(32u+r0),6794297u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6794300u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6794308u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794317u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6794320u,6794318u);r4=p;pc=t;goto out;}
L67ac50:steps+=5;
{u32 x=LD(u32,4,r4,6794320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794321u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794325u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794336u:goto L67ac60;
default:goto out_flags;}
L67ac60:steps+=1;
{pc=5395760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794352u:goto L67ac70;
case 6794401u:goto L67aca1;
default:goto out_flags;}
L67ac70:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6794358u);
r2=LD(u32,4,(16u+r5),6794361u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6794370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794371u);r4=p;}
r0=LD(u32,4,(12u+r5),6794372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794375u);r4=p;}
r2=LD(u32,4,(8u+r5),6794376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794380u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6794381u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6794401u,6794396u);r4=p;pc=t;goto out;}
L67aca1:steps+=4;
{u32 x=LD(u32,4,r4,6794401u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794405u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794416u:goto L67acb0;
default:goto out_flags;}
L67acb0:steps+=1;
{pc=5395808u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794432u:goto L67acc0;
case 6794481u:goto L67acf1;
case 6794496u:goto L67ad00;
default:goto out_flags;}
L67acc0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6794438u);
r2=LD(u32,4,(16u+r5),6794441u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6794450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794451u);r4=p;}
r0=LD(u32,4,(12u+r5),6794452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794455u);r4=p;}
r2=LD(u32,4,(8u+r5),6794456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794459u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794460u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6794461u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6794481u,6794476u);r4=p;pc=t;goto out;}
L67acf1:steps+=4;
{u32 x=LD(u32,4,r4,6794481u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794485u);r4+=20;goto out;}
L67ad00:steps+=1;
{pc=LD(u32,4,r4,6794496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794512u:goto L67ad10;
case 6794581u:goto L67ad55;
case 6794592u:goto L67ad60;
default:goto out_flags;}
L67ad10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6794518u);
r0=LD(u32,4,(120u+r0),6794523u);
r2=LD(u32,4,(8u+r0),6794526u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794535u);r4=p;}
r6=LD(u32,4,(8u+r5),6794536u);
ST(u32,4,(0u+r2),4u,6794539u);
ST(u32,4,(8u+r2),r6,6794545u);
{u32 x=LD(u32,4,(8u+r0),6794548u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794548u);}
r2=LD(u32,4,(328u+r1),6794552u);
r2=LD(u32,4,(32u+r2),6794558u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6794561u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6794569u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794578u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6794581u,6794579u);r4=p;pc=t;goto out;}
L67ad55:steps+=4;
{u32 x=LD(u32,4,r4,6794581u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794584u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794585u);r4+=8;goto out;}
L67ad60:steps+=1;
{pc=LD(u32,4,r4,6794592u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794608u:goto L67ad70;
case 6794658u:goto L67ada2;
case 6794682u:goto L67adba;
default:goto out_flags;}
L67ad70:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6794620u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6794623u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794629u);r4=p;}
r6=(328u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6794640u);
r0=LD(u32,4,(120u+r2),6794644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794647u);r4=p;}
ST(u8,1,(9u+r4),0u,6794648u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6794658u,6794653u);r4=p;pc=t;goto out;}
L67ada2:steps+=9;
r0=LD(u32,4,(0u+r6),6794658u);
r2=LD(u32,4,(32u+r0),6794660u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6794666u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6794668u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794677u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6794682u,6794680u);r4=p;pc=t;goto out;}
L67adba:steps+=4;
{u32 x=LD(u32,4,r4,6794682u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794686u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794704u:goto L67add0;
default:goto out_flags;}
L67add0:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794720u:goto L67ade0;
case 6794789u:goto L67ae25;
case 6794800u:goto L67ae30;
default:goto out_flags;}
L67ade0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6794726u);
r0=LD(u32,4,(120u+r0),6794731u);
r2=LD(u32,4,(8u+r0),6794734u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794743u);r4=p;}
r6=LD(u32,4,(8u+r5),6794744u);
ST(u32,4,(0u+r2),4u,6794747u);
ST(u32,4,(8u+r2),r6,6794753u);
{u32 x=LD(u32,4,(8u+r0),6794756u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794756u);}
r2=LD(u32,4,(328u+r1),6794760u);
r2=LD(u32,4,(32u+r2),6794766u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6794769u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6794777u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794786u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6794789u,6794787u);r4=p;pc=t;goto out;}
L67ae25:steps+=4;
{u32 x=LD(u32,4,r4,6794789u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794793u);r4+=8;goto out;}
L67ae30:steps+=1;
{pc=LD(u32,4,r4,6794800u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794816u:goto L67ae40;
case 6794885u:goto L67ae85;
default:goto out_flags;}
L67ae40:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6794822u);
r0=LD(u32,4,(120u+r0),6794827u);
r2=LD(u32,4,(8u+r0),6794830u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794839u);r4=p;}
r6=LD(u32,4,(8u+r5),6794840u);
ST(u32,4,(0u+r2),4u,6794843u);
ST(u32,4,(8u+r2),r6,6794849u);
{u32 x=LD(u32,4,(8u+r0),6794852u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6794852u);}
r2=LD(u32,4,(328u+r1),6794856u);
r2=LD(u32,4,(32u+r2),6794862u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6794865u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6794873u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794882u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6794885u,6794883u);r4=p;pc=t;goto out;}
L67ae85:steps+=4;
{u32 x=LD(u32,4,r4,6794885u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794888u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794889u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794896u:goto L67ae90;
default:goto out_flags;}
L67ae90:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794912u:goto L67aea0;
case 6794953u:goto L67aec9;
default:goto out_flags;}
L67aea0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6794918u);
r0=LD(u32,4,(32u+r0),6794924u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6794933u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6794941u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794950u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6794953u,6794951u);r4=p;pc=t;goto out;}
L67aec9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6794955u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794960u:goto L67aed0;
default:goto out_flags;}
L67aed0:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794976u:goto L67aee0;
case 6795017u:goto L67af09;
default:goto out_flags;}
L67aee0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6794982u);
r0=LD(u32,4,(32u+r0),6794988u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6794997u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6795005u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6795014u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6795017u,6795015u);r4=p;pc=t;goto out;}
L67af09:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6795019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67af10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795024u:goto L67af10;
default:goto out_flags;}
L67af10:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67af20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795040u:goto L67af20;
case 6795081u:goto L67af49;
case 6795090u:goto L67af52;
case 6795104u:goto L67af60;
default:goto out_flags;}
L67af20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6795046u);
r0=LD(u32,4,(32u+r0),6795052u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6795061u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6795069u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6795078u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6795081u,6795079u);r4=p;pc=t;goto out;}
L67af49:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6795084u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6795090u,6795085u);r4=p;pc=t;goto out;}
L67af52:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6795092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795093u);r4+=4;goto out;}
L67af60:steps+=1;
{pc=LD(u32,4,r4,6795104u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67af70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795120u:goto L67af70;
case 6795210u:goto L67afca;
case 6795232u:goto L67afe0;
default:goto out_flags;}
L67af70:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795132u);r4=p;}
r6=LD(u32,4,(8547524u),6795133u);
r0=LD(u32,4,(120u+r6),6795139u);
r2=LD(u32,4,(8u+r0),6795142u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795145u);r4=p;}
r7=LD(u32,4,(8u+r5),6795146u);
ST(u32,4,(8u+r2),r7,6795149u);
ST(u32,4,(0u+r2),4u,6795152u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6795163u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795163u);}
r0=LD(u32,4,(120u+r6),6795166u);
r2=LD(u32,4,(8u+r0),6795169u);
r6=LD(u32,4,(12u+r5),6795172u);
ST(u32,4,(0u+r2),4u,6795175u);
ST(u32,4,(8u+r2),r6,6795181u);
{u32 x=LD(u32,4,(8u+r0),6795184u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795184u);}
r0=LD(u32,4,(4294967256u+r1),6795187u);
r0=LD(u32,4,(32u+r0),6795190u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6795193u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6795198u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6795207u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6795210u,6795208u);r4=p;pc=t;goto out;}
L67afca:steps+=5;
{u32 x=LD(u32,4,r4,6795210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795211u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795214u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795215u);r4+=12;goto out;}
L67afe0:steps+=1;
{pc=LD(u32,4,r4,6795232u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795248u:goto L67aff0;
case 6795311u:goto L67b02f;
case 6795328u:goto L67b040;
default:goto out_flags;}
L67aff0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6795254u);
r0=LD(u32,4,(120u+r0),6795259u);
r2=LD(u32,4,(8u+r0),6795262u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795271u);r4=p;}
r6=LD(u32,4,(8u+r5),6795272u);
ST(u32,4,(0u+r2),4u,6795275u);
ST(u32,4,(8u+r2),r6,6795281u);
{u32 x=LD(u32,4,(8u+r0),6795284u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795284u);}
r2=LD(u32,4,(4294967256u+r1),6795288u);
r2=LD(u32,4,(32u+r2),6795291u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6795294u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6795299u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795308u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6795311u,6795309u);r4=p;pc=t;goto out;}
L67b02f:steps+=4;
{u32 x=LD(u32,4,r4,6795311u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795314u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795315u);r4+=8;goto out;}
L67b040:steps+=1;
{pc=LD(u32,4,r4,6795328u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795344u:goto L67b050;
case 6795438u:goto L67b0ae;
case 6795456u:goto L67b0c0;
default:goto out_flags;}
L67b050:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795356u);r4=p;}
r6=LD(u32,4,(8547524u),6795357u);
r0=LD(u32,4,(120u+r6),6795363u);
r2=LD(u32,4,(8u+r0),6795366u);
ST(u32,4,(0u+r2),4u,6795369u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795375u);r4=p;}
r7=LD(u32,4,(8u+r5),6795376u);
ST(u32,4,(8u+r2),r7,6795379u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6795389u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795389u);}
r0=LD(u32,4,(120u+r6),6795392u);
r6=LD(u32,4,(8u+r0),6795395u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6795401u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6795404u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6795413u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6795415u);r4=p;}
ST(u32,4,(8u+r6),r2,6795420u);
{u32 x=LD(u32,4,(8u+r0),6795423u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795423u);}
r0=LD(u32,4,(0u+r1),6795426u);
r0=LD(u32,4,(32u+r0),6795428u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6795435u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6795438u,6795436u);r4=p;pc=t;goto out;}
L67b0ae:steps+=5;
{u32 x=LD(u32,4,r4,6795438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795439u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795443u);r4+=12;goto out;}
L67b0c0:steps+=1;
{pc=LD(u32,4,r4,6795456u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795472u:goto L67b0d0;
case 6795535u:goto L67b10f;
case 6795552u:goto L67b120;
default:goto out_flags;}
L67b0d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6795478u);
r0=LD(u32,4,(120u+r0),6795483u);
r2=LD(u32,4,(8u+r0),6795486u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795495u);r4=p;}
r6=LD(u32,4,(8u+r5),6795496u);
ST(u32,4,(0u+r2),4u,6795499u);
ST(u32,4,(8u+r2),r6,6795505u);
{u32 x=LD(u32,4,(8u+r0),6795508u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795508u);}
r2=LD(u32,4,(4294967256u+r1),6795512u);
r2=LD(u32,4,(32u+r2),6795515u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6795518u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6795523u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795532u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6795535u,6795533u);r4=p;pc=t;goto out;}
L67b10f:steps+=4;
{u32 x=LD(u32,4,r4,6795535u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795538u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795539u);r4+=8;goto out;}
L67b120:steps+=1;
{pc=LD(u32,4,r4,6795552u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795568u:goto L67b130;
case 6795631u:goto L67b16f;
case 6795648u:goto L67b180;
default:goto out_flags;}
L67b130:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6795574u);
r0=LD(u32,4,(120u+r0),6795579u);
r2=LD(u32,4,(8u+r0),6795582u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795591u);r4=p;}
r6=LD(u32,4,(8u+r5),6795592u);
ST(u32,4,(0u+r2),4u,6795595u);
ST(u32,4,(8u+r2),r6,6795601u);
{u32 x=LD(u32,4,(8u+r0),6795604u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795604u);}
r2=LD(u32,4,(4294967256u+r1),6795608u);
r2=LD(u32,4,(32u+r2),6795611u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6795614u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6795619u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795628u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6795631u,6795629u);r4=p;pc=t;goto out;}
L67b16f:steps+=4;
{u32 x=LD(u32,4,r4,6795631u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795634u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795635u);r4+=8;goto out;}
L67b180:steps+=1;
{pc=LD(u32,4,r4,6795648u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795664u:goto L67b190;
case 6795706u:goto L67b1ba;
case 6795728u:goto L67b1d0;
default:goto out_flags;}
L67b190:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6795670u);
r2=LD(u32,4,(12u+r5),6795673u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795683u);r4=p;}
r0=LD(u32,4,(8u+r5),6795684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6795687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795688u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6795689u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6795706u,6795701u);r4=p;pc=t;goto out;}
L67b1ba:steps+=4;
{u32 x=LD(u32,4,r4,6795706u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795709u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795710u);r4+=16;goto out;}
L67b1d0:steps+=1;
{pc=LD(u32,4,r4,6795728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795744u:goto L67b1e0;
case 6795807u:goto L67b21f;
case 6795824u:goto L67b230;
default:goto out_flags;}
L67b1e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6795750u);
r0=LD(u32,4,(120u+r0),6795755u);
r2=LD(u32,4,(8u+r0),6795758u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795767u);r4=p;}
r6=LD(u32,4,(8u+r5),6795768u);
ST(u32,4,(0u+r2),4u,6795771u);
ST(u32,4,(8u+r2),r6,6795777u);
{u32 x=LD(u32,4,(8u+r0),6795780u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6795780u);}
r2=LD(u32,4,(4294967256u+r1),6795784u);
r2=LD(u32,4,(32u+r2),6795787u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6795790u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6795795u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795804u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6795807u,6795805u);r4=p;pc=t;goto out;}
L67b21f:steps+=4;
{u32 x=LD(u32,4,r4,6795807u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795810u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795811u);r4+=8;goto out;}
L67b230:steps+=1;
{pc=LD(u32,4,r4,6795824u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795840u:goto L67b240;
case 6795878u:goto L67b266;
case 6795888u:goto L67b270;
default:goto out_flags;}
L67b240:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6795846u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795846u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6795849u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795858u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6795862u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795865u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6795878u,6795873u);r4=p;pc=t;goto out;}
L67b266:steps+=4;
{u32 x=LD(u32,4,r4,6795878u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795881u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795882u);r4+=16;goto out;}
L67b270:steps+=1;
{pc=LD(u32,4,r4,6795888u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795904u:goto L67b280;
case 6795957u:goto L67b2b5;
case 6795978u:goto L67b2ca;
default:goto out_flags;}
L67b280:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795918u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6795924u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6795932u);r4=p;}
ST(u32,4,(20u+r1),r0,6795934u);
ST(u32,4,(24u+r1),15u,6795937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795944u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6795945u);
r0=LD(u32,4,(12u+r5),6795948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795951u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6795957u,6795952u);r4=p;pc=t;goto out;}
L67b2b5:steps+=6;
r1=LD(u32,4,(8u+r5),6795957u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6795960u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6795978u,6795973u);r4=p;pc=t;goto out;}
L67b2ca:steps+=6;
{u32 x=LD(u32,4,r4,6795978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795980u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6795983u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795984u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796000u:goto L67b2e0;
default:goto out_flags;}
L67b2e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6796002u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796016u:goto L67b2f0;
case 6796106u:goto L67b34a;
case 6796116u:goto L67b354;
default:goto out_flags;}
L67b2f0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796028u);r4=p;}
r6=LD(u32,4,(8547524u),6796029u);
r0=LD(u32,4,(120u+r6),6796035u);
r2=LD(u32,4,(8u+r0),6796038u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796041u);r4=p;}
r7=LD(u32,4,(8u+r5),6796042u);
ST(u32,4,(8u+r2),r7,6796045u);
ST(u32,4,(0u+r2),4u,6796048u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6796059u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6796059u);}
r0=LD(u32,4,(120u+r6),6796062u);
r2=LD(u32,4,(8u+r0),6796065u);
r6=LD(u32,4,(12u+r5),6796068u);
ST(u32,4,(0u+r2),4u,6796071u);
ST(u32,4,(8u+r2),r6,6796077u);
{u32 x=LD(u32,4,(8u+r0),6796080u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6796080u);}
r0=LD(u32,4,(4294967252u+r1),6796083u);
r0=LD(u32,4,(32u+r0),6796086u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6796089u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6796094u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796103u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6796106u,6796104u);r4=p;pc=t;goto out;}
L67b34a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6796110u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6796116u,6796111u);r4=p;pc=t;goto out;}
L67b354:steps+=5;
{u32 x=LD(u32,4,r4,6796116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796117u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796121u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796128u:goto L67b360;
default:goto out_flags;}
L67b360:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6796130u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796144u:goto L67b370;
case 6796214u:goto L67b3b6;
case 6796238u:goto L67b3ce;
case 6796248u:goto L67b3d8;
default:goto out_flags;}
L67b370:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6796156u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6796159u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796165u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6796166u);
r0=LD(u32,4,(120u+r2),6796170u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6796176u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796179u);r4=p;}
r7=LD(u32,4,(8u+r5),6796180u);
ST(u32,4,(0u+r1),4u,6796183u);
ST(u32,4,(8u+r1),r7,6796189u);
{u32 x=LD(u32,4,(8u+r0),6796192u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6796192u);}
r0=LD(u32,4,(120u+r2),6796196u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6796203u);r4=p;}
ST(u8,1,(17u+r4),0u,6796204u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6796214u,6796209u);r4=p;pc=t;goto out;}
L67b3b6:steps+=9;
r2=LD(u32,4,(0u+r6),6796214u);
r2=LD(u32,4,(32u+r2),6796216u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6796222u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6796224u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796233u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6796238u,6796236u);r4=p;pc=t;goto out;}
L67b3ce:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796242u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6796248u,6796243u);r4=p;pc=t;goto out;}
L67b3d8:steps+=5;
{u32 x=LD(u32,4,r4,6796248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796249u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796253u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796256u:goto L67b3e0;
default:goto out_flags;}
L67b3e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6796258u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796272u:goto L67b3f0;
case 6796325u:goto L67b425;
case 6796346u:goto L67b43a;
case 6796352u:goto L67b440;
case 6796368u:goto L67b450;
default:goto out_flags;}
L67b3f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796286u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6796292u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6796300u);r4=p;}
ST(u32,4,(20u+r1),r0,6796302u);
ST(u32,4,(24u+r1),15u,6796305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796312u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6796313u);
r0=LD(u32,4,(12u+r5),6796316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796319u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6796325u,6796320u);r4=p;pc=t;goto out;}
L67b425:steps+=6;
r1=LD(u32,4,(8u+r5),6796325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6796328u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6796346u,6796341u);r4=p;pc=t;goto out;}
L67b43a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796346u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6796352u,6796347u);r4=p;pc=t;goto out;}
L67b440:steps+=6;
{u32 x=LD(u32,4,r4,6796352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796354u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796357u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796358u);r4+=12;goto out;}
L67b450:steps+=1;
{pc=LD(u32,4,r4,6796368u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796384u:goto L67b460;
case 6796426u:goto L67b48a;
case 6796448u:goto L67b4a0;
default:goto out_flags;}
L67b460:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6796390u);
r2=LD(u32,4,(12u+r5),6796393u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796403u);r4=p;}
r0=LD(u32,4,(8u+r5),6796404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796408u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6796409u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6796426u,6796421u);r4=p;pc=t;goto out;}
L67b48a:steps+=4;
{u32 x=LD(u32,4,r4,6796426u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796430u);r4+=16;goto out;}
L67b4a0:steps+=1;
{pc=LD(u32,4,r4,6796448u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796464u:goto L67b4b0;
case 6796527u:goto L67b4ef;
case 6796544u:goto L67b500;
default:goto out_flags;}
L67b4b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6796470u);
r0=LD(u32,4,(120u+r0),6796475u);
r2=LD(u32,4,(8u+r0),6796478u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796487u);r4=p;}
r6=LD(u32,4,(8u+r5),6796488u);
ST(u32,4,(0u+r2),4u,6796491u);
ST(u32,4,(8u+r2),r6,6796497u);
{u32 x=LD(u32,4,(8u+r0),6796500u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6796500u);}
r2=LD(u32,4,(4294967240u+r1),6796504u);
r2=LD(u32,4,(32u+r2),6796507u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6796510u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6796515u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796524u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6796527u,6796525u);r4=p;pc=t;goto out;}
L67b4ef:steps+=4;
{u32 x=LD(u32,4,r4,6796527u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796530u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796531u);r4+=8;goto out;}
L67b500:steps+=1;
{pc=LD(u32,4,r4,6796544u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796560u:goto L67b510;
case 6796602u:goto L67b53a;
default:goto out_flags;}
L67b510:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6796566u);
r2=LD(u32,4,(12u+r5),6796569u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796579u);r4=p;}
r0=LD(u32,4,(8u+r5),6796580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796584u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6796585u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6796602u,6796597u);r4=p;pc=t;goto out;}
L67b53a:steps+=4;
{u32 x=LD(u32,4,r4,6796602u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796605u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796606u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796624u:goto L67b550;
default:goto out_flags;}
L67b550:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6796629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796640u:goto L67b560;
default:goto out_flags;}
L67b560:steps+=2;
r0=292u;
{pc=LD(u32,4,r4,6796645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796656u:goto L67b570;
case 6796782u:goto L67b5ee;
case 6796793u:goto L67b5f9;
case 6796805u:goto L67b605;
case 6796820u:goto L67b614;
default:goto out_flags;}
L67b570:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6796656u);r4=p;}
{u32 x=7886769u,p=r4-4;ST(u32,4,p,x,6796658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6796663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796669u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796674u);r4=p;}
r0=LD(u32,4,(8474856u),6796675u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796682u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6796687u);
r6=r1;
ST(u32,4,(20u+r4),r6,6796695u);
r7=(292u+r6);
r0=(332u+r6);
ST(u32,4,(0u+r6),8143580u,6796711u);
ST(u32,4,(0u+r7),8144008u,6796717u);
ST(u32,4,(0u+r0),8144048u,6796723u);
ST(u32,4,(336u+r6),8144088u,6796729u);
ST(u32,4,(340u+r6),8144108u,6796739u);
ST(u32,4,(344u+r6),8144116u,6796749u);
ST(u32,4,(348u+r6),8144124u,6796759u);
ST(u32,4,(32u+r4),1u,6796769u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6796782u,6796777u);r4=p;pc=t;goto out;}
L67b5ee:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6796782u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6796784u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6796793u,6796788u);r4=p;pc=t;goto out;}
L67b5f9:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6796795u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6796805u,6796800u);r4=p;pc=t;goto out;}
L67b605:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6796807u);
{u32 t=5383344u,p=r4-4;ST(u32,4,p,6796820u,6796815u);r4=p;pc=t;goto out;}
L67b614:steps+=7;
r1=LD(u32,4,(24u+r4),6796820u);
ST(u32,4,(0u+X->fs),r1,6796824u);
{u32 x=LD(u32,4,r4,6796831u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6796832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796833u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796848u:goto L67b630;
default:goto out_flags;}
L67b630:steps+=2;
r0=(4294966964u+r1);
{pc=LD(u32,4,r4,6796854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796864u:goto L67b640;
default:goto out_flags;}
L67b640:steps+=2;
r0=(4294966964u+r1);
{pc=LD(u32,4,r4,6796870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796880u:goto L67b650;
case 6796921u:goto L67b679;
default:goto out_flags;}
L67b650:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6796886u);
r0=LD(u32,4,(32u+r0),6796892u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6796901u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6796909u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796918u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6796921u,6796919u);r4=p;pc=t;goto out;}
L67b679:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6796923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796928u:goto L67b680;
case 6796982u:goto L67b6b6;
case 6797003u:goto L67b6cb;
default:goto out_flags;}
L67b680:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6796940u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796945u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(356u+r7),r0,6796957u);
ST(u32,4,(16u+r4),r1,6796963u);
ST(u32,4,(20u+r4),r0,6796967u);
r3=(292u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6796982u,6796977u);r4=p;pc=t;goto out;}
L67b6b6:steps+=8;
r0=LD(u32,4,(0u+r3),6796982u);
r2=LD(u32,4,(32u+r0),6796984u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6796987u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6796989u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6796998u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6797003u,6797001u);r4=p;pc=t;goto out;}
L67b6cb:steps+=7;
ST(u32,4,(356u+r7),0u,6797003u);
{u32 x=LD(u32,4,r4,6797013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6797014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6797015u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797019u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797024u:goto L67b6e0;
case 6797078u:goto L67b716;
case 6797099u:goto L67b72b;
default:goto out_flags;}
L67b6e0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6797036u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6797039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6797041u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(356u+r7),r0,6797053u);
ST(u32,4,(16u+r4),r1,6797059u);
ST(u32,4,(20u+r4),r0,6797063u);
r3=(292u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6797078u,6797073u);r4=p;pc=t;goto out;}
L67b716:steps+=8;
r0=LD(u32,4,(0u+r3),6797078u);
r2=LD(u32,4,(32u+r0),6797080u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6797083u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6797085u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797094u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6797099u,6797097u);r4=p;pc=t;goto out;}
L67b72b:steps+=7;
ST(u32,4,(356u+r7),0u,6797099u);
{u32 x=LD(u32,4,r4,6797109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6797110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6797111u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797115u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797120u:goto L67b740;
default:goto out_flags;}
L67b740:steps+=1;
{pc=5391872u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797136u:goto L67b750;
default:goto out_flags;}
L67b750:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797152u:goto L67b760;
case 6797248u:goto L67b7c0;
case 6797258u:goto L67b7ca;
default:goto out_flags;}
L67b760:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797164u);r4=p;}
r6=LD(u32,4,(8547524u),6797165u);
r0=LD(u32,4,(120u+r6),6797171u);
r2=LD(u32,4,(8u+r0),6797174u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6797177u);r4=p;}
r7=LD(u32,4,(8u+r5),6797178u);
ST(u32,4,(8u+r2),r7,6797181u);
ST(u32,4,(0u+r2),4u,6797184u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6797195u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797195u);}
r0=LD(u32,4,(120u+r6),6797198u);
r2=LD(u32,4,(8u+r0),6797201u);
r6=LD(u32,4,(12u+r5),6797204u);
ST(u32,4,(0u+r2),4u,6797207u);
ST(u32,4,(8u+r2),r6,6797213u);
{u32 x=LD(u32,4,(8u+r0),6797216u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797216u);}
r0=LD(u32,4,(292u+r1),6797219u);
r0=LD(u32,4,(32u+r0),6797225u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6797228u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6797236u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797245u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6797248u,6797246u);r4=p;pc=t;goto out;}
L67b7c0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797252u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6797258u,6797253u);r4=p;pc=t;goto out;}
L67b7ca:steps+=5;
{u32 x=LD(u32,4,r4,6797258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6797259u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797262u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797263u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797280u:goto L67b7e0;
case 6797321u:goto L67b809;
default:goto out_flags;}
L67b7e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6797286u);
r0=LD(u32,4,(32u+r0),6797292u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6797301u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6797309u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797318u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6797321u,6797319u);r4=p;pc=t;goto out;}
L67b809:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6797323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797328u:goto L67b810;
default:goto out_flags;}
L67b810:steps+=1;
{pc=5391888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797344u:goto L67b820;
case 6797385u:goto L67b849;
case 6797392u:goto L67b850;
default:goto out_flags;}
L67b820:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6797350u);
r0=LD(u32,4,(32u+r0),6797356u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6797365u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6797373u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797382u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6797385u,6797383u);r4=p;pc=t;goto out;}
L67b849:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6797387u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797388u);r4+=4;goto out;}
L67b850:steps+=1;
{pc=LD(u32,4,r4,6797392u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797408u:goto L67b860;
case 6797504u:goto L67b8c0;
default:goto out_flags;}
L67b860:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797420u);r4=p;}
r6=LD(u32,4,(8547524u),6797421u);
r0=LD(u32,4,(120u+r6),6797427u);
r2=LD(u32,4,(8u+r0),6797430u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6797433u);r4=p;}
r7=LD(u32,4,(8u+r5),6797434u);
ST(u32,4,(8u+r2),r7,6797437u);
ST(u32,4,(0u+r2),4u,6797440u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6797451u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797451u);}
r0=LD(u32,4,(120u+r6),6797454u);
r2=LD(u32,4,(8u+r0),6797457u);
r6=LD(u32,4,(12u+r5),6797460u);
ST(u32,4,(0u+r2),4u,6797463u);
ST(u32,4,(8u+r2),r6,6797469u);
{u32 x=LD(u32,4,(8u+r0),6797472u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797472u);}
r0=LD(u32,4,(292u+r1),6797475u);
r0=LD(u32,4,(32u+r0),6797481u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6797484u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6797492u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797501u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6797504u,6797502u);r4=p;pc=t;goto out;}
L67b8c0:steps+=5;
{u32 x=LD(u32,4,r4,6797504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6797505u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797509u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797520u:goto L67b8d0;
default:goto out_flags;}
L67b8d0:steps+=1;
{pc=5391792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797536u:goto L67b8e0;
case 6797632u:goto L67b940;
default:goto out_flags;}
L67b8e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797548u);r4=p;}
r6=LD(u32,4,(8547524u),6797549u);
r0=LD(u32,4,(120u+r6),6797555u);
r2=LD(u32,4,(8u+r0),6797558u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6797561u);r4=p;}
r7=LD(u32,4,(8u+r5),6797562u);
ST(u32,4,(8u+r2),r7,6797565u);
ST(u32,4,(0u+r2),4u,6797568u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6797579u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797579u);}
r0=LD(u32,4,(120u+r6),6797582u);
r2=LD(u32,4,(8u+r0),6797585u);
r6=LD(u32,4,(12u+r5),6797588u);
ST(u32,4,(0u+r2),4u,6797591u);
ST(u32,4,(8u+r2),r6,6797597u);
{u32 x=LD(u32,4,(8u+r0),6797600u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797600u);}
r0=LD(u32,4,(292u+r1),6797603u);
r0=LD(u32,4,(32u+r0),6797609u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6797612u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6797620u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797629u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6797632u,6797630u);r4=p;pc=t;goto out;}
L67b940:steps+=5;
{u32 x=LD(u32,4,r4,6797632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6797633u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797637u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797648u:goto L67b950;
default:goto out_flags;}
L67b950:steps+=1;
{pc=5391328u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797664u:goto L67b960;
case 6797713u:goto L67b991;
default:goto out_flags;}
L67b960:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6797670u);
r2=LD(u32,4,(16u+r5),6797673u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6797682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797683u);r4=p;}
r0=LD(u32,4,(12u+r5),6797684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797687u);r4=p;}
r2=LD(u32,4,(8u+r5),6797688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797692u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6797693u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6797713u,6797708u);r4=p;pc=t;goto out;}
L67b991:steps+=4;
{u32 x=LD(u32,4,r4,6797713u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797717u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797728u:goto L67b9a0;
default:goto out_flags;}
L67b9a0:steps+=1;
{pc=5391440u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67b9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797744u:goto L67b9b0;
case 6797793u:goto L67b9e1;
case 6797808u:goto L67b9f0;
default:goto out_flags;}
L67b9b0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6797750u);
r2=LD(u32,4,(16u+r5),6797753u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6797762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797763u);r4=p;}
r0=LD(u32,4,(12u+r5),6797764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797767u);r4=p;}
r2=LD(u32,4,(8u+r5),6797768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797772u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6797773u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6797793u,6797788u);r4=p;pc=t;goto out;}
L67b9e1:steps+=4;
{u32 x=LD(u32,4,r4,6797793u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797797u);r4+=20;goto out;}
L67b9f0:steps+=1;
{pc=LD(u32,4,r4,6797808u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797824u:goto L67ba00;
case 6797893u:goto L67ba45;
default:goto out_flags;}
L67ba00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6797830u);
r0=LD(u32,4,(120u+r0),6797835u);
r2=LD(u32,4,(8u+r0),6797838u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797847u);r4=p;}
r6=LD(u32,4,(8u+r5),6797848u);
ST(u32,4,(0u+r2),4u,6797851u);
ST(u32,4,(8u+r2),r6,6797857u);
{u32 x=LD(u32,4,(8u+r0),6797860u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6797860u);}
r2=LD(u32,4,(292u+r1),6797864u);
r2=LD(u32,4,(32u+r2),6797870u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6797873u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6797881u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797890u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6797893u,6797891u);r4=p;pc=t;goto out;}
L67ba45:steps+=4;
{u32 x=LD(u32,4,r4,6797893u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797896u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ba50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797904u:goto L67ba50;
default:goto out_flags;}
L67ba50:steps+=4;
r0=LD(u32,4,(4u+r4),6797904u);
r2=LD(u8,1,(0u+r0),6797908u);
ST(u32,4,(4u+r4),r2,6797911u);
{pc=5390448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ba60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6797920u:goto L67ba60;
case 6797970u:goto L67ba92;
case 6797994u:goto L67baaa;
default:goto out_flags;}
L67ba60:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6797920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6797932u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6797935u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797941u);r4=p;}
r6=(292u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6797952u);
r0=LD(u32,4,(120u+r2),6797956u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797959u);r4=p;}
ST(u8,1,(9u+r4),0u,6797960u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6797970u,6797965u);r4=p;pc=t;goto out;}
L67ba92:steps+=9;
r0=LD(u32,4,(0u+r6),6797970u);
r2=LD(u32,4,(32u+r0),6797972u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6797978u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6797980u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797989u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6797994u,6797992u);r4=p;pc=t;goto out;}
L67baaa:steps+=4;
{u32 x=LD(u32,4,r4,6797994u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6797997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6797998u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798016u:goto L67bac0;
default:goto out_flags;}
L67bac0:steps+=1;
{pc=5390368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798032u:goto L67bad0;
case 6798101u:goto L67bb15;
case 6798112u:goto L67bb20;
default:goto out_flags;}
L67bad0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6798038u);
r0=LD(u32,4,(120u+r0),6798043u);
r2=LD(u32,4,(8u+r0),6798046u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798055u);r4=p;}
r6=LD(u32,4,(8u+r5),6798056u);
ST(u32,4,(0u+r2),4u,6798059u);
ST(u32,4,(8u+r2),r6,6798065u);
{u32 x=LD(u32,4,(8u+r0),6798068u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798068u);}
r2=LD(u32,4,(292u+r1),6798072u);
r2=LD(u32,4,(32u+r2),6798078u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6798081u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6798089u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798098u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6798101u,6798099u);r4=p;pc=t;goto out;}
L67bb15:steps+=4;
{u32 x=LD(u32,4,r4,6798101u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798104u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798105u);r4+=8;goto out;}
L67bb20:steps+=1;
{pc=LD(u32,4,r4,6798112u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798128u:goto L67bb30;
case 6798197u:goto L67bb75;
default:goto out_flags;}
L67bb30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6798134u);
r0=LD(u32,4,(120u+r0),6798139u);
r2=LD(u32,4,(8u+r0),6798142u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798151u);r4=p;}
r6=LD(u32,4,(8u+r5),6798152u);
ST(u32,4,(0u+r2),4u,6798155u);
ST(u32,4,(8u+r2),r6,6798161u);
{u32 x=LD(u32,4,(8u+r0),6798164u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798164u);}
r2=LD(u32,4,(292u+r1),6798168u);
r2=LD(u32,4,(32u+r2),6798174u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6798177u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6798185u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798194u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6798197u,6798195u);r4=p;pc=t;goto out;}
L67bb75:steps+=4;
{u32 x=LD(u32,4,r4,6798197u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798200u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798201u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798208u:goto L67bb80;
default:goto out_flags;}
L67bb80:steps+=1;
{pc=5385808u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798224u:goto L67bb90;
case 6798265u:goto L67bbb9;
default:goto out_flags;}
L67bb90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6798230u);
r0=LD(u32,4,(32u+r0),6798236u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6798245u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6798253u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798262u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6798265u,6798263u);r4=p;pc=t;goto out;}
L67bbb9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6798267u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798272u:goto L67bbc0;
default:goto out_flags;}
L67bbc0:steps+=1;
{pc=5385904u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798288u:goto L67bbd0;
case 6798329u:goto L67bbf9;
default:goto out_flags;}
L67bbd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6798294u);
r0=LD(u32,4,(32u+r0),6798300u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6798309u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6798317u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798326u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6798329u,6798327u);r4=p;pc=t;goto out;}
L67bbf9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6798331u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798336u:goto L67bc00;
default:goto out_flags;}
L67bc00:steps+=1;
{pc=5384224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798352u:goto L67bc10;
case 6798393u:goto L67bc39;
case 6798402u:goto L67bc42;
case 6798416u:goto L67bc50;
default:goto out_flags;}
L67bc10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(292u+r1),6798358u);
r0=LD(u32,4,(32u+r0),6798364u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6798373u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6798381u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798390u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6798393u,6798391u);r4=p;pc=t;goto out;}
L67bc39:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798396u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6798402u,6798397u);r4=p;pc=t;goto out;}
L67bc42:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6798404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798405u);r4+=4;goto out;}
L67bc50:steps+=1;
{pc=LD(u32,4,r4,6798416u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798432u:goto L67bc60;
case 6798522u:goto L67bcba;
case 6798544u:goto L67bcd0;
default:goto out_flags;}
L67bc60:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798444u);r4=p;}
r6=LD(u32,4,(8547524u),6798445u);
r0=LD(u32,4,(120u+r6),6798451u);
r2=LD(u32,4,(8u+r0),6798454u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798457u);r4=p;}
r7=LD(u32,4,(8u+r5),6798458u);
ST(u32,4,(8u+r2),r7,6798461u);
ST(u32,4,(0u+r2),4u,6798464u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6798475u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798475u);}
r0=LD(u32,4,(120u+r6),6798478u);
r2=LD(u32,4,(8u+r0),6798481u);
r6=LD(u32,4,(12u+r5),6798484u);
ST(u32,4,(0u+r2),4u,6798487u);
ST(u32,4,(8u+r2),r6,6798493u);
{u32 x=LD(u32,4,(8u+r0),6798496u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798496u);}
r0=LD(u32,4,(4294967256u+r1),6798499u);
r0=LD(u32,4,(32u+r0),6798502u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6798505u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6798510u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798519u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6798522u,6798520u);r4=p;pc=t;goto out;}
L67bcba:steps+=5;
{u32 x=LD(u32,4,r4,6798522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6798523u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798527u);r4+=12;goto out;}
L67bcd0:steps+=1;
{pc=LD(u32,4,r4,6798544u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798560u:goto L67bce0;
case 6798623u:goto L67bd1f;
case 6798640u:goto L67bd30;
default:goto out_flags;}
L67bce0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6798566u);
r0=LD(u32,4,(120u+r0),6798571u);
r2=LD(u32,4,(8u+r0),6798574u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798583u);r4=p;}
r6=LD(u32,4,(8u+r5),6798584u);
ST(u32,4,(0u+r2),4u,6798587u);
ST(u32,4,(8u+r2),r6,6798593u);
{u32 x=LD(u32,4,(8u+r0),6798596u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798596u);}
r2=LD(u32,4,(4294967256u+r1),6798600u);
r2=LD(u32,4,(32u+r2),6798603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6798606u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6798611u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798620u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6798623u,6798621u);r4=p;pc=t;goto out;}
L67bd1f:steps+=4;
{u32 x=LD(u32,4,r4,6798623u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798627u);r4+=8;goto out;}
L67bd30:steps+=1;
{pc=LD(u32,4,r4,6798640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798656u:goto L67bd40;
case 6798750u:goto L67bd9e;
case 6798768u:goto L67bdb0;
default:goto out_flags;}
L67bd40:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798668u);r4=p;}
r6=LD(u32,4,(8547524u),6798669u);
r0=LD(u32,4,(120u+r6),6798675u);
r2=LD(u32,4,(8u+r0),6798678u);
ST(u32,4,(0u+r2),4u,6798681u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798687u);r4=p;}
r7=LD(u32,4,(8u+r5),6798688u);
ST(u32,4,(8u+r2),r7,6798691u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6798701u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798701u);}
r0=LD(u32,4,(120u+r6),6798704u);
r6=LD(u32,4,(8u+r0),6798707u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6798713u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6798716u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6798725u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6798727u);r4=p;}
ST(u32,4,(8u+r6),r2,6798732u);
{u32 x=LD(u32,4,(8u+r0),6798735u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798735u);}
r0=LD(u32,4,(0u+r1),6798738u);
r0=LD(u32,4,(32u+r0),6798740u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798747u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6798750u,6798748u);r4=p;pc=t;goto out;}
L67bd9e:steps+=5;
{u32 x=LD(u32,4,r4,6798750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6798751u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798754u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798755u);r4+=12;goto out;}
L67bdb0:steps+=1;
{pc=LD(u32,4,r4,6798768u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798784u:goto L67bdc0;
case 6798847u:goto L67bdff;
case 6798864u:goto L67be10;
default:goto out_flags;}
L67bdc0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6798790u);
r0=LD(u32,4,(120u+r0),6798795u);
r2=LD(u32,4,(8u+r0),6798798u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798807u);r4=p;}
r6=LD(u32,4,(8u+r5),6798808u);
ST(u32,4,(0u+r2),4u,6798811u);
ST(u32,4,(8u+r2),r6,6798817u);
{u32 x=LD(u32,4,(8u+r0),6798820u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798820u);}
r2=LD(u32,4,(4294967256u+r1),6798824u);
r2=LD(u32,4,(32u+r2),6798827u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6798830u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6798835u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798844u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6798847u,6798845u);r4=p;pc=t;goto out;}
L67bdff:steps+=4;
{u32 x=LD(u32,4,r4,6798847u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798851u);r4+=8;goto out;}
L67be10:steps+=1;
{pc=LD(u32,4,r4,6798864u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67be20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798880u:goto L67be20;
case 6798943u:goto L67be5f;
case 6798960u:goto L67be70;
default:goto out_flags;}
L67be20:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6798886u);
r0=LD(u32,4,(120u+r0),6798891u);
r2=LD(u32,4,(8u+r0),6798894u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798903u);r4=p;}
r6=LD(u32,4,(8u+r5),6798904u);
ST(u32,4,(0u+r2),4u,6798907u);
ST(u32,4,(8u+r2),r6,6798913u);
{u32 x=LD(u32,4,(8u+r0),6798916u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6798916u);}
r2=LD(u32,4,(4294967256u+r1),6798920u);
r2=LD(u32,4,(32u+r2),6798923u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6798926u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6798931u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798940u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6798943u,6798941u);r4=p;pc=t;goto out;}
L67be5f:steps+=4;
{u32 x=LD(u32,4,r4,6798943u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6798946u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6798947u);r4+=8;goto out;}
L67be70:steps+=1;
{pc=LD(u32,4,r4,6798960u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6798976u:goto L67be80;
case 6799018u:goto L67beaa;
case 6799040u:goto L67bec0;
default:goto out_flags;}
L67be80:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6798976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6798982u);
r2=LD(u32,4,(12u+r5),6798985u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798995u);r4=p;}
r0=LD(u32,4,(8u+r5),6798996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799000u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6799001u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6799018u,6799013u);r4=p;pc=t;goto out;}
L67beaa:steps+=4;
{u32 x=LD(u32,4,r4,6799018u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799022u);r4+=16;goto out;}
L67bec0:steps+=1;
{pc=LD(u32,4,r4,6799040u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799056u:goto L67bed0;
case 6799119u:goto L67bf0f;
case 6799136u:goto L67bf20;
default:goto out_flags;}
L67bed0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6799062u);
r0=LD(u32,4,(120u+r0),6799067u);
r2=LD(u32,4,(8u+r0),6799070u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799079u);r4=p;}
r6=LD(u32,4,(8u+r5),6799080u);
ST(u32,4,(0u+r2),4u,6799083u);
ST(u32,4,(8u+r2),r6,6799089u);
{u32 x=LD(u32,4,(8u+r0),6799092u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6799092u);}
r2=LD(u32,4,(4294967256u+r1),6799096u);
r2=LD(u32,4,(32u+r2),6799099u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6799102u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6799107u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799116u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6799119u,6799117u);r4=p;pc=t;goto out;}
L67bf0f:steps+=4;
{u32 x=LD(u32,4,r4,6799119u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799122u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799123u);r4+=8;goto out;}
L67bf20:steps+=1;
{pc=LD(u32,4,r4,6799136u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799152u:goto L67bf30;
case 6799190u:goto L67bf56;
case 6799200u:goto L67bf60;
default:goto out_flags;}
L67bf30:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6799158u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799158u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6799161u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799170u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6799174u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799174u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799177u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6799190u,6799185u);r4=p;pc=t;goto out;}
L67bf56:steps+=4;
{u32 x=LD(u32,4,r4,6799190u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799193u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799194u);r4+=16;goto out;}
L67bf60:steps+=1;
{pc=LD(u32,4,r4,6799200u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799216u:goto L67bf70;
case 6799269u:goto L67bfa5;
case 6799290u:goto L67bfba;
default:goto out_flags;}
L67bf70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6799228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799230u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6799236u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6799244u);r4=p;}
ST(u32,4,(20u+r1),r0,6799246u);
ST(u32,4,(24u+r1),15u,6799249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799256u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6799257u);
r0=LD(u32,4,(12u+r5),6799260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799263u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6799269u,6799264u);r4=p;pc=t;goto out;}
L67bfa5:steps+=6;
r1=LD(u32,4,(8u+r5),6799269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799272u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6799290u,6799285u);r4=p;pc=t;goto out;}
L67bfba:steps+=6;
{u32 x=LD(u32,4,r4,6799290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6799291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6799292u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799296u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799312u:goto L67bfd0;
default:goto out_flags;}
L67bfd0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6799314u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67bfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799328u:goto L67bfe0;
case 6799418u:goto L67c03a;
case 6799428u:goto L67c044;
default:goto out_flags;}
L67bfe0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799340u);r4=p;}
r6=LD(u32,4,(8547524u),6799341u);
r0=LD(u32,4,(120u+r6),6799347u);
r2=LD(u32,4,(8u+r0),6799350u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799353u);r4=p;}
r7=LD(u32,4,(8u+r5),6799354u);
ST(u32,4,(8u+r2),r7,6799357u);
ST(u32,4,(0u+r2),4u,6799360u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6799371u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6799371u);}
r0=LD(u32,4,(120u+r6),6799374u);
r2=LD(u32,4,(8u+r0),6799377u);
r6=LD(u32,4,(12u+r5),6799380u);
ST(u32,4,(0u+r2),4u,6799383u);
ST(u32,4,(8u+r2),r6,6799389u);
{u32 x=LD(u32,4,(8u+r0),6799392u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6799392u);}
r0=LD(u32,4,(4294967252u+r1),6799395u);
r0=LD(u32,4,(32u+r0),6799398u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6799401u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6799406u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799415u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6799418u,6799416u);r4=p;pc=t;goto out;}
L67c03a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799422u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6799428u,6799423u);r4=p;pc=t;goto out;}
L67c044:steps+=5;
{u32 x=LD(u32,4,r4,6799428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6799429u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799432u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799433u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799440u:goto L67c050;
default:goto out_flags;}
L67c050:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6799442u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799456u:goto L67c060;
case 6799526u:goto L67c0a6;
case 6799550u:goto L67c0be;
case 6799560u:goto L67c0c8;
default:goto out_flags;}
L67c060:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6799468u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6799471u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799477u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6799478u);
r0=LD(u32,4,(120u+r2),6799482u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6799488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799491u);r4=p;}
r7=LD(u32,4,(8u+r5),6799492u);
ST(u32,4,(0u+r1),4u,6799495u);
ST(u32,4,(8u+r1),r7,6799501u);
{u32 x=LD(u32,4,(8u+r0),6799504u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6799504u);}
r0=LD(u32,4,(120u+r2),6799508u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799515u);r4=p;}
ST(u8,1,(17u+r4),0u,6799516u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6799526u,6799521u);r4=p;pc=t;goto out;}
L67c0a6:steps+=9;
r2=LD(u32,4,(0u+r6),6799526u);
r2=LD(u32,4,(32u+r2),6799528u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6799534u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6799536u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799545u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6799550u,6799548u);r4=p;pc=t;goto out;}
L67c0be:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799554u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6799560u,6799555u);r4=p;pc=t;goto out;}
L67c0c8:steps+=5;
{u32 x=LD(u32,4,r4,6799560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6799561u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799564u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799565u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799568u:goto L67c0d0;
default:goto out_flags;}
L67c0d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6799570u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799584u:goto L67c0e0;
case 6799637u:goto L67c115;
case 6799658u:goto L67c12a;
case 6799664u:goto L67c130;
case 6799680u:goto L67c140;
default:goto out_flags;}
L67c0e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6799596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799598u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6799604u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6799612u);r4=p;}
ST(u32,4,(20u+r1),r0,6799614u);
ST(u32,4,(24u+r1),15u,6799617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799624u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6799625u);
r0=LD(u32,4,(12u+r5),6799628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799631u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6799637u,6799632u);r4=p;pc=t;goto out;}
L67c115:steps+=6;
r1=LD(u32,4,(8u+r5),6799637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799640u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6799658u,6799653u);r4=p;pc=t;goto out;}
L67c12a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799658u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6799664u,6799659u);r4=p;pc=t;goto out;}
L67c130:steps+=6;
{u32 x=LD(u32,4,r4,6799664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6799665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6799666u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799669u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799670u);r4+=12;goto out;}
L67c140:steps+=1;
{pc=LD(u32,4,r4,6799680u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799696u:goto L67c150;
case 6799738u:goto L67c17a;
case 6799760u:goto L67c190;
default:goto out_flags;}
L67c150:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6799702u);
r2=LD(u32,4,(12u+r5),6799705u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799715u);r4=p;}
r0=LD(u32,4,(8u+r5),6799716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799720u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6799721u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6799738u,6799733u);r4=p;pc=t;goto out;}
L67c17a:steps+=4;
{u32 x=LD(u32,4,r4,6799738u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799742u);r4+=16;goto out;}
L67c190:steps+=1;
{pc=LD(u32,4,r4,6799760u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799776u:goto L67c1a0;
case 6799839u:goto L67c1df;
case 6799856u:goto L67c1f0;
default:goto out_flags;}
L67c1a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6799782u);
r0=LD(u32,4,(120u+r0),6799787u);
r2=LD(u32,4,(8u+r0),6799790u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799799u);r4=p;}
r6=LD(u32,4,(8u+r5),6799800u);
ST(u32,4,(0u+r2),4u,6799803u);
ST(u32,4,(8u+r2),r6,6799809u);
{u32 x=LD(u32,4,(8u+r0),6799812u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6799812u);}
r2=LD(u32,4,(4294967240u+r1),6799816u);
r2=LD(u32,4,(32u+r2),6799819u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6799822u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6799827u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799836u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6799839u,6799837u);r4=p;pc=t;goto out;}
L67c1df:steps+=4;
{u32 x=LD(u32,4,r4,6799839u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799843u);r4+=8;goto out;}
L67c1f0:steps+=1;
{pc=LD(u32,4,r4,6799856u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799872u:goto L67c200;
case 6799914u:goto L67c22a;
default:goto out_flags;}
L67c200:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6799872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6799878u);
r2=LD(u32,4,(12u+r5),6799881u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799891u);r4=p;}
r0=LD(u32,4,(8u+r5),6799892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799896u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6799897u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6799914u,6799909u);r4=p;pc=t;goto out;}
L67c22a:steps+=4;
{u32 x=LD(u32,4,r4,6799914u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6799917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6799918u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799936u:goto L67c240;
default:goto out_flags;}
L67c240:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6799941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799952u:goto L67c250;
default:goto out_flags;}
L67c250:steps+=2;
r0=248u;
{pc=LD(u32,4,r4,6799957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6799968u:goto L67c260;
case 6800104u:goto L67c2e8;
case 6800115u:goto L67c2f3;
case 6800127u:goto L67c2ff;
case 6800134u:goto L67c306;
default:goto out_flags;}
L67c260:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6799968u);r4=p;}
{u32 x=7886689u,p=r4-4;ST(u32,4,p,x,6799970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6799975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799981u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799986u);r4=p;}
r0=LD(u32,4,(8474856u),6799987u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799994u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6799999u);
r6=r1;
ST(u32,4,(20u+r4),r6,6800007u);
r7=(248u+r6);
r0=(288u+r6);
ST(u32,4,(0u+r6),8144740u,6800023u);
ST(u32,4,(136u+r6),8145196u,6800029u);
ST(u32,4,(0u+r7),8145204u,6800039u);
ST(u32,4,(0u+r0),8145244u,6800045u);
ST(u32,4,(292u+r6),8145284u,6800051u);
ST(u32,4,(296u+r6),8145304u,6800061u);
ST(u32,4,(300u+r6),8145312u,6800071u);
ST(u32,4,(304u+r6),8145320u,6800081u);
ST(u32,4,(32u+r4),1u,6800091u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,6800104u,6800099u);r4=p;pc=t;goto out;}
L67c2e8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6800104u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6800106u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,6800115u,6800110u);r4=p;pc=t;goto out;}
L67c2f3:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6800117u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6800127u,6800122u);r4=p;pc=t;goto out;}
L67c2ff:steps+=2;
r1=r6;
{u32 t=5375200u,p=r4-4;ST(u32,4,p,6800134u,6800129u);r4=p;pc=t;goto out;}
L67c306:steps+=7;
r1=LD(u32,4,(24u+r4),6800134u);
ST(u32,4,(0u+X->fs),r1,6800138u);
{u32 x=LD(u32,4,r4,6800145u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6800146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6800147u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6800151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800160u:goto L67c320;
default:goto out_flags;}
L67c320:steps+=2;
r0=(4294967008u+r1);
{pc=LD(u32,4,r4,6800166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800176u:goto L67c330;
default:goto out_flags;}
L67c330:steps+=2;
r0=(4294967008u+r1);
{pc=LD(u32,4,r4,6800182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800192u:goto L67c340;
case 6800233u:goto L67c369;
default:goto out_flags;}
L67c340:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6800198u);
r0=LD(u32,4,(32u+r0),6800204u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6800213u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,6800221u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800230u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6800233u,6800231u);r4=p;pc=t;goto out;}
L67c369:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6800235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800240u:goto L67c370;
case 6800294u:goto L67c3a6;
case 6800315u:goto L67c3bb;
default:goto out_flags;}
L67c370:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6800252u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6800255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6800256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800257u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(312u+r7),r0,6800269u);
ST(u32,4,(16u+r4),r1,6800275u);
ST(u32,4,(20u+r4),r0,6800279u);
r3=(248u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6800294u,6800289u);r4=p;pc=t;goto out;}
L67c3a6:steps+=8;
r0=LD(u32,4,(0u+r3),6800294u);
r2=LD(u32,4,(32u+r0),6800296u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6800299u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,6800301u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800310u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6800315u,6800313u);r4=p;pc=t;goto out;}
L67c3bb:steps+=7;
ST(u32,4,(312u+r7),0u,6800315u);
{u32 x=LD(u32,4,r4,6800325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6800326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6800327u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6800330u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800336u:goto L67c3d0;
case 6800390u:goto L67c406;
case 6800411u:goto L67c41b;
case 6800432u:goto L67c430;
default:goto out_flags;}
L67c3d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6800348u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6800351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6800352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800353u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(312u+r7),r0,6800365u);
ST(u32,4,(16u+r4),r1,6800371u);
ST(u32,4,(20u+r4),r0,6800375u);
r3=(248u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,6800390u,6800385u);r4=p;pc=t;goto out;}
L67c406:steps+=8;
r0=LD(u32,4,(0u+r3),6800390u);
r2=LD(u32,4,(32u+r0),6800392u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6800395u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,6800397u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800406u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6800411u,6800409u);r4=p;pc=t;goto out;}
L67c41b:steps+=7;
ST(u32,4,(312u+r7),0u,6800411u);
{u32 x=LD(u32,4,r4,6800421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6800422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6800423u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6800426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800427u);r4+=8;goto out;}
L67c430:steps+=1;
{pc=LD(u32,4,r4,6800432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800448u:goto L67c440;
default:goto out_flags;}
L67c440:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800464u:goto L67c450;
case 6800560u:goto L67c4b0;
case 6800570u:goto L67c4ba;
default:goto out_flags;}
L67c450:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6800476u);r4=p;}
r6=LD(u32,4,(8547524u),6800477u);
r0=LD(u32,4,(120u+r6),6800483u);
r2=LD(u32,4,(8u+r0),6800486u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800489u);r4=p;}
r7=LD(u32,4,(8u+r5),6800490u);
ST(u32,4,(8u+r2),r7,6800493u);
ST(u32,4,(0u+r2),4u,6800496u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6800507u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6800507u);}
r0=LD(u32,4,(120u+r6),6800510u);
r2=LD(u32,4,(8u+r0),6800513u);
r6=LD(u32,4,(12u+r5),6800516u);
ST(u32,4,(0u+r2),4u,6800519u);
ST(u32,4,(8u+r2),r6,6800525u);
{u32 x=LD(u32,4,(8u+r0),6800528u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6800528u);}
r0=LD(u32,4,(248u+r1),6800531u);
r0=LD(u32,4,(32u+r0),6800537u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6800540u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,6800548u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800557u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6800560u,6800558u);r4=p;pc=t;goto out;}
L67c4b0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800564u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6800570u,6800565u);r4=p;pc=t;goto out;}
L67c4ba:steps+=5;
{u32 x=LD(u32,4,r4,6800570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6800571u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6800574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800575u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800592u:goto L67c4d0;
case 6800633u:goto L67c4f9;
default:goto out_flags;}
L67c4d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6800598u);
r0=LD(u32,4,(32u+r0),6800604u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6800613u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,6800621u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800630u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6800633u,6800631u);r4=p;pc=t;goto out;}
L67c4f9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6800635u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800640u:goto L67c500;
default:goto out_flags;}
L67c500:steps+=1;
{pc=5382048u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800656u:goto L67c510;
case 6800697u:goto L67c539;
default:goto out_flags;}
L67c510:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6800662u);
r0=LD(u32,4,(32u+r0),6800668u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6800677u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,6800685u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800694u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6800697u,6800695u);r4=p;pc=t;goto out;}
L67c539:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6800699u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800704u:goto L67c540;
default:goto out_flags;}
L67c540:steps+=1;
{pc=5381744u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800720u:goto L67c550;
case 6800816u:goto L67c5b0;
case 6800832u:goto L67c5c0;
default:goto out_flags;}
L67c550:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6800732u);r4=p;}
r6=LD(u32,4,(8547524u),6800733u);
r0=LD(u32,4,(120u+r6),6800739u);
r2=LD(u32,4,(8u+r0),6800742u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800745u);r4=p;}
r7=LD(u32,4,(8u+r5),6800746u);
ST(u32,4,(8u+r2),r7,6800749u);
ST(u32,4,(0u+r2),4u,6800752u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6800763u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6800763u);}
r0=LD(u32,4,(120u+r6),6800766u);
r2=LD(u32,4,(8u+r0),6800769u);
r6=LD(u32,4,(12u+r5),6800772u);
ST(u32,4,(0u+r2),4u,6800775u);
ST(u32,4,(8u+r2),r6,6800781u);
{u32 x=LD(u32,4,(8u+r0),6800784u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6800784u);}
r0=LD(u32,4,(248u+r1),6800787u);
r0=LD(u32,4,(32u+r0),6800793u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6800796u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,6800804u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800813u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6800816u,6800814u);r4=p;pc=t;goto out;}
L67c5b0:steps+=5;
{u32 x=LD(u32,4,r4,6800816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6800817u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6800820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800821u);r4+=12;goto out;}
L67c5c0:steps+=1;
{pc=LD(u32,4,r4,6800832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800848u:goto L67c5d0;
case 6800944u:goto L67c630;
default:goto out_flags;}
L67c5d0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6800860u);r4=p;}
r6=LD(u32,4,(8547524u),6800861u);
r0=LD(u32,4,(120u+r6),6800867u);
r2=LD(u32,4,(8u+r0),6800870u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800873u);r4=p;}
r7=LD(u32,4,(8u+r5),6800874u);
ST(u32,4,(8u+r2),r7,6800877u);
ST(u32,4,(0u+r2),4u,6800880u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6800891u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6800891u);}
r0=LD(u32,4,(120u+r6),6800894u);
r2=LD(u32,4,(8u+r0),6800897u);
r6=LD(u32,4,(12u+r5),6800900u);
ST(u32,4,(0u+r2),4u,6800903u);
ST(u32,4,(8u+r2),r6,6800909u);
{u32 x=LD(u32,4,(8u+r0),6800912u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6800912u);}
r0=LD(u32,4,(248u+r1),6800915u);
r0=LD(u32,4,(32u+r0),6800921u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6800924u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,6800932u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800941u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6800944u,6800942u);r4=p;pc=t;goto out;}
L67c630:steps+=5;
{u32 x=LD(u32,4,r4,6800944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6800945u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6800948u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6800949u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800960u:goto L67c640;
default:goto out_flags;}
L67c640:steps+=1;
{pc=5381984u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6800976u:goto L67c650;
case 6801025u:goto L67c681;
case 6801040u:goto L67c690;
default:goto out_flags;}
L67c650:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6800976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6800982u);
r2=LD(u32,4,(16u+r5),6800985u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6800995u);r4=p;}
r0=LD(u32,4,(12u+r5),6800996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800999u);r4=p;}
r2=LD(u32,4,(8u+r5),6801000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801004u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,6801005u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6801025u,6801020u);r4=p;pc=t;goto out;}
L67c681:steps+=4;
{u32 x=LD(u32,4,r4,6801025u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801029u);r4+=20;goto out;}
L67c690:steps+=1;
{pc=LD(u32,4,r4,6801040u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801056u:goto L67c6a0;
case 6801105u:goto L67c6d1;
case 6801120u:goto L67c6e0;
default:goto out_flags;}
L67c6a0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6801062u);
r2=LD(u32,4,(16u+r5),6801065u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801075u);r4=p;}
r0=LD(u32,4,(12u+r5),6801076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801079u);r4=p;}
r2=LD(u32,4,(8u+r5),6801080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801084u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,6801085u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,6801105u,6801100u);r4=p;pc=t;goto out;}
L67c6d1:steps+=4;
{u32 x=LD(u32,4,r4,6801105u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801109u);r4+=20;goto out;}
L67c6e0:steps+=1;
{pc=LD(u32,4,r4,6801120u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801136u:goto L67c6f0;
case 6801205u:goto L67c735;
case 6801216u:goto L67c740;
default:goto out_flags;}
L67c6f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6801142u);
r0=LD(u32,4,(120u+r0),6801147u);
r2=LD(u32,4,(8u+r0),6801150u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801159u);r4=p;}
r6=LD(u32,4,(8u+r5),6801160u);
ST(u32,4,(0u+r2),4u,6801163u);
ST(u32,4,(8u+r2),r6,6801169u);
{u32 x=LD(u32,4,(8u+r0),6801172u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6801172u);}
r2=LD(u32,4,(248u+r1),6801176u);
r2=LD(u32,4,(32u+r2),6801182u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6801185u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,6801193u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801202u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6801205u,6801203u);r4=p;pc=t;goto out;}
L67c735:steps+=4;
{u32 x=LD(u32,4,r4,6801205u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801208u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801209u);r4+=8;goto out;}
L67c740:steps+=1;
{pc=LD(u32,4,r4,6801216u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801232u:goto L67c750;
case 6801282u:goto L67c782;
case 6801306u:goto L67c79a;
default:goto out_flags;}
L67c750:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6801244u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6801247u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801253u);r4=p;}
r6=(248u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6801264u);
r0=LD(u32,4,(120u+r2),6801268u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6801271u);r4=p;}
ST(u8,1,(9u+r4),0u,6801272u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6801282u,6801277u);r4=p;pc=t;goto out;}
L67c782:steps+=9;
r0=LD(u32,4,(0u+r6),6801282u);
r2=LD(u32,4,(32u+r0),6801284u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6801290u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6801292u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6801301u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6801306u,6801304u);r4=p;pc=t;goto out;}
L67c79a:steps+=4;
{u32 x=LD(u32,4,r4,6801306u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801309u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801328u:goto L67c7b0;
default:goto out_flags;}
L67c7b0:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801344u:goto L67c7c0;
case 6801413u:goto L67c805;
case 6801424u:goto L67c810;
default:goto out_flags;}
L67c7c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6801350u);
r0=LD(u32,4,(120u+r0),6801355u);
r2=LD(u32,4,(8u+r0),6801358u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801367u);r4=p;}
r6=LD(u32,4,(8u+r5),6801368u);
ST(u32,4,(0u+r2),4u,6801371u);
ST(u32,4,(8u+r2),r6,6801377u);
{u32 x=LD(u32,4,(8u+r0),6801380u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6801380u);}
r2=LD(u32,4,(248u+r1),6801384u);
r2=LD(u32,4,(32u+r2),6801390u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6801393u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,6801401u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6801413u,6801411u);r4=p;pc=t;goto out;}
L67c805:steps+=4;
{u32 x=LD(u32,4,r4,6801413u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801417u);r4+=8;goto out;}
L67c810:steps+=1;
{pc=LD(u32,4,r4,6801424u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801440u:goto L67c820;
case 6801509u:goto L67c865;
default:goto out_flags;}
L67c820:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6801446u);
r0=LD(u32,4,(120u+r0),6801451u);
r2=LD(u32,4,(8u+r0),6801454u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801463u);r4=p;}
r6=LD(u32,4,(8u+r5),6801464u);
ST(u32,4,(0u+r2),4u,6801467u);
ST(u32,4,(8u+r2),r6,6801473u);
{u32 x=LD(u32,4,(8u+r0),6801476u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6801476u);}
r2=LD(u32,4,(248u+r1),6801480u);
r2=LD(u32,4,(32u+r2),6801486u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6801489u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,6801497u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801506u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6801509u,6801507u);r4=p;pc=t;goto out;}
L67c865:steps+=4;
{u32 x=LD(u32,4,r4,6801509u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801513u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801520u:goto L67c870;
default:goto out_flags;}
L67c870:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801536u:goto L67c880;
case 6801577u:goto L67c8a9;
default:goto out_flags;}
L67c880:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6801542u);
r0=LD(u32,4,(32u+r0),6801548u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6801557u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,6801565u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801574u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6801577u,6801575u);r4=p;pc=t;goto out;}
L67c8a9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6801579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801584u:goto L67c8b0;
default:goto out_flags;}
L67c8b0:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801600u:goto L67c8c0;
case 6801641u:goto L67c8e9;
default:goto out_flags;}
L67c8c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6801606u);
r0=LD(u32,4,(32u+r0),6801612u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6801621u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,6801629u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801638u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6801641u,6801639u);r4=p;pc=t;goto out;}
L67c8e9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6801643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801648u:goto L67c8f0;
default:goto out_flags;}
L67c8f0:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801664u:goto L67c900;
case 6801705u:goto L67c929;
case 6801714u:goto L67c932;
case 6801728u:goto L67c940;
default:goto out_flags;}
L67c900:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(248u+r1),6801670u);
r0=LD(u32,4,(32u+r0),6801676u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6801685u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6801693u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801702u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6801705u,6801703u);r4=p;pc=t;goto out;}
L67c929:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6801708u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6801714u,6801709u);r4=p;pc=t;goto out;}
L67c932:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6801716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801717u);r4+=4;goto out;}
L67c940:steps+=1;
{pc=LD(u32,4,r4,6801728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801744u:goto L67c950;
case 6801834u:goto L67c9aa;
case 6801856u:goto L67c9c0;
default:goto out_flags;}
L67c950:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801756u);r4=p;}
r6=LD(u32,4,(8547524u),6801757u);
r0=LD(u32,4,(120u+r6),6801763u);
r2=LD(u32,4,(8u+r0),6801766u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801769u);r4=p;}
r7=LD(u32,4,(8u+r5),6801770u);
ST(u32,4,(8u+r2),r7,6801773u);
ST(u32,4,(0u+r2),4u,6801776u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6801787u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6801787u);}
r0=LD(u32,4,(120u+r6),6801790u);
r2=LD(u32,4,(8u+r0),6801793u);
r6=LD(u32,4,(12u+r5),6801796u);
ST(u32,4,(0u+r2),4u,6801799u);
ST(u32,4,(8u+r2),r6,6801805u);
{u32 x=LD(u32,4,(8u+r0),6801808u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6801808u);}
r0=LD(u32,4,(4294967256u+r1),6801811u);
r0=LD(u32,4,(32u+r0),6801814u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6801817u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6801822u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801831u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6801834u,6801832u);r4=p;pc=t;goto out;}
L67c9aa:steps+=5;
{u32 x=LD(u32,4,r4,6801834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6801835u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801839u);r4+=12;goto out;}
L67c9c0:steps+=1;
{pc=LD(u32,4,r4,6801856u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67c9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801872u:goto L67c9d0;
case 6801935u:goto L67ca0f;
case 6801952u:goto L67ca20;
default:goto out_flags;}
L67c9d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6801878u);
r0=LD(u32,4,(120u+r0),6801883u);
r2=LD(u32,4,(8u+r0),6801886u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801895u);r4=p;}
r6=LD(u32,4,(8u+r5),6801896u);
ST(u32,4,(0u+r2),4u,6801899u);
ST(u32,4,(8u+r2),r6,6801905u);
{u32 x=LD(u32,4,(8u+r0),6801908u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6801908u);}
r2=LD(u32,4,(4294967256u+r1),6801912u);
r2=LD(u32,4,(32u+r2),6801915u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6801918u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,6801923u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801932u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6801935u,6801933u);r4=p;pc=t;goto out;}
L67ca0f:steps+=4;
{u32 x=LD(u32,4,r4,6801935u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6801938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6801939u);r4+=8;goto out;}
L67ca20:steps+=1;
{pc=LD(u32,4,r4,6801952u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ca30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6801968u:goto L67ca30;
case 6802062u:goto L67ca8e;
case 6802080u:goto L67caa0;
default:goto out_flags;}
L67ca30:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6801968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801980u);r4=p;}
r6=LD(u32,4,(8547524u),6801981u);
r0=LD(u32,4,(120u+r6),6801987u);
r2=LD(u32,4,(8u+r0),6801990u);
ST(u32,4,(0u+r2),4u,6801993u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801999u);r4=p;}
r7=LD(u32,4,(8u+r5),6802000u);
ST(u32,4,(8u+r2),r7,6802003u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6802013u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802013u);}
r0=LD(u32,4,(120u+r6),6802016u);
r6=LD(u32,4,(8u+r0),6802019u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),6802025u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6802028u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6802037u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6802039u);r4=p;}
ST(u32,4,(8u+r6),r2,6802044u);
{u32 x=LD(u32,4,(8u+r0),6802047u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802047u);}
r0=LD(u32,4,(0u+r1),6802050u);
r0=LD(u32,4,(32u+r0),6802052u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6802059u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6802062u,6802060u);r4=p;pc=t;goto out;}
L67ca8e:steps+=5;
{u32 x=LD(u32,4,r4,6802062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6802063u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802067u);r4+=12;goto out;}
L67caa0:steps+=1;
{pc=LD(u32,4,r4,6802080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802096u:goto L67cab0;
case 6802159u:goto L67caef;
case 6802176u:goto L67cb00;
default:goto out_flags;}
L67cab0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6802102u);
r0=LD(u32,4,(120u+r0),6802107u);
r2=LD(u32,4,(8u+r0),6802110u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802119u);r4=p;}
r6=LD(u32,4,(8u+r5),6802120u);
ST(u32,4,(0u+r2),4u,6802123u);
ST(u32,4,(8u+r2),r6,6802129u);
{u32 x=LD(u32,4,(8u+r0),6802132u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802132u);}
r2=LD(u32,4,(4294967256u+r1),6802136u);
r2=LD(u32,4,(32u+r2),6802139u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6802142u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,6802147u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802156u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6802159u,6802157u);r4=p;pc=t;goto out;}
L67caef:steps+=4;
{u32 x=LD(u32,4,r4,6802159u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802162u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802163u);r4+=8;goto out;}
L67cb00:steps+=1;
{pc=LD(u32,4,r4,6802176u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802192u:goto L67cb10;
case 6802255u:goto L67cb4f;
case 6802272u:goto L67cb60;
default:goto out_flags;}
L67cb10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6802198u);
r0=LD(u32,4,(120u+r0),6802203u);
r2=LD(u32,4,(8u+r0),6802206u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802215u);r4=p;}
r6=LD(u32,4,(8u+r5),6802216u);
ST(u32,4,(0u+r2),4u,6802219u);
ST(u32,4,(8u+r2),r6,6802225u);
{u32 x=LD(u32,4,(8u+r0),6802228u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802228u);}
r2=LD(u32,4,(4294967256u+r1),6802232u);
r2=LD(u32,4,(32u+r2),6802235u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6802238u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,6802243u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802252u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6802255u,6802253u);r4=p;pc=t;goto out;}
L67cb4f:steps+=4;
{u32 x=LD(u32,4,r4,6802255u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802258u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802259u);r4+=8;goto out;}
L67cb60:steps+=1;
{pc=LD(u32,4,r4,6802272u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802288u:goto L67cb70;
case 6802330u:goto L67cb9a;
case 6802352u:goto L67cbb0;
default:goto out_flags;}
L67cb70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6802294u);
r2=LD(u32,4,(12u+r5),6802297u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6802306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802307u);r4=p;}
r0=LD(u32,4,(8u+r5),6802308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6802311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802312u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,6802313u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6802330u,6802325u);r4=p;pc=t;goto out;}
L67cb9a:steps+=4;
{u32 x=LD(u32,4,r4,6802330u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802333u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802334u);r4+=16;goto out;}
L67cbb0:steps+=1;
{pc=LD(u32,4,r4,6802352u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802368u:goto L67cbc0;
case 6802431u:goto L67cbff;
case 6802448u:goto L67cc10;
default:goto out_flags;}
L67cbc0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6802374u);
r0=LD(u32,4,(120u+r0),6802379u);
r2=LD(u32,4,(8u+r0),6802382u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802391u);r4=p;}
r6=LD(u32,4,(8u+r5),6802392u);
ST(u32,4,(0u+r2),4u,6802395u);
ST(u32,4,(8u+r2),r6,6802401u);
{u32 x=LD(u32,4,(8u+r0),6802404u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802404u);}
r2=LD(u32,4,(4294967256u+r1),6802408u);
r2=LD(u32,4,(32u+r2),6802411u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6802414u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,6802419u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6802431u,6802429u);r4=p;pc=t;goto out;}
L67cbff:steps+=4;
{u32 x=LD(u32,4,r4,6802431u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802435u);r4+=8;goto out;}
L67cc10:steps+=1;
{pc=LD(u32,4,r4,6802448u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802464u:goto L67cc20;
case 6802502u:goto L67cc46;
case 6802512u:goto L67cc50;
default:goto out_flags;}
L67cc20:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6802470u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6802470u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),6802473u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802482u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6802486u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6802486u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802489u);r4=p;}
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,6802502u,6802497u);r4=p;pc=t;goto out;}
L67cc46:steps+=4;
{u32 x=LD(u32,4,r4,6802502u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802505u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802506u);r4+=16;goto out;}
L67cc50:steps+=1;
{pc=LD(u32,4,r4,6802512u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802528u:goto L67cc60;
case 6802581u:goto L67cc95;
case 6802602u:goto L67ccaa;
default:goto out_flags;}
L67cc60:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6802540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6802542u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6802548u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6802556u);r4=p;}
ST(u32,4,(20u+r1),r0,6802558u);
ST(u32,4,(24u+r1),15u,6802561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802568u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6802569u);
r0=LD(u32,4,(12u+r5),6802572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802575u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6802581u,6802576u);r4=p;pc=t;goto out;}
L67cc95:steps+=6;
r1=LD(u32,4,(8u+r5),6802581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6802584u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6802602u,6802597u);r4=p;pc=t;goto out;}
L67ccaa:steps+=6;
{u32 x=LD(u32,4,r4,6802602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6802603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6802604u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802608u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ccc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802624u:goto L67ccc0;
default:goto out_flags;}
L67ccc0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6802626u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ccd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802640u:goto L67ccd0;
case 6802730u:goto L67cd2a;
case 6802740u:goto L67cd34;
default:goto out_flags;}
L67ccd0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802652u);r4=p;}
r6=LD(u32,4,(8547524u),6802653u);
r0=LD(u32,4,(120u+r6),6802659u);
r2=LD(u32,4,(8u+r0),6802662u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6802665u);r4=p;}
r7=LD(u32,4,(8u+r5),6802666u);
ST(u32,4,(8u+r2),r7,6802669u);
ST(u32,4,(0u+r2),4u,6802672u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6802683u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802683u);}
r0=LD(u32,4,(120u+r6),6802686u);
r2=LD(u32,4,(8u+r0),6802689u);
r6=LD(u32,4,(12u+r5),6802692u);
ST(u32,4,(0u+r2),4u,6802695u);
ST(u32,4,(8u+r2),r6,6802701u);
{u32 x=LD(u32,4,(8u+r0),6802704u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802704u);}
r0=LD(u32,4,(4294967252u+r1),6802707u);
r0=LD(u32,4,(32u+r0),6802710u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6802713u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,6802718u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6802727u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6802730u,6802728u);r4=p;pc=t;goto out;}
L67cd2a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6802734u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6802740u,6802735u);r4=p;pc=t;goto out;}
L67cd34:steps+=5;
{u32 x=LD(u32,4,r4,6802740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6802741u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802745u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802752u:goto L67cd40;
default:goto out_flags;}
L67cd40:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6802754u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802768u:goto L67cd50;
case 6802838u:goto L67cd96;
case 6802862u:goto L67cdae;
case 6802872u:goto L67cdb8;
default:goto out_flags;}
L67cd50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6802780u)))<<0)&255u);
r2=LD(u32,4,(8547524u),6802783u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802789u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6802790u);
r0=LD(u32,4,(120u+r2),6802794u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6802800u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6802803u);r4=p;}
r7=LD(u32,4,(8u+r5),6802804u);
ST(u32,4,(0u+r1),4u,6802807u);
ST(u32,4,(8u+r1),r7,6802813u);
{u32 x=LD(u32,4,(8u+r0),6802816u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6802816u);}
r0=LD(u32,4,(120u+r2),6802820u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6802827u);r4=p;}
ST(u8,1,(17u+r4),0u,6802828u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6802838u,6802833u);r4=p;pc=t;goto out;}
L67cd96:steps+=9;
r2=LD(u32,4,(0u+r6),6802838u);
r2=LD(u32,4,(32u+r2),6802840u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6802846u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6802848u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802857u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6802862u,6802860u);r4=p;pc=t;goto out;}
L67cdae:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802866u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6802872u,6802867u);r4=p;pc=t;goto out;}
L67cdb8:steps+=5;
{u32 x=LD(u32,4,r4,6802872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6802873u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802877u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802880u:goto L67cdc0;
default:goto out_flags;}
L67cdc0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6802882u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6802896u:goto L67cdd0;
case 6802949u:goto L67ce05;
case 6802970u:goto L67ce1a;
case 6802976u:goto L67ce20;
case 6802992u:goto L67ce30;
default:goto out_flags;}
L67cdd0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6802896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6802908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6802909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6802910u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,6802916u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6802924u);r4=p;}
ST(u32,4,(20u+r1),r0,6802926u);
ST(u32,4,(24u+r1),15u,6802929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802936u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),6802937u);
r0=LD(u32,4,(12u+r5),6802940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802943u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6802949u,6802944u);r4=p;pc=t;goto out;}
L67ce05:steps+=6;
r1=LD(u32,4,(8u+r5),6802949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6802952u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,6802970u,6802965u);r4=p;pc=t;goto out;}
L67ce1a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802970u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6802976u,6802971u);r4=p;pc=t;goto out;}
L67ce20:steps+=6;
{u32 x=LD(u32,4,r4,6802976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6802977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6802978u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6802981u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6802982u);r4+=12;goto out;}
L67ce30:steps+=1;
{pc=LD(u32,4,r4,6802992u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803008u:goto L67ce40;
case 6803050u:goto L67ce6a;
case 6803072u:goto L67ce80;
default:goto out_flags;}
L67ce40:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6803014u);
r2=LD(u32,4,(12u+r5),6803017u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803027u);r4=p;}
r0=LD(u32,4,(8u+r5),6803028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803032u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,6803033u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6803050u,6803045u);r4=p;pc=t;goto out;}
L67ce6a:steps+=4;
{u32 x=LD(u32,4,r4,6803050u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6803053u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803054u);r4+=16;goto out;}
L67ce80:steps+=1;
{pc=LD(u32,4,r4,6803072u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67ce90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803088u:goto L67ce90;
case 6803151u:goto L67cecf;
case 6803168u:goto L67cee0;
default:goto out_flags;}
L67ce90:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6803094u);
r0=LD(u32,4,(120u+r0),6803099u);
r2=LD(u32,4,(8u+r0),6803102u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6803111u);r4=p;}
r6=LD(u32,4,(8u+r5),6803112u);
ST(u32,4,(0u+r2),4u,6803115u);
ST(u32,4,(8u+r2),r6,6803121u);
{u32 x=LD(u32,4,(8u+r0),6803124u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6803124u);}
r2=LD(u32,4,(4294967240u+r1),6803128u);
r2=LD(u32,4,(32u+r2),6803131u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6803134u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,6803139u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803148u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6803151u,6803149u);r4=p;pc=t;goto out;}
L67cecf:steps+=4;
{u32 x=LD(u32,4,r4,6803151u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6803154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803155u);r4+=8;goto out;}
L67cee0:steps+=1;
{pc=LD(u32,4,r4,6803168u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803184u:goto L67cef0;
case 6803226u:goto L67cf1a;
default:goto out_flags;}
L67cef0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6803184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6803190u);
r2=LD(u32,4,(12u+r5),6803193u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803203u);r4=p;}
r0=LD(u32,4,(8u+r5),6803204u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803208u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,6803209u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,6803226u,6803221u);r4=p;pc=t;goto out;}
L67cf1a:steps+=4;
{u32 x=LD(u32,4,r4,6803226u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6803229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6803230u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803248u:goto L67cf30;
default:goto out_flags;}
L67cf30:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6803253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f67cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6803264u:goto L67cf40;
default:goto out_flags;}
L67cf40:steps+=2;
r0=224u;
{pc=LD(u32,4,r4,6803269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
