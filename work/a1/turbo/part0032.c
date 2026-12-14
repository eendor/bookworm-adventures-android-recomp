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
u32 a1_f48e5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777424u:goto L48e5d0;
default:goto out_flags;}
L48e5d0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4777426u);
ST(u32,4,(8u+r0),r1,4777428u);
ST(u32,4,(12u+r0),r1,4777431u);
ST(u32,4,(16u+r0),r1,4777434u);
{pc=LD(u32,4,r4,4777437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777440u:goto L48e5e0;
case 4777445u:goto L48e5e5;
case 4777450u:goto L48e5ea;
case 4777460u:goto L48e5f4;
case 4777465u:goto L48e5f9;
default:goto out_flags;}
L48e5e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4777440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e5ea;
L48e5e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777450u,4777445u);r4=p;pc=t;goto out;}
L48e5ea:steps+=4;
r0=LD(u32,4,(0u+r6),4777450u);
r1=LD(u32,4,(4u+r6),4777452u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4777455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e5f9;
L48e5f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777465u,4777460u);r4=p;pc=t;goto out;}
L48e5f9:steps+=3;
r0=LD(u32,4,(4u+r6),4777465u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777504u:goto L48e620;
case 4777510u:goto L48e626;
case 4777514u:goto L48e62a;
case 4777519u:goto L48e62f;
default:goto out_flags;}
L48e620:steps+=3;
r0=LD(u32,4,(0u+r7),4777504u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e62a;
L48e626:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4777510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e62f;
L48e62a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777519u,4777514u);r4=p;pc=t;goto out;}
L48e62f:steps+=6;
r0=LD(u32,4,(4u+r7),4777519u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4777524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4777532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777536u:goto L48e640;
case 4777542u:goto L48e646;
case 4777546u:goto L48e64a;
case 4777551u:goto L48e64f;
case 4777568u:goto L48e660;
case 4777574u:goto L48e666;
case 4777583u:goto L48e66f;
case 4777586u:goto L48e672;
case 4777616u:goto L48e690;
case 4777622u:goto L48e696;
case 4777631u:goto L48e69f;
case 4777634u:goto L48e6a2;
default:goto out_flags;}
L48e640:steps+=3;
r0=LD(u32,4,(0u+r7),4777536u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e64a;
L48e646:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4777542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e64f;
L48e64a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777551u,4777546u);r4=p;pc=t;goto out;}
L48e64f:steps+=6;
r0=LD(u32,4,(4u+r7),4777551u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4777556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4777564u);r4+=4;goto out;}
L48e660:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4777568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48e672;
L48e666:steps+=3;
r0=LD(u32,4,(4u+r6),4777574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4777577u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4777583u,4777578u);r4=p;pc=t;goto out;}
L48e66f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e672:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4777588u);
ST(u32,4,(20u+r6),r0,4777595u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4777598u);
{pc=LD(u32,4,r4,4777601u);r4+=4;goto out;}
L48e690:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4777616u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48e6a2;
L48e696:steps+=3;
r0=LD(u32,4,(4u+r6),4777622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4777625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4777631u,4777626u);r4=p;pc=t;goto out;}
L48e69f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e6a2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4777636u);
ST(u32,4,(20u+r6),r0,4777643u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4777646u);
{pc=LD(u32,4,r4,4777649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777664u:goto L48e6c0;
default:goto out_flags;}
L48e6c0:steps+=2;
{u32 x=r0,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777680u:goto L48e6d0;
default:goto out_flags;}
L48e6d0:steps+=2;
{u32 x=r0,y=(8237u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777696u:goto L48e6e0;
default:goto out_flags;}
L48e6e0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777728u:goto L48e700;
default:goto out_flags;}
L48e700:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777744u:goto L48e710;
default:goto out_flags;}
L48e710:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777808u:goto L48e750;
case 4777827u:goto L48e763;
case 4777842u:goto L48e772;
case 4777853u:goto L48e77d;
case 4777867u:goto L48e78b;
case 4777871u:goto L48e78f;
case 4777876u:goto L48e794;
case 4777886u:goto L48e79e;
case 4777900u:goto L48e7ac;
case 4777908u:goto L48e7b4;
case 4777921u:goto L48e7c1;
case 4777932u:goto L48e7cc;
case 4777943u:goto L48e7d7;
case 4777947u:goto L48e7db;
case 4777952u:goto L48e7e0;
case 4777958u:goto L48e7e6;
case 4777976u:goto L48e7f8;
case 4777984u:goto L48e800;
case 4778005u:goto L48e815;
case 4778016u:goto L48e820;
case 4778034u:goto L48e832;
case 4778038u:goto L48e836;
case 4778059u:goto L48e84b;
case 4778073u:goto L48e859;
case 4778077u:goto L48e85d;
case 4778092u:goto L48e86c;
case 4778102u:goto L48e876;
case 4778113u:goto L48e881;
case 4778125u:goto L48e88d;
case 4778136u:goto L48e898;
case 4778140u:goto L48e89c;
case 4778151u:goto L48e8a7;
case 4778159u:goto L48e8af;
case 4778191u:goto L48e8cf;
case 4778204u:goto L48e8dc;
case 4778212u:goto L48e8e4;
case 4778224u:goto L48e8f0;
case 4778228u:goto L48e8f4;
case 4778246u:goto L48e906;
case 4778259u:goto L48e913;
case 4778270u:goto L48e91e;
case 4778285u:goto L48e92d;
case 4778296u:goto L48e938;
case 4778300u:goto L48e93c;
case 4778313u:goto L48e949;
case 4778361u:goto L48e979;
default:goto out_flags;}
L48e750:steps+=8;
r1=LD(u32,4,(4u+r3),4777808u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4777814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777818u);r4=p;}
r5=LD(u32,4,(32u+r4),4777819u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4777823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4777824u);r4=p;}
if(!zf)goto L48e77d;
L48e763:steps+=6;
r0=LD(u32,4,(44u+r4),4777827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4777831u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4777832u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777834u);r4=p;}
r7=r3;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4777842u,4777837u);r4=p;pc=t;goto out;}
L48e772:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4777844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4777845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4777846u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4777850u);r4+=20;goto out;}
L48e77d:steps+=5;
r7=LD(u32,4,(48u+r4),4777853u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4777859u);
ST(u32,4,(24u+r4),r2,4777861u);
if(zf)goto L48e78f;
L48e78b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e794;
L48e78f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777876u,4777871u);r4=p;pc=t;goto out;}
L48e794:steps+=3;
r6=LD(u32,4,(52u+r4),4777876u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),4777880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e7cc;
L48e79e:steps+=4;
r7=LD(u32,4,(44u+r4),4777886u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4777900u,4777895u);r4=p;pc=t;goto out;}
L48e7ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e93c;
L48e7b4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4777908u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4777909u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777911u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4777921u,4777916u);r4=p;pc=t;goto out;}
L48e7c1:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4777923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4777924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4777925u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4777929u);r4+=20;goto out;}
L48e7cc:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4777934u);
ST(u32,4,(24u+r4),r0,4777937u);
if(zf)goto L48e7db;
L48e7d7:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e7e0;
L48e7db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777952u,4777947u);r4=p;pc=t;goto out;}
L48e7e0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4777952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e820;
L48e7e6:steps+=5;
r1=LD(u32,4,(4u+r3),4777958u);
r1=LD(u32,4,(8u+r1),4777961u);
r0=LD(u32,4,(44u+r4),4777964u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4777976u,4777971u);r4=p;pc=t;goto out;}
L48e7f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e938;
L48e800:steps+=8;
r2=LD(u32,4,(44u+r4),4777984u);
r0=LD(u32,4,(4u+r3),4777988u);
r1=LD(u32,4,(8u+r0),4777991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4777994u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4777995u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777997u);r4=p;}
r7=r3;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4778005u,4778000u);r4=p;pc=t;goto out;}
L48e815:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4778007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778009u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778013u);r4+=20;goto out;}
L48e820:steps+=5;
r7=LD(u32,4,(44u+r4),4778016u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(40u+r4),r0,4778025u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4778034u,4778029u);r4=p;pc=t;goto out;}
L48e832:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e89c;
L48e836:steps+=5;
r1=LD(u32,4,(48u+r4),4778038u);
ST(u32,4,(16u+r4),r6,4778042u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,4778050u);
{u32 t=4789088u,p=r4-4;ST(u32,4,p,4778059u,4778054u);r4=p;pc=t;goto out;}
L48e84b:steps+=4;
r6=LD(u32,4,(16u+r4),4778059u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4778073u,4778068u);r4=p;pc=t;goto out;}
L48e859:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e898;
L48e85d:steps+=5;
r2=LD(u32,4,(8u+r6),4778077u);
{u32 x=LD(u8,1,(8237u+r2),4778080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778087u);r4=p;}
r7=r3;
if(zf)goto L48e881;
L48e86c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778092u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778094u);r4=p;}
r1=r6;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4778102u,4778097u);r4=p;pc=t;goto out;}
L48e876:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4778104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778106u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778110u);r4+=20;goto out;}
L48e881:steps+=4;
r1=LD(u32,4,(56u+r4),4778113u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778117u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778119u);r4=p;}
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4778125u,4778120u);r4=p;pc=t;goto out;}
L48e88d:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4778127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778129u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778133u);r4+=20;goto out;}
L48e898:steps+=1;
r6=LD(u32,4,(52u+r4),4778136u);
L48e89c:steps+=3;
r1=LD(u32,4,(40u+r4),4778140u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4778151u,4778146u);r4=p;pc=t;goto out;}
L48e8a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e938;
L48e8af:steps+=8;
r0=LD(u32,4,(48u+r4),4778159u);
r1=LD(u32,4,(4u+r3),4778163u);
ST(u32,4,(16u+r4),r6,4778166u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,4778174u);
ST(u32,4,(24u+r4),r1,4778178u);
ST(u32,4,(20u+r4),r3,4778182u);
{u32 t=4788128u,p=r4-4;ST(u32,4,p,4778191u,4778186u);r4=p;pc=t;goto out;}
L48e8cf:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=4777504u,p=r4-4;ST(u32,4,p,4778204u,4778199u);r4=p;pc=t;goto out;}
L48e8dc:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),4778206u);
if(!zf)goto L48e8f4;
L48e8e4:steps+=3;
r1=LD(u32,4,(44u+r4),4778212u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4778224u,4778219u);r4=p;pc=t;goto out;}
L48e8f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e938;
L48e8f4:steps+=5;
r1=LD(u32,4,(52u+r4),4778228u);
r2=LD(u32,4,(8u+r1),4778232u);
{u32 x=LD(u8,1,(8237u+r2),4778235u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L48e91e;
L48e906:steps+=5;
r0=LD(u32,4,(44u+r4),4778246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4778251u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778253u);r4=p;}
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4778259u,4778254u);r4=p;pc=t;goto out;}
L48e913:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4778261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778263u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778267u);r4+=20;goto out;}
L48e91e:steps+=6;
r1=LD(u32,4,(44u+r4),4778270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778274u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4778275u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778277u);r4=p;}
r1=r6;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4778285u,4778280u);r4=p;pc=t;goto out;}
L48e92d:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4778287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778289u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778293u);r4+=20;goto out;}
L48e938:steps+=1;
r7=LD(u32,4,(44u+r4),4778296u);
L48e93c:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4778304u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778305u);r4=p;}
r0=r7;
{u32 t=4781216u,p=r4-4;ST(u32,4,p,4778313u,4778308u);r4=p;pc=t;goto out;}
L48e949:steps+=10;
r1=LD(u32,4,(0u+r0),4778313u);
ST(u32,4,(0u+r5),r1,4778315u);
r2=LD(u32,4,(4u+r0),4778318u);
{u32 x=LD(u32,4,r4,4778321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778322u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4778323u);
r0=r5;
{u32 x=LD(u32,4,r4,4778328u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4778332u);r4+=20;goto out;}
L48e979:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,4778363u);
{pc=LD(u32,4,r4,4778365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778368u:goto L48e980;
case 4778390u:goto L48e996;
case 4778401u:goto L48e9a1;
case 4778409u:goto L48e9a9;
case 4778418u:goto L48e9b2;
case 4778421u:goto L48e9b5;
case 4778440u:goto L48e9c8;
case 4778453u:goto L48e9d5;
default:goto out_flags;}
L48e980:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778368u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4778370u);r4=p;}
r6=LD(u32,4,(16u+r4),4778371u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8237u+r6),4778377u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778383u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L48e9d5;
L48e996:steps+=4;
r0=LD(u32,4,(8u+r7),4778390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778393u);r4=p;}
r1=r5;
{u32 t=4778368u,p=r4-4;ST(u32,4,p,4778401u,4778396u);r4=p;pc=t;goto out;}
L48e9a1:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4778401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4778405u);
if(cf)goto L48e9b5;
L48e9a9:steps+=3;
r1=LD(u32,4,(16u+r6),4778409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778412u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4778418u,4778413u);r4=p;pc=t;goto out;}
L48e9b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e9b5:steps+=5;
ST(u32,4,(36u+r6),15u,4778421u);
ST(u32,4,(32u+r6),r3,4778428u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4778431u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4778432u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4778440u,4778435u);r4=p;pc=t;goto out;}
L48e9c8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8237u+r7),4778443u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4778390u;goto out_flags;}goto L48e996;}
L48e9d5:steps+=5;
{u32 x=LD(u32,4,r4,4778453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4778454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4778455u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4778456u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4778457u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778464u:goto L48e9e0;
default:goto out_flags;}
L48e9e0:steps+=2;
r0=LD(u32,4,(4u+r0),4778464u);
{pc=LD(u32,4,r4,4778467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778480u:goto L48e9f0;
case 4778499u:goto L48ea03;
case 4778502u:goto L48ea06;
case 4778520u:goto L48ea18;
case 4778531u:goto L48ea23;
case 4778538u:goto L48ea2a;
case 4778548u:goto L48ea34;
default:goto out_flags;}
L48e9f0:steps+=6;
r0=LD(u32,4,(8u+r1),4778480u);
r2=LD(u32,4,(0u+r0),4778483u);
ST(u32,4,(8u+r1),r2,4778485u);
r2=LD(u32,4,(0u+r0),4778488u);
{u32 x=LD(u8,1,(8237u+r2),4778490u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea06;
L48ea03:steps+=1;
ST(u32,4,(4u+r2),r1,4778499u);
L48ea06:steps+=6;
r2=LD(u32,4,(4u+r1),4778502u);
ST(u32,4,(4u+r0),r2,4778505u);
r2=LD(u32,4,(4u+r4),4778508u);
r2=LD(u32,4,(4u+r2),4778512u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4778515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea23;
L48ea18:steps+=4;
ST(u32,4,(4u+r2),r0,4778520u);
ST(u32,4,(0u+r0),r1,4778523u);
ST(u32,4,(4u+r1),r0,4778525u);
{pc=LD(u32,4,r4,4778528u);r4+=8;goto out;}
L48ea23:steps+=3;
r2=LD(u32,4,(4u+r1),4778531u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4778534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea34;
L48ea2a:steps+=4;
ST(u32,4,(0u+r2),r0,4778538u);
ST(u32,4,(0u+r0),r1,4778540u);
ST(u32,4,(4u+r1),r0,4778542u);
{pc=LD(u32,4,r4,4778545u);r4+=8;goto out;}
L48ea34:steps+=4;
ST(u32,4,(8u+r2),r0,4778548u);
ST(u32,4,(0u+r0),r1,4778551u);
ST(u32,4,(4u+r1),r0,4778553u);
{pc=LD(u32,4,r4,4778556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ea40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778560u:goto L48ea40;
case 4778572u:goto L48ea4c;
case 4778576u:goto L48ea50;
case 4778590u:goto L48ea5e;
default:goto out_flags;}
L48ea40:steps+=3;
r1=LD(u32,4,(8u+r0),4778560u);
{u32 x=LD(u8,1,(8237u+r1),4778563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea5e;
L48ea4c:steps+=1;
r4=(0u+r4);
L48ea50:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4778578u);
{u32 x=LD(u8,1,(8237u+r1),4778581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4778576u;goto out_flags;}goto L48ea50;}
L48ea5e:steps+=1;
{pc=LD(u32,4,r4,4778590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ea60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778592u:goto L48ea60;
case 4778603u:goto L48ea6b;
case 4778608u:goto L48ea70;
case 4778621u:goto L48ea7d;
default:goto out_flags;}
L48ea60:steps+=3;
r1=LD(u32,4,(0u+r0),4778592u);
{u32 x=LD(u8,1,(8237u+r1),4778594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ea7d;
L48ea6b:steps+=1;
goto L48ea70;
L48ea70:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4778610u);
{u32 x=LD(u8,1,(8237u+r1),4778612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4778608u;goto out_flags;}goto L48ea70;}
L48ea7d:steps+=1;
{pc=LD(u32,4,r4,4778621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ea80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778624u:goto L48ea80;
default:goto out_flags;}
L48ea80:steps+=3;
r0=LD(u32,4,(4u+r0),4778624u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4778630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778640u:goto L48ea90;
default:goto out_flags;}
L48ea90:steps+=3;
r0=LD(u32,4,(4u+r0),4778640u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4778646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48eaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778656u:goto L48eaa0;
case 4778675u:goto L48eab3;
case 4778678u:goto L48eab6;
case 4778696u:goto L48eac8;
case 4778708u:goto L48ead4;
case 4778716u:goto L48eadc;
case 4778728u:goto L48eae8;
default:goto out_flags;}
L48eaa0:steps+=6;
r0=LD(u32,4,(0u+r1),4778656u);
r2=LD(u32,4,(8u+r0),4778658u);
ST(u32,4,(0u+r1),r2,4778661u);
r2=LD(u32,4,(8u+r0),4778663u);
{u32 x=LD(u8,1,(8237u+r2),4778666u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48eab6;
L48eab3:steps+=1;
ST(u32,4,(4u+r2),r1,4778675u);
L48eab6:steps+=6;
r2=LD(u32,4,(4u+r1),4778678u);
ST(u32,4,(4u+r0),r2,4778681u);
r2=LD(u32,4,(4u+r4),4778684u);
r2=LD(u32,4,(4u+r2),4778688u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4778691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ead4;
L48eac8:steps+=4;
ST(u32,4,(4u+r2),r0,4778696u);
ST(u32,4,(8u+r0),r1,4778699u);
ST(u32,4,(4u+r1),r0,4778702u);
{pc=LD(u32,4,r4,4778705u);r4+=8;goto out;}
L48ead4:steps+=3;
r2=LD(u32,4,(4u+r1),4778708u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4778711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48eae8;
L48eadc:steps+=4;
ST(u32,4,(8u+r2),r0,4778716u);
ST(u32,4,(8u+r0),r1,4778719u);
ST(u32,4,(4u+r1),r0,4778722u);
{pc=LD(u32,4,r4,4778725u);r4+=8;goto out;}
L48eae8:steps+=4;
ST(u32,4,(0u+r2),r0,4778728u);
ST(u32,4,(8u+r0),r1,4778730u);
ST(u32,4,(4u+r1),r0,4778733u);
{pc=LD(u32,4,r4,4778736u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778752u:goto L48eb00;
case 4778783u:goto L48eb1f;
case 4778792u:goto L48eb28;
case 4778866u:goto L48eb72;
case 4778904u:goto L48eb98;
default:goto out_flags;}
L48eb00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778761u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4778764u);
r1=LD(u32,4,(0u+r0),4778767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778772u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4778777u);r4=p;}
{u32 t=4781536u,p=r4-4;ST(u32,4,p,4778783u,4778778u);r4=p;pc=t;goto out;}
L48eb1f:steps+=3;
r1=LD(u32,4,(4u+r7),4778783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4778792u,4778787u);r4=p;pc=t;goto out;}
L48eb28:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4778797u);
ST(u32,4,(8u+r7),r0,4778800u);
{u32 x=LD(u32,4,r4,4778803u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4778806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4778807u);r4+=4;goto out;}
L48eb72:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4778868u);
ST(u32,4,(32u+r6),r0,4778875u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4778878u);
{pc=LD(u32,4,r4,4778881u);r4+=4;goto out;}
L48eb98:steps+=9;
r1=LD(u32,4,(12u+r1),4778904u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4778914u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4778914u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4778926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ebb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778928u:goto L48ebb0;
case 4778943u:goto L48ebbf;
case 4778948u:goto L48ebc4;
default:goto out_flags;}
L48ebb0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778928u);r4=p;}
r3=LD(u32,4,(8u+r7),4778929u);
{u32 x=LD(u32,4,(4u+r7),4778932u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4778935u);
if((cf|zf))goto L48ebc4;
L48ebbf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4778948u,4778943u);r4=p;pc=t;goto out;}
L48ebc4:steps+=5;
ST(u32,4,(4u+r6),r3,4778948u);
ST(u32,4,(0u+r6),r7,4778951u);
r0=r6;
{u32 x=LD(u32,4,r4,4778955u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4778956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ebd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4778960u:goto L48ebd0;
case 4778978u:goto L48ebe2;
case 4779004u:goto L48ebfc;
case 4779012u:goto L48ec04;
case 4779016u:goto L48ec08;
case 4779021u:goto L48ec0d;
case 4779029u:goto L48ec15;
case 4779033u:goto L48ec19;
case 4779038u:goto L48ec1e;
case 4779059u:goto L48ec33;
case 4779072u:goto L48ec40;
case 4779080u:goto L48ec48;
case 4779085u:goto L48ec4d;
case 4779100u:goto L48ec5c;
case 4779105u:goto L48ec61;
case 4779110u:goto L48ec66;
case 4779149u:goto L48ec8d;
case 4779153u:goto L48ec91;
case 4779160u:goto L48ec98;
case 4779181u:goto L48ecad;
case 4779188u:goto L48ecb4;
case 4779250u:goto L48ecf2;
default:goto out_flags;}
L48ebd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4778960u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4778961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4778962u);r4=p;}
r5=LD(u32,4,(28u+r4),4778963u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4778967u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4778970u);r4=p;}
r7=LD(u32,4,(4u+r6),4778971u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ebfc;
L48ebe2:steps+=10;
r3=LD(u32,4,(8u+r6),4778978u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4778990u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4778990u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L48ec04;
L48ebfc:steps+=3;
r3=LD(u32,4,(32u+r4),4779004u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L48ec33;
L48ec04:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48ec0d;
L48ec08:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779021u,4779016u);r4=p;pc=t;goto out;}
L48ec0d:steps+=3;
r3=LD(u32,4,(32u+r4),4779021u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ec19;
L48ec15:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ec1e;
L48ec19:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779038u,4779033u);r4=p;pc=t;goto out;}
L48ec1e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4779047u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4779047u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48ec33:steps+=5;
r2=LD(u32,4,(28u+r4),4779059u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779064u);r4=p;}
r1=r6;
{u32 t=4782480u,p=r4-4;ST(u32,4,p,4779072u,4779067u);r4=p;pc=t;goto out;}
L48ec40:steps+=3;
r3=LD(u32,4,(4u+r6),4779072u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4779075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48ec4d;
L48ec48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779085u,4779080u);r4=p;pc=t;goto out;}
L48ec4d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4779091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4779094u);
if(!(cf|zf))goto L48ec61;
L48ec5c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4779100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48ec66;
L48ec61:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779110u,4779105u);r4=p;pc=t;goto out;}
L48ec66:steps+=9;
r0=LD(u32,4,(24u+r4),4779110u);
ST(u32,4,(4u+r0),r7,4779114u);
{u32 x=LD(u32,4,r4,4779117u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4779118u);
{u32 x=LD(u32,4,r4,4779120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4779121u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4779122u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4779123u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4779124u);r4+=20;goto out;}
L48ec8d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48ecad;
L48ec91:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4779153u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4779160u,4779155u);r4=p;pc=t;goto out;}
L48ec98:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4779166u);
ST(u32,4,(8u+r7),r0,4779169u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4779175u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4779180u);r4+=4;goto out;}
L48ecad:steps+=2;
r1=r6;
{u32 t=4790336u,p=r4-4;ST(u32,4,p,4779188u,4779183u);r4=p;pc=t;goto out;}
L48ecb4:steps+=7;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4779194u);
ST(u32,4,(8u+r7),r0,4779197u);
ST(u32,4,(12u+r7),r2,4779200u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4779205u);r4+=4;goto out;}
L48ecf2:steps+=5;
ST(u32,4,(4u+r6),0u,4779250u);
ST(u32,4,(8u+r6),0u,4779257u);
ST(u32,4,(12u+r6),0u,4779264u);
{u32 x=LD(u32,4,r4,4779271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4779272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779280u:goto L48ed10;
case 4779306u:goto L48ed2a;
case 4779368u:goto L48ed68;
default:goto out_flags;}
L48ed10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779280u);r4=p;}
r1=LD(u32,4,(8u+r4),4779281u);
ST(u8,1,(0u+r4),0u,4779285u);
r0=LD(u32,4,(0u+r4),4779289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779293u);r4=p;}
r1=LD(u32,4,(16u+r4),4779294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779298u);r4=p;}
r2=r6;
{u32 t=4791552u,p=r4-4;ST(u32,4,p,4779306u,4779301u);r4=p;pc=t;goto out;}
L48ed2a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779315u);r4+=8;goto out;}
L48ed68:steps+=9;
r1=LD(u32,4,(12u+r1),4779368u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4779378u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4779378u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4779390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779392u:goto L48ed80;
case 4779407u:goto L48ed8f;
case 4779412u:goto L48ed94;
default:goto out_flags;}
L48ed80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779392u);r4=p;}
r3=LD(u32,4,(8u+r7),4779393u);
{u32 x=LD(u32,4,(4u+r7),4779396u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4779399u);
if((cf|zf))goto L48ed94;
L48ed8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779412u,4779407u);r4=p;pc=t;goto out;}
L48ed94:steps+=5;
ST(u32,4,(4u+r6),r3,4779412u);
ST(u32,4,(0u+r6),r7,4779415u);
r0=r6;
{u32 x=LD(u32,4,r4,4779419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4779420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48eda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779424u:goto L48eda0;
case 4779442u:goto L48edb2;
case 4779468u:goto L48edcc;
case 4779476u:goto L48edd4;
case 4779480u:goto L48edd8;
case 4779485u:goto L48eddd;
case 4779493u:goto L48ede5;
case 4779497u:goto L48ede9;
case 4779502u:goto L48edee;
case 4779523u:goto L48ee03;
case 4779536u:goto L48ee10;
case 4779544u:goto L48ee18;
case 4779549u:goto L48ee1d;
case 4779564u:goto L48ee2c;
case 4779569u:goto L48ee31;
case 4779574u:goto L48ee36;
case 4779613u:goto L48ee5d;
case 4779617u:goto L48ee61;
case 4779624u:goto L48ee68;
case 4779645u:goto L48ee7d;
case 4779652u:goto L48ee84;
case 4779714u:goto L48eec2;
default:goto out_flags;}
L48eda0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779426u);r4=p;}
r5=LD(u32,4,(28u+r4),4779427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4779431u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779434u);r4=p;}
r7=LD(u32,4,(4u+r6),4779435u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48edcc;
L48edb2:steps+=10;
r3=LD(u32,4,(8u+r6),4779442u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4779454u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4779454u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L48edd4;
L48edcc:steps+=3;
r3=LD(u32,4,(32u+r4),4779468u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L48ee03;
L48edd4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48eddd;
L48edd8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779485u,4779480u);r4=p;pc=t;goto out;}
L48eddd:steps+=3;
r3=LD(u32,4,(32u+r4),4779485u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ede9;
L48ede5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48edee;
L48ede9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779502u,4779497u);r4=p;pc=t;goto out;}
L48edee:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4779511u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4779511u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48ee03:steps+=5;
r2=LD(u32,4,(28u+r4),4779523u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4779528u);r4=p;}
r1=r6;
{u32 t=4783552u,p=r4-4;ST(u32,4,p,4779536u,4779531u);r4=p;pc=t;goto out;}
L48ee10:steps+=3;
r3=LD(u32,4,(4u+r6),4779536u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4779539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48ee1d;
L48ee18:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779549u,4779544u);r4=p;pc=t;goto out;}
L48ee1d:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4779555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4779558u);
if(!(cf|zf))goto L48ee31;
L48ee2c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4779564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48ee36;
L48ee31:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779574u,4779569u);r4=p;pc=t;goto out;}
L48ee36:steps+=9;
r0=LD(u32,4,(24u+r4),4779574u);
ST(u32,4,(4u+r0),r7,4779578u);
{u32 x=LD(u32,4,r4,4779581u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4779582u);
{u32 x=LD(u32,4,r4,4779584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4779585u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4779586u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4779587u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4779588u);r4+=20;goto out;}
L48ee5d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48ee7d;
L48ee61:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4779617u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4779624u,4779619u);r4=p;pc=t;goto out;}
L48ee68:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4779630u);
ST(u32,4,(8u+r7),r0,4779633u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4779639u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4779644u);r4+=4;goto out;}
L48ee7d:steps+=2;
r1=r6;
{u32 t=4790576u,p=r4-4;ST(u32,4,p,4779652u,4779647u);r4=p;pc=t;goto out;}
L48ee84:steps+=7;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4779658u);
ST(u32,4,(8u+r7),r0,4779661u);
ST(u32,4,(12u+r7),r2,4779664u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4779669u);r4+=4;goto out;}
L48eec2:steps+=5;
ST(u32,4,(4u+r6),0u,4779714u);
ST(u32,4,(8u+r6),0u,4779721u);
ST(u32,4,(12u+r6),0u,4779728u);
{u32 x=LD(u32,4,r4,4779735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4779736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48eee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779744u:goto L48eee0;
case 4779770u:goto L48eefa;
default:goto out_flags;}
L48eee0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779744u);r4=p;}
r1=LD(u32,4,(8u+r4),4779745u);
ST(u8,1,(0u+r4),0u,4779749u);
r0=LD(u32,4,(0u+r4),4779753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4779757u);r4=p;}
r1=LD(u32,4,(16u+r4),4779758u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779762u);r4=p;}
r2=r6;
{u32 t=4791712u,p=r4-4;ST(u32,4,p,4779770u,4779765u);r4=p;pc=t;goto out;}
L48eefa:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779824u:goto L48ef30;
default:goto out_flags;}
L48ef30:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4779827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ef40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779840u:goto L48ef40;
default:goto out_flags;}
L48ef40:steps+=4;
r2=LD(u32,4,(4u+r1),4779840u);
ST(u32,4,(4u+r0),r2,4779843u);
ST(u32,4,(0u+r0),r1,4779846u);
{pc=LD(u32,4,r4,4779848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48ef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4779856u:goto L48ef50;
case 4779874u:goto L48ef62;
case 4779889u:goto L48ef71;
case 4779899u:goto L48ef7b;
case 4779913u:goto L48ef89;
case 4779917u:goto L48ef8d;
case 4779922u:goto L48ef92;
case 4779933u:goto L48ef9d;
case 4779947u:goto L48efab;
case 4779955u:goto L48efb3;
case 4779968u:goto L48efc0;
case 4779979u:goto L48efcb;
case 4779990u:goto L48efd6;
case 4779994u:goto L48efda;
case 4779999u:goto L48efdf;
case 4780005u:goto L48efe5;
case 4780023u:goto L48eff7;
case 4780031u:goto L48efff;
case 4780052u:goto L48f014;
case 4780063u:goto L48f01f;
case 4780081u:goto L48f031;
case 4780085u:goto L48f035;
case 4780106u:goto L48f04a;
case 4780120u:goto L48f058;
case 4780124u:goto L48f05c;
case 4780136u:goto L48f068;
case 4780146u:goto L48f072;
case 4780157u:goto L48f07d;
case 4780169u:goto L48f089;
case 4780180u:goto L48f094;
case 4780184u:goto L48f098;
case 4780195u:goto L48f0a3;
case 4780203u:goto L48f0ab;
case 4780235u:goto L48f0cb;
case 4780248u:goto L48f0d8;
case 4780256u:goto L48f0e0;
case 4780268u:goto L48f0ec;
case 4780272u:goto L48f0f0;
case 4780287u:goto L48f0ff;
case 4780300u:goto L48f10c;
case 4780311u:goto L48f117;
case 4780326u:goto L48f126;
case 4780337u:goto L48f131;
case 4780341u:goto L48f135;
case 4780354u:goto L48f142;
case 4780409u:goto L48f179;
default:goto out_flags;}
L48ef50:steps+=7;
r1=LD(u32,4,(4u+r3),4779856u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4779862u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779866u);r4=p;}
r5=LD(u32,4,(28u+r4),4779867u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779871u);r4=p;}
if(!zf)goto L48ef7b;
L48ef62:steps+=6;
r0=LD(u32,4,(44u+r4),4779874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4779878u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4779879u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779881u);r4=p;}
r7=r3;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4779889u,4779884u);r4=p;pc=t;goto out;}
L48ef71:steps+=5;
{u32 x=LD(u32,4,r4,4779889u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4779892u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779896u);r4+=20;goto out;}
L48ef7b:steps+=5;
r7=LD(u32,4,(36u+r4),4779899u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4779905u);
ST(u32,4,(20u+r4),r2,4779907u);
if(zf)goto L48ef8d;
L48ef89:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ef92;
L48ef8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779922u,4779917u);r4=p;pc=t;goto out;}
L48ef92:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4779922u);r4=p;}
r6=LD(u32,4,(44u+r4),4779923u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),4779927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48efcb;
L48ef9d:steps+=4;
r7=LD(u32,4,(48u+r4),4779933u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4779947u,4779942u);r4=p;pc=t;goto out;}
L48efab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f135;
L48efb3:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4779955u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4779956u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4779958u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4779968u,4779963u);r4=p;pc=t;goto out;}
L48efc0:steps+=6;
{u32 x=LD(u32,4,r4,4779968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4779969u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4779972u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4779976u);r4+=20;goto out;}
L48efcb:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4779981u);
ST(u32,4,(24u+r4),r0,4779984u);
if(zf)goto L48efda;
L48efd6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48efdf;
L48efda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4779999u,4779994u);r4=p;pc=t;goto out;}
L48efdf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4779999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f01f;
L48efe5:steps+=5;
r1=LD(u32,4,(4u+r3),4780005u);
r1=LD(u32,4,(8u+r1),4780008u);
r0=LD(u32,4,(48u+r4),4780011u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4780023u,4780018u);r4=p;pc=t;goto out;}
L48eff7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f131;
L48efff:steps+=8;
r2=LD(u32,4,(48u+r4),4780031u);
r0=LD(u32,4,(4u+r3),4780035u);
r1=LD(u32,4,(8u+r0),4780038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780041u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4780042u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780044u);r4=p;}
r7=r3;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4780052u,4780047u);r4=p;pc=t;goto out;}
L48f014:steps+=6;
{u32 x=LD(u32,4,r4,4780052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780053u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4780056u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780060u);r4+=20;goto out;}
L48f01f:steps+=5;
r7=LD(u32,4,(48u+r4),4780063u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(36u+r4),r0,4780072u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4780081u,4780076u);r4=p;pc=t;goto out;}
L48f031:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f098;
L48f035:steps+=5;
r1=LD(u32,4,(40u+r4),4780085u);
ST(u32,4,(16u+r4),r6,4780089u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,4780097u);
{u32 t=4788960u,p=r4-4;ST(u32,4,p,4780106u,4780101u);r4=p;pc=t;goto out;}
L48f04a:steps+=4;
r6=LD(u32,4,(16u+r4),4780106u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4780120u,4780115u);r4=p;pc=t;goto out;}
L48f058:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f094;
L48f05c:steps+=5;
r2=LD(u32,4,(8u+r6),4780124u);
{u32 x=LD(u8,1,(45u+r2),4780127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780131u);r4=p;}
r7=r3;
if(zf)goto L48f07d;
L48f068:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4780136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780138u);r4=p;}
r1=r6;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4780146u,4780141u);r4=p;pc=t;goto out;}
L48f072:steps+=6;
{u32 x=LD(u32,4,r4,4780146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780147u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4780150u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780154u);r4+=20;goto out;}
L48f07d:steps+=4;
r1=LD(u32,4,(48u+r4),4780157u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4780161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780163u);r4=p;}
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4780169u,4780164u);r4=p;pc=t;goto out;}
L48f089:steps+=6;
{u32 x=LD(u32,4,r4,4780169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780170u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4780173u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780177u);r4+=20;goto out;}
L48f094:steps+=1;
r6=LD(u32,4,(44u+r4),4780180u);
L48f098:steps+=3;
r1=LD(u32,4,(36u+r4),4780184u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4780195u,4780190u);r4=p;pc=t;goto out;}
L48f0a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f131;
L48f0ab:steps+=8;
r0=LD(u32,4,(40u+r4),4780203u);
r1=LD(u32,4,(4u+r3),4780207u);
ST(u32,4,(16u+r4),r6,4780210u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,4780218u);
ST(u32,4,(24u+r4),r1,4780222u);
ST(u32,4,(20u+r4),r3,4780226u);
{u32 t=4780800u,p=r4-4;ST(u32,4,p,4780235u,4780230u);r4=p;pc=t;goto out;}
L48f0cb:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=4780768u,p=r4-4;ST(u32,4,p,4780248u,4780243u);r4=p;pc=t;goto out;}
L48f0d8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),4780250u);
if(!zf)goto L48f0f0;
L48f0e0:steps+=3;
r1=LD(u32,4,(48u+r4),4780256u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4780268u,4780263u);r4=p;pc=t;goto out;}
L48f0ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f131;
L48f0f0:steps+=5;
r1=LD(u32,4,(44u+r4),4780272u);
r2=LD(u32,4,(8u+r1),4780276u);
{u32 x=LD(u8,1,(45u+r2),4780279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L48f117;
L48f0ff:steps+=5;
r0=LD(u32,4,(48u+r4),4780287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780291u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4780292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780294u);r4=p;}
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4780300u,4780295u);r4=p;pc=t;goto out;}
L48f10c:steps+=6;
{u32 x=LD(u32,4,r4,4780300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780301u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4780304u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780308u);r4+=20;goto out;}
L48f117:steps+=6;
r1=LD(u32,4,(48u+r4),4780311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780315u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4780316u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780318u);r4=p;}
r1=r6;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4780326u,4780321u);r4=p;pc=t;goto out;}
L48f126:steps+=6;
{u32 x=LD(u32,4,r4,4780326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780327u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4780330u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780334u);r4+=20;goto out;}
L48f131:steps+=1;
r7=LD(u32,4,(48u+r4),4780337u);
L48f135:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780345u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780346u);r4=p;}
r0=r7;
{u32 t=4784640u,p=r4-4;ST(u32,4,p,4780354u,4780349u);r4=p;pc=t;goto out;}
L48f142:steps+=10;
r1=LD(u32,4,(0u+r0),4780354u);
ST(u32,4,(0u+r5),r1,4780356u);
r2=LD(u32,4,(4u+r0),4780359u);
{u32 x=LD(u32,4,r4,4780362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780363u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,4780364u);
r0=r5;
{u32 x=LD(u32,4,r4,4780369u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780373u);r4+=20;goto out;}
L48f179:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,4780411u);
{pc=LD(u32,4,r4,4780413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780416u:goto L48f180;
case 4780440u:goto L48f198;
default:goto out_flags;}
L48f180:steps+=2;
r0=LD(u32,4,(4u+r0),4780416u);
{pc=LD(u32,4,r4,4780419u);r4+=4;goto out;}
L48f198:steps+=9;
r1=LD(u32,4,(12u+r1),4780440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4780450u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4780450u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4780462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780464u:goto L48f1b0;
case 4780479u:goto L48f1bf;
case 4780484u:goto L48f1c4;
default:goto out_flags;}
L48f1b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780464u);r4=p;}
r3=LD(u32,4,(8u+r7),4780465u);
{u32 x=LD(u32,4,(4u+r7),4780468u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4780471u);
if((cf|zf))goto L48f1c4;
L48f1bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780484u,4780479u);r4=p;pc=t;goto out;}
L48f1c4:steps+=5;
ST(u32,4,(4u+r6),r3,4780484u);
ST(u32,4,(0u+r6),r7,4780487u);
r0=r6;
{u32 x=LD(u32,4,r4,4780491u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4780492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780496u:goto L48f1d0;
case 4780514u:goto L48f1e2;
case 4780540u:goto L48f1fc;
case 4780548u:goto L48f204;
case 4780552u:goto L48f208;
case 4780557u:goto L48f20d;
case 4780565u:goto L48f215;
case 4780569u:goto L48f219;
case 4780574u:goto L48f21e;
case 4780595u:goto L48f233;
case 4780608u:goto L48f240;
case 4780616u:goto L48f248;
case 4780621u:goto L48f24d;
case 4780636u:goto L48f25c;
case 4780641u:goto L48f261;
case 4780646u:goto L48f266;
default:goto out_flags;}
L48f1d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780498u);r4=p;}
r5=LD(u32,4,(24u+r4),4780499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780503u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780506u);r4=p;}
r7=LD(u32,4,(4u+r6),4780507u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f1fc;
L48f1e2:steps+=10;
r3=LD(u32,4,(8u+r6),4780514u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4780526u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4780526u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L48f204;
L48f1fc:steps+=3;
r3=LD(u32,4,(28u+r4),4780540u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L48f233;
L48f204:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48f20d;
L48f208:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780557u,4780552u);r4=p;pc=t;goto out;}
L48f20d:steps+=3;
r3=LD(u32,4,(28u+r4),4780557u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f219;
L48f215:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f21e;
L48f219:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780574u,4780569u);r4=p;pc=t;goto out;}
L48f21e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4780583u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4780583u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48f233:steps+=6;
r1=LD(u32,4,(36u+r4),4780595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780599u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4780600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4780601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780602u);r4=p;}
{u32 t=4785632u,p=r4-4;ST(u32,4,p,4780608u,4780603u);r4=p;pc=t;goto out;}
L48f240:steps+=3;
r3=LD(u32,4,(4u+r6),4780608u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4780611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48f24d;
L48f248:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780621u,4780616u);r4=p;pc=t;goto out;}
L48f24d:steps+=5;
r2=(0u+r7+(r7<<2));
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4780627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,4780630u);
if(!(cf|zf))goto L48f261;
L48f25c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4780636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48f266;
L48f261:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780646u,4780641u);r4=p;pc=t;goto out;}
L48f266:steps+=9;
r0=LD(u32,4,(24u+r4),4780646u);
ST(u32,4,(4u+r0),r7,4780650u);
{u32 x=LD(u32,4,r4,4780653u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4780654u);
{u32 x=LD(u32,4,r4,4780656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4780657u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4780658u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4780659u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4780660u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780672u:goto L48f280;
case 4780693u:goto L48f295;
case 4780722u:goto L48f2b2;
case 4780746u:goto L48f2ca;
case 4780756u:goto L48f2d4;
case 4780761u:goto L48f2d9;
default:goto out_flags;}
L48f280:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780672u);r4=p;}
ST(u8,1,(0u+r4),0u,4780673u);
r0=LD(u32,4,(0u+r4),4780677u);
r1=LD(u32,4,(0u+r4),4780680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4780683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4780684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4780685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4780686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4780687u);r4=p;}
{u32 t=4791872u,p=r4-4;ST(u32,4,p,4780693u,4780688u);r4=p;pc=t;goto out;}
L48f295:steps+=4;
r0=(0u+r6+(r6<<2));
r0=(0u+r7+(r0<<2));
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4780702u);r4+=4;goto out;}
L48f2b2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4780724u);
{pc=LD(u32,4,r4,4780726u);r4+=4;goto out;}
L48f2ca:steps+=4;
r0=LD(u32,4,(0u+r6),4780746u);
r1=LD(u32,4,(4u+r6),4780748u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4780751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f2d9;
L48f2d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780761u,4780756u);r4=p;pc=t;goto out;}
L48f2d9:steps+=3;
r0=LD(u32,4,(4u+r6),4780761u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4780767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780768u:goto L48f2e0;
case 4780774u:goto L48f2e6;
case 4780778u:goto L48f2ea;
case 4780783u:goto L48f2ef;
default:goto out_flags;}
L48f2e0:steps+=3;
r0=LD(u32,4,(0u+r7),4780768u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f2ea;
L48f2e6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4780774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f2ef;
L48f2ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780783u,4780778u);r4=p;pc=t;goto out;}
L48f2ef:steps+=6;
r0=LD(u32,4,(4u+r7),4780783u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4780788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4780796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780800u:goto L48f300;
case 4780805u:goto L48f305;
case 4780810u:goto L48f30a;
case 4780819u:goto L48f313;
case 4780824u:goto L48f318;
case 4780833u:goto L48f321;
case 4780841u:goto L48f329;
case 4780848u:goto L48f330;
case 4780858u:goto L48f33a;
case 4780862u:goto L48f33e;
case 4780871u:goto L48f347;
case 4780879u:goto L48f34f;
case 4780893u:goto L48f35d;
default:goto out_flags;}
L48f300:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4780800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f30a;
L48f305:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4780810u,4780805u);r4=p;pc=t;goto out;}
L48f30a:steps+=3;
r0=LD(u32,4,(4u+r6),4780810u);
{u32 x=LD(u8,1,(45u+r0),4780813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f318;
L48f313:steps+=1;
{pc=7556434u;goto out_flags;}
L48f318:steps+=3;
r1=LD(u32,4,(8u+r0),4780824u);
{u32 x=LD(u8,1,(45u+r1),4780827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f33e;
L48f321:steps+=3;
r0=LD(u32,4,(0u+r1),4780833u);
{u32 x=LD(u8,1,(45u+r0),4780835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f33a;
L48f329:steps+=1;
r4=(0u+r4);
L48f330:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4780850u);
{u32 x=LD(u8,1,(45u+r0),4780852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4780848u;goto out_flags;}goto L48f330;}
L48f33a:steps+=2;
ST(u32,4,(4u+r6),r1,4780858u);
{pc=LD(u32,4,r4,4780861u);r4+=4;goto out;}
L48f33e:steps+=3;
r0=LD(u32,4,(4u+r0),4780862u);
{u32 x=LD(u8,1,(45u+r0),4780865u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f35d;
L48f347:steps+=3;
r1=LD(u32,4,(4u+r6),4780871u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4780874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f35d;
L48f34f:steps+=5;
ST(u32,4,(4u+r6),r0,4780879u);
r2=r0;
r0=LD(u32,4,(4u+r2),4780884u);
{u32 x=LD(u8,1,(45u+r0),4780887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4780871u;goto out_flags;}goto L48f347;}
L48f35d:steps+=2;
ST(u32,4,(4u+r6),r0,4780893u);
{pc=LD(u32,4,r4,4780896u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4780912u:goto L48f370;
case 4780994u:goto L48f3c2;
case 4781018u:goto L48f3da;
case 4781028u:goto L48f3e4;
case 4781033u:goto L48f3e9;
default:goto out_flags;}
L48f370:steps+=2;
r0=LD(u32,4,(4u+r0),4780912u);
{pc=LD(u32,4,r4,4780915u);r4+=4;goto out;}
L48f3c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4780996u);
{pc=LD(u32,4,r4,4780998u);r4+=4;goto out;}
L48f3da:steps+=4;
r0=LD(u32,4,(0u+r6),4781018u);
r1=LD(u32,4,(4u+r6),4781020u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4781023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f3e9;
L48f3e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4781033u,4781028u);r4=p;pc=t;goto out;}
L48f3e9:steps+=3;
r0=LD(u32,4,(4u+r6),4781033u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4781039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781056u:goto L48f400;
case 4781146u:goto L48f45a;
case 4781156u:goto L48f464;
case 4781161u:goto L48f469;
default:goto out_flags;}
L48f400:steps+=2;
r0=LD(u32,4,(4u+r0),4781056u);
{pc=LD(u32,4,r4,4781059u);r4+=4;goto out;}
L48f45a:steps+=4;
r0=LD(u32,4,(0u+r6),4781146u);
r1=LD(u32,4,(4u+r6),4781148u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4781151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f469;
L48f464:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4781161u,4781156u);r4=p;pc=t;goto out;}
L48f469:steps+=3;
r0=LD(u32,4,(4u+r6),4781161u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4781167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781168u:goto L48f470;
default:goto out_flags;}
L48f470:steps+=2;
ST(u32,4,(0u+r0),0u,4781168u);
{pc=LD(u32,4,r4,4781174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781184u:goto L48f480;
default:goto out_flags;}
L48f480:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4781187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781200u:goto L48f490;
default:goto out_flags;}
L48f490:steps+=2;
r0=LD(u32,4,(8u+r0),4781200u);
{pc=LD(u32,4,r4,4781203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781216u:goto L48f4a0;
case 4781256u:goto L48f4c8;
case 4781264u:goto L48f4d0;
case 4781275u:goto L48f4db;
case 4781280u:goto L48f4e0;
case 4781283u:goto L48f4e3;
case 4781298u:goto L48f4f2;
case 4781311u:goto L48f4ff;
case 4781315u:goto L48f503;
case 4781318u:goto L48f506;
case 4781327u:goto L48f50f;
case 4781331u:goto L48f513;
case 4781345u:goto L48f521;
case 4781352u:goto L48f528;
case 4781369u:goto L48f539;
case 4781396u:goto L48f554;
case 4781405u:goto L48f55d;
case 4781409u:goto L48f561;
case 4781421u:goto L48f56d;
case 4781426u:goto L48f572;
case 4781429u:goto L48f575;
case 4781442u:goto L48f582;
case 4781446u:goto L48f586;
case 4781468u:goto L48f59c;
case 4781495u:goto L48f5b7;
default:goto out_flags;}
L48f4a0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4781219u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781223u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4781224u);r4=p;}
r5=LD(u32,4,(28u+r4),4781225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781230u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),4781233u);
r6=LD(u32,4,(4u+r0),4781236u);
{u32 x=LD(u8,1,(8237u+r6),4781239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),4781250u);
if(!zf)goto L48f513;
L48f4c8:steps+=1;
goto L48f4d0;
L48f4d0:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4781264u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4781268u);
r3=r6;
if(cf)goto L48f4e0;
L48f4db:steps+=2;
r0=LD(u32,4,(16u+r6),4781275u);
goto L48f4e3;
L48f4e0:steps+=1;
r0=(16u+r6);
L48f4e3:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781284u);r4=p;}
r0=LD(u32,4,(20u+r7),4781285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4781289u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4781298u,4781293u);r4=p;pc=t;goto out;}
L48f4f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),4781305u);
if(zf)goto L48f503;
L48f4ff:steps+=2;
r6=LD(u32,4,(0u+r6),4781311u);
goto L48f506;
L48f503:steps+=1;
r6=LD(u32,4,(8u+r6),4781315u);
L48f506:steps+=2;
{u32 x=LD(u8,1,(8237u+r6),4781318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4781264u;goto out_flags;}goto L48f4d0;}
L48f50f:steps+=1;
r2=LD(u32,4,(32u+r4),4781327u);
L48f513:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,4781335u);
ST(u32,4,(16u+r4),r2,4781339u);
if(zf)goto L48f561;
L48f521:steps+=3;
r1=LD(u32,4,(4u+r2),4781345u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),4781348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f554;
L48f528:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781352u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4781353u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781359u);r4=p;}
r1=r3;
r7=r2;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4781369u,4781364u);r4=p;pc=t;goto out;}
L48f539:steps+=12;
r1=LD(u32,4,(0u+r0),4781369u);
r2=LD(u32,4,(4u+r0),4781371u);
ST(u32,4,(0u+r5),r1,4781374u);
ST(u32,4,(4u+r5),r2,4781377u);
ST(u8,1,(8u+r5),1u,4781380u);
r0=r5;
{u32 x=LD(u32,4,r4,4781386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4781387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4781389u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781393u);r4+=12;goto out;}
L48f554:steps+=2;
r6=(16u+r4);
{u32 t=4789088u,p=r4-4;ST(u32,4,p,4781405u,4781400u);r4=p;pc=t;goto out;}
L48f55d:steps+=1;
r6=LD(u32,4,(20u+r4),4781405u);
L48f561:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4781409u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4781413u);
r1=(12u+r6);
if(cf)goto L48f572;
L48f56d:steps+=2;
r0=LD(u32,4,(4u+r7),4781421u);
goto L48f575;
L48f572:steps+=1;
r0=(4u+r7);
L48f575:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781430u);r4=p;}
r0=LD(u32,4,(20u+r1),4781431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781434u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4781435u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4781442u,4781437u);r4=p;pc=t;goto out;}
L48f582:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48f5b7;
L48f586:steps+=8;
r1=LD(u32,4,(36u+r4),4781446u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781450u);r4=p;}
r7=LD(u32,4,(36u+r4),4781451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781455u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781460u);r4=p;}
r1=r3;
{u32 t=4781792u,p=r4-4;ST(u32,4,p,4781468u,4781463u);r4=p;pc=t;goto out;}
L48f59c:steps+=12;
r1=LD(u32,4,(0u+r0),4781468u);
r2=LD(u32,4,(4u+r0),4781470u);
ST(u32,4,(0u+r5),r1,4781473u);
ST(u32,4,(4u+r5),r2,4781476u);
ST(u8,1,(8u+r5),1u,4781479u);
r0=r5;
{u32 x=LD(u32,4,r4,4781485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4781486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781487u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4781488u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781492u);r4+=12;goto out;}
L48f5b7:steps+=11;
r0=LD(u32,4,(16u+r4),4781495u);
{u32 x=LD(u32,4,r4,4781499u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4781500u);
ST(u32,4,(0u+r5),r0,4781503u);
{u32 x=LD(u32,4,r4,4781506u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,4781507u);
r0=r5;
{u32 x=LD(u32,4,r4,4781513u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4781514u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781518u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781536u:goto L48f5e0;
case 4781555u:goto L48f5f3;
case 4781559u:goto L48f5f7;
case 4781564u:goto L48f5fc;
case 4781572u:goto L48f604;
case 4781583u:goto L48f60f;
case 4781587u:goto L48f613;
case 4781592u:goto L48f618;
case 4781598u:goto L48f61e;
case 4781612u:goto L48f62c;
case 4781664u:goto L48f660;
case 4781668u:goto L48f664;
case 4781674u:goto L48f66a;
case 4781679u:goto L48f66f;
case 4781685u:goto L48f675;
case 4781694u:goto L48f67e;
case 4781707u:goto L48f68b;
case 4781717u:goto L48f695;
default:goto out_flags;}
L48f5e0:steps+=9;
r0=LD(u32,4,(4u+r7),4781536u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781542u);r4=p;}
r3=LD(u32,4,(24u+r4),4781543u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4781549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781550u);r4=p;}
r6=LD(u32,4,(0u+r0),4781551u);
if(zf)goto L48f5f7;
L48f5f3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f5fc;
L48f5f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4781564u,4781559u);r4=p;pc=t;goto out;}
L48f5fc:steps+=3;
r5=LD(u32,4,(36u+r4),4781564u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f660;
L48f604:steps+=4;
r0=LD(u32,4,(40u+r4),4781572u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4781578u);
if(zf)goto L48f613;
L48f60f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f618;
L48f613:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4781592u,4781587u);r4=p;pc=t;goto out;}
L48f618:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4781592u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f660;
L48f61e:steps+=5;
r1=LD(u32,4,(4u+r7),4781598u);
r2=LD(u32,4,(4u+r1),4781601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781604u);r4=p;}
r1=r7;
{u32 t=4778368u,p=r4-4;ST(u32,4,p,4781612u,4781607u);r4=p;pc=t;goto out;}
L48f62c:steps+=17;
r0=LD(u32,4,(4u+r7),4781612u);
ST(u32,4,(4u+r0),r0,4781615u);
r0=LD(u32,4,(4u+r7),4781618u);
ST(u32,4,(8u+r7),0u,4781621u);
ST(u32,4,(0u+r0),r0,4781628u);
r0=LD(u32,4,(4u+r7),4781630u);
ST(u32,4,(8u+r0),r0,4781633u);
r0=LD(u32,4,(4u+r7),4781636u);
r1=LD(u32,4,(0u+r0),4781639u);
r0=LD(u32,4,(28u+r4),4781641u);
ST(u32,4,(4u+r0),r1,4781645u);
ST(u32,4,(0u+r0),r7,4781648u);
{u32 x=LD(u32,4,r4,4781650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4781651u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4781652u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781656u);r4+=24;goto out;}
L48f660:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f66a;
L48f664:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4781668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f66f;
L48f66a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4781679u,4781674u);r4=p;pc=t;goto out;}
L48f66f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4781679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f695;
L48f675:steps+=2;
r6=(32u+r4);
{u32 t=4788128u,p=r4-4;ST(u32,4,p,4781694u,4781689u);r4=p;pc=t;goto out;}
L48f67e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4781694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781695u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4781701u);r4=p;}
{u32 t=4774912u,p=r4-4;ST(u32,4,p,4781707u,4781702u);r4=p;pc=t;goto out;}
L48f68b:steps+=3;
r5=LD(u32,4,(36u+r4),4781707u);
r3=LD(u32,4,(32u+r4),4781711u);
{if(steps>=X->end){pc=4781664u;goto out_flags;}goto L48f660;}
L48f695:steps+=8;
r0=LD(u32,4,(28u+r4),4781717u);
{u32 x=LD(u32,4,r4,4781721u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4781722u);
{u32 x=LD(u32,4,r4,4781725u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4781726u);
{u32 x=LD(u32,4,r4,4781728u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4781732u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4781792u:goto L48f6e0;
case 4781841u:goto L48f711;
case 4781876u:goto L48f734;
case 4781894u:goto L48f746;
case 4781917u:goto L48f75d;
case 4781933u:goto L48f76d;
case 4781950u:goto L48f77e;
case 4781966u:goto L48f78e;
case 4781973u:goto L48f795;
case 4781982u:goto L48f79e;
case 4781986u:goto L48f7a2;
case 4781997u:goto L48f7ad;
case 4782000u:goto L48f7b0;
case 4782021u:goto L48f7c5;
case 4782030u:goto L48f7ce;
case 4782042u:goto L48f7da;
case 4782047u:goto L48f7df;
case 4782055u:goto L48f7e7;
case 4782089u:goto L48f809;
case 4782091u:goto L48f80b;
case 4782102u:goto L48f816;
case 4782133u:goto L48f835;
case 4782137u:goto L48f839;
case 4782145u:goto L48f841;
case 4782179u:goto L48f863;
case 4782198u:goto L48f876;
default:goto out_flags;}
L48f6e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4781792u);r4=p;}
{u32 x=7832808u,p=r4-4;ST(u32,4,p,x,4781794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4781799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781805u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4781809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4781810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781811u);r4=p;}
r0=LD(u32,4,(8474856u),4781812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781819u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4781824u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4781832u),y=(522246u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48f75d;
L48f711:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4781841u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4781845u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4781854u);
ST(u32,4,(48u+r4),r6,4781862u);
ST(u8,1,(32u+r4),0u,4781866u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4781876u,4781871u);r4=p;pc=t;goto out;}
L48f734:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781880u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4781885u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4781894u,4781889u);r4=p;pc=t;goto out;}
L48f746:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4781894u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4781903u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4781904u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4781917u,4781912u);r4=p;pc=t;goto out;}
L48f75d:steps+=7;
r2=LD(u32,4,(116u+r4),4781917u);
r0=LD(u32,4,(4u+r7),4781921u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4781924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781925u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4781926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4781927u);r4=p;}
{u32 t=4787456u,p=r4-4;ST(u32,4,p,4781933u,4781928u);r4=p;pc=t;goto out;}
L48f76d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4781935u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4781943u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4781943u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f78e;
L48f77e:steps+=6;
ST(u32,4,(4u+r0),r5,4781950u);
r0=LD(u32,4,(4u+r7),4781953u);
ST(u32,4,(0u+r0),r5,4781956u);
r1=LD(u32,4,(4u+r7),4781958u);
ST(u32,4,(8u+r1),r5,4781961u);
goto L48f7b0;
L48f78e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4781966u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f7a2;
L48f795:steps+=4;
ST(u32,4,(0u+r6),r5,4781973u);
r0=LD(u32,4,(4u+r7),4781975u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4781978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f7b0;
L48f79e:steps+=2;
ST(u32,4,(0u+r0),r5,4781982u);
goto L48f7b0;
L48f7a2:steps+=4;
ST(u32,4,(8u+r6),r5,4781986u);
r0=LD(u32,4,(4u+r7),4781989u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4781992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f7b0;
L48f7ad:steps+=1;
ST(u32,4,(8u+r0),r5,4781997u);
L48f7b0:steps+=5;
r2=LD(u32,4,(4u+r5),4782000u);
{u32 x=LD(u8,1,(8236u+r2),4782003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L48f876;
L48f7c5:steps+=4;
r1=LD(u32,4,(0u+r0),4782021u);
r2=LD(u32,4,(4u+r1),4782023u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4782026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f80b;
L48f7ce:steps+=3;
r2=LD(u32,4,(8u+r2),4782030u);
{u32 x=LD(u8,1,(8236u+r2),4782033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48f816;
L48f7da:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4782042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f7e7;
L48f7df:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782047u);r4=p;}
r6=r1;
{u32 t=4778480u,p=r4-4;ST(u32,4,p,4782055u,4782050u);r4=p;pc=t;goto out;}
L48f7e7:steps+=9;
r0=LD(u32,4,(4u+r6),4782055u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4782058u);
r1=LD(u32,4,(4u+r6),4782064u);
r2=LD(u32,4,(4u+r1),4782067u);
ST(u8,1,(8236u+r2),0u,4782070u);
r0=LD(u32,4,(4u+r6),4782077u);
r1=LD(u32,4,(4u+r0),4782080u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782083u);r4=p;}
{u32 t=4778656u,p=r4-4;ST(u32,4,p,4782089u,4782084u);r4=p;pc=t;goto out;}
L48f809:steps+=1;
goto L48f863;
L48f80b:steps+=3;
r2=LD(u32,4,(0u+r2),4782091u);
{u32 x=LD(u8,1,(8236u+r2),4782093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f835;
L48f816:steps+=8;
ST(u8,1,(8236u+r1),((r3>>0)&255u),4782102u);
ST(u8,1,(8236u+r2),((r3>>0)&255u),4782108u);
r2=LD(u32,4,(0u+r0),4782114u);
r1=LD(u32,4,(4u+r2),4782116u);
ST(u8,1,(8236u+r1),0u,4782119u);
r2=LD(u32,4,(0u+r0),4782126u);
r6=LD(u32,4,(4u+r2),4782128u);
goto L48f863;
L48f835:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4782133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48f841;
L48f839:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782137u);r4=p;}
r6=r1;
{u32 t=4778656u,p=r4-4;ST(u32,4,p,4782145u,4782140u);r4=p;pc=t;goto out;}
L48f841:steps+=9;
r0=LD(u32,4,(4u+r6),4782145u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4782148u);
r1=LD(u32,4,(4u+r6),4782154u);
r2=LD(u32,4,(4u+r1),4782157u);
ST(u8,1,(8236u+r2),0u,4782160u);
r0=LD(u32,4,(4u+r6),4782167u);
r1=LD(u32,4,(4u+r0),4782170u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782173u);r4=p;}
{u32 t=4778480u,p=r4-4;ST(u32,4,p,4782179u,4782174u);r4=p;pc=t;goto out;}
L48f863:steps+=4;
r1=LD(u32,4,(4u+r6),4782179u);
{u32 x=LD(u8,1,(8236u+r1),4782182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4782021u;goto out_flags;}goto L48f7c5;}
L48f876:steps+=14;
r2=LD(u32,4,(4u+r7),4782198u);
r0=LD(u32,4,(4u+r2),4782201u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4782204u);
r0=LD(u32,4,(108u+r4),4782210u);
ST(u32,4,(4u+r0),r5,4782214u);
ST(u32,4,(0u+r0),r7,4782217u);
r1=LD(u32,4,(92u+r4),4782219u);
ST(u32,4,(0u+X->fs),r1,4782223u);
{u32 x=LD(u32,4,r4,4782230u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4782231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4782232u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4782233u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4782237u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4782240u:goto L48f8a0;
case 4782259u:goto L48f8b3;
case 4782272u:goto L48f8c0;
case 4782284u:goto L48f8cc;
case 4782288u:goto L48f8d0;
case 4782290u:goto L48f8d2;
case 4782303u:goto L48f8df;
case 4782307u:goto L48f8e3;
case 4782312u:goto L48f8e8;
case 4782316u:goto L48f8ec;
case 4782325u:goto L48f8f5;
case 4782328u:goto L48f8f8;
default:goto out_flags;}
L48f8a0:steps+=7;
r0=LD(u32,4,(4u+r0),4782240u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4782243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782244u);r4=p;}
r6=LD(u32,4,(4u+r0),4782245u);
{u32 x=LD(u8,1,(8237u+r6),4782248u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L48f8f8;
L48f8b3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782259u);r4=p;}
r3=(4u+r7);
goto L48f8c0;
L48f8c0:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4782272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4782276u);
r1=(12u+r6);
if(cf)goto L48f8d0;
L48f8cc:steps+=2;
r0=LD(u32,4,(0u+r3),4782284u);
goto L48f8d2;
L48f8d0:steps+=1;
r0=r3;
L48f8d2:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782290u);r4=p;}
r2=LD(u32,4,(20u+r1),4782291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782294u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4782296u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4782303u,4782298u);r4=p;pc=t;goto out;}
L48f8df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48f8e8;
L48f8e3:steps+=2;
r6=LD(u32,4,(8u+r6),4782307u);
goto L48f8ec;
L48f8e8:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),4782314u);
L48f8ec:steps+=2;
{u32 x=LD(u8,1,(8237u+r6),4782316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4782272u;goto out_flags;}goto L48f8c0;}
L48f8f5:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,4782327u);r4+=4;r3=x;}
L48f8f8:steps+=3;
{u32 x=LD(u32,4,r4,4782328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4782329u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4782330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4782400u:goto L48f940;
case 4782415u:goto L48f94f;
case 4782420u:goto L48f954;
default:goto out_flags;}
L48f940:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782400u);r4=p;}
r3=LD(u32,4,(4u+r7),4782401u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4782404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4782407u);
if((cf|zf))goto L48f954;
L48f94f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4782420u,4782415u);r4=p;pc=t;goto out;}
L48f954:steps+=5;
ST(u32,4,(4u+r6),r3,4782420u);
ST(u32,4,(0u+r6),r7,4782423u);
r0=r6;
{u32 x=LD(u32,4,r4,4782427u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4782428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4782432u:goto L48f960;
default:goto out_flags;}
L48f960:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4782437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4782480u:goto L48f990;
case 4782561u:goto L48f9e1;
case 4782589u:goto L48f9fd;
case 4782593u:goto L48fa01;
case 4782617u:goto L48fa19;
case 4782621u:goto L48fa1d;
case 4782625u:goto L48fa21;
case 4782647u:goto L48fa37;
case 4782659u:goto L48fa43;
case 4782664u:goto L48fa48;
case 4782668u:goto L48fa4c;
case 4782672u:goto L48fa50;
case 4782694u:goto L48fa66;
case 4782705u:goto L48fa71;
case 4782720u:goto L48fa80;
case 4782727u:goto L48fa87;
case 4782732u:goto L48fa8c;
case 4782736u:goto L48fa90;
case 4782740u:goto L48fa94;
case 4782762u:goto L48faaa;
case 4782769u:goto L48fab1;
case 4782776u:goto L48fab8;
case 4782784u:goto L48fac0;
case 4782788u:goto L48fac4;
case 4782794u:goto L48faca;
case 4782802u:goto L48fad2;
case 4782809u:goto L48fad9;
case 4782812u:goto L48fadc;
case 4782845u:goto L48fafd;
case 4782879u:goto L48fb1f;
case 4782911u:goto L48fb3f;
case 4782921u:goto L48fb49;
case 4782925u:goto L48fb4d;
case 4782947u:goto L48fb63;
case 4782951u:goto L48fb67;
case 4782965u:goto L48fb75;
case 4782974u:goto L48fb7e;
case 4782977u:goto L48fb81;
case 4783010u:goto L48fba2;
case 4783027u:goto L48fbb3;
case 4783033u:goto L48fbb9;
case 4783045u:goto L48fbc5;
case 4783078u:goto L48fbe6;
case 4783087u:goto L48fbef;
case 4783131u:goto L48fc1b;
case 4783153u:goto L48fc31;
case 4783177u:goto L48fc49;
case 4783189u:goto L48fc55;
case 4783200u:goto L48fc60;
case 4783213u:goto L48fc6d;
case 4783221u:goto L48fc75;
case 4783229u:goto L48fc7d;
case 4783235u:goto L48fc83;
case 4783244u:goto L48fc8c;
case 4783247u:goto L48fc8f;
case 4783271u:goto L48fca7;
default:goto out_flags;}
L48f990:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4782480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4782483u);r4=p;}
{u32 x=7832760u,p=r4-4;ST(u32,4,p,x,4782485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4782490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782496u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4782500u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4782507u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4782510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782513u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4782517u);
ST(u32,4,(4294967280u+r5),r4,4782523u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4782526u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782535u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4782539u);
ST(u32,4,(4294967260u+r5),15u,4782542u);
ST(u32,4,(4294967256u+r5),r7,4782549u);
ST(u8,1,(4294967240u+r5),0u,4782552u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4782561u,4782556u);r4=p;pc=t;goto out;}
L48f9e1:steps+=10;
r0=LD(u32,4,(28u+r6),4782561u);
r1=LD(u32,4,(32u+r6),4782564u);
r2=LD(u32,4,(36u+r6),4782567u);
ST(u32,4,(4294967264u+r5),r0,4782570u);
ST(u32,4,(4294967268u+r5),r1,4782573u);
ST(u32,4,(4294967272u+r5),r2,4782576u);
ST(u32,4,(4294967292u+r5),r7,4782579u);
r1=LD(u32,4,(4u+r3),4782582u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fa01;
L48f9fd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48fa19;
L48fa01:steps+=9;
r2=LD(u32,4,(12u+r3),4782593u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4782603u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4782603u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L48fa19:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fa21;
L48fa1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48fa37;
L48fa21:steps+=8;
r2=LD(u32,4,(8u+r3),4782625u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4782635u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4782635u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fa37:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fa48;
L48fa43:steps+=1;
{u32 t=4783280u,p=r4-4;ST(u32,4,p,4782664u,4782659u);r4=p;pc=t;goto out;}
L48fa48:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fa50;
L48fa4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48fa66;
L48fa50:steps+=8;
r2=LD(u32,4,(8u+r3),4782672u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4782682u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4782682u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fa66:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fbc5;
L48fa71:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fa87;
L48fa80:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4782720u);
r6=r7;
goto L48fa8c;
L48fa87:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4782729u);
L48fa8c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fa94;
L48fa90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48faaa;
L48fa94:steps+=8;
r2=LD(u32,4,(8u+r3),4782740u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4782750u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4782750u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48faaa:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fac0;
L48fab1:steps+=2;
r1=r3;
{u32 t=4776096u,p=r4-4;ST(u32,4,p,4782776u,4782771u);r4=p;pc=t;goto out;}
L48fab8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4782779u);
r6=r0;
L48fac0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48fad2;
L48fac4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4782788u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4782794u,4782789u);r4=p;pc=t;goto out;}
L48faca:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4782797u);
goto L48fadc;
L48fad2:steps+=2;
r1=r6;
{u32 t=4790336u,p=r4-4;ST(u32,4,p,4782809u,4782804u);r4=p;pc=t;goto out;}
L48fad9:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4782809u);
L48fadc:steps+=12;
r7=LD(u32,4,(12u+r5),4782812u);
ST(u8,1,(4294967292u+r5),1u,4782815u);
r2=LD(u32,4,(4u+r3),4782819u);
ST(u8,1,(4294967232u+r5),0u,4782822u);
r1=LD(u32,4,(4294967232u+r5),4782826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4782829u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),4782830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4782833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782834u);r4=p;}
r1=r7;
ST(u32,4,(4294967220u+r5),r0,4782837u);
{u32 t=4797168u,p=r4-4;ST(u32,4,p,4782845u,4782840u);r4=p;pc=t;goto out;}
L48fafd:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4782850u);
r2=LD(u32,4,(4294967232u+r5),4782854u);
r0=LD(u32,4,(4294967232u+r5),4782857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782862u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r6,4782871u);
{u32 t=4791552u,p=r4-4;ST(u32,4,p,4782879u,4782874u);r4=p;pc=t;goto out;}
L48fb1f:steps+=12;
r1=LD(u32,4,(8u+r3),4782879u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4782885u);
r2=LD(u32,4,(4294967232u+r5),4782889u);
r0=LD(u32,4,(4294967232u+r5),4782892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782895u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4782900u);r4=p;}
r2=r7;
ST(u32,4,(4294967220u+r5),r6,4782903u);
{u32 t=4797168u,p=r4-4;ST(u32,4,p,4782911u,4782906u);r4=p;pc=t;goto out;}
L48fb3f:steps+=4;
r1=LD(u32,4,(4u+r3),4782911u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fb4d;
L48fb49:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48fb63;
L48fb4d:steps+=8;
r2=LD(u32,4,(8u+r3),4782925u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4782935u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4782935u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48fb63:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48fb81;
L48fb67:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4782951u);
r7=LD(u32,4,(8u+r3),4782954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4782957u);r4=p;}
r0=r1;
{u32 t=4792032u,p=r4-4;ST(u32,4,p,4782965u,4782960u);r4=p;pc=t;goto out;}
L48fb75:steps+=3;
r0=LD(u32,4,(4u+r3),4782965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4782968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4782974u,4782969u);r4=p;pc=t;goto out;}
L48fb7e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48fb81:steps+=10;
r0=LD(u32,4,(4294967228u+r5),4782977u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967224u+r5),4782983u);
r2=(0u+r0+(r1<<3));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4782993u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,4782999u);
ST(u32,4,(4u+r3),r0,4783002u);
goto L48fc7d;
L48fba2:steps+=6;
r0=LD(u32,4,(4294967232u+r5),4783010u);
r6=LD(u32,4,(4294967224u+r5),4783013u);
r7=LD(u32,4,(4294967220u+r5),4783016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783019u);r4=p;}
r0=r6;
{u32 t=4792032u,p=r4-4;ST(u32,4,p,4783027u,4783022u);r4=p;pc=t;goto out;}
L48fbb3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783027u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4783033u,4783028u);r4=p;pc=t;goto out;}
L48fbb9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783038u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4783045u,4783040u);r4=p;pc=t;goto out;}
L48fbc5:steps+=13;
r7=LD(u32,4,(8u+r3),4783045u);
r6=LD(u32,4,(12u+r5),4783048u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4783060u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4783060u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4783075u);r4=p;}
if(!cf)goto L48fc55;
L48fbe6:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783081u);r4=p;}
{u32 t=4790224u,p=r4-4;ST(u32,4,p,4783087u,4783082u);r4=p;pc=t;goto out;}
L48fbef:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4783087u);
r7=LD(u32,4,(8u+r3),4783091u);
r2=(4294967236u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4783101u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4783107u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4783107u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4779280u,p=r4-4;ST(u32,4,p,4783131u,4783126u);r4=p;pc=t;goto out;}
L48fc1b:steps+=6;
r0=LD(u32,4,(12u+r5),4783131u);
ST(u32,4,(4294967292u+r5),0u,4783134u);
{u32 x=LD(u32,4,(8u+r3),4783141u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4783141u);}
r3=LD(u32,4,(8u+r3),4783145u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L48fc75;
L48fc31:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4783153u);
r1=LD(u32,4,(4294967232u+r5),4783156u);
r7=LD(u32,4,(8u+r2),4783159u);
r0=LD(u32,4,(12u+r5),4783162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783165u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4792032u,p=r4-4;ST(u32,4,p,4783177u,4783172u);r4=p;pc=t;goto out;}
L48fc49:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4783182u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4783189u,4783184u);r4=p;pc=t;goto out;}
L48fc55:steps+=4;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783192u);r4=p;}
r2=r7;
{u32 t=4790224u,p=r4-4;ST(u32,4,p,4783200u,4783195u);r4=p;pc=t;goto out;}
L48fc60:steps+=5;
ST(u32,4,(8u+r3),r0,4783200u);
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783207u);r4=p;}
{u32 t=4790288u,p=r4-4;ST(u32,4,p,4783213u,4783208u);r4=p;pc=t;goto out;}
L48fc6d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L48fc75:steps+=2;
r7=(4294967236u+r5);
{u32 t=4792144u,p=r4-4;ST(u32,4,p,4783229u,4783224u);r4=p;pc=t;goto out;}
L48fc7d:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4783229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48fc8f;
L48fc83:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4783235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4783244u,4783239u);r4=p;pc=t;goto out;}
L48fc8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48fc8f:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4783247u);
ST(u32,4,(0u+X->fs),r1,4783250u);
{u32 x=LD(u32,4,r4,4783257u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4783258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4783259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4783260u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4783261u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4783271u,4783266u);r4=p;pc=t;goto out;}
L48fca7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4783273u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4783274u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48fcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783280u:goto L48fcb0;
case 4783358u:goto L48fcfe;
case 4783380u:goto L48fd14;
case 4783403u:goto L48fd2b;
case 4783455u:goto L48fd5f;
default:goto out_flags;}
L48fcb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4783280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783286u);r4=p;}
{u32 x=7832712u,p=r4-4;ST(u32,4,p,x,4783288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4783293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783299u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4783303u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783310u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4783315u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4783321u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4783323u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4783332u);
ST(u32,4,(36u+r4),0u,4783340u);
ST(u8,1,(20u+r4),0u,4783348u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4783358u,4783353u);r4=p;pc=t;goto out;}
L48fcfe:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783362u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4783367u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4783380u,4783375u);r4=p;pc=t;goto out;}
L48fd14:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4783380u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783389u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4783390u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4783403u,4783398u);r4=p;pc=t;goto out;}
L48fd2b:steps+=1;
X->fpc=4783403u;X->fault=2;goto fault;
L48fd5f:steps+=1;
{pc=4790336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48fd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783472u:goto L48fd70;
case 4783487u:goto L48fd7f;
case 4783492u:goto L48fd84;
default:goto out_flags;}
L48fd70:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783472u);r4=p;}
r3=LD(u32,4,(4u+r7),4783473u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4783476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4783479u);
if((cf|zf))goto L48fd84;
L48fd7f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4783492u,4783487u);r4=p;pc=t;goto out;}
L48fd84:steps+=5;
ST(u32,4,(4u+r6),r3,4783492u);
ST(u32,4,(0u+r6),r7,4783495u);
r0=r6;
{u32 x=LD(u32,4,r4,4783499u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4783500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48fd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783504u:goto L48fd90;
default:goto out_flags;}
L48fd90:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4783509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48fdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4783552u:goto L48fdc0;
case 4783633u:goto L48fe11;
case 4783661u:goto L48fe2d;
case 4783665u:goto L48fe31;
case 4783689u:goto L48fe49;
case 4783693u:goto L48fe4d;
case 4783697u:goto L48fe51;
case 4783719u:goto L48fe67;
case 4783731u:goto L48fe73;
case 4783736u:goto L48fe78;
case 4783740u:goto L48fe7c;
case 4783744u:goto L48fe80;
case 4783766u:goto L48fe96;
case 4783777u:goto L48fea1;
case 4783792u:goto L48feb0;
case 4783799u:goto L48feb7;
case 4783804u:goto L48febc;
case 4783808u:goto L48fec0;
case 4783812u:goto L48fec4;
case 4783834u:goto L48feda;
case 4783841u:goto L48fee1;
case 4783848u:goto L48fee8;
case 4783856u:goto L48fef0;
case 4783860u:goto L48fef4;
case 4783866u:goto L48fefa;
case 4783874u:goto L48ff02;
case 4783881u:goto L48ff09;
case 4783884u:goto L48ff0c;
case 4783917u:goto L48ff2d;
case 4783951u:goto L48ff4f;
case 4783983u:goto L48ff6f;
case 4783993u:goto L48ff79;
case 4783997u:goto L48ff7d;
case 4784019u:goto L48ff93;
case 4784023u:goto L48ff97;
case 4784037u:goto L48ffa5;
case 4784046u:goto L48ffae;
case 4784049u:goto L48ffb1;
case 4784082u:goto L48ffd2;
case 4784099u:goto L48ffe3;
case 4784105u:goto L48ffe9;
case 4784117u:goto L48fff5;
case 4784150u:goto L490016;
case 4784159u:goto L49001f;
case 4784203u:goto L49004b;
case 4784225u:goto L490061;
case 4784237u:goto L49006d;
case 4784249u:goto L490079;
case 4784261u:goto L490085;
case 4784272u:goto L490090;
case 4784285u:goto L49009d;
case 4784293u:goto L4900a5;
case 4784301u:goto L4900ad;
case 4784307u:goto L4900b3;
case 4784316u:goto L4900bc;
case 4784319u:goto L4900bf;
case 4784343u:goto L4900d7;
default:goto out_flags;}
L48fdc0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4783552u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783555u);r4=p;}
{u32 x=7832664u,p=r4-4;ST(u32,4,p,x,4783557u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4783562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783568u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4783572u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4783579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4783582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4783584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783585u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4783589u);
ST(u32,4,(4294967280u+r5),r4,4783595u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4783598u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4783606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783607u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4783611u);
ST(u32,4,(4294967260u+r5),15u,4783614u);
ST(u32,4,(4294967256u+r5),r7,4783621u);
ST(u8,1,(4294967240u+r5),0u,4783624u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4783633u,4783628u);r4=p;pc=t;goto out;}
L48fe11:steps+=10;
r0=LD(u32,4,(28u+r6),4783633u);
r1=LD(u32,4,(32u+r6),4783636u);
r2=LD(u32,4,(36u+r6),4783639u);
ST(u32,4,(4294967264u+r5),r0,4783642u);
ST(u32,4,(4294967268u+r5),r1,4783645u);
ST(u32,4,(4294967272u+r5),r2,4783648u);
ST(u32,4,(4294967292u+r5),r7,4783651u);
r1=LD(u32,4,(4u+r3),4783654u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fe31;
L48fe2d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48fe49;
L48fe31:steps+=9;
r2=LD(u32,4,(12u+r3),4783665u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4783675u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4783675u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L48fe49:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fe51;
L48fe4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48fe67;
L48fe51:steps+=8;
r2=LD(u32,4,(8u+r3),4783697u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4783707u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4783707u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fe67:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fe78;
L48fe73:steps+=1;
{u32 t=4784352u,p=r4-4;ST(u32,4,p,4783736u,4783731u);r4=p;pc=t;goto out;}
L48fe78:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fe80;
L48fe7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48fe96;
L48fe80:steps+=8;
r2=LD(u32,4,(8u+r3),4783744u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4783754u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4783754u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48fe96:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fff5;
L48fea1:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48feb7;
L48feb0:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4783792u);
r6=r7;
goto L48febc;
L48feb7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4783801u);
L48febc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48fec4;
L48fec0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48feda;
L48fec4:steps+=8;
r2=LD(u32,4,(8u+r3),4783812u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4783822u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4783822u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48feda:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48fef0;
L48fee1:steps+=2;
r1=r3;
{u32 t=4776432u,p=r4-4;ST(u32,4,p,4783848u,4783843u);r4=p;pc=t;goto out;}
L48fee8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4783851u);
r6=r0;
L48fef0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48ff02;
L48fef4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4783860u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4783866u,4783861u);r4=p;pc=t;goto out;}
L48fefa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4783869u);
goto L48ff0c;
L48ff02:steps+=2;
r1=r6;
{u32 t=4790576u,p=r4-4;ST(u32,4,p,4783881u,4783876u);r4=p;pc=t;goto out;}
L48ff09:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4783881u);
L48ff0c:steps+=12;
r7=LD(u32,4,(12u+r5),4783884u);
ST(u8,1,(4294967292u+r5),1u,4783887u);
r2=LD(u32,4,(4u+r3),4783891u);
ST(u8,1,(4294967232u+r5),0u,4783894u);
r1=LD(u32,4,(4294967232u+r5),4783898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783901u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),4783902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4783905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783906u);r4=p;}
r1=r7;
ST(u32,4,(4294967220u+r5),r0,4783909u);
{u32 t=4797312u,p=r4-4;ST(u32,4,p,4783917u,4783912u);r4=p;pc=t;goto out;}
L48ff2d:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4783922u);
r2=LD(u32,4,(4294967232u+r5),4783926u);
r0=LD(u32,4,(4294967232u+r5),4783929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4783932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783934u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r6,4783943u);
{u32 t=4791712u,p=r4-4;ST(u32,4,p,4783951u,4783946u);r4=p;pc=t;goto out;}
L48ff4f:steps+=12;
r1=LD(u32,4,(8u+r3),4783951u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4783957u);
r2=LD(u32,4,(4294967232u+r5),4783961u);
r0=LD(u32,4,(4294967232u+r5),4783964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4783967u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4783971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4783972u);r4=p;}
r2=r7;
ST(u32,4,(4294967220u+r5),r6,4783975u);
{u32 t=4797312u,p=r4-4;ST(u32,4,p,4783983u,4783978u);r4=p;pc=t;goto out;}
L48ff6f:steps+=4;
r1=LD(u32,4,(4u+r3),4783983u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ff7d;
L48ff79:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48ff93;
L48ff7d:steps+=8;
r2=LD(u32,4,(8u+r3),4783997u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4784007u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4784007u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48ff93:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ffb1;
L48ff97:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4784023u);
r7=LD(u32,4,(8u+r3),4784026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784029u);r4=p;}
r0=r1;
{u32 t=4792272u,p=r4-4;ST(u32,4,p,4784037u,4784032u);r4=p;pc=t;goto out;}
L48ffa5:steps+=3;
r0=LD(u32,4,(4u+r3),4784037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4784046u,4784041u);r4=p;pc=t;goto out;}
L48ffae:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ffb1:steps+=10;
r0=LD(u32,4,(4294967228u+r5),4784049u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967224u+r5),4784055u);
r2=(0u+r0+(r1<<3));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4784065u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,4784071u);
ST(u32,4,(4u+r3),r0,4784074u);
goto L4900ad;
L48ffd2:steps+=6;
r0=LD(u32,4,(4294967232u+r5),4784082u);
r6=LD(u32,4,(4294967224u+r5),4784085u);
r7=LD(u32,4,(4294967220u+r5),4784088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784091u);r4=p;}
r0=r6;
{u32 t=4792272u,p=r4-4;ST(u32,4,p,4784099u,4784094u);r4=p;pc=t;goto out;}
L48ffe3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784099u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4784105u,4784100u);r4=p;pc=t;goto out;}
L48ffe9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784110u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4784117u,4784112u);r4=p;pc=t;goto out;}
L48fff5:steps+=13;
r7=LD(u32,4,(8u+r3),4784117u);
r6=LD(u32,4,(12u+r5),4784120u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4784132u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4784132u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4784147u);r4=p;}
if(!cf)goto L490085;
L490016:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784153u);r4=p;}
{u32 t=4790464u,p=r4-4;ST(u32,4,p,4784159u,4784154u);r4=p;pc=t;goto out;}
L49001f:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4784159u);
r7=LD(u32,4,(8u+r3),4784163u);
r2=(4294967236u+r5);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784173u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4784179u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4784179u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4779744u,p=r4-4;ST(u32,4,p,4784203u,4784198u);r4=p;pc=t;goto out;}
L49004b:steps+=6;
r0=LD(u32,4,(12u+r5),4784203u);
ST(u32,4,(4294967292u+r5),0u,4784206u);
{u32 x=LD(u32,4,(8u+r3),4784213u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4784213u);}
r3=LD(u32,4,(8u+r3),4784217u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4900a5;
L490061:steps+=4;
r2=LD(u32,4,(4294967232u+r5),4784225u);
r1=LD(u32,4,(4294967232u+r5),4784228u);
r7=LD(u32,4,(8u+r2),4784231u);
r0=LD(u32,4,(12u+r5),4784234u);
L49006d:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784237u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4792272u,p=r4-4;ST(u32,4,p,4784249u,4784244u);r4=p;pc=t;goto out;}
L490079:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784252u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784254u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4784261u,4784256u);r4=p;pc=t;goto out;}
L490085:steps+=4;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784264u);r4=p;}
r2=r7;
{u32 t=4790464u,p=r4-4;ST(u32,4,p,4784272u,4784267u);r4=p;pc=t;goto out;}
L490090:steps+=5;
ST(u32,4,(8u+r3),r0,4784272u);
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784279u);r4=p;}
{u32 t=4790528u,p=r4-4;ST(u32,4,p,4784285u,4784280u);r4=p;pc=t;goto out;}
L49009d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L4900a5:steps+=2;
r7=(4294967236u+r5);
{u32 t=4792384u,p=r4-4;ST(u32,4,p,4784301u,4784296u);r4=p;pc=t;goto out;}
L4900ad:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4784301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4900bf;
L4900b3:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4784307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784310u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4784316u,4784311u);r4=p;pc=t;goto out;}
L4900bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4900bf:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4784319u);
ST(u32,4,(0u+X->fs),r1,4784322u);
{u32 x=LD(u32,4,r4,4784329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4784330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4784332u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4784333u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4784343u,4784338u);r4=p;pc=t;goto out;}
L4900d7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4784345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4784346u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4900e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784352u:goto L4900e0;
case 4784430u:goto L49012e;
case 4784452u:goto L490144;
case 4784475u:goto L49015b;
case 4784527u:goto L49018f;
default:goto out_flags;}
L4900e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4784352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4784358u);r4=p;}
{u32 x=7832616u,p=r4-4;ST(u32,4,p,x,4784360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4784365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784371u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4784375u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784382u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4784387u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4784393u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4784395u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4784404u);
ST(u32,4,(36u+r4),0u,4784412u);
ST(u8,1,(20u+r4),0u,4784420u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4784430u,4784425u);r4=p;pc=t;goto out;}
L49012e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784434u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4784439u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4784452u,4784447u);r4=p;pc=t;goto out;}
L490144:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4784452u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784461u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4784462u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4784475u,4784470u);r4=p;pc=t;goto out;}
L49015b:steps+=1;
X->fpc=4784475u;X->fault=2;goto fault;
L49018f:steps+=1;
{pc=4790576u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4901a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784544u:goto L4901a0;
default:goto out_flags;}
L4901a0:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4784547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4901c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784576u:goto L4901c0;
default:goto out_flags;}
L4901c0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4784579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4901d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784592u:goto L4901d0;
default:goto out_flags;}
L4901d0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4784595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4901e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784608u:goto L4901e0;
default:goto out_flags;}
L4901e0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4784611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4901f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784624u:goto L4901f0;
default:goto out_flags;}
L4901f0:steps+=5;
r2=LD(u32,4,(4u+r1),4784624u);
r2=LD(u32,4,(0u+r2),4784627u);
ST(u32,4,(4u+r0),r2,4784629u);
ST(u32,4,(0u+r0),r1,4784632u);
{pc=LD(u32,4,r4,4784634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784640u:goto L490200;
case 4784677u:goto L490225;
case 4784688u:goto L490230;
case 4784693u:goto L490235;
case 4784696u:goto L490238;
case 4784711u:goto L490247;
case 4784724u:goto L490254;
case 4784728u:goto L490258;
case 4784731u:goto L49025b;
case 4784737u:goto L490261;
case 4784741u:goto L490265;
case 4784755u:goto L490273;
case 4784762u:goto L49027a;
case 4784779u:goto L49028b;
case 4784806u:goto L4902a6;
case 4784815u:goto L4902af;
case 4784819u:goto L4902b3;
case 4784831u:goto L4902bf;
case 4784836u:goto L4902c4;
case 4784839u:goto L4902c7;
case 4784852u:goto L4902d4;
case 4784856u:goto L4902d8;
case 4784878u:goto L4902ee;
case 4784905u:goto L490309;
default:goto out_flags;}
L490200:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),4784643u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4784647u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4784648u);r4=p;}
r5=LD(u32,4,(24u+r4),4784649u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4784654u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),4784657u);
r6=LD(u32,4,(4u+r0),4784660u);
{u32 x=LD(u8,1,(45u+r6),4784663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),4784671u);
if(!zf)goto L490265;
L490225:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4784677u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4784681u);
r3=r6;
if(cf)goto L490235;
L490230:steps+=2;
r0=LD(u32,4,(16u+r6),4784688u);
goto L490238;
L490235:steps+=1;
r0=(16u+r6);
L490238:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784697u);r4=p;}
r0=LD(u32,4,(20u+r7),4784698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784701u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784702u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4784711u,4784706u);r4=p;pc=t;goto out;}
L490247:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),4784718u);
if(zf)goto L490258;
L490254:steps+=2;
r6=LD(u32,4,(0u+r6),4784724u);
goto L49025b;
L490258:steps+=1;
r6=LD(u32,4,(8u+r6),4784728u);
L49025b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),4784731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4784677u;goto out_flags;}goto L490225;}
L490261:steps+=1;
r2=LD(u32,4,(28u+r4),4784737u);
L490265:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,4784745u);
ST(u32,4,(16u+r4),r2,4784749u);
if(zf)goto L4902b3;
L490273:steps+=3;
r1=LD(u32,4,(4u+r2),4784755u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),4784758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4902a6;
L49027a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4784762u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4784763u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784769u);r4=p;}
r1=r3;
r7=r2;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4784779u,4784774u);r4=p;pc=t;goto out;}
L49028b:steps+=12;
r1=LD(u32,4,(0u+r0),4784779u);
r2=LD(u32,4,(4u+r0),4784781u);
{u32 x=LD(u32,4,r4,4784784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784785u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4784786u);
ST(u32,4,(4u+r5),r2,4784789u);
ST(u8,1,(8u+r5),1u,4784792u);
r0=r5;
{u32 x=LD(u32,4,r4,4784798u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4784799u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4784803u);r4+=12;goto out;}
L4902a6:steps+=2;
r6=(16u+r4);
{u32 t=4788960u,p=r4-4;ST(u32,4,p,4784815u,4784810u);r4=p;pc=t;goto out;}
L4902af:steps+=1;
r6=LD(u32,4,(20u+r4),4784815u);
L4902b3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4784819u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4784823u);
r1=(12u+r6);
if(cf)goto L4902c4;
L4902bf:steps+=2;
r0=LD(u32,4,(4u+r7),4784831u);
goto L4902c7;
L4902c4:steps+=1;
r0=(4u+r7);
L4902c7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784840u);r4=p;}
r0=LD(u32,4,(20u+r1),4784841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4784845u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4784852u,4784847u);r4=p;pc=t;goto out;}
L4902d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L490309;
L4902d8:steps+=8;
r1=LD(u32,4,(32u+r4),4784856u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4784860u);r4=p;}
r7=LD(u32,4,(32u+r4),4784861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4784865u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4784870u);r4=p;}
r1=r3;
{u32 t=4784944u,p=r4-4;ST(u32,4,p,4784878u,4784873u);r4=p;pc=t;goto out;}
L4902ee:steps+=12;
r1=LD(u32,4,(0u+r0),4784878u);
r2=LD(u32,4,(4u+r0),4784880u);
{u32 x=LD(u32,4,r4,4784883u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4784884u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4784885u);
ST(u32,4,(4u+r5),r2,4784888u);
ST(u8,1,(8u+r5),1u,4784891u);
r0=r5;
{u32 x=LD(u32,4,r4,4784897u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4784898u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4784902u);r4+=12;goto out;}
L490309:steps+=11;
r0=LD(u32,4,(16u+r4),4784905u);
{u32 x=LD(u32,4,r4,4784909u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4784910u);
ST(u32,4,(0u+r5),r0,4784913u);
{u32 x=LD(u32,4,r4,4784916u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,4784917u);
r0=r5;
{u32 x=LD(u32,4,r4,4784923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4784924u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4784928u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4784944u:goto L490330;
case 4784993u:goto L490361;
case 4785028u:goto L490384;
case 4785046u:goto L490396;
case 4785069u:goto L4903ad;
case 4785085u:goto L4903bd;
case 4785102u:goto L4903ce;
case 4785118u:goto L4903de;
case 4785125u:goto L4903e5;
case 4785134u:goto L4903ee;
case 4785138u:goto L4903f2;
case 4785149u:goto L4903fd;
case 4785152u:goto L490400;
case 4785170u:goto L490412;
case 4785179u:goto L49041b;
case 4785188u:goto L490424;
case 4785210u:goto L49043a;
case 4785215u:goto L49043f;
case 4785223u:goto L490447;
case 4785251u:goto L490463;
case 4785253u:goto L490465;
case 4785261u:goto L49046d;
case 4785283u:goto L490483;
case 4785287u:goto L490487;
case 4785295u:goto L49048f;
case 4785323u:goto L4904ab;
case 4785339u:goto L4904bb;
default:goto out_flags;}
L490330:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4784944u);r4=p;}
{u32 x=7832568u,p=r4-4;ST(u32,4,p,x,4784946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4784951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4784961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4784962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4784963u);r4=p;}
r0=LD(u32,4,(8474856u),4784964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4784971u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4784976u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4784984u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4903ad;
L490361:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4784993u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4784997u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4785006u);
ST(u32,4,(44u+r4),r6,4785014u);
ST(u8,1,(28u+r4),0u,4785018u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4785028u,4785023u);r4=p;pc=t;goto out;}
L490384:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785032u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,4785037u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4785046u,4785041u);r4=p;pc=t;goto out;}
L490396:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4785046u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785055u);r4=p;}
ST(u32,4,(52u+r4),7964372u,4785056u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4785069u,4785064u);r4=p;pc=t;goto out;}
L4903ad:steps+=7;
r2=LD(u32,4,(108u+r4),4785069u);
r0=LD(u32,4,(4u+r7),4785073u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785077u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4785078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785079u);r4=p;}
{u32 t=4787856u,p=r4-4;ST(u32,4,p,4785085u,4785080u);r4=p;pc=t;goto out;}
L4903bd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4785087u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4785095u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4785095u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4903de;
L4903ce:steps+=6;
ST(u32,4,(4u+r0),r5,4785102u);
r0=LD(u32,4,(4u+r7),4785105u);
ST(u32,4,(0u+r0),r5,4785108u);
r1=LD(u32,4,(4u+r7),4785110u);
ST(u32,4,(8u+r1),r5,4785113u);
goto L490400;
L4903de:steps+=2;
{u32 x=LD(u8,1,(104u+r4),4785118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4903f2;
L4903e5:steps+=4;
ST(u32,4,(0u+r6),r5,4785125u);
r0=LD(u32,4,(4u+r7),4785127u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4785130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490400;
L4903ee:steps+=2;
ST(u32,4,(0u+r0),r5,4785134u);
goto L490400;
L4903f2:steps+=4;
ST(u32,4,(8u+r6),r5,4785138u);
r0=LD(u32,4,(4u+r7),4785141u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4785144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490400;
L4903fd:steps+=1;
ST(u32,4,(8u+r0),r5,4785149u);
L490400:steps+=5;
r2=LD(u32,4,(4u+r5),4785152u);
{u32 x=LD(u8,1,(44u+r2),4785155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4904bb;
L490412:steps+=4;
r1=LD(u32,4,(0u+r0),4785170u);
r2=LD(u32,4,(4u+r1),4785172u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4785175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490465;
L49041b:steps+=3;
r2=LD(u32,4,(8u+r2),4785179u);
{u32 x=LD(u8,1,(44u+r2),4785182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49043a;
L490424:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),4785188u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4785191u);
r2=LD(u32,4,(0u+r0),4785194u);
r1=LD(u32,4,(4u+r2),4785196u);
ST(u8,1,(44u+r1),0u,4785199u);
r2=LD(u32,4,(0u+r0),4785203u);
r6=LD(u32,4,(4u+r2),4785205u);
goto L4904ab;
L49043a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4785210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490447;
L49043f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785215u);r4=p;}
r6=r1;
{u32 t=4787680u,p=r4-4;ST(u32,4,p,4785223u,4785218u);r4=p;pc=t;goto out;}
L490447:steps+=9;
r0=LD(u32,4,(4u+r6),4785223u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4785226u);
r1=LD(u32,4,(4u+r6),4785229u);
r2=LD(u32,4,(4u+r1),4785232u);
ST(u8,1,(44u+r2),0u,4785235u);
r0=LD(u32,4,(4u+r6),4785239u);
r1=LD(u32,4,(4u+r0),4785242u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785245u);r4=p;}
{u32 t=4787776u,p=r4-4;ST(u32,4,p,4785251u,4785246u);r4=p;pc=t;goto out;}
L490463:steps+=1;
goto L4904ab;
L490465:steps+=3;
r2=LD(u32,4,(0u+r2),4785253u);
{u32 x=LD(u8,1,(44u+r2),4785255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490483;
L49046d:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),4785261u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4785264u);
r2=LD(u32,4,(0u+r0),4785267u);
r1=LD(u32,4,(4u+r2),4785269u);
ST(u8,1,(44u+r1),0u,4785272u);
r2=LD(u32,4,(0u+r0),4785276u);
r6=LD(u32,4,(4u+r2),4785278u);
goto L4904ab;
L490483:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4785283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49048f;
L490487:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785287u);r4=p;}
r6=r1;
{u32 t=4787776u,p=r4-4;ST(u32,4,p,4785295u,4785290u);r4=p;pc=t;goto out;}
L49048f:steps+=9;
r0=LD(u32,4,(4u+r6),4785295u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4785298u);
r1=LD(u32,4,(4u+r6),4785301u);
r2=LD(u32,4,(4u+r1),4785304u);
ST(u8,1,(44u+r2),0u,4785307u);
r0=LD(u32,4,(4u+r6),4785311u);
r1=LD(u32,4,(4u+r0),4785314u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785317u);r4=p;}
{u32 t=4787680u,p=r4-4;ST(u32,4,p,4785323u,4785318u);r4=p;pc=t;goto out;}
L4904ab:steps+=4;
r1=LD(u32,4,(4u+r6),4785323u);
{u32 x=LD(u8,1,(44u+r1),4785326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4785170u;goto out_flags;}goto L490412;}
L4904bb:steps+=14;
r2=LD(u32,4,(4u+r7),4785339u);
r0=LD(u32,4,(4u+r2),4785342u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4785345u);
r0=LD(u32,4,(100u+r4),4785348u);
ST(u32,4,(4u+r0),r5,4785352u);
ST(u32,4,(0u+r0),r7,4785355u);
r1=LD(u32,4,(84u+r4),4785357u);
ST(u32,4,(0u+X->fs),r1,4785361u);
{u32 x=LD(u32,4,r4,4785368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4785369u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4785370u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4785371u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4785375u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4904f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785392u:goto L4904f0;
case 4785408u:goto L490500;
case 4785412u:goto L490504;
case 4785424u:goto L490510;
case 4785428u:goto L490514;
case 4785430u:goto L490516;
case 4785443u:goto L490523;
case 4785447u:goto L490527;
case 4785452u:goto L49052c;
case 4785456u:goto L490530;
case 4785462u:goto L490536;
case 4785465u:goto L490539;
case 4785480u:goto L490548;
case 4785490u:goto L490552;
default:goto out_flags;}
L4904f0:steps+=7;
r0=LD(u32,4,(4u+r0),4785392u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4785395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4785396u);r4=p;}
r6=LD(u32,4,(4u+r0),4785397u);
{u32 x=LD(u8,1,(45u+r6),4785400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L490539;
L490500:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4785408u);r4=p;}
r3=(4u+r7);
L490504:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4785412u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4785416u);
r1=(12u+r6);
if(cf)goto L490514;
L490510:steps+=2;
r0=LD(u32,4,(0u+r3),4785424u);
goto L490516;
L490514:steps+=1;
r0=r3;
L490516:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785430u);r4=p;}
r2=LD(u32,4,(20u+r1),4785431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4785436u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4785443u,4785438u);r4=p;pc=t;goto out;}
L490523:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49052c;
L490527:steps+=2;
r6=LD(u32,4,(8u+r6),4785447u);
goto L490530;
L49052c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),4785454u);
L490530:steps+=2;
{u32 x=LD(u8,1,(45u+r6),4785456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4785412u;goto out_flags;}goto L490504;}
L490536:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,4785464u);r4+=4;r3=x;}
L490539:steps+=3;
{u32 x=LD(u32,4,r4,4785465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4785466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4785467u);r4+=4;goto out;}
L490548:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4785482u);
{u32 x=LD(u8,1,(45u+r1),4785484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4785480u;goto out_flags;}goto L490548;}
L490552:steps+=1;
{pc=LD(u32,4,r4,4785490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785504u:goto L490560;
default:goto out_flags;}
L490560:steps+=3;
r0=LD(u32,4,(4u+r0),4785504u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4785510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785552u:goto L490590;
case 4785567u:goto L49059f;
case 4785572u:goto L4905a4;
default:goto out_flags;}
L490590:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4785552u);r4=p;}
r3=LD(u32,4,(4u+r7),4785553u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4785556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4785559u);
if((cf|zf))goto L4905a4;
L49059f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4785572u,4785567u);r4=p;pc=t;goto out;}
L4905a4:steps+=5;
ST(u32,4,(4u+r6),r3,4785572u);
ST(u32,4,(0u+r6),r7,4785575u);
r0=r6;
{u32 x=LD(u32,4,r4,4785579u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4785580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4905b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785584u:goto L4905b0;
default:goto out_flags;}
L4905b0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,4785589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4905c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785600u:goto L4905c0;
case 4785615u:goto L4905cf;
default:goto out_flags;}
L4905c0:steps+=5;
r0=LD(u32,4,(4u+r4),4785600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785604u);r4=p;}
r0=LD(u32,4,(8u+r4),4785605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785609u);r4=p;}
{u32 t=4792512u,p=r4-4;ST(u32,4,p,4785615u,4785610u);r4=p;pc=t;goto out;}
L4905cf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4785618u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4905e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4785632u:goto L4905e0;
case 4785694u:goto L49061e;
case 4785711u:goto L49062f;
case 4785715u:goto L490633;
case 4785737u:goto L490649;
case 4785741u:goto L49064d;
case 4785745u:goto L490651;
case 4785767u:goto L490667;
case 4785779u:goto L490673;
case 4785784u:goto L490678;
case 4785788u:goto L49067c;
case 4785792u:goto L490680;
case 4785814u:goto L490696;
case 4785825u:goto L4906a1;
case 4785840u:goto L4906b0;
case 4785844u:goto L4906b4;
case 4785846u:goto L4906b6;
case 4785850u:goto L4906ba;
case 4785854u:goto L4906be;
case 4785876u:goto L4906d4;
case 4785883u:goto L4906db;
case 4785890u:goto L4906e2;
case 4785895u:goto L4906e7;
case 4785899u:goto L4906eb;
case 4785906u:goto L4906f2;
case 4785914u:goto L4906fa;
case 4785921u:goto L490701;
case 4785924u:goto L490704;
case 4785957u:goto L490725;
case 4785989u:goto L490745;
case 4786024u:goto L490768;
case 4786034u:goto L490772;
case 4786038u:goto L490776;
case 4786060u:goto L49078c;
case 4786064u:goto L490790;
case 4786079u:goto L49079f;
case 4786088u:goto L4907a8;
case 4786091u:goto L4907ab;
case 4786121u:goto L4907c9;
case 4786133u:goto L4907d5;
case 4786139u:goto L4907db;
case 4786151u:goto L4907e7;
case 4786184u:goto L490808;
case 4786193u:goto L490811;
case 4786236u:goto L49083c;
case 4786267u:goto L49085b;
case 4786272u:goto L490860;
case 4786293u:goto L490875;
case 4786302u:goto L49087e;
case 4786313u:goto L490889;
case 4786325u:goto L490895;
case 4786339u:goto L4908a3;
case 4786342u:goto L4908a6;
case 4786349u:goto L4908ad;
case 4786355u:goto L4908b3;
case 4786358u:goto L4908b6;
default:goto out_flags;}
L4905e0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4785632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4785635u);r4=p;}
{u32 x=7881896u,p=r4-4;ST(u32,4,p,x,4785637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4785642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785648u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4785652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4785653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785654u);r4=p;}
r0=LD(u32,4,(8474856u),4785655u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785662u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4785666u);
ST(u32,4,(4294967280u+r5),r4,4785672u);
r0=LD(u32,4,(20u+r5),4785675u);
r1=LD(u32,4,(0u+r0),4785678u);
r3=(4u+r0);
r7=(4294967260u+r5);
ST(u32,4,(4294967256u+r5),r1,4785686u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,4785694u,4785689u);r4=p;pc=t;goto out;}
L49061e:steps+=5;
ST(u32,4,(4294967292u+r5),0u,4785694u);
r6=LD(u32,4,(8u+r5),4785701u);
r1=LD(u32,4,(4u+r6),4785704u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490633;
L49062f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L490649;
L490633:steps+=8;
r2=LD(u32,4,(12u+r6),4785715u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4785725u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4785725u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L490649:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490651;
L49064d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L490667;
L490651:steps+=8;
r2=LD(u32,4,(8u+r6),4785745u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4785755u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4785755u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L490667:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L490678;
L490673:steps+=1;
{u32 t=4786384u,p=r4-4;ST(u32,4,p,4785784u,4785779u);r4=p;pc=t;goto out;}
L490678:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490680;
L49067c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L490696;
L490680:steps+=8;
r2=LD(u32,4,(8u+r6),4785792u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4785802u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4785802u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L490696:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4907e7;
L4906a1:steps+=6;
r0=r3;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4906b4;
L4906b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4906b6;
L4906b4:steps+=1;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4906b6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4906be;
L4906ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4906d4;
L4906be:steps+=8;
r2=LD(u32,4,(8u+r6),4785854u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4785864u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4785864u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4906d4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4906e7;
L4906db:steps+=2;
r1=r6;
{u32 t=4777040u,p=r4-4;ST(u32,4,p,4785890u,4785885u);r4=p;pc=t;goto out;}
L4906e2:steps+=2;
r3=r0;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4906e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4906fa;
L4906eb:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4785899u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4785906u,4785901u);r4=p;pc=t;goto out;}
L4906f2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4785909u);
goto L490704;
L4906fa:steps+=2;
r1=r3;
{u32 t=4790832u,p=r4-4;ST(u32,4,p,4785921u,4785916u);r4=p;pc=t;goto out;}
L490701:steps+=1;
ST(u32,4,(8u+r5),r0,4785921u);
L490704:steps+=13;
ST(u8,1,(4294967292u+r5),1u,4785924u);
r1=LD(u32,4,(4u+r6),4785928u);
ST(u8,1,(4294967276u+r5),0u,4785931u);
r2=LD(u32,4,(4294967276u+r5),4785935u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785938u);r4=p;}
r2=LD(u32,4,(8u+r5),4785939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785943u);r4=p;}
ST(u32,4,(20u+r5),r0,4785944u);
r0=LD(u32,4,(16u+r5),4785947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785950u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785951u);r4=p;}
{u32 t=4797456u,p=r4-4;ST(u32,4,p,4785957u,4785952u);r4=p;pc=t;goto out;}
L490725:steps+=13;
r2=LD(u32,4,(8u+r5),4785957u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4785963u);
r1=LD(u32,4,(4294967276u+r5),4785967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4785970u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4785973u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4785977u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4785978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4785980u);r4=p;}
ST(u32,4,(20u+r5),r7,4785981u);
{u32 t=4791872u,p=r4-4;ST(u32,4,p,4785989u,4785984u);r4=p;pc=t;goto out;}
L490745:steps+=14;
r2=LD(u32,4,(8u+r5),4785989u);
r0=LD(u32,4,(8u+r6),4785992u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4785998u);
r1=LD(u32,4,(4294967276u+r5),4786002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4786006u);r4=p;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4786010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786011u);r4=p;}
r0=LD(u32,4,(16u+r5),4786012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786015u);r4=p;}
ST(u32,4,(20u+r5),r7,4786016u);
{u32 t=4797456u,p=r4-4;ST(u32,4,p,4786024u,4786019u);r4=p;pc=t;goto out;}
L490768:steps+=4;
r1=LD(u32,4,(4u+r6),4786024u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490776;
L490772:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L49078c;
L490776:steps+=8;
r2=LD(u32,4,(8u+r6),4786038u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4786048u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4786048u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L49078c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4907ab;
L490790:steps+=6;
r2=LD(u32,4,(8u+r5),4786064u);
r0=LD(u32,4,(8u+r6),4786067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4786070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786071u);r4=p;}
r0=r1;
{u32 t=4792512u,p=r4-4;ST(u32,4,p,4786079u,4786074u);r4=p;pc=t;goto out;}
L49079f:steps+=3;
r1=LD(u32,4,(4u+r6),4786079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4786088u,4786083u);r4=p;pc=t;goto out;}
L4907a8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4907ab:steps+=9;
r0=LD(u32,4,(8u+r5),4786091u);
r2=(0u+r3+(r3<<2));
r1=(0u+r0+(r2<<2));
r2=(5u+r7+(r7<<2));
ST(u32,4,(12u+r6),r1,4786104u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r6),r1,4786110u);
ST(u32,4,(4u+r6),r0,4786113u);
goto L4908a6;
L4907c9:steps+=4;
r6=LD(u32,4,(8u+r5),4786121u);
r1=LD(u32,4,(20u+r5),4786124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4786127u);r4=p;}
{u32 t=4785600u,p=r4-4;ST(u32,4,p,4786133u,4786128u);r4=p;pc=t;goto out;}
L4907d5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4786133u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4786139u,4786134u);r4=p;pc=t;goto out;}
L4907db:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4786142u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4786144u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4786151u,4786146u);r4=p;pc=t;goto out;}
L4907e7:steps+=13;
r7=LD(u32,4,(8u+r6),4786151u);
r3=LD(u32,4,(16u+r5),4786154u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4786166u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4786166u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4786181u);r4=p;}
if(!cf)goto L49087e;
L490808:steps+=3;
r2=(20u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4786187u);r4=p;}
{u32 t=4790704u,p=r4-4;ST(u32,4,p,4786193u,4786188u);r4=p;pc=t;goto out;}
L490811:steps+=14;
ST(u8,1,(4294967292u+r5),3u,4786193u);
r7=LD(u32,4,(8u+r6),4786197u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4786209u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4786209u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=4780672u,p=r4-4;ST(u32,4,p,4786236u,4786231u);r4=p;pc=t;goto out;}
L49083c:steps+=9;
ST(u32,4,(4294967292u+r5),0u,4786236u);
r0=LD(u32,4,(8u+r5),4786243u);
{u32 x=LD(u32,4,(8u+r0),4786246u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4786246u);}
r0=LD(u32,4,(8u+r0),4786250u);
r2=(4294967256u+r5);
r7=(4294967276u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4786259u);r4=p;}
r0=r3;
{u32 t=4790752u,p=r4-4;ST(u32,4,p,4786267u,4786262u);r4=p;pc=t;goto out;}
L49085b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4908a6;
L490860:steps+=7;
r0=LD(u32,4,(8u+r5),4786272u);
r2=LD(u32,4,(16u+r5),4786275u);
r1=LD(u32,4,(8u+r0),4786278u);
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4786287u);r4=p;}
{u32 t=4785600u,p=r4-4;ST(u32,4,p,4786293u,4786288u);r4=p;pc=t;goto out;}
L490875:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4786293u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4786295u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4786302u,4786297u);r4=p;pc=t;goto out;}
L49087e:steps+=4;
r0=(4294967276u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786305u);r4=p;}
r2=r7;
{u32 t=4790704u,p=r4-4;ST(u32,4,p,4786313u,4786308u);r4=p;pc=t;goto out;}
L490889:steps+=4;
ST(u32,4,(8u+r6),r0,4786313u);
r0=(4294967276u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786319u);r4=p;}
{u32 t=4790800u,p=r4-4;ST(u32,4,p,4786325u,4786320u);r4=p;pc=t;goto out;}
L490895:steps+=5;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786328u);r4=p;}
r7=(20u+r3);
r0=r3;
{u32 t=4790752u,p=r4-4;ST(u32,4,p,4786339u,4786334u);r4=p;pc=t;goto out;}
L4908a3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4908a6:steps+=3;
r0=LD(u32,4,(4294967264u+r5),4786342u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4908b6;
L4908ad:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786349u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4786355u,4786350u);r4=p;pc=t;goto out;}
L4908b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4908b6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4786358u);
ST(u32,4,(0u+X->fs),r1,4786361u);
{u32 x=LD(u32,4,r4,4786368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4786369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4786370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4786371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4786374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4786375u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4908d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4786384u:goto L4908d0;
case 4786456u:goto L490918;
case 4786478u:goto L49092e;
case 4786501u:goto L490945;
case 4786543u:goto L49096f;
default:goto out_flags;}
L4908d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4786384u);r4=p;}
{u32 x=7832520u,p=r4-4;ST(u32,4,p,x,4786386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4786391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786397u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4786401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786408u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4786413u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4786419u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4786421u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4786430u);
ST(u32,4,(32u+r4),0u,4786438u);
ST(u8,1,(16u+r4),0u,4786446u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4786456u,4786451u);r4=p;pc=t;goto out;}
L490918:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4786460u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4786465u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4786478u,4786473u);r4=p;pc=t;goto out;}
L49092e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4786478u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4786487u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4786488u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4786501u,4786496u);r4=p;pc=t;goto out;}
L490945:steps+=1;
X->fpc=4786501u;X->fault=2;goto fault;
L49096f:steps+=1;
{pc=4790832u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4786560u:goto L490980;
case 4786610u:goto L4909b2;
case 4786634u:goto L4909ca;
case 4786644u:goto L4909d4;
case 4786649u:goto L4909d9;
case 4786692u:goto L490a04;
case 4786697u:goto L490a09;
default:goto out_flags;}
L490980:steps+=3;
ST(u32,4,(0u+r0),0u,4786560u);
ST(u32,4,(4u+r0),0u,4786566u);
{pc=LD(u32,4,r4,4786573u);r4+=4;goto out;}
L4909b2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4786612u);
{pc=LD(u32,4,r4,4786614u);r4+=4;goto out;}
L4909ca:steps+=4;
r0=LD(u32,4,(0u+r6),4786634u);
r1=LD(u32,4,(4u+r6),4786636u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4786639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4909d9;
L4909d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786649u,4786644u);r4=p;pc=t;goto out;}
L4909d9:steps+=3;
r0=LD(u32,4,(4u+r6),4786649u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4786655u);r4+=4;goto out;}
L490a04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786697u,4786692u);r4=p;pc=t;goto out;}
L490a09:steps+=4;
ST(u32,4,(0u+r7),r6,4786697u);
ST(u32,4,(4u+r7),r3,4786699u);
r0=r7;
{pc=LD(u32,4,r4,4786704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4786720u:goto L490a20;
case 4786736u:goto L490a30;
case 4786741u:goto L490a35;
case 4786752u:goto L490a40;
case 4786757u:goto L490a45;
case 4786762u:goto L490a4a;
case 4786794u:goto L490a6a;
case 4786799u:goto L490a6f;
case 4786852u:goto L490aa4;
case 4786857u:goto L490aa9;
default:goto out_flags;}
L490a20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4786720u);r4=p;}
r5=LD(u32,4,(8u+r4),4786721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4786725u);r4=p;}
r6=LD(u32,4,(0u+r0),4786726u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4786730u);r4=p;}
r7=LD(u32,4,(4u+r0),4786731u);
if(!zf)goto L490a35;
L490a30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786741u,4786736u);r4=p;pc=t;goto out;}
L490a35:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4786747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L490a45;
L490a40:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4786752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L490a4a;
L490a45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786762u,4786757u);r4=p;pc=t;goto out;}
L490a4a:steps+=7;
ST(u32,4,(4u+r5),r7,4786762u);
{u32 x=LD(u32,4,r4,4786765u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4786766u);
{u32 x=LD(u32,4,r4,4786769u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4786772u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4786773u);r4+=8;goto out;}
L490a6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786799u,4786794u);r4=p;pc=t;goto out;}
L490a6f:steps+=9;
r1=LD(u32,4,(4u+r7),4786799u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4786802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4786810u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4786810u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4786822u);r4+=4;goto out;}
L490aa4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786857u,4786852u);r4=p;pc=t;goto out;}
L490aa9:steps+=4;
ST(u32,4,(0u+r7),r6,4786857u);
ST(u32,4,(4u+r7),r3,4786859u);
r0=r7;
{pc=LD(u32,4,r4,4786864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4786880u:goto L490ac0;
case 4786896u:goto L490ad0;
case 4786901u:goto L490ad5;
case 4786912u:goto L490ae0;
case 4786917u:goto L490ae5;
case 4786922u:goto L490aea;
case 4786954u:goto L490b0a;
case 4786959u:goto L490b0f;
default:goto out_flags;}
L490ac0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4786880u);r4=p;}
r5=LD(u32,4,(8u+r4),4786881u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4786885u);r4=p;}
r6=LD(u32,4,(0u+r0),4786886u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4786890u);r4=p;}
r7=LD(u32,4,(4u+r0),4786891u);
if(!zf)goto L490ad5;
L490ad0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786901u,4786896u);r4=p;pc=t;goto out;}
L490ad5:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4786907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L490ae5;
L490ae0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4786912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L490aea;
L490ae5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786922u,4786917u);r4=p;pc=t;goto out;}
L490aea:steps+=7;
ST(u32,4,(4u+r5),r7,4786922u);
{u32 x=LD(u32,4,r4,4786925u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4786926u);
{u32 x=LD(u32,4,r4,4786929u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4786932u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4786933u);r4+=8;goto out;}
L490b0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4786959u,4786954u);r4=p;pc=t;goto out;}
L490b0f:steps+=9;
r1=LD(u32,4,(4u+r7),4786959u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4786962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4786970u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4786970u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4786982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4786992u:goto L490b30;
case 4787026u:goto L490b52;
case 4787092u:goto L490b94;
case 4787097u:goto L490b99;
default:goto out_flags;}
L490b30:steps+=3;
ST(u32,4,(0u+r0),0u,4786992u);
ST(u32,4,(4u+r0),0u,4786998u);
{pc=LD(u32,4,r4,4787005u);r4+=4;goto out;}
L490b52:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4787028u);
{pc=LD(u32,4,r4,4787030u);r4+=4;goto out;}
L490b94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4787097u,4787092u);r4=p;pc=t;goto out;}
L490b99:steps+=4;
ST(u32,4,(0u+r7),r6,4787097u);
ST(u32,4,(4u+r7),r3,4787099u);
r0=r7;
{pc=LD(u32,4,r4,4787104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787120u:goto L490bb0;
case 4787136u:goto L490bc0;
case 4787141u:goto L490bc5;
case 4787152u:goto L490bd0;
case 4787157u:goto L490bd5;
case 4787162u:goto L490bda;
case 4787194u:goto L490bfa;
case 4787199u:goto L490bff;
default:goto out_flags;}
L490bb0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4787120u);r4=p;}
r5=LD(u32,4,(8u+r4),4787121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4787125u);r4=p;}
r6=LD(u32,4,(0u+r0),4787126u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4787130u);r4=p;}
r7=LD(u32,4,(4u+r0),4787131u);
if(!zf)goto L490bc5;
L490bc0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4787141u,4787136u);r4=p;pc=t;goto out;}
L490bc5:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4787147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L490bd5;
L490bd0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4787152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L490bda;
L490bd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4787162u,4787157u);r4=p;pc=t;goto out;}
L490bda:steps+=7;
ST(u32,4,(4u+r5),r7,4787162u);
{u32 x=LD(u32,4,r4,4787165u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4787166u);
{u32 x=LD(u32,4,r4,4787169u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4787172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4787173u);r4+=8;goto out;}
L490bfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4787199u,4787194u);r4=p;pc=t;goto out;}
L490bff:steps+=9;
r1=LD(u32,4,(4u+r7),4787199u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4787202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4787210u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4787210u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4787222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787360u:goto L490ca0;
default:goto out_flags;}
L490ca0:steps+=2;
ST(u32,4,(0u+r0),0u,4787360u);
{pc=LD(u32,4,r4,4787366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787376u:goto L490cb0;
default:goto out_flags;}
L490cb0:steps+=2;
r0=522247u;
{pc=LD(u32,4,r4,4787381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787392u:goto L490cc0;
case 4787402u:goto L490cca;
case 4787406u:goto L490cce;
case 4787412u:goto L490cd4;
case 4787419u:goto L490cdb;
case 4787425u:goto L490ce1;
case 4787432u:goto L490ce8;
case 4787438u:goto L490cee;
default:goto out_flags;}
L490cc0:steps+=2;
r1=1u;
{u32 t=4790944u,p=r4-4;ST(u32,4,p,4787402u,4787397u);r4=p;pc=t;goto out;}
L490cca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490cd4;
L490cce:steps+=1;
ST(u32,4,(0u+r0),0u,4787406u);
L490cd4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490ce1;
L490cdb:steps+=1;
ST(u32,4,(0u+r1),0u,4787419u);
L490ce1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490cee;
L490ce8:steps+=1;
ST(u32,4,(0u+r1),0u,4787432u);
L490cee:steps+=3;
ST(u8,1,(8236u+r0),1u,4787438u);
ST(u8,1,(8237u+r0),0u,4787445u);
{pc=LD(u32,4,r4,4787452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787456u:goto L490d00;
case 4787509u:goto L490d35;
case 4787535u:goto L490d4f;
case 4787553u:goto L490d61;
case 4787575u:goto L490d77;
case 4787584u:goto L490d80;
case 4787596u:goto L490d8c;
default:goto out_flags;}
L490d00:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4787456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4787459u);r4=p;}
{u32 x=7796337u,p=r4-4;ST(u32,4,p,x,4787461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4787466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787472u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4787476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4787477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4787478u);r4=p;}
r0=LD(u32,4,(8474856u),4787479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4787490u);
ST(u32,4,(4294967280u+r5),r4,4787496u);
r1=1u;
{u32 t=4790944u,p=r4-4;ST(u32,4,p,4787509u,4787504u);r4=p;pc=t;goto out;}
L490d35:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,4787511u);
ST(u32,4,(4294967276u+r5),r6,4787518u);
ST(u32,4,(4294967272u+r5),r6,4787521u);
ST(u32,4,(4294967268u+r5),r6,4787524u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4787529u);
if(zf)goto L490d61;
L490d4f:steps+=6;
r0=LD(u32,4,(20u+r5),4787535u);
r2=LD(u32,4,(16u+r5),4787538u);
r1=LD(u32,4,(12u+r5),4787541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787544u);r4=p;}
r0=LD(u32,4,(8u+r5),4787545u);
{u32 t=4789424u,p=r4-4;ST(u32,4,p,4787553u,4787548u);r4=p;pc=t;goto out;}
L490d61:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4787555u);
ST(u32,4,(0u+X->fs),r1,4787558u);
{u32 x=LD(u32,4,r4,4787565u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4787566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4787567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4787568u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4787571u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4787572u);r4+=20;goto out;}
L490d77:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4787575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4787578u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4787584u,4787579u);r4=p;pc=t;goto out;}
L490d80:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4787587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4787589u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4787596u,4787591u);r4=p;pc=t;goto out;}
L490d8c:steps+=1;
X->fpc=4787596u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787616u:goto L490da0;
default:goto out_flags;}
L490da0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4787621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787632u:goto L490db0;
default:goto out_flags;}
L490db0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,4787637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787648u:goto L490dc0;
default:goto out_flags;}
L490dc0:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4787651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787664u:goto L490dd0;
default:goto out_flags;}
L490dd0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,4787669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787680u:goto L490de0;
case 4787696u:goto L490df0;
case 4787699u:goto L490df3;
case 4787717u:goto L490e05;
case 4787728u:goto L490e10;
case 4787735u:goto L490e17;
case 4787745u:goto L490e21;
default:goto out_flags;}
L490de0:steps+=6;
r0=LD(u32,4,(8u+r1),4787680u);
r2=LD(u32,4,(0u+r0),4787683u);
ST(u32,4,(8u+r1),r2,4787685u);
r2=LD(u32,4,(0u+r0),4787688u);
{u32 x=LD(u8,1,(45u+r2),4787690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490df3;
L490df0:steps+=1;
ST(u32,4,(4u+r2),r1,4787696u);
L490df3:steps+=6;
r2=LD(u32,4,(4u+r1),4787699u);
ST(u32,4,(4u+r0),r2,4787702u);
r2=LD(u32,4,(4u+r4),4787705u);
r2=LD(u32,4,(4u+r2),4787709u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4787712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490e10;
L490e05:steps+=4;
ST(u32,4,(4u+r2),r0,4787717u);
ST(u32,4,(0u+r0),r1,4787720u);
ST(u32,4,(4u+r1),r0,4787722u);
{pc=LD(u32,4,r4,4787725u);r4+=8;goto out;}
L490e10:steps+=3;
r2=LD(u32,4,(4u+r1),4787728u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4787731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490e21;
L490e17:steps+=4;
ST(u32,4,(0u+r2),r0,4787735u);
ST(u32,4,(0u+r0),r1,4787737u);
ST(u32,4,(4u+r1),r0,4787739u);
{pc=LD(u32,4,r4,4787742u);r4+=8;goto out;}
L490e21:steps+=4;
ST(u32,4,(8u+r2),r0,4787745u);
ST(u32,4,(0u+r0),r1,4787748u);
ST(u32,4,(4u+r1),r0,4787750u);
{pc=LD(u32,4,r4,4787753u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787760u:goto L490e30;
default:goto out_flags;}
L490e30:steps+=3;
r0=LD(u32,4,(4u+r0),4787760u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4787766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787776u:goto L490e40;
case 4787792u:goto L490e50;
case 4787795u:goto L490e53;
case 4787813u:goto L490e65;
case 4787825u:goto L490e71;
case 4787833u:goto L490e79;
case 4787845u:goto L490e85;
default:goto out_flags;}
L490e40:steps+=6;
r0=LD(u32,4,(0u+r1),4787776u);
r2=LD(u32,4,(8u+r0),4787778u);
ST(u32,4,(0u+r1),r2,4787781u);
r2=LD(u32,4,(8u+r0),4787783u);
{u32 x=LD(u8,1,(45u+r2),4787786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490e53;
L490e50:steps+=1;
ST(u32,4,(4u+r2),r1,4787792u);
L490e53:steps+=6;
r2=LD(u32,4,(4u+r1),4787795u);
ST(u32,4,(4u+r0),r2,4787798u);
r2=LD(u32,4,(4u+r4),4787801u);
r2=LD(u32,4,(4u+r2),4787805u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4787808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490e71;
L490e65:steps+=4;
ST(u32,4,(4u+r2),r0,4787813u);
ST(u32,4,(8u+r0),r1,4787816u);
ST(u32,4,(4u+r1),r0,4787819u);
{pc=LD(u32,4,r4,4787822u);r4+=8;goto out;}
L490e71:steps+=3;
r2=LD(u32,4,(4u+r1),4787825u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4787828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490e85;
L490e79:steps+=4;
ST(u32,4,(8u+r2),r0,4787833u);
ST(u32,4,(8u+r0),r1,4787836u);
ST(u32,4,(4u+r1),r0,4787839u);
{pc=LD(u32,4,r4,4787842u);r4+=8;goto out;}
L490e85:steps+=4;
ST(u32,4,(0u+r2),r0,4787845u);
ST(u32,4,(8u+r0),r1,4787847u);
ST(u32,4,(4u+r1),r0,4787850u);
{pc=LD(u32,4,r4,4787853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4787856u:goto L490e90;
case 4787909u:goto L490ec5;
case 4787933u:goto L490edd;
case 4787980u:goto L490f0c;
case 4787995u:goto L490f1b;
case 4788017u:goto L490f31;
case 4788026u:goto L490f3a;
case 4788038u:goto L490f46;
default:goto out_flags;}
L490e90:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4787856u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4787859u);r4=p;}
{u32 x=7796289u,p=r4-4;ST(u32,4,p,x,4787861u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4787866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787872u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4787876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4787877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4787878u);r4=p;}
r0=LD(u32,4,(8474856u),4787879u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787886u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4787890u);
ST(u32,4,(4294967280u+r5),r4,4787896u);
r1=1u;
{u32 t=4791040u,p=r4-4;ST(u32,4,p,4787909u,4787904u);r4=p;pc=t;goto out;}
L490ec5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4787913u);
ST(u32,4,(4294967276u+r5),r6,4787916u);
ST(u32,4,(4294967272u+r5),r6,4787919u);
ST(u32,4,(4294967268u+r5),r6,4787922u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4787927u);
if(zf)goto L490f1b;
L490edd:steps+=16;
r0=LD(u32,4,(8u+r5),4787933u);
r1=LD(u32,4,(12u+r5),4787936u);
r2=LD(u32,4,(16u+r5),4787939u);
ST(u32,4,(0u+r6),r0,4787942u);
r0=LD(u32,4,(20u+r5),4787944u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4787947u);r4=p;}
ST(u32,4,(4u+r6),r1,4787949u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,4787955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4787958u);r4=p;}
ST(u32,4,(24u+r7),15u,4787959u);
ST(u32,4,(20u+r7),r3,4787966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4787969u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4787972u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4787980u,4787975u);r4=p;pc=t;goto out;}
L490f0c:steps+=5;
r1=LD(u32,4,(20u+r5),4787980u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4787983u;if(X->exec(X->cpu,4,66322884984860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4787983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4787986u;if(X->exec(X->cpu,5,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4787986u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(44u+r6),((r3>>0)&255u),4787989u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4787992u);
L490f1b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4787997u);
ST(u32,4,(0u+X->fs),r1,4788000u);
{u32 x=LD(u32,4,r4,4788007u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4788008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4788009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4788010u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4788013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4788014u);r4+=20;goto out;}
L490f31:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4788017u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4788020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4788026u,4788021u);r4=p;pc=t;goto out;}
L490f3a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4788031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4788032u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4788038u,4788033u);r4=p;pc=t;goto out;}
L490f46:steps+=1;
X->fpc=4788038u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788048u:goto L490f50;
default:goto out_flags;}
L490f50:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,4788053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788064u:goto L490f60;
default:goto out_flags;}
L490f60:steps+=3;
ST(u32,4,(0u+r0),0u,4788064u);
ST(u32,4,(4u+r0),0u,4788070u);
{pc=LD(u32,4,r4,4788077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788096u:goto L490f80;
default:goto out_flags;}
L490f80:steps+=3;
ST(u32,4,(0u+r0),0u,4788096u);
ST(u32,4,(4u+r0),0u,4788102u);
{pc=LD(u32,4,r4,4788109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f490fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788128u:goto L490fa0;
case 4788133u:goto L490fa5;
case 4788138u:goto L490faa;
case 4788150u:goto L490fb6;
case 4788155u:goto L490fbb;
case 4788167u:goto L490fc7;
case 4788178u:goto L490fd2;
case 4788191u:goto L490fdf;
case 4788195u:goto L490fe3;
case 4788207u:goto L490fef;
case 4788208u:goto L490ff0;
case 4788216u:goto L490ff8;
case 4788233u:goto L491009;
case 4788253u:goto L49101d;
case 4788274u:goto L491032;
case 4788279u:goto L491037;
case 4788284u:goto L49103c;
case 4788324u:goto L491064;
case 4788329u:goto L491069;
case 4788362u:goto L49108a;
case 4788367u:goto L49108f;
case 4788413u:goto L4910bd;
case 4788434u:goto L4910d2;
case 4788439u:goto L4910d7;
case 4788444u:goto L4910dc;
case 4788484u:goto L491104;
case 4788489u:goto L491109;
case 4788522u:goto L49112a;
case 4788527u:goto L49112f;
case 4788573u:goto L49115d;
case 4788592u:goto L491170;
case 4788597u:goto L491175;
case 4788602u:goto L49117a;
case 4788644u:goto L4911a4;
case 4788649u:goto L4911a9;
case 4788682u:goto L4911ca;
case 4788687u:goto L4911cf;
default:goto out_flags;}
L490fa0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4788128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490faa;
L490fa5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788138u,4788133u);r4=p;pc=t;goto out;}
L490faa:steps+=3;
r0=LD(u32,4,(4u+r6),4788138u);
{u32 x=LD(u8,1,(8237u+r0),4788141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L490fbb;
L490fb6:steps+=1;
{pc=7556434u;goto out_flags;}
L490fbb:steps+=3;
r1=LD(u32,4,(8u+r0),4788155u);
{u32 x=LD(u8,1,(8237u+r1),4788158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490fe3;
L490fc7:steps+=3;
r0=LD(u32,4,(0u+r1),4788167u);
{u32 x=LD(u8,1,(8237u+r0),4788169u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L490fdf;
L490fd2:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4788180u);
{u32 x=LD(u8,1,(8237u+r0),4788182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4788178u;goto out_flags;}goto L490fd2;}
L490fdf:steps+=2;
ST(u32,4,(4u+r6),r1,4788191u);
{pc=LD(u32,4,r4,4788194u);r4+=4;goto out;}
L490fe3:steps+=3;
r0=LD(u32,4,(4u+r0),4788195u);
{u32 x=LD(u8,1,(8237u+r0),4788198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L491009;
L490fef:steps+=1;

L490ff0:steps+=3;
r1=LD(u32,4,(4u+r6),4788208u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4788211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L491009;
L490ff8:steps+=5;
ST(u32,4,(4u+r6),r0,4788216u);
r2=r0;
r0=LD(u32,4,(4u+r2),4788221u);
{u32 x=LD(u8,1,(8237u+r0),4788224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4788208u;goto out_flags;}goto L490ff0;}
L491009:steps+=2;
ST(u32,4,(4u+r6),r0,4788233u);
{pc=LD(u32,4,r4,4788236u);r4+=4;goto out;}
L49101d:steps+=9;
r0=LD(u32,4,(4u+r7),4788253u);
r1=LD(u32,4,(0u+r7),4788256u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4788269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L491037;
L491032:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4788274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49103c;
L491037:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788284u,4788279u);r4=p;pc=t;goto out;}
L49103c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4788284u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4788284u);}
r0=r7;
{u32 x=LD(u32,4,r4,4788289u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4788290u);r4+=4;goto out;}
L491064:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788329u,4788324u);r4=p;pc=t;goto out;}
L491069:steps+=4;
ST(u32,4,(0u+r7),r6,4788329u);
ST(u32,4,(4u+r7),r3,4788331u);
r0=r7;
{pc=LD(u32,4,r4,4788336u);r4+=4;goto out;}
L49108a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788367u,4788362u);r4=p;pc=t;goto out;}
L49108f:steps+=9;
r1=LD(u32,4,(4u+r7),4788367u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4788370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4788378u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4788378u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4788390u);r4+=4;goto out;}
L4910bd:steps+=9;
r0=LD(u32,4,(4u+r7),4788413u);
r1=LD(u32,4,(0u+r7),4788416u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4788429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4910d7;
L4910d2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4788434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4910dc;
L4910d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788444u,4788439u);r4=p;pc=t;goto out;}
L4910dc:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4788444u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4788444u);}
r0=r7;
{u32 x=LD(u32,4,r4,4788449u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4788450u);r4+=4;goto out;}
L491104:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788489u,4788484u);r4=p;pc=t;goto out;}
L491109:steps+=4;
ST(u32,4,(0u+r7),r6,4788489u);
ST(u32,4,(4u+r7),r3,4788491u);
r0=r7;
{pc=LD(u32,4,r4,4788496u);r4+=4;goto out;}
L49112a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788527u,4788522u);r4=p;pc=t;goto out;}
L49112f:steps+=9;
r1=LD(u32,4,(4u+r7),4788527u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4788530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4788538u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4788538u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4788550u);r4+=4;goto out;}
L49115d:steps+=8;
r0=LD(u32,4,(4u+r7),4788573u);
r1=LD(u32,4,(0u+r7),4788576u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4788587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L491175;
L491170:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4788592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49117a;
L491175:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788602u,4788597u);r4=p;pc=t;goto out;}
L49117a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4788602u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4788602u);}
r0=r7;
{u32 x=LD(u32,4,r4,4788607u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4788608u);r4+=4;goto out;}
L4911a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788649u,4788644u);r4=p;pc=t;goto out;}
L4911a9:steps+=4;
ST(u32,4,(0u+r7),r6,4788649u);
ST(u32,4,(4u+r7),r3,4788651u);
r0=r7;
{pc=LD(u32,4,r4,4788656u);r4+=4;goto out;}
L4911ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788687u,4788682u);r4=p;pc=t;goto out;}
L4911cf:steps+=9;
r1=LD(u32,4,(4u+r7),4788687u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4788690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4788698u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4788698u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4788710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4911f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788720u:goto L4911f0;
default:goto out_flags;}
L4911f0:steps+=8;
r2=LD(u32,4,(0u+r1),4788720u);
ST(u32,4,(0u+r0),r2,4788722u);
r1=LD(u32,4,(4u+r1),4788724u);
r2=LD(u32,4,(4u+r4),4788727u);
ST(u32,4,(4u+r0),r1,4788731u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4788734u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4788736u);
{pc=LD(u32,4,r4,4788739u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788752u:goto L491210;
default:goto out_flags;}
L491210:steps+=8;
r2=LD(u32,4,(0u+r1),4788752u);
ST(u32,4,(0u+r0),r2,4788754u);
r1=LD(u32,4,(4u+r1),4788756u);
r2=LD(u32,4,(4u+r4),4788759u);
ST(u32,4,(4u+r0),r1,4788763u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4788766u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4788768u);
{pc=LD(u32,4,r4,4788771u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788784u:goto L491230;
default:goto out_flags;}
L491230:steps+=2;
ST(u32,4,(0u+r0),0u,4788784u);
{pc=LD(u32,4,r4,4788790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788800u:goto L491240;
default:goto out_flags;}
L491240:steps+=2;
ST(u32,4,(0u+r0),0u,4788800u);
{pc=LD(u32,4,r4,4788806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788816u:goto L491250;
default:goto out_flags;}
L491250:steps+=2;
ST(u32,4,(0u+r0),0u,4788816u);
{pc=LD(u32,4,r4,4788822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788848u:goto L491270;
default:goto out_flags;}
L491270:steps+=2;
r0=522247u;
{pc=LD(u32,4,r4,4788853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788864u:goto L491280;
case 4788888u:goto L491298;
case 4788912u:goto L4912b0;
case 4788923u:goto L4912bb;
default:goto out_flags;}
L491280:steps+=2;
r1=1u;
{pc=4790944u;goto out_flags;}
L491298:steps+=1;
{pc=LD(u32,4,r4,4788888u);r4+=4;goto out;}
L4912b0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4788914u);
{u32 x=LD(u8,1,(45u+r1),4788917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4788912u;goto out_flags;}goto L4912b0;}
L4912bb:steps+=1;
{pc=LD(u32,4,r4,4788923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4912c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788928u:goto L4912c0;
default:goto out_flags;}
L4912c0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,4788933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4912d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788944u:goto L4912d0;
default:goto out_flags;}
L4912d0:steps+=2;
r1=1u;
{pc=4791040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4912e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4788960u:goto L4912e0;
case 4788965u:goto L4912e5;
case 4788970u:goto L4912ea;
case 4788979u:goto L4912f3;
case 4788991u:goto L4912ff;
case 4788996u:goto L491304;
case 4789004u:goto L49130c;
case 4789013u:goto L491315;
case 4789024u:goto L491320;
case 4789028u:goto L491324;
case 4789037u:goto L49132d;
case 4789040u:goto L491330;
case 4789047u:goto L491337;
case 4789061u:goto L491345;
case 4789070u:goto L49134e;
case 4789075u:goto L491353;
case 4789078u:goto L491356;
default:goto out_flags;}
L4912e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4788960u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4912ea;
L4912e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4788970u,4788965u);r4=p;pc=t;goto out;}
L4912ea:steps+=3;
r0=LD(u32,4,(4u+r6),4788970u);
{u32 x=LD(u8,1,(45u+r0),4788973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491304;
L4912f3:steps+=4;
r0=LD(u32,4,(8u+r0),4788979u);
ST(u32,4,(4u+r6),r0,4788982u);
{u32 x=LD(u8,1,(45u+r0),4788985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491356;
L4912ff:steps+=1;
{pc=7556434u;goto out_flags;}
L491304:steps+=3;
r1=LD(u32,4,(0u+r0),4788996u);
{u32 x=LD(u8,1,(45u+r1),4788998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L491324;
L49130c:steps+=3;
r0=LD(u32,4,(8u+r1),4789004u);
{u32 x=LD(u8,1,(45u+r0),4789007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L491320;
L491315:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4789015u);
{u32 x=LD(u8,1,(45u+r0),4789018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4789013u;goto out_flags;}goto L491315;}
L491320:steps+=2;
ST(u32,4,(4u+r6),r1,4789024u);
{pc=LD(u32,4,r4,4789027u);r4+=4;goto out;}
L491324:steps+=3;
r0=LD(u32,4,(4u+r0),4789028u);
{u32 x=LD(u8,1,(45u+r0),4789031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L491345;
L49132d:steps+=1;
r1=(0u+r1);
L491330:steps+=3;
r1=LD(u32,4,(4u+r6),4789040u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4789043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L491345;
L491337:steps+=5;
ST(u32,4,(4u+r6),r0,4789047u);
r2=r0;
r0=LD(u32,4,(4u+r2),4789052u);
{u32 x=LD(u8,1,(45u+r0),4789055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4789040u;goto out_flags;}goto L491330;}
L491345:steps+=3;
r1=LD(u32,4,(4u+r6),4789061u);
{u32 x=LD(u8,1,(45u+r1),4789064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491353;
L49134e:steps+=1;
{pc=7556434u;goto out_flags;}
L491353:steps+=1;
ST(u32,4,(4u+r6),r0,4789075u);
L491356:steps+=1;
{pc=LD(u32,4,r4,4789078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4789088u:goto L491360;
case 4789093u:goto L491365;
case 4789098u:goto L49136a;
case 4789110u:goto L491376;
case 4789125u:goto L491385;
case 4789130u:goto L49138a;
case 4789141u:goto L491395;
case 4789153u:goto L4913a1;
case 4789167u:goto L4913af;
case 4789171u:goto L4913b3;
case 4789183u:goto L4913bf;
case 4789184u:goto L4913c0;
case 4789191u:goto L4913c7;
case 4789208u:goto L4913d8;
case 4789220u:goto L4913e4;
case 4789225u:goto L4913e9;
case 4789228u:goto L4913ec;
case 4789245u:goto L4913fd;
case 4789266u:goto L491412;
case 4789271u:goto L491417;
case 4789276u:goto L49141c;
case 4789309u:goto L49143d;
case 4789330u:goto L491452;
case 4789335u:goto L491457;
case 4789340u:goto L49145c;
case 4789373u:goto L49147d;
case 4789392u:goto L491490;
case 4789397u:goto L491495;
case 4789402u:goto L49149a;
default:goto out_flags;}
L491360:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4789088u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49136a;
L491365:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4789098u,4789093u);r4=p;pc=t;goto out;}
L49136a:steps+=3;
r0=LD(u32,4,(4u+r6),4789098u);
{u32 x=LD(u8,1,(8237u+r0),4789101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49138a;
L491376:steps+=4;
r0=LD(u32,4,(8u+r0),4789110u);
ST(u32,4,(4u+r6),r0,4789113u);
{u32 x=LD(u8,1,(8237u+r0),4789116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4913ec;
L491385:steps+=1;
{pc=7556434u;goto out_flags;}
L49138a:steps+=3;
r1=LD(u32,4,(0u+r0),4789130u);
{u32 x=LD(u8,1,(8237u+r1),4789132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4913b3;
L491395:steps+=3;
r0=LD(u32,4,(8u+r1),4789141u);
{u32 x=LD(u8,1,(8237u+r0),4789144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4913af;
L4913a1:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4789155u);
{u32 x=LD(u8,1,(8237u+r0),4789158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4789153u;goto out_flags;}goto L4913a1;}
L4913af:steps+=2;
ST(u32,4,(4u+r6),r1,4789167u);
{pc=LD(u32,4,r4,4789170u);r4+=4;goto out;}
L4913b3:steps+=3;
r0=LD(u32,4,(4u+r0),4789171u);
{u32 x=LD(u8,1,(8237u+r0),4789174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4913d8;
L4913bf:steps+=1;

L4913c0:steps+=3;
r1=LD(u32,4,(4u+r6),4789184u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4789187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4913d8;
L4913c7:steps+=5;
ST(u32,4,(4u+r6),r0,4789191u);
r2=r0;
r0=LD(u32,4,(4u+r2),4789196u);
{u32 x=LD(u8,1,(8237u+r0),4789199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4789184u;goto out_flags;}goto L4913c0;}
L4913d8:steps+=3;
r1=LD(u32,4,(4u+r6),4789208u);
{u32 x=LD(u8,1,(8237u+r1),4789211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4913e9;
L4913e4:steps+=1;
{pc=7556434u;goto out_flags;}
L4913e9:steps+=1;
ST(u32,4,(4u+r6),r0,4789225u);
L4913ec:steps+=1;
{pc=LD(u32,4,r4,4789228u);r4+=4;goto out;}
L4913fd:steps+=9;
r0=LD(u32,4,(4u+r7),4789245u);
r1=LD(u32,4,(0u+r7),4789248u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4789261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L491417;
L491412:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4789266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49141c;
L491417:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4789276u,4789271u);r4=p;pc=t;goto out;}
L49141c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4789276u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4789276u);}
r0=r7;
{u32 x=LD(u32,4,r4,4789281u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4789282u);r4+=4;goto out;}
L49143d:steps+=9;
r0=LD(u32,4,(4u+r7),4789309u);
r1=LD(u32,4,(0u+r7),4789312u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4789325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L491457;
L491452:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4789330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49145c;
L491457:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4789340u,4789335u);r4=p;pc=t;goto out;}
L49145c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4789340u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4789340u);}
r0=r7;
{u32 x=LD(u32,4,r4,4789345u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4789346u);r4+=4;goto out;}
L49147d:steps+=8;
r0=LD(u32,4,(4u+r7),4789373u);
r1=LD(u32,4,(0u+r7),4789376u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4789387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L491495;
L491490:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4789392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49149a;
L491495:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4789402u,4789397u);r4=p;pc=t;goto out;}
L49149a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4789402u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4789402u);}
r0=r7;
{u32 x=LD(u32,4,r4,4789407u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4789408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4914b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4789424u:goto L4914b0;
case 4789468u:goto L4914dc;
case 4789486u:goto L4914ee;
default:goto out_flags;}
L4914b0:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4789424u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4789425u);r4=p;}
r5=LD(u32,4,(12u+r4),4789426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4789430u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4789433u);r4=p;}
ST(u32,4,(4u+r6),r1,4789435u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,4789441u);
ST(u32,4,(8u+r6),r2,4789443u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4789446u);r4=p;}
ST(u32,4,(24u+r7),15u,4789447u);
ST(u32,4,(20u+r7),r3,4789454u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4789457u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4789460u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4789468u,4789463u);r4=p;pc=t;goto out;}
L4914dc:steps+=6;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4789468u);r4=p;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4789476u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4789480u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4789486u,4789481u);r4=p;pc=t;goto out;}
L4914ee:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4789489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4789490u);r4+=4;r5=x;}
ST(u8,1,(8236u+r6),((r3>>0)&255u),4789491u);
ST(u8,1,(8237u+r6),((r3>>0)&255u),4789497u);
r0=r6;
{u32 x=LD(u32,4,r4,4789505u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4789506u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4789520u:goto L491510;
case 4789564u:goto L49153c;
default:goto out_flags;}
L491510:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4789520u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4789521u);r4=p;}
r5=LD(u32,4,(12u+r4),4789522u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4789526u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4789529u);r4=p;}
ST(u32,4,(4u+r6),r1,4789531u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,4789537u);
ST(u32,4,(8u+r6),r2,4789539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4789542u);r4=p;}
ST(u32,4,(24u+r7),15u,4789543u);
ST(u32,4,(20u+r7),r3,4789550u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4789553u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4789556u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4789564u,4789559u);r4=p;pc=t;goto out;}
L49153c:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4789564u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4789564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4789567u;if(X->exec(X->cpu,5,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4789567u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4789570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4789571u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),4789572u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4789575u);
r0=r6;
{u32 x=LD(u32,4,r4,4789580u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4789581u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4915d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4789712u:goto L4915d0;
case 4789720u:goto L4915d8;
case 4789726u:goto L4915de;
case 4789731u:goto L4915e3;
case 4789772u:goto L49160c;
default:goto out_flags;}
L4915d0:steps+=3;
r0=LD(u32,4,(12u+r4),4789712u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4915de;
L4915d8:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r4),4789720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4915e3;
L4915de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4789731u,4789726u);r4=p;pc=t;goto out;}
L4915e3:steps+=17;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4789731u);r4=p;}
r6=LD(u32,4,(20u+r4),4789732u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4789736u);r4=p;}
r7=LD(u32,4,(16u+r4),4789737u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4789750u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4789750u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4789765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4789766u);r4=p;}
{u32 t=4791232u,p=r4-4;ST(u32,4,p,4789772u,4789767u);r4=p;pc=t;goto out;}
L49160c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4789775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4789776u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4789777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4789792u:goto L491620;
case 4789848u:goto L491658;
case 4789852u:goto L49165c;
case 4789866u:goto L49166a;
case 4789879u:goto L491677;
case 4789883u:goto L49167b;
case 4789898u:goto L49168a;
case 4789919u:goto L49169f;
case 4789927u:goto L4916a7;
case 4789933u:goto L4916ad;
case 4789943u:goto L4916b7;
case 4789946u:goto L4916ba;
case 4789970u:goto L4916d2;
case 4789980u:goto L4916dc;
case 4789983u:goto L4916df;
case 4790034u:goto L491712;
default:goto out_flags;}
L491620:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4789792u);r4=p;}
{u32 x=7892112u,p=r4-4;ST(u32,4,p,x,4789794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4789799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789805u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4789806u);r4=p;}
r0=LD(u32,4,(8474856u),4789807u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789814u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4789819u);
ST(u32,4,(16u+r4),1u,4789825u);
r0=LD(u32,4,(28u+r4),4789833u);
r3=16u;
{u32 x=LD(u32,4,(48u+r4),4789842u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49165c;
L491658:steps+=1;
r0=(28u+r4);
L49165c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789852u);r4=p;}
r0=LD(u32,4,(8547524u),4789853u);
r0=LD(u32,4,(120u+r0),4789858u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4789866u,4789861u);r4=p;pc=t;goto out;}
L49166a:steps+=4;
r0=LD(u32,4,(60u+r4),4789866u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),4789873u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49167b;
L491677:steps+=1;
r0=(56u+r4);
L49167b:steps+=4;
r1=LD(u32,4,(8547524u),4789883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4789889u);r4=p;}
r0=LD(u32,4,(120u+r1),4789890u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4789898u,4789893u);r4=p;pc=t;goto out;}
L49168a:steps+=8;
r1=LD(u32,4,(8547524u),4789898u);
r2=LD(u32,4,(0u+r1),4789904u);
r0=LD(u32,4,(32u+r2),4789906u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4789912u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4789914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4789916u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4789919u,4789917u);r4=p;pc=t;goto out;}
L49169f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4789919u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4789927u,4789922u);r4=p;pc=t;goto out;}
L4916a7:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4789927u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4916ba;
L4916ad:steps+=3;
r1=LD(u32,4,(28u+r4),4789933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4789937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4789943u,4789938u);r4=p;pc=t;goto out;}
L4916b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4916ba:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(76u+r4),4789948u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4789952u);
ST(u32,4,(44u+r4),r0,4789960u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4789964u);
if(cf)goto L4916df;
L4916d2:steps+=3;
r2=LD(u32,4,(56u+r4),4789970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4789974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4789980u,4789975u);r4=p;pc=t;goto out;}
L4916dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4916df:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),4789985u);
ST(u32,4,(0u+X->fs),r1,4789989u);
{u32 x=LD(u32,4,r4,4789996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4789997u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790001u);r4+=4;goto out;}
L491712:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4790036u);
ST(u32,4,(32u+r6),r0,4790043u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4790046u);
{pc=LD(u32,4,r4,4790049u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790064u:goto L491730;
case 4790091u:goto L49174b;
default:goto out_flags;}
L491730:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790064u);r4=p;}
ST(u8,1,(0u+r4),0u,4790065u);
r0=LD(u32,4,(0u+r4),4790069u);
r1=LD(u32,4,(0u+r4),4790072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790076u);r4=p;}
r1=LD(u32,4,(20u+r4),4790077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790081u);r4=p;}
r2=LD(u32,4,(20u+r4),4790082u);
{u32 t=4791552u,p=r4-4;ST(u32,4,p,4790091u,4790086u);r4=p;pc=t;goto out;}
L49174b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790096u:goto L491750;
case 4790123u:goto L49176b;
default:goto out_flags;}
L491750:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790096u);r4=p;}
ST(u8,1,(0u+r4),0u,4790097u);
r0=LD(u32,4,(0u+r4),4790101u);
r1=LD(u32,4,(0u+r4),4790104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790108u);r4=p;}
r1=LD(u32,4,(20u+r4),4790109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790113u);r4=p;}
r2=LD(u32,4,(20u+r4),4790114u);
{u32 t=4791712u,p=r4-4;ST(u32,4,p,4790123u,4790118u);r4=p;pc=t;goto out;}
L49176b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790128u:goto L491770;
case 4790157u:goto L49178d;
default:goto out_flags;}
L491770:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790128u);r4=p;}
ST(u8,1,(0u+r4),0u,4790129u);
r0=LD(u32,4,(0u+r4),4790133u);
r1=LD(u32,4,(0u+r4),4790136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790139u);r4=p;}
r0=LD(u32,4,(16u+r4),4790140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790144u);r4=p;}
r1=LD(u32,4,(16u+r4),4790145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790151u);r4=p;}
{u32 t=4791872u,p=r4-4;ST(u32,4,p,4790157u,4790152u);r4=p;pc=t;goto out;}
L49178d:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4917d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790224u:goto L4917d0;
case 4790252u:goto L4917ec;
default:goto out_flags;}
L4917d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790224u);r4=p;}
r1=LD(u32,4,(12u+r4),4790225u);
ST(u8,1,(0u+r4),0u,4790229u);
r0=LD(u32,4,(0u+r4),4790233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790237u);r4=p;}
r1=LD(u32,4,(20u+r4),4790238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790242u);r4=p;}
r2=LD(u32,4,(20u+r4),4790243u);
{u32 t=4797168u,p=r4-4;ST(u32,4,p,4790252u,4790247u);r4=p;pc=t;goto out;}
L4917ec:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790255u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790272u:goto L491800;
default:goto out_flags;}
L491800:steps+=1;
{pc=4792144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790288u:goto L491810;
case 4790320u:goto L491830;
default:goto out_flags;}
L491810:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790288u);r4=p;}
r1=LD(u32,4,(12u+r4),4790289u);
r2=LD(u32,4,(12u+r4),4790293u);
ST(u8,1,(0u+r4),0u,4790297u);
r0=LD(u32,4,(0u+r4),4790301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790304u);r4=p;}
r0=LD(u32,4,(16u+r4),4790305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790309u);r4=p;}
r1=LD(u32,4,(16u+r4),4790310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790314u);r4=p;}
{u32 t=4794384u,p=r4-4;ST(u32,4,p,4790320u,4790315u);r4=p;pc=t;goto out;}
L491830:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790336u:goto L491840;
case 4790351u:goto L49184f;
case 4790372u:goto L491864;
case 4790395u:goto L49187b;
case 4790410u:goto L49188a;
default:goto out_flags;}
L491840:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4790341u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4790341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49187b;
L49184f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790354u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4790359u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4790372u,4790367u);r4=p;pc=t;goto out;}
L491864:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4790372u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790381u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4790382u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4790395u,4790390u);r4=p;pc=t;goto out;}
L49187b:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790404u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4790410u,4790405u);r4=p;pc=t;goto out;}
L49188a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4918c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790464u:goto L4918c0;
case 4790492u:goto L4918dc;
default:goto out_flags;}
L4918c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790464u);r4=p;}
r1=LD(u32,4,(12u+r4),4790465u);
ST(u8,1,(0u+r4),0u,4790469u);
r0=LD(u32,4,(0u+r4),4790473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790476u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790477u);r4=p;}
r1=LD(u32,4,(20u+r4),4790478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790482u);r4=p;}
r2=LD(u32,4,(20u+r4),4790483u);
{u32 t=4797312u,p=r4-4;ST(u32,4,p,4790492u,4790487u);r4=p;pc=t;goto out;}
L4918dc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790495u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4918f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790512u:goto L4918f0;
default:goto out_flags;}
L4918f0:steps+=1;
{pc=4792384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790528u:goto L491900;
case 4790560u:goto L491920;
default:goto out_flags;}
L491900:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790528u);r4=p;}
r1=LD(u32,4,(12u+r4),4790529u);
r2=LD(u32,4,(12u+r4),4790533u);
ST(u8,1,(0u+r4),0u,4790537u);
r0=LD(u32,4,(0u+r4),4790541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790544u);r4=p;}
r0=LD(u32,4,(16u+r4),4790545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790549u);r4=p;}
r1=LD(u32,4,(16u+r4),4790550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790554u);r4=p;}
{u32 t=4794528u,p=r4-4;ST(u32,4,p,4790560u,4790555u);r4=p;pc=t;goto out;}
L491920:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790576u:goto L491930;
case 4790591u:goto L49193f;
case 4790612u:goto L491954;
case 4790635u:goto L49196b;
case 4790650u:goto L49197a;
default:goto out_flags;}
L491930:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4790581u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4790581u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49196b;
L49193f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790594u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4790599u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4790612u,4790607u);r4=p;pc=t;goto out;}
L491954:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4790612u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790621u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4790622u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4790635u,4790630u);r4=p;pc=t;goto out;}
L49196b:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790644u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4790650u,4790645u);r4=p;pc=t;goto out;}
L49197a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4919b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790704u:goto L4919b0;
case 4790734u:goto L4919ce;
default:goto out_flags;}
L4919b0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790704u);r4=p;}
r1=LD(u32,4,(12u+r4),4790705u);
ST(u8,1,(0u+r4),0u,4790709u);
r0=LD(u32,4,(0u+r4),4790713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790716u);r4=p;}
r0=LD(u32,4,(16u+r4),4790717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790721u);r4=p;}
r1=LD(u32,4,(16u+r4),4790722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790728u);r4=p;}
{u32 t=4797456u,p=r4-4;ST(u32,4,p,4790734u,4790729u);r4=p;pc=t;goto out;}
L4919ce:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790737u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4919e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790752u:goto L4919e0;
case 4790764u:goto L4919ec;
case 4790768u:goto L4919f0;
case 4790782u:goto L4919fe;
case 4790789u:goto L491a05;
case 4790790u:goto L491a06;
default:goto out_flags;}
L4919e0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4790752u);r4=p;}
r5=LD(u32,4,(8u+r4),4790753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4790757u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491a06;
L4919ec:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4790764u);r4=p;}
r3=(4u+r5);
L4919f0:steps+=5;
r0=LD(u32,4,(0u+r5),4790768u);
r1=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790774u);r4=p;}
ST(u32,4,(0u+r6),r0,4790775u);
{u32 t=4451600u,p=r4-4;ST(u32,4,p,4790782u,4790777u);r4=p;pc=t;goto out;}
L4919fe:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4790768u;goto out_flags;}goto L4919f0;}
L491a05:steps+=1;
{u32 x=LD(u32,4,r4,4790789u);r4+=4;r3=x;}
L491a06:steps+=3;
{u32 x=LD(u32,4,r4,4790790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4790791u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4790792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790800u:goto L491a10;
case 4790828u:goto L491a2c;
default:goto out_flags;}
L491a10:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790800u);r4=p;}
r1=LD(u32,4,(8u+r4),4790801u);
r2=LD(u32,4,(8u+r4),4790805u);
ST(u8,1,(0u+r4),0u,4790809u);
r0=LD(u32,4,(0u+r4),4790813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790816u);r4=p;}
r0=LD(u32,4,(12u+r4),4790817u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790821u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790822u);r4=p;}
{u32 t=4794688u,p=r4-4;ST(u32,4,p,4790828u,4790823u);r4=p;pc=t;goto out;}
L491a2c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790832u:goto L491a30;
case 4790847u:goto L491a3f;
case 4790868u:goto L491a54;
case 4790891u:goto L491a6b;
case 4790904u:goto L491a78;
default:goto out_flags;}
L491a30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4790837u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4790837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L491a6b;
L491a3f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790850u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4790855u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4790868u,4790863u);r4=p;pc=t;goto out;}
L491a54:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4790868u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790877u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4790878u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4790891u,4790886u);r4=p;pc=t;goto out;}
L491a6b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4790898u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4790904u,4790899u);r4=p;pc=t;goto out;}
L491a78:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4790910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4790944u:goto L491aa0;
case 4790961u:goto L491ab1;
case 4790982u:goto L491ac6;
case 4791005u:goto L491add;
case 4791017u:goto L491ae9;
case 4791032u:goto L491af8;
default:goto out_flags;}
L491aa0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4790949u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4790949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L491add;
L491ab1:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4790964u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4790969u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4790982u,4790977u);r4=p;pc=t;goto out;}
L491ac6:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4790982u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4790991u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4790992u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4791005u,4791000u);r4=p;pc=t;goto out;}
L491add:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(8240u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791011u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4791017u,4791012u);r4=p;pc=t;goto out;}
L491ae9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4791023u);r4+=4;goto out;}
L491af8:steps+=1;
{pc=LD(u32,4,r4,4791032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791040u:goto L491b00;
case 4791055u:goto L491b0f;
case 4791076u:goto L491b24;
case 4791099u:goto L491b3b;
case 4791111u:goto L491b47;
case 4791138u:goto L491b62;
case 4791186u:goto L491b92;
default:goto out_flags;}
L491b00:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4791045u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4791045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L491b3b;
L491b0f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791058u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4791063u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4791076u,4791071u);r4=p;pc=t;goto out;}
L491b24:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4791076u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791085u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4791086u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4791099u,4791094u);r4=p;pc=t;goto out;}
L491b3b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4791105u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4791111u,4791106u);r4=p;pc=t;goto out;}
L491b47:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4791117u);r4+=4;goto out;}
L491b62:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,4791140u);
ST(u32,4,(36u+r6),15u,4791143u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4791150u);
r0=r6;
{pc=LD(u32,4,r4,4791155u);r4+=4;goto out;}
L491b92:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4791188u);
ST(u32,4,(32u+r6),r0,4791195u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4791198u);
{pc=LD(u32,4,r4,4791201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791216u:goto L491bb0;
default:goto out_flags;}
L491bb0:steps+=2;
r0=LD(u32,4,(4u+r0),4791216u);
{pc=LD(u32,4,r4,4791219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791232u:goto L491bc0;
case 4791279u:goto L491bef;
case 4791283u:goto L491bf3;
case 4791291u:goto L491bfb;
case 4791304u:goto L491c08;
case 4791378u:goto L491c52;
case 4791389u:goto L491c5d;
case 4791395u:goto L491c63;
case 4791406u:goto L491c6e;
case 4791410u:goto L491c72;
case 4791445u:goto L491c95;
case 4791450u:goto L491c9a;
case 4791454u:goto L491c9e;
case 4791461u:goto L491ca5;
case 4791464u:goto L491ca8;
case 4791472u:goto L491cb0;
case 4791477u:goto L491cb5;
case 4791505u:goto L491cd1;
case 4791513u:goto L491cd9;
case 4791516u:goto L491cdc;
default:goto out_flags;}
L491bc0:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791235u);r4=p;}
r3=LD(u32,4,(16u+r4),4791236u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4791240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4791241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4791242u);r4=p;}
r7=LD(u32,4,(32u+r4),4791243u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4791256u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4791256u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L491c95;
L491bef:steps+=1;
r6=LD(u32,4,(36u+r4),4791279u);
L491bf3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L491cb0;
L491bfb:steps+=5;
r0=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791296u);r4=p;}
r1=r7;
{u32 t=4793088u,p=r4-4;ST(u32,4,p,4791304u,4791299u);r4=p;pc=t;goto out;}
L491c08:steps+=31;
r1=LD(u32,4,(24u+r4),4791304u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4791331u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4791331u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
r1=r7;
{u32 x=r1,y=(LD(u32,4,(28u+r4),4791342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4791356u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4791356u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4791375u);r4=p;}
if(!(sf^of))goto L491c63;
L491c52:steps+=4;
r2=LD(u32,4,(20u+r4),4791378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4791382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791383u);r4=p;}
{u32 t=4791232u,p=r4-4;ST(u32,4,p,4791389u,4791384u);r4=p;pc=t;goto out;}
L491c5d:steps+=2;
r3=LD(u32,4,(32u+r4),4791389u);
goto L491c72;
L491c63:steps+=4;
r0=LD(u32,4,(24u+r4),4791395u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4791399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791400u);r4=p;}
{u32 t=4791232u,p=r4-4;ST(u32,4,p,4791406u,4791401u);r4=p;pc=t;goto out;}
L491c6e:steps+=1;
r7=LD(u32,4,(28u+r4),4791406u);
L491c72:steps+=12;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4791419u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4791419u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4791283u;goto out_flags;}goto L491bf3;}
L491c95:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L491ca8;
L491c9a:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491ca8;
L491c9e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4791454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791455u);r4=p;}
{u32 t=4795920u,p=r4-4;ST(u32,4,p,4791461u,4791456u);r4=p;pc=t;goto out;}
L491ca5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491ca8:steps+=6;
{u32 x=LD(u32,4,r4,4791464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4791465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4791466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4791467u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4791471u);r4+=4;goto out;}
L491cb0:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4791445u;goto out_flags;}goto L491c95;}
L491cb5:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4791486u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4791486u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L491cdc;
L491cd1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791505u);r4=p;}
r0=r7;
{u32 t=4795648u,p=r4-4;ST(u32,4,p,4791513u,4791508u);r4=p;pc=t;goto out;}
L491cd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491cdc:steps+=8;
r0=r7;
{u32 x=LD(u32,4,r4,4791518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4791519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4791520u);r4+=4;r5=x;}
r1=r3;
{u32 x=LD(u32,4,r4,4791523u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4795776u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791536u:goto L491cf0;
default:goto out_flags;}
L491cf0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791536u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4791537u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4791541u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4791542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791552u:goto L491d00;
case 4791616u:goto L491d40;
case 4791620u:goto L491d44;
case 4791625u:goto L491d49;
case 4791636u:goto L491d54;
case 4791646u:goto L491d5e;
case 4791648u:goto L491d60;
case 4791653u:goto L491d65;
case 4791660u:goto L491d6c;
case 4791669u:goto L491d75;
default:goto out_flags;}
L491d00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4791552u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4791555u);r4=p;}
{u32 x=7809792u,p=r4-4;ST(u32,4,p,x,4791557u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4791562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791568u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4791573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4791574u);r4=p;}
r0=LD(u32,4,(8474856u),4791575u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791582u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4791586u);
ST(u32,4,(4294967280u+r5),r4,4791592u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4791599u);
ST(u32,4,(4294967276u+r5),r6,4791602u);
ST(u32,4,(4294967292u+r5),0u,4791605u);
r4=(0u+r4);
L491d40:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L491d75;
L491d44:steps+=1;
{u32 t=4794784u,p=r4-4;ST(u32,4,p,4791625u,4791620u);r4=p;pc=t;goto out;}
L491d49:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4791631u);
{if(steps>=X->end){pc=4791616u;goto out_flags;}goto L491d40;}
L491d54:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4791636u);
r7=LD(u32,4,(8u+r5),4791639u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491d6c;
L491d5e:steps+=1;
r7=r7;
L491d60:steps+=1;
{u32 t=4792896u,p=r4-4;ST(u32,4,p,4791653u,4791648u);r4=p;pc=t;goto out;}
L491d65:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4791648u;goto out_flags;}goto L491d60;}
L491d6c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4791660u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4791662u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4791669u,4791664u);r4=p;pc=t;goto out;}
L491d75:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4791669u);
ST(u32,4,(0u+X->fs),r1,4791672u);
{u32 x=LD(u32,4,r4,4791679u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4791680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4791681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4791682u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4791685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4791686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791696u:goto L491d90;
default:goto out_flags;}
L491d90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791696u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4791697u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4791701u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4791702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791712u:goto L491da0;
case 4791776u:goto L491de0;
case 4791780u:goto L491de4;
case 4791785u:goto L491de9;
case 4791796u:goto L491df4;
case 4791806u:goto L491dfe;
case 4791808u:goto L491e00;
case 4791813u:goto L491e05;
case 4791820u:goto L491e0c;
case 4791829u:goto L491e15;
default:goto out_flags;}
L491da0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4791712u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4791715u);r4=p;}
{u32 x=7809760u,p=r4-4;ST(u32,4,p,x,4791717u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4791722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791728u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4791733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4791734u);r4=p;}
r0=LD(u32,4,(8474856u),4791735u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791742u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4791746u);
ST(u32,4,(4294967280u+r5),r4,4791752u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4791759u);
ST(u32,4,(4294967276u+r5),r6,4791762u);
ST(u32,4,(4294967292u+r5),0u,4791765u);
r4=(0u+r4);
L491de0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L491e15;
L491de4:steps+=1;
{u32 t=4794944u,p=r4-4;ST(u32,4,p,4791785u,4791780u);r4=p;pc=t;goto out;}
L491de9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4791791u);
{if(steps>=X->end){pc=4791776u;goto out_flags;}goto L491de0;}
L491df4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4791796u);
r7=LD(u32,4,(8u+r5),4791799u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491e0c;
L491dfe:steps+=1;
r7=r7;
L491e00:steps+=1;
{u32 t=4792960u,p=r4-4;ST(u32,4,p,4791813u,4791808u);r4=p;pc=t;goto out;}
L491e05:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4791808u;goto out_flags;}goto L491e00;}
L491e0c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4791820u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4791822u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4791829u,4791824u);r4=p;pc=t;goto out;}
L491e15:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4791829u);
ST(u32,4,(0u+X->fs),r1,4791832u);
{u32 x=LD(u32,4,r4,4791839u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4791840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4791841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4791842u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4791845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4791846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791856u:goto L491e30;
default:goto out_flags;}
L491e30:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4791856u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4791857u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4791861u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4791862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4791872u:goto L491e40;
case 4791928u:goto L491e78;
case 4791934u:goto L491e7e;
case 4791948u:goto L491e8c;
case 4791966u:goto L491e9e;
case 4791982u:goto L491eae;
case 4791992u:goto L491eb8;
case 4791997u:goto L491ebd;
case 4792004u:goto L491ec4;
case 4792013u:goto L491ecd;
default:goto out_flags;}
L491e40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4791872u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4791875u);r4=p;}
{u32 x=7871777u,p=r4-4;ST(u32,4,p,x,4791877u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4791882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791888u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4791892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4791893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4791894u);r4=p;}
r0=LD(u32,4,(8474856u),4791895u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4791902u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4791906u);
ST(u32,4,(4294967280u+r5),r4,4791912u);
r6=LD(u32,4,(8u+r5),4791915u);
ST(u32,4,(4294967276u+r5),r6,4791918u);
ST(u32,4,(4294967292u+r5),0u,4791921u);
L491e78:steps+=2;
{u32 x=LD(u32,4,(12u+r5),4791928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L491ecd;
L491e7e:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4791934u);
ST(u32,4,(4294967268u+r5),r6,4791937u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4791942u);
if(zf)goto L491e9e;
L491e8c:steps+=6;
r0=LD(u32,4,(16u+r5),4791948u);
r1=LD(u32,4,(0u+r0),4791951u);
r3=(4u+r0);
r7=(4u+r6);
ST(u32,4,(0u+r6),r1,4791959u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,4791966u,4791961u);r4=p;pc=t;goto out;}
L491e9e:steps+=5;
{u32 x=LD(u32,4,(12u+r5),4791966u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,4791966u);}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4791973u);
ST(u32,4,(8u+r5),r6,4791977u);
{if(steps>=X->end){pc=4791928u;goto out_flags;}goto L491e78;}
L491eae:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4791982u);
r7=LD(u32,4,(8u+r5),4791985u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491ec4;
L491eb8:steps+=1;
{u32 t=4793024u,p=r4-4;ST(u32,4,p,4791997u,4791992u);r4=p;pc=t;goto out;}
L491ebd:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4791992u;goto out_flags;}goto L491eb8;}
L491ec4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4792004u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4792006u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4792013u,4792008u);r4=p;pc=t;goto out;}
L491ecd:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4792013u);
ST(u32,4,(0u+X->fs),r1,4792016u);
{u32 x=LD(u32,4,r4,4792023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4792024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4792025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4792026u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4792029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4792030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792032u:goto L491ee0;
case 4792039u:goto L491ee7;
case 4792048u:goto L491ef0;
case 4792054u:goto L491ef6;
case 4792063u:goto L491eff;
case 4792066u:goto L491f02;
case 4792086u:goto L491f16;
case 4792087u:goto L491f17;
default:goto out_flags;}
L491ee0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4792032u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491f17;
L491ee7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4792039u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L491ef0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4792048u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491f02;
L491ef6:steps+=3;
r0=LD(u32,4,(4u+r6),4792054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4792063u,4792058u);r4=p;pc=t;goto out;}
L491eff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491f02:steps+=6;
ST(u32,4,(24u+r6),15u,4792066u);
ST(u32,4,(20u+r6),r3,4792073u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4792076u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4792048u;goto out_flags;}goto L491ef0;}
L491f16:steps+=1;
{u32 x=LD(u32,4,r4,4792086u);r4+=4;r3=x;}
L491f17:steps+=2;
{u32 x=LD(u32,4,r4,4792087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4792088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792096u:goto L491f20;
case 4792124u:goto L491f3c;
default:goto out_flags;}
L491f20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792096u);r4=p;}
r1=LD(u32,4,(12u+r4),4792097u);
ST(u8,1,(0u+r4),0u,4792101u);
r0=LD(u32,4,(0u+r4),4792105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792109u);r4=p;}
r1=LD(u32,4,(20u+r4),4792110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4792114u);r4=p;}
r2=LD(u32,4,(20u+r4),4792115u);
{u32 t=4797168u,p=r4-4;ST(u32,4,p,4792124u,4792119u);r4=p;pc=t;goto out;}
L491f3c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4792127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792128u:goto L491f40;
default:goto out_flags;}
L491f40:steps+=2;
r0=LD(u32,4,(0u+r0),4792128u);
{pc=LD(u32,4,r4,4792130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792144u:goto L491f50;
case 4792151u:goto L491f57;
case 4792163u:goto L491f63;
case 4792188u:goto L491f7c;
default:goto out_flags;}
L491f50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4792144u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L491f7c;
L491f57:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4792151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4792153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4792155u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4792163u,4792158u);r4=p;pc=t;goto out;}
L491f63:steps+=9;
r0=LD(u32,4,(28u+r7),4792163u);
ST(u32,4,(28u+r6),r0,4792166u);
r1=LD(u32,4,(32u+r7),4792169u);
ST(u32,4,(32u+r6),r1,4792172u);
r2=LD(u32,4,(36u+r7),4792175u);
ST(u32,4,(36u+r6),r2,4792178u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4792151u;goto out_flags;}goto L491f57;}
L491f7c:steps+=2;
{u32 x=LD(u32,4,r4,4792188u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4792189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792208u:goto L491f90;
default:goto out_flags;}
L491f90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792208u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4792209u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4792213u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4792214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792224u:goto L491fa0;
case 4792255u:goto L491fbf;
default:goto out_flags;}
L491fa0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792224u);r4=p;}
r2=LD(u32,4,(16u+r4),4792225u);
ST(u8,1,(0u+r4),0u,4792229u);
r0=LD(u32,4,(0u+r4),4792233u);
r1=LD(u32,4,(0u+r4),4792236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792239u);r4=p;}
r0=LD(u32,4,(16u+r4),4792240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792244u);r4=p;}
r1=LD(u32,4,(16u+r4),4792245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4792249u);r4=p;}
{u32 t=4794384u,p=r4-4;ST(u32,4,p,4792255u,4792250u);r4=p;pc=t;goto out;}
L491fbf:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4792258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f491fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792272u:goto L491fd0;
case 4792279u:goto L491fd7;
case 4792288u:goto L491fe0;
case 4792294u:goto L491fe6;
case 4792303u:goto L491fef;
case 4792306u:goto L491ff2;
case 4792326u:goto L492006;
case 4792327u:goto L492007;
default:goto out_flags;}
L491fd0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4792272u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L492007;
L491fd7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4792279u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L491fe0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4792288u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L491ff2;
L491fe6:steps+=3;
r0=LD(u32,4,(4u+r6),4792294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4792303u,4792298u);r4=p;pc=t;goto out;}
L491fef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L491ff2:steps+=6;
ST(u32,4,(24u+r6),15u,4792306u);
ST(u32,4,(20u+r6),r3,4792313u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4792316u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4792288u;goto out_flags;}goto L491fe0;}
L492006:steps+=1;
{u32 x=LD(u32,4,r4,4792326u);r4+=4;r3=x;}
L492007:steps+=2;
{u32 x=LD(u32,4,r4,4792327u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4792328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792336u:goto L492010;
case 4792364u:goto L49202c;
default:goto out_flags;}
L492010:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792336u);r4=p;}
r1=LD(u32,4,(12u+r4),4792337u);
ST(u8,1,(0u+r4),0u,4792341u);
r0=LD(u32,4,(0u+r4),4792345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792349u);r4=p;}
r1=LD(u32,4,(20u+r4),4792350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4792354u);r4=p;}
r2=LD(u32,4,(20u+r4),4792355u);
{u32 t=4797312u,p=r4-4;ST(u32,4,p,4792364u,4792359u);r4=p;pc=t;goto out;}
L49202c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4792367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792368u:goto L492030;
default:goto out_flags;}
L492030:steps+=2;
r0=LD(u32,4,(0u+r0),4792368u);
{pc=LD(u32,4,r4,4792370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792384u:goto L492040;
case 4792391u:goto L492047;
case 4792403u:goto L492053;
case 4792428u:goto L49206c;
default:goto out_flags;}
L492040:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4792384u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49206c;
L492047:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4792391u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4792393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4792395u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4792403u,4792398u);r4=p;pc=t;goto out;}
L492053:steps+=9;
r0=LD(u32,4,(28u+r7),4792403u);
ST(u32,4,(28u+r6),r0,4792406u);
r1=LD(u32,4,(32u+r7),4792409u);
ST(u32,4,(32u+r6),r1,4792412u);
r2=LD(u32,4,(36u+r7),4792415u);
ST(u32,4,(36u+r6),r2,4792418u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4792391u;goto out_flags;}goto L492047;}
L49206c:steps+=2;
{u32 x=LD(u32,4,r4,4792428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4792429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792448u:goto L492080;
default:goto out_flags;}
L492080:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792448u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4792449u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4792453u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4792454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792464u:goto L492090;
case 4792495u:goto L4920af;
default:goto out_flags;}
L492090:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792464u);r4=p;}
r2=LD(u32,4,(16u+r4),4792465u);
ST(u8,1,(0u+r4),0u,4792469u);
r0=LD(u32,4,(0u+r4),4792473u);
r1=LD(u32,4,(0u+r4),4792476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792479u);r4=p;}
r0=LD(u32,4,(16u+r4),4792480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792484u);r4=p;}
r1=LD(u32,4,(16u+r4),4792485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4792489u);r4=p;}
{u32 t=4794528u,p=r4-4;ST(u32,4,p,4792495u,4792490u);r4=p;pc=t;goto out;}
L4920af:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4792498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4920c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792512u:goto L4920c0;
case 4792524u:goto L4920cc;
case 4792531u:goto L4920d3;
case 4792537u:goto L4920d9;
case 4792543u:goto L4920df;
case 4792546u:goto L4920e2;
case 4792564u:goto L4920f4;
case 4792566u:goto L4920f6;
default:goto out_flags;}
L4920c0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4792512u);r4=p;}
r5=LD(u32,4,(8u+r4),4792513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4792517u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4920f6;
L4920cc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4792524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4792525u);r4=p;}
r6=(8u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4920d3:steps+=3;
r0=LD(u32,4,(0u+r6),4792531u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4920e2;
L4920d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4792543u,4792538u);r4=p;pc=t;goto out;}
L4920df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4920e2:steps+=7;
ST(u32,4,(0u+r6),r3,4792546u);
ST(u32,4,(4u+r6),r3,4792548u);
ST(u32,4,(8u+r6),r3,4792551u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4792531u;goto out_flags;}goto L4920d3;}
L4920f4:steps+=2;
{u32 x=LD(u32,4,r4,4792564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4792565u);r4+=4;r3=x;}
L4920f6:steps+=3;
{u32 x=LD(u32,4,r4,4792566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4792567u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4792568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792576u:goto L492100;
case 4792606u:goto L49211e;
default:goto out_flags;}
L492100:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792576u);r4=p;}
r1=LD(u32,4,(12u+r4),4792577u);
ST(u8,1,(0u+r4),0u,4792581u);
r0=LD(u32,4,(0u+r4),4792585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792588u);r4=p;}
r0=LD(u32,4,(16u+r4),4792589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792593u);r4=p;}
r1=LD(u32,4,(16u+r4),4792594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4792598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792599u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792600u);r4=p;}
{u32 t=4797456u,p=r4-4;ST(u32,4,p,4792606u,4792601u);r4=p;pc=t;goto out;}
L49211e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4792609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792624u:goto L492130;
default:goto out_flags;}
L492130:steps+=2;
r0=LD(u32,4,(0u+r0),4792624u);
{pc=LD(u32,4,r4,4792626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792640u:goto L492140;
case 4792652u:goto L49214c;
case 4792656u:goto L492150;
case 4792669u:goto L49215d;
case 4792676u:goto L492164;
case 4792677u:goto L492165;
default:goto out_flags;}
L492140:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4792640u);r4=p;}
r5=LD(u32,4,(8u+r4),4792641u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4792645u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L492165;
L49214c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4792652u);r4=p;}
r3=(4u+r7);
L492150:steps+=5;
r0=LD(u32,4,(0u+r7),4792656u);
r1=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792661u);r4=p;}
ST(u32,4,(0u+r6),r0,4792662u);
{u32 t=4451600u,p=r4-4;ST(u32,4,p,4792669u,4792664u);r4=p;pc=t;goto out;}
L49215d:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4792656u;goto out_flags;}goto L492150;}
L492164:steps+=1;
{u32 x=LD(u32,4,r4,4792676u);r4+=4;r3=x;}
L492165:steps+=3;
{u32 x=LD(u32,4,r4,4792677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4792678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4792679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792704u:goto L492180;
default:goto out_flags;}
L492180:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792704u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4792705u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4792709u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4792710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792720u:goto L492190;
case 4792747u:goto L4921ab;
default:goto out_flags;}
L492190:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792720u);r4=p;}
r2=LD(u32,4,(12u+r4),4792721u);
ST(u8,1,(0u+r4),0u,4792725u);
r0=LD(u32,4,(0u+r4),4792729u);
r1=LD(u32,4,(0u+r4),4792732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792735u);r4=p;}
r0=LD(u32,4,(12u+r4),4792736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4792740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4792741u);r4=p;}
{u32 t=4794688u,p=r4-4;ST(u32,4,p,4792747u,4792742u);r4=p;pc=t;goto out;}
L4921ab:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4792750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792880u:goto L492230;
default:goto out_flags;}
L492230:steps+=1;
{pc=4794784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792896u:goto L492240;
case 4792902u:goto L492246;
case 4792911u:goto L49224f;
case 4792914u:goto L492252;
default:goto out_flags;}
L492240:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4792896u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492252;
L492246:steps+=3;
r0=LD(u32,4,(4u+r6),4792902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792905u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4792911u,4792906u);r4=p;pc=t;goto out;}
L49224f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492252:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4792916u);
ST(u32,4,(20u+r6),r0,4792923u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4792926u);
{pc=LD(u32,4,r4,4792929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792944u:goto L492270;
default:goto out_flags;}
L492270:steps+=1;
{pc=4794944u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4792960u:goto L492280;
case 4792966u:goto L492286;
case 4792975u:goto L49228f;
case 4792978u:goto L492292;
default:goto out_flags;}
L492280:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4792960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L492292;
L492286:steps+=3;
r0=LD(u32,4,(4u+r6),4792966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4792969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4792975u,4792970u);r4=p;pc=t;goto out;}
L49228f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L492292:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4792980u);
ST(u32,4,(20u+r6),r0,4792987u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4792990u);
{pc=LD(u32,4,r4,4792993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4922c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4793024u:goto L4922c0;
case 4793031u:goto L4922c7;
case 4793037u:goto L4922cd;
case 4793040u:goto L4922d0;
default:goto out_flags;}
L4922c0:steps+=3;
r0=LD(u32,4,(8u+r6),4793024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4922d0;
L4922c7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793031u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4793037u,4793032u);r4=p;pc=t;goto out;}
L4922cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4922d0:steps+=4;
ST(u32,4,(8u+r6),0u,4793040u);
ST(u32,4,(12u+r6),0u,4793047u);
ST(u32,4,(16u+r6),0u,4793054u);
{pc=LD(u32,4,r4,4793061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4922f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4793072u:goto L4922f0;
default:goto out_flags;}
L4922f0:steps+=2;
r0=LD(u32,4,(4u+r0),4793072u);
{pc=LD(u32,4,r4,4793075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4793088u:goto L492300;
case 4793179u:goto L49235b;
case 4793189u:goto L492365;
case 4793200u:goto L492370;
case 4793209u:goto L492379;
case 4793214u:goto L49237e;
case 4793217u:goto L492381;
case 4793232u:goto L492390;
case 4793236u:goto L492394;
case 4793244u:goto L49239c;
case 4793249u:goto L4923a1;
case 4793252u:goto L4923a4;
case 4793267u:goto L4923b3;
case 4793271u:goto L4923b7;
case 4793281u:goto L4923c1;
case 4793285u:goto L4923c5;
case 4793289u:goto L4923c9;
case 4793296u:goto L4923d0;
case 4793309u:goto L4923dd;
case 4793314u:goto L4923e2;
case 4793317u:goto L4923e5;
case 4793332u:goto L4923f4;
case 4793336u:goto L4923f8;
case 4793344u:goto L492400;
case 4793349u:goto L492405;
case 4793352u:goto L492408;
case 4793367u:goto L492417;
case 4793371u:goto L49241b;
case 4793378u:goto L492422;
case 4793392u:goto L492430;
case 4793398u:goto L492436;
case 4793407u:goto L49243f;
case 4793412u:goto L492444;
case 4793415u:goto L492447;
case 4793430u:goto L492456;
case 4793434u:goto L49245a;
case 4793443u:goto L492463;
case 4793448u:goto L492468;
case 4793451u:goto L49246b;
case 4793466u:goto L49247a;
case 4793470u:goto L49247e;
case 4793483u:goto L49248b;
case 4793492u:goto L492494;
case 4793502u:goto L49249e;
case 4793520u:goto L4924b0;
case 4793524u:goto L4924b4;
case 4793533u:goto L4924bd;
case 4793538u:goto L4924c2;
case 4793541u:goto L4924c5;
case 4793556u:goto L4924d4;
case 4793564u:goto L4924dc;
case 4793576u:goto L4924e8;
case 4793584u:goto L4924f0;
case 4793589u:goto L4924f5;
case 4793604u:goto L492504;
case 4793608u:goto L492508;
case 4793703u:goto L492567;
case 4793725u:goto L49257d;
case 4793727u:goto L49257f;
case 4793731u:goto L492583;
case 4793735u:goto L492587;
case 4793741u:goto L49258d;
case 4793751u:goto L492597;
case 4793755u:goto L49259b;
case 4793843u:goto L4925f3;
case 4793981u:goto L49267d;
case 4793994u:goto L49268a;
case 4794001u:goto L492691;
case 4794009u:goto L492699;
case 4794105u:goto L4926f9;
case 4794201u:goto L492759;
case 4794225u:goto L492771;
case 4794277u:goto L4927a5;
case 4794322u:goto L4927d2;
default:goto out_flags;}
L492300:steps+=33;
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4793091u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,4793098u);
r0=LD(u32,4,(108u+r4),4793102u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4793106u);r4=p;}
ST(u32,4,(20u+r4),r0,4793107u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4793111u);r4=p;}
r5=LD(u32,4,(120u+r4),4793112u);
r3=r1;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4793125u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4793125u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4793144u);r4=p;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4793154u);r4=p;}
r2=(4294967268u+r3);
r6=(0u+r5+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4793162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4793163u);r4=p;}
r0=r5;
ST(u32,4,(36u+r4),r5,4793166u);
ST(u32,4,(28u+r4),r3,4793170u);
{u32 t=4795424u,p=r4-4;ST(u32,4,p,4793179u,4793174u);r4=p;pc=t;goto out;}
L49235b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(28u+r6);
if(!cf)goto L4923c5;
L492365:steps+=2;
r3=(4294967288u+r6);
goto L492370;
L492370:steps+=3;
{u32 x=LD(u32,4,(32u+r3),4793200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r3),4793204u);
if(cf)goto L49237e;
L492379:steps+=2;
r0=LD(u32,4,(12u+r3),4793209u);
goto L492381;
L49237e:steps+=1;
r0=(12u+r3);
L492381:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793218u);r4=p;}
r0=LD(u32,4,(0u+r3),4793219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793221u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793222u);r4=p;}
r1=(4294967276u+r3);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793232u,4793227u);r4=p;pc=t;goto out;}
L492390:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4923c1;
L492394:steps+=3;
{u32 x=LD(u32,4,(4u+r3),4793236u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r3),4793240u);
if(cf)goto L4923a1;
L49239c:steps+=2;
r0=LD(u32,4,(4294967280u+r3),4793244u);
goto L4923a4;
L4923a1:steps+=1;
r0=(4294967280u+r3);
L4923a4:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793252u);r4=p;}
r1=LD(u32,4,(28u+r3),4793253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793257u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793258u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793267u,4793262u);r4=p;pc=t;goto out;}
L4923b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4923c1;
L4923b7:steps+=4;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4793200u;goto out_flags;}goto L492370;}
L4923c1:steps+=1;
r3=LD(u32,4,(20u+r4),4793281u);
L4923c5:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L492422;
L4923c9:steps+=1;
r4=(0u+r4);
L4923d0:steps+=4;
r1=LD(u32,4,(20u+r6),4793296u);
r5=16u;
{u32 x=LD(u32,4,(24u+r6),4793304u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4923e2;
L4923dd:steps+=2;
r0=LD(u32,4,(4u+r6),4793309u);
goto L4923e5;
L4923e2:steps+=1;
r0=(4u+r6);
L4923e5:steps+=7;
r2=LD(u32,4,(20u+r7),4793317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4793322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793323u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793332u,4793327u);r4=p;pc=t;goto out;}
L4923f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L492422;
L4923f8:steps+=3;
{u32 x=LD(u32,4,(24u+r7),4793336u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4793339u);
if(cf)goto L492405;
L492400:steps+=2;
r0=LD(u32,4,(4u+r7),4793344u);
goto L492408;
L492405:steps+=1;
r0=(4u+r7);
L492408:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793353u);r4=p;}
r0=LD(u32,4,(20u+r6),4793354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793358u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793367u,4793362u);r4=p;pc=t;goto out;}
L492417:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L492422;
L49241b:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4793296u;goto out_flags;}goto L4923d0;}
L492422:steps+=4;
r3=r6;
r5=r7;
ST(u32,4,(24u+r4),r3,4793382u);
r3=(0u+r3);
L492430:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),4793392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L492494;
L492436:steps+=3;
{u32 x=LD(u32,4,(24u+r5),4793398u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r5),4793402u);
if(cf)goto L492444;
L49243f:steps+=2;
r0=LD(u32,4,(4u+r5),4793407u);
goto L492447;
L492444:steps+=1;
r0=(4u+r5);
L492447:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793415u);r4=p;}
r1=LD(u32,4,(20u+r6),4793416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793421u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793430u,4793425u);r4=p;pc=t;goto out;}
L492456:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49248b;
L49245a:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4793434u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),4793438u);
if(cf)goto L492468;
L492463:steps+=2;
r0=LD(u32,4,(4u+r6),4793443u);
goto L49246b;
L492468:steps+=1;
r0=(4u+r6);
L49246b:steps+=7;
r2=LD(u32,4,(20u+r5),4793451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4793456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793457u);r4=p;}
r1=r5;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793466u,4793461u);r4=p;pc=t;goto out;}
L49247a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L492494;
L49247e:steps+=5;
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793472u);r4=p;}
r1=r5;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4793483u,4793478u);r4=p;pc=t;goto out;}
L49248b:steps+=3;
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),4793486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4793398u;goto out_flags;}goto L492436;}
L492494:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),4793492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L492587;
L49249e:steps+=3;
r2=(4294967288u+r3);
ST(u32,4,(16u+r4),r2,4793505u);
goto L4924b4;
L4924b0:steps+=1;
r2=LD(u32,4,(16u+r4),4793520u);
L4924b4:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4793524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),4793528u);
if(cf)goto L4924c2;
L4924bd:steps+=2;
r0=LD(u32,4,(4u+r6),4793533u);
goto L4924c5;
L4924c2:steps+=1;
r0=(4u+r6);
L4924c5:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793542u);r4=p;}
r0=LD(u32,4,(0u+r2),4793543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793546u);r4=p;}
r1=(4294967276u+r2);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793556u,4793551u);r4=p;pc=t;goto out;}
L4924d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L492567;
L4924dc:steps+=4;
r3=LD(u32,4,(16u+r4),4793564u);
{u32 x=LD(u32,4,(4u+r3),4793568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r3),4793572u);
if(cf)goto L4924f0;
L4924e8:steps+=3;
r0=LD(u32,4,(4294967280u+r3),4793576u);
{u32 x=r3,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4924f5;
L4924f0:steps+=2;
{u32 x=r3,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
L4924f5:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793589u);r4=p;}
r1=LD(u32,4,(20u+r6),4793590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4793593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4793594u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4793595u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4793604u,4793599u);r4=p;pc=t;goto out;}
L492504:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49257f;
L492508:steps+=31;
r2=LD(u32,4,(4294967280u+r6),4793608u);
r0=LD(u32,4,(4294967272u+r6),4793611u);
r1=LD(u32,4,(4294967276u+r6),4793614u);
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(92u+r4),r2,4793620u);
r2=LD(u32,4,(16u+r6),4793624u);
ST(u32,4,(96u+r4),r2,4793627u);
r2=LD(u32,4,(0u+r3),4793631u);
ST(u32,4,(4u+r6),r2,4793633u);
r2=LD(u32,4,(4u+r3),4793636u);
ST(u32,4,(8u+r6),r2,4793639u);
r2=LD(u32,4,(8u+r3),4793642u);
ST(u32,4,(12u+r6),r2,4793645u);
r2=LD(u32,4,(12u+r3),4793648u);
ST(u32,4,(16u+r6),r2,4793651u);
ST(u32,4,(0u+r3),r0,4793654u);
r0=LD(u32,4,(92u+r4),4793656u);
ST(u32,4,(4u+r3),r1,4793660u);
r1=LD(u32,4,(96u+r4),4793663u);
ST(u32,4,(8u+r3),r0,4793667u);
r0=LD(u32,4,(16u+r4),4793670u);
r2=LD(u32,4,(0u+r0),4793674u);
ST(u32,4,(12u+r3),r1,4793676u);
r1=LD(u32,4,(20u+r6),4793679u);
r3=LD(u32,4,(24u+r4),4793682u);
ST(u32,4,(20u+r6),r2,4793686u);
r2=LD(u32,4,(4u+r0),4793689u);
ST(u32,4,(0u+r0),r1,4793692u);
r1=LD(u32,4,(24u+r6),4793694u);
ST(u32,4,(24u+r6),r2,4793697u);
ST(u32,4,(4u+r0),r1,4793700u);
L492567:steps+=5;
{u32 x=LD(u32,4,(16u+r4),4793703u),y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4793703u);}
{u32 x=r3,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),4793711u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4793715u);
if(cf){if(steps>=X->end){pc=4793520u;goto out_flags;}goto L4924b0;}
L49257d:steps+=1;
goto L492583;
L49257f:steps+=1;
r3=LD(u32,4,(24u+r4),4793727u);
L492583:steps+=1;
{u32 x=r3,y=(LD(u32,4,(28u+r4),4793731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L492587:steps+=1;
if(!zf)goto L49267d;
L49258d:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),4793741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L492759;
L492597:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4925f3;
L49259b:steps+=28;
r2=LD(u32,4,(12u+r6),4793755u);
r0=LD(u32,4,(4u+r6),4793758u);
r1=LD(u32,4,(8u+r6),4793761u);
ST(u32,4,(60u+r4),r2,4793764u);
r2=LD(u32,4,(16u+r6),4793768u);
ST(u32,4,(64u+r4),r2,4793771u);
r2=LD(u32,4,(4u+r7),4793775u);
ST(u32,4,(4u+r6),r2,4793778u);
r2=LD(u32,4,(8u+r7),4793781u);
ST(u32,4,(8u+r6),r2,4793784u);
r2=LD(u32,4,(12u+r7),4793787u);
ST(u32,4,(12u+r6),r2,4793790u);
r2=LD(u32,4,(16u+r7),4793793u);
ST(u32,4,(16u+r6),r2,4793796u);
r2=LD(u32,4,(20u+r7),4793799u);
ST(u32,4,(4u+r7),r0,4793802u);
r0=LD(u32,4,(60u+r4),4793805u);
ST(u32,4,(8u+r7),r1,4793809u);
r1=LD(u32,4,(64u+r4),4793812u);
ST(u32,4,(12u+r7),r0,4793816u);
ST(u32,4,(16u+r7),r1,4793819u);
r0=LD(u32,4,(20u+r6),4793822u);
ST(u32,4,(20u+r6),r2,4793825u);
r1=LD(u32,4,(24u+r7),4793828u);
ST(u32,4,(20u+r7),r0,4793831u);
r0=LD(u32,4,(24u+r6),4793834u);
ST(u32,4,(24u+r6),r1,4793837u);
ST(u32,4,(24u+r7),r0,4793840u);
L4925f3:steps+=42;
r1=r6;
r2=LD(u32,4,(4u+r1),4793845u);
ST(u32,4,(36u+r4),r2,4793848u);
r2=LD(u32,4,(8u+r1),4793852u);
ST(u32,4,(40u+r4),r2,4793855u);
r2=LD(u32,4,(12u+r1),4793859u);
ST(u32,4,(44u+r4),r2,4793862u);
r2=LD(u32,4,(16u+r1),4793866u);
r0=r5;
ST(u32,4,(48u+r4),r2,4793871u);
r2=LD(u32,4,(4u+r0),4793875u);
ST(u32,4,(4u+r1),r2,4793878u);
r2=LD(u32,4,(8u+r0),4793881u);
ST(u32,4,(8u+r1),r2,4793884u);
r2=LD(u32,4,(12u+r0),4793887u);
ST(u32,4,(12u+r1),r2,4793890u);
r2=LD(u32,4,(16u+r0),4793893u);
ST(u32,4,(16u+r1),r2,4793896u);
r2=LD(u32,4,(36u+r4),4793899u);
ST(u32,4,(4u+r0),r2,4793903u);
r2=LD(u32,4,(40u+r4),4793906u);
ST(u32,4,(8u+r0),r2,4793910u);
r2=LD(u32,4,(44u+r4),4793913u);
ST(u32,4,(12u+r0),r2,4793917u);
r2=LD(u32,4,(48u+r4),4793920u);
ST(u32,4,(16u+r0),r2,4793924u);
r2=LD(u32,4,(20u+r1),4793927u);
ST(u32,4,(16u+r4),r2,4793930u);
r2=LD(u32,4,(20u+r0),4793934u);
ST(u32,4,(20u+r1),r2,4793937u);
r2=LD(u32,4,(16u+r4),4793940u);
ST(u32,4,(20u+r0),r2,4793944u);
r2=LD(u32,4,(24u+r1),4793947u);
ST(u32,4,(16u+r4),r2,4793950u);
r2=LD(u32,4,(24u+r0),4793954u);
ST(u32,4,(24u+r1),r2,4793957u);
r1=LD(u32,4,(16u+r4),4793960u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r0),r1,4793973u);
{if(steps>=X->end){pc=4793392u;goto out_flags;}goto L492430;}
L49267d:steps+=4;
{u32 x=r3,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),4793984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4793988u);
if(!zf)goto L4926f9;
L49268a:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L492699;
L492691:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4794001u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4794009u,4794004u);r4=p;pc=t;goto out;}
L492699:steps+=30;
r2=LD(u32,4,(12u+r6),4794009u);
r0=LD(u32,4,(4u+r6),4794012u);
r1=LD(u32,4,(8u+r6),4794015u);
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(76u+r4),r2,4794021u);
r2=LD(u32,4,(16u+r6),4794025u);
ST(u32,4,(80u+r4),r2,4794028u);
r2=LD(u32,4,(4u+r7),4794032u);
ST(u32,4,(4u+r6),r2,4794035u);
r2=LD(u32,4,(8u+r7),4794038u);
ST(u32,4,(8u+r6),r2,4794041u);
r2=LD(u32,4,(12u+r7),4794044u);
ST(u32,4,(12u+r6),r2,4794047u);
r2=LD(u32,4,(16u+r7),4794050u);
ST(u32,4,(16u+r6),r2,4794053u);
r2=LD(u32,4,(20u+r7),4794056u);
ST(u32,4,(4u+r7),r0,4794059u);
r0=LD(u32,4,(76u+r4),4794062u);
ST(u32,4,(8u+r7),r1,4794066u);
r1=LD(u32,4,(80u+r4),4794069u);
ST(u32,4,(12u+r7),r0,4794073u);
ST(u32,4,(16u+r7),r1,4794076u);
r0=LD(u32,4,(20u+r6),4794079u);
ST(u32,4,(20u+r6),r2,4794082u);
r1=LD(u32,4,(24u+r7),4794085u);
ST(u32,4,(20u+r7),r0,4794088u);
r0=LD(u32,4,(24u+r6),4794091u);
ST(u32,4,(24u+r6),r1,4794094u);
ST(u32,4,(24u+r7),r0,4794097u);
{if(steps>=X->end){pc=4793392u;goto out_flags;}goto L492430;}
L4926f9:steps+=30;
r2=LD(u32,4,(12u+r5),4794105u);
r0=LD(u32,4,(4u+r5),4794108u);
r1=LD(u32,4,(8u+r5),4794111u);
ST(u32,4,(108u+r4),r2,4794114u);
r2=LD(u32,4,(16u+r5),4794118u);
ST(u32,4,(112u+r4),r2,4794121u);
r2=LD(u32,4,(4u+r3),4794125u);
ST(u32,4,(4u+r5),r2,4794128u);
r2=LD(u32,4,(8u+r3),4794131u);
ST(u32,4,(8u+r5),r2,4794134u);
r2=LD(u32,4,(12u+r3),4794137u);
ST(u32,4,(12u+r5),r2,4794140u);
r2=LD(u32,4,(16u+r3),4794143u);
ST(u32,4,(16u+r5),r2,4794146u);
r2=LD(u32,4,(20u+r3),4794149u);
ST(u32,4,(4u+r3),r0,4794152u);
r0=LD(u32,4,(108u+r4),4794155u);
ST(u32,4,(8u+r3),r1,4794159u);
r1=LD(u32,4,(112u+r4),4794162u);
ST(u32,4,(12u+r3),r0,4794166u);
ST(u32,4,(16u+r3),r1,4794169u);
r0=LD(u32,4,(20u+r5),4794172u);
ST(u32,4,(20u+r5),r2,4794175u);
r1=LD(u32,4,(24u+r3),4794178u);
ST(u32,4,(20u+r3),r0,4794181u);
r0=LD(u32,4,(24u+r5),4794184u);
ST(u32,4,(24u+r5),r1,4794187u);
ST(u32,4,(24u+r3),r0,4794190u);
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4793392u;goto out_flags;}goto L492430;}
L492759:steps+=10;
r0=LD(u32,4,(32u+r4),4794201u);
r1=LD(u32,4,(116u+r4),4794205u);
ST(u32,4,(4u+r0),r7,4794209u);
{u32 x=LD(u32,4,r4,4794212u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4794213u);
{u32 x=LD(u32,4,r4,4794215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4794216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4794217u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4794225u,4794220u);r4=p;pc=t;goto out;}
L492771:steps+=2;
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794228u);r4+=4;goto out;}
L4927a5:steps+=1;
{pc=LD(u32,4,r4,4794277u);r4+=4;goto out;}
L4927d2:steps+=1;
{pc=LD(u32,4,r4,4794322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4927e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794336u:goto L4927e0;
case 4794364u:goto L4927fc;
default:goto out_flags;}
L4927e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794336u);r4=p;}
r1=LD(u32,4,(12u+r4),4794337u);
ST(u8,1,(0u+r4),0u,4794341u);
r0=LD(u32,4,(0u+r4),4794345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794349u);r4=p;}
r1=LD(u32,4,(20u+r4),4794350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794354u);r4=p;}
r2=LD(u32,4,(20u+r4),4794355u);
{u32 t=4797168u,p=r4-4;ST(u32,4,p,4794364u,4794359u);r4=p;pc=t;goto out;}
L4927fc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794368u:goto L492800;
default:goto out_flags;}
L492800:steps+=2;
r0=LD(u32,4,(0u+r0),4794368u);
{pc=LD(u32,4,r4,4794370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794384u:goto L492810;
case 4794427u:goto L49283b;
default:goto out_flags;}
L492810:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4794387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4794388u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4794393u);
r2=LD(u32,4,(12u+r4),4794397u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4794401u);
r0=LD(u32,4,(8u+r4),4794405u);
r3=r1;
r1=LD(u32,4,(12u+r4),4794411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794417u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4796304u,p=r4-4;ST(u32,4,p,4794427u,4794422u);r4=p;pc=t;goto out;}
L49283b:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4794434u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4794434u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4794462u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4794465u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794480u:goto L492870;
case 4794508u:goto L49288c;
default:goto out_flags;}
L492870:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794480u);r4=p;}
r1=LD(u32,4,(12u+r4),4794481u);
ST(u8,1,(0u+r4),0u,4794485u);
r0=LD(u32,4,(0u+r4),4794489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794492u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794493u);r4=p;}
r1=LD(u32,4,(20u+r4),4794494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794498u);r4=p;}
r2=LD(u32,4,(20u+r4),4794499u);
{u32 t=4797312u,p=r4-4;ST(u32,4,p,4794508u,4794503u);r4=p;pc=t;goto out;}
L49288c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794512u:goto L492890;
default:goto out_flags;}
L492890:steps+=2;
r0=LD(u32,4,(0u+r0),4794512u);
{pc=LD(u32,4,r4,4794514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4928a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794528u:goto L4928a0;
case 4794571u:goto L4928cb;
default:goto out_flags;}
L4928a0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4794531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4794532u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4794537u);
r2=LD(u32,4,(12u+r4),4794541u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4794545u);
r0=LD(u32,4,(8u+r4),4794549u);
r3=r1;
r1=LD(u32,4,(12u+r4),4794555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794560u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794561u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4796400u,p=r4-4;ST(u32,4,p,4794571u,4794566u);r4=p;pc=t;goto out;}
L4928cb:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4794578u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4794578u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4794606u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4794609u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794624u:goto L492900;
case 4794654u:goto L49291e;
default:goto out_flags;}
L492900:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794624u);r4=p;}
r1=LD(u32,4,(12u+r4),4794625u);
ST(u8,1,(0u+r4),0u,4794629u);
r0=LD(u32,4,(0u+r4),4794633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794636u);r4=p;}
r0=LD(u32,4,(16u+r4),4794637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794641u);r4=p;}
r1=LD(u32,4,(16u+r4),4794642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794648u);r4=p;}
{u32 t=4797456u,p=r4-4;ST(u32,4,p,4794654u,4794649u);r4=p;pc=t;goto out;}
L49291e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794672u:goto L492930;
default:goto out_flags;}
L492930:steps+=2;
r0=LD(u32,4,(0u+r0),4794672u);
{pc=LD(u32,4,r4,4794674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794688u:goto L492940;
case 4794729u:goto L492969;
default:goto out_flags;}
L492940:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4794691u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4794696u);
r1=LD(u32,4,(8u+r4),4794700u);
r2=LD(u32,4,(8u+r4),4794704u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4794708u);
r0=LD(u32,4,(4u+r4),4794712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4794717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4794718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4794719u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4796512u,p=r4-4;ST(u32,4,p,4794729u,4794724u);r4=p;pc=t;goto out;}
L492969:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4794736u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4794736u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4794764u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4929a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794784u:goto L4929a0;
case 4794837u:goto L4929d5;
case 4794861u:goto L4929ed;
case 4794879u:goto L4929ff;
case 4794914u:goto L492a22;
default:goto out_flags;}
L4929a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4794784u);r4=p;}
{u32 x=7809729u,p=r4-4;ST(u32,4,p,x,4794786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4794791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794797u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4794801u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794808u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4794813u);
ST(u32,4,(4u+r4),r6,4794819u);
ST(u32,4,(8u+r4),r6,4794823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4794831u);
if(zf)goto L4929ff;
L4929d5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4794837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794839u);r4=p;}
ST(u32,4,(24u+r6),15u,4794840u);
ST(u32,4,(20u+r6),r0,4794847u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4794850u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4794853u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4794861u,4794856u);r4=p;pc=t;goto out;}
L4929ed:steps+=6;
r0=LD(u32,4,(28u+r7),4794861u);
ST(u32,4,(28u+r6),r0,4794864u);
r1=LD(u32,4,(32u+r7),4794867u);
ST(u32,4,(32u+r6),r1,4794870u);
r2=LD(u32,4,(36u+r7),4794873u);
ST(u32,4,(36u+r6),r2,4794876u);
L4929ff:steps+=5;
r1=LD(u32,4,(12u+r4),4794879u);
ST(u32,4,(0u+X->fs),r1,4794883u);
{u32 x=LD(u32,4,r4,4794890u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4794894u);r4+=4;goto out;}
L492a22:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4794916u);
ST(u32,4,(20u+r6),r0,4794923u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4794926u);
{pc=LD(u32,4,r4,4794929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4794944u:goto L492a40;
case 4794997u:goto L492a75;
case 4795021u:goto L492a8d;
case 4795039u:goto L492a9f;
case 4795074u:goto L492ac2;
default:goto out_flags;}
L492a40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4794944u);r4=p;}
{u32 x=7809681u,p=r4-4;ST(u32,4,p,x,4794946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4794951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794957u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4794961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794968u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4794973u);
ST(u32,4,(4u+r4),r6,4794979u);
ST(u32,4,(8u+r4),r6,4794983u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4794991u);
if(zf)goto L492a9f;
L492a75:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4794997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4794999u);r4=p;}
ST(u32,4,(24u+r6),15u,4795000u);
ST(u32,4,(20u+r6),r0,4795007u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795010u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4795013u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4795021u,4795016u);r4=p;pc=t;goto out;}
L492a8d:steps+=6;
r0=LD(u32,4,(28u+r7),4795021u);
ST(u32,4,(28u+r6),r0,4795024u);
r1=LD(u32,4,(32u+r7),4795027u);
ST(u32,4,(32u+r6),r1,4795030u);
r2=LD(u32,4,(36u+r7),4795033u);
ST(u32,4,(36u+r6),r2,4795036u);
L492a9f:steps+=5;
r1=LD(u32,4,(12u+r4),4795039u);
ST(u32,4,(0u+X->fs),r1,4795043u);
{u32 x=LD(u32,4,r4,4795050u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4795054u);r4+=4;goto out;}
L492ac2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4795076u);
ST(u32,4,(20u+r6),r0,4795083u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4795086u);
{pc=LD(u32,4,r4,4795089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795104u:goto L492ae0;
case 4795163u:goto L492b1b;
case 4795178u:goto L492b2a;
case 4795216u:goto L492b50;
case 4795266u:goto L492b82;
case 4795314u:goto L492bb2;
case 4795360u:goto L492be0;
default:goto out_flags;}
L492ae0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4795104u);r4=p;}
{u32 x=7871729u,p=r4-4;ST(u32,4,p,x,4795106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4795111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4795118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4795119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4795120u);r4=p;}
r0=LD(u32,4,(8474856u),4795121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4795128u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4795133u);
r0=LD(u32,4,(32u+r4),4795139u);
ST(u32,4,(32u+r4),r0,4795143u);
ST(u32,4,(12u+r4),r0,4795147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4795153u);
if(zf)goto L492b2a;
L492b1b:steps+=5;
r2=LD(u32,4,(0u+r1),4795163u);
r3=(4u+r1);
r7=(4u+r0);
ST(u32,4,(0u+r0),r2,4795171u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,4795178u,4795173u);r4=p;pc=t;goto out;}
L492b2a:steps+=7;
r1=LD(u32,4,(16u+r4),4795178u);
ST(u32,4,(0u+X->fs),r1,4795182u);
{u32 x=LD(u32,4,r4,4795189u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4795190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4795191u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4795195u);r4+=4;goto out;}
L492b50:steps+=4;
ST(u32,4,(8u+r6),0u,4795216u);
ST(u32,4,(12u+r6),0u,4795223u);
ST(u32,4,(16u+r6),0u,4795230u);
{pc=LD(u32,4,r4,4795237u);r4+=4;goto out;}
L492b82:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4795268u);
ST(u32,4,(24u+r6),15u,4795271u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4795278u);
r0=r6;
{pc=LD(u32,4,r4,4795283u);r4+=4;goto out;}
L492bb2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4795316u);
ST(u32,4,(24u+r6),15u,4795319u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4795326u);
r0=r6;
{pc=LD(u32,4,r4,4795331u);r4+=4;goto out;}
L492be0:steps+=5;
ST(u32,4,(8u+r6),0u,4795360u);
ST(u32,4,(12u+r6),0u,4795367u);
ST(u32,4,(16u+r6),0u,4795374u);
r0=r6;
{pc=LD(u32,4,r4,4795383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f492c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4795392u:goto L492c00;
default:goto out_flags;}
L492c00:steps+=2;
r0=LD(u32,4,(4u+r0),4795392u);
{pc=LD(u32,4,r4,4795395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
