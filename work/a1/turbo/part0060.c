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
u32 a1_f514230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5325360u:goto L514230;
case 5325375u:goto L51423f;
case 5325382u:goto L514246;
case 5325392u:goto L514250;
case 5325405u:goto L51425d;
case 5325414u:goto L514266;
case 5325432u:goto L514278;
case 5325434u:goto L51427a;
case 5325442u:goto L514282;
case 5325449u:goto L514289;
default:goto out_flags;}
L514230:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5325363u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1701u+r6),5325366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514246;
L51423f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5325377u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325381u);r4+=4;goto out;}
L514246:steps+=3;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325386u);r4=p;}
{u32 t=7562046u,p=r4-4;ST(u32,4,p,5325392u,5325387u);r4=p;pc=t;goto out;}
L514250:steps+=4;
r0=LD(u32,4,(1696u+r6),5325392u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514289;
L51425d:steps+=2;
{u32 x=LD(u8,1,(1282u+r6),5325405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514289;
L514266:steps+=7;
r1=LD(u32,4,(4u+r4),5325414u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r4),5325422u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L514289;
L514278:steps+=1;
if((sf^of))goto L514282;
L51427a:steps+=2;
{u32 x=r1,y=(604800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L514289;
L514282:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5325444u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325448u);r4+=4;goto out;}
L514289:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,5325454u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5142a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5325472u:goto L5142a0;
case 5325488u:goto L5142b0;
default:goto out_flags;}
L5142a0:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5325475u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325480u);r4=p;}
r6=r1;
{u32 t=7562046u,p=r4-4;ST(u32,4,p,5325488u,5325483u);r4=p;pc=t;goto out;}
L5142b0:steps+=6;
r1=LD(u32,4,(8u+r4),5325488u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1696u+r6),r1,5325495u);
{u32 x=LD(u32,4,r4,5325501u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5142d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5325520u:goto L5142d0;
case 5325533u:goto L5142dd;
case 5325542u:goto L5142e6;
case 5325549u:goto L5142ed;
default:goto out_flags;}
L5142d0:steps+=5;
r0=LD(u32,4,(4u+r4),5325520u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5325524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325525u);r4=p;}
r6=r1;
{u32 t=5496800u,p=r4-4;ST(u32,4,p,5325533u,5325528u);r4=p;pc=t;goto out;}
L5142dd:steps+=2;
{u32 x=LD(u8,1,(1005u+r6),5325533u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5142ed;
L5142e6:steps+=1;
ST(u8,1,(1700u+r6),1u,5325542u);
L5142ed:steps+=2;
{u32 x=LD(u32,4,r4,5325549u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5325550u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f514300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5325568u:goto L514300;
case 5325612u:goto L51432c;
case 5325670u:goto L514366;
case 5325682u:goto L514372;
case 5325701u:goto L514385;
default:goto out_flags;}
L514300:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5325568u);r4=p;}
{u32 x=7848552u,p=r4-4;ST(u32,4,p,x,5325570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5325575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325581u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5325585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5325586u);r4=p;}
r0=LD(u32,4,(8474856u),5325587u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325594u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5325599u);
r6=r1;
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5325612u,5325607u);r4=p;pc=t;goto out;}
L51432c:steps+=18;
ST(u32,4,(20u+r4),r0,5325612u);
ST(u8,1,(69u+r0),1u,5325616u);
r0=LD(u32,4,(20u+r4),5325620u);
ST(u32,4,(4u+r0),r0,5325624u);
r0=LD(u32,4,(20u+r4),5325627u);
ST(u32,4,(0u+r0),r0,5325631u);
r0=LD(u32,4,(20u+r4),5325633u);
ST(u32,4,(8u+r0),r0,5325637u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5325642u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5325649u);
ST(u32,4,(24u+r4),r4,5325653u);
r0=r4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325664u);r4=p;}
{u32 t=5337344u,p=r4-4;ST(u32,4,p,5325670u,5325665u);r4=p;pc=t;goto out;}
L514366:steps+=4;
r2=LD(u32,4,(0u+r6),5325670u);
r0=LD(u32,4,(404u+r2),5325672u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5325682u,5325680u);r4=p;pc=t;goto out;}
L514372:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=(16u+r4);
ST(u32,4,(36u+r4),4294967295u,5325688u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5325701u,5325696u);r4=p;pc=t;goto out;}
L514385:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(28u+r4),5325703u);
ST(u32,4,(0u+X->fs),r1,5325707u);
{u32 x=LD(u32,4,r4,5325714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5325715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5325716u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5143b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5325744u:goto L5143b0;
case 5325826u:goto L514402;
case 5325833u:goto L514409;
case 5325848u:goto L514418;
case 5325861u:goto L514425;
case 5325866u:goto L51442a;
case 5325869u:goto L51442d;
case 5325880u:goto L514438;
case 5325891u:goto L514443;
case 5325901u:goto L51444d;
case 5325904u:goto L514450;
case 5325930u:goto L51446a;
case 5325937u:goto L514471;
case 5325955u:goto L514483;
case 5325969u:goto L514491;
case 5325979u:goto L51449b;
case 5325988u:goto L5144a4;
case 5326034u:goto L5144d2;
case 5326047u:goto L5144df;
case 5326090u:goto L51450a;
case 5326095u:goto L51450f;
case 5326099u:goto L514513;
case 5326106u:goto L51451a;
case 5326125u:goto L51452d;
case 5326136u:goto L514538;
case 5326143u:goto L51453f;
case 5326161u:goto L514551;
case 5326168u:goto L514558;
case 5326172u:goto L51455c;
case 5326177u:goto L514561;
case 5326191u:goto L51456f;
case 5326216u:goto L514588;
case 5326235u:goto L51459b;
case 5326245u:goto L5145a5;
case 5326248u:goto L5145a8;
case 5326276u:goto L5145c4;
case 5326298u:goto L5145da;
case 5326312u:goto L5145e8;
case 5326322u:goto L5145f2;
case 5326325u:goto L5145f5;
case 5326358u:goto L514616;
case 5326372u:goto L514624;
case 5326392u:goto L514638;
case 5326414u:goto L51464e;
case 5326432u:goto L514660;
case 5326442u:goto L51466a;
case 5326445u:goto L51466d;
case 5326497u:goto L5146a1;
case 5326516u:goto L5146b4;
case 5326530u:goto L5146c2;
case 5326539u:goto L5146cb;
case 5326551u:goto L5146d7;
case 5326560u:goto L5146e0;
case 5326569u:goto L5146e9;
case 5326571u:goto L5146eb;
case 5326604u:goto L51470c;
default:goto out_flags;}
L5143b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5325744u);r4=p;}
{u32 x=7848487u,p=r4-4;ST(u32,4,p,x,5325746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5325751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325757u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5325764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5325771u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5325778u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5325779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5325780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5325781u);r4=p;}
r0=LD(u32,4,(8474856u),5325782u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325789u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5325797u);
{u32 x=LD(u8,1,(243u+r1),5325803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(240u+r4),5325810u);
r0=LD(u32,4,(244u+r4),5325817u);
if(zf)goto L514409;
L514402:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5146eb;
L514409:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325833u);r4=p;}
r7=8094228u;
r6=(88u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5325848u,5325843u);r4=p;pc=t;goto out;}
L514418:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5325856u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51442a;
L514425:steps+=2;
r0=LD(u32,4,(4u+r0),5325861u);
goto L51442d;
L51442a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51442d:steps+=3;
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,5325869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325874u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5325880u,5325875u);r4=p;pc=t;goto out;}
L514438:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(108u+r4),5325883u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L514450;
L514443:steps+=3;
r0=LD(u32,4,(88u+r4),5325891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5325901u,5325896u);r4=p;pc=t;goto out;}
L51444d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514450:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,5325911u);
ST(u32,4,(104u+r4),0u,5325915u);
ST(u8,1,(88u+r4),0u,5325923u);
if(!zf)goto L514471;
L51446a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5146eb;
L514471:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5325937u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5325938u);r4=p;}
r1=(200u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5325947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325949u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5325955u,5325950u);r4=p;pc=t;goto out;}
L514483:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5325955u);r4=p;}
ST(u8,1,(236u+r4),0u,5325956u);
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5325969u,5325964u);r4=p;pc=t;goto out;}
L514491:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5325979u,5325974u);r4=p;pc=t;goto out;}
L51449b:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325982u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5325988u,5325983u);r4=p;pc=t;goto out;}
L5144a4:steps+=10;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5325988u);r4=p;}
r5=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(188u+r4);
{u32 x=8033952u,p=r4-4;ST(u32,4,p,x,5326001u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326006u);r4=p;}
ST(u8,1,(196u+r4),0u,5326007u);
ST(u32,4,(197u+r4),r0,5326015u);
ST(u32,4,(201u+r4),r0,5326022u);
{u32 t=7571168u,p=r4-4;ST(u32,4,p,5326034u,5326029u);r4=p;pc=t;goto out;}
L5144d2:steps+=3;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326041u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5326047u,5326042u);r4=p;pc=t;goto out;}
L5144df:steps+=13;
ST(u8,1,(0u+r5),((r0>>0)&255u),5326047u);
r1=r0;
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r5),((r1>>0)&255u),5326057u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(2u+r5),((r2>>0)&255u),5326066u);
ST(u8,1,(3u+r5),((r0>>0)&255u),5326069u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
ST(u32,4,(24u+r4),4u,5326077u);
{u32 t=5703472u,p=r4-4;ST(u32,4,p,5326090u,5326085u);r4=p;pc=t;goto out;}
L51450a:steps+=1;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5326095u,5326090u);r4=p;pc=t;goto out;}
L51450f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514561;
L514513:steps+=2;
r6=r3;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5326106u,5326101u);r4=p;pc=t;goto out;}
L51451a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5326106u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5326107u);r4=p;}
ST(u8,1,(31u+r4),((r0>>0)&255u),5326109u);
r0=(31u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5326117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326119u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5326125u,5326120u);r4=p;pc=t;goto out;}
L51452d:steps+=3;
r1=LD(u8,1,(39u+r4),5326125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326130u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,5326136u,5326131u);r4=p;pc=t;goto out;}
L514538:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514551;
L51453f:steps+=5;
r0=LD(u32,4,(24u+r4),5326143u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5326147u)))<<0)&255u);
ST(u8,1,(0u+r0+(r5<<0)),((r2>>0)&255u),5326151u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5326157u);
L514551:steps+=2;
r0=r3;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5326168u,5326163u);r4=p;pc=t;goto out;}
L514558:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5326099u;goto out_flags;}goto L514513;}
L51455c:steps+=1;
r6=15u;
L514561:steps+=3;
{u32 x=8094236u,p=r4-4;ST(u32,4,p,x,5326177u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5326191u,5326186u);r4=p;pc=t;goto out;}
L51456f:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326195u);r4=p;}
r3=(88u+r4);
ST(u32,4,(236u+r4),0u,5326200u);
{u32 t=6416768u,p=r4-4;ST(u32,4,p,5326216u,5326211u);r4=p;pc=t;goto out;}
L514588:steps+=4;
r7=16u;
ST(u8,1,(232u+r4),2u,5326221u);
{u32 x=LD(u32,4,(80u+r4),5326229u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5145a8;
L51459b:steps+=3;
r1=LD(u32,4,(60u+r4),5326235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5326245u,5326240u);r4=p;pc=t;goto out;}
L5145a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5145a8:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8093916u,p=r4-4;ST(u32,4,p,x,5326250u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,5326259u);
ST(u32,4,(80u+r4),r0,5326263u);
ST(u8,1,(64u+r4),((r0>>0)&255u),5326267u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5326276u,5326271u);r4=p;pc=t;goto out;}
L5145c4:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326280u);r4=p;}
r3=(60u+r4);
ST(u8,1,(236u+r4),3u,5326285u);
{u32 t=6416768u,p=r4-4;ST(u32,4,p,5326298u,5326293u);r4=p;pc=t;goto out;}
L5145da:steps+=3;
ST(u8,1,(232u+r4),5u,5326298u);
{u32 x=LD(u32,4,(52u+r4),5326306u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5145f5;
L5145e8:steps+=3;
r0=LD(u32,4,(32u+r4),5326312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5326322u,5326317u);r4=p;pc=t;goto out;}
L5145f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5145f5:steps+=9;
r1=LD(u32,4,(24u+r4),5326325u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326331u);r4=p;}
r2=r5;
r7=(164u+r4);
ST(u32,4,(56u+r4),r6,5326341u);
ST(u32,4,(52u+r4),r0,5326345u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5326349u);
{u32 t=6426880u,p=r4-4;ST(u32,4,p,5326358u,5326353u);r4=p;pc=t;goto out;}
L514616:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5326358u);r4=p;}
ST(u8,1,(240u+r4),6u,5326359u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5326372u,5326367u);r4=p;pc=t;goto out;}
L514624:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326382u);r4=p;}
r1=(116u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5326392u,5326387u);r4=p;pc=t;goto out;}
L514638:steps+=5;
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326396u);r4=p;}
r3=(32u+r4);
ST(u8,1,(236u+r4),7u,5326401u);
{u32 t=6416768u,p=r4-4;ST(u32,4,p,5326414u,5326409u);r4=p;pc=t;goto out;}
L51464e:steps+=3;
ST(u8,1,(232u+r4),9u,5326414u);
{u32 x=LD(u32,4,(136u+r4),5326422u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51466d;
L514660:steps+=3;
r1=LD(u32,4,(116u+r4),5326432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326436u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5326442u,5326437u);r4=p;pc=t;goto out;}
L51466a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51466d:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326451u);r4=p;}
ST(u32,4,(136u+r4),r0,5326452u);
ST(u8,1,(120u+r4),((r0>>0)&255u),5326459u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326467u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326475u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5326480u);r4=p;}
ST(u32,4,(152u+r4),15u,5326481u);
{u32 t=6424384u,p=r4-4;ST(u32,4,p,5326497u,5326492u);r4=p;pc=t;goto out;}
L5146a1:steps+=3;
r1=(160u+r4);
r0=(140u+r4);
{u32 t=6419008u,p=r4-4;ST(u32,4,p,5326516u,5326511u);r4=p;pc=t;goto out;}
L5146b4:steps+=3;
r1=(140u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5326530u,5326525u);r4=p;pc=t;goto out;}
L5146c2:steps+=2;
r1=(28u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5326539u,5326534u);r4=p;pc=t;goto out;}
L5146cb:steps+=2;
r1=(160u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5326551u,5326546u);r4=p;pc=t;goto out;}
L5146d7:steps+=2;
r1=(56u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5326560u,5326555u);r4=p;pc=t;goto out;}
L5146e0:steps+=2;
r1=(84u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5326569u,5326564u);r4=p;pc=t;goto out;}
L5146e9:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L5146eb:steps+=10;
r1=LD(u32,4,(224u+r4),5326571u);
ST(u32,4,(0u+X->fs),r1,5326578u);
{u32 x=LD(u32,4,r4,5326585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5326586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5326587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5326588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5326589u);r4+=4;r3=x;}
r1=LD(u32,4,(200u+r4),5326590u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5326604u,5326599u);r4=p;pc=t;goto out;}
L51470c:steps+=2;
{u32 x=r4,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5326610u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f514720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5326624u:goto L514720;
case 5326643u:goto L514733;
case 5326652u:goto L51473c;
case 5326663u:goto L514747;
case 5326667u:goto L51474b;
case 5326672u:goto L514750;
case 5326679u:goto L514757;
case 5326684u:goto L51475c;
case 5326686u:goto L51475e;
case 5326697u:goto L514769;
default:goto out_flags;}
L514720:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5326624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5326631u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1700u+r6),5326634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514769;
L514733:steps+=2;
{u32 x=LD(u8,1,(1820u+r6),5326643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51474b;
L51473c:steps+=2;
r0=LD(u32,4,(1600u+r6),5326652u);
{u32 t=5672928u,p=r4-4;ST(u32,4,p,5326663u,5326658u);r4=p;pc=t;goto out;}
L514747:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514769;
L51474b:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,5326672u,5326667u);r4=p;pc=t;goto out;}
L514750:steps+=2;
{u32 x=r0,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L51475c;
L514757:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51475c:steps+=1;
if(!zf)goto L514769;
L51475e:steps+=2;
r1=LD(u32,4,(1600u+r6),5326686u);
{u32 t=5673024u,p=r4-4;ST(u32,4,p,5326697u,5326692u);r4=p;pc=t;goto out;}
L514769:steps+=4;
{u32 x=LD(u32,4,r4,5326697u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5326700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5326701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f514770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5326704u:goto L514770;
case 5326758u:goto L5147a6;
case 5326781u:goto L5147bd;
case 5326796u:goto L5147cc;
case 5326806u:goto L5147d6;
case 5326809u:goto L5147d9;
case 5326842u:goto L5147fa;
default:goto out_flags;}
L514770:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5326704u);r4=p;}
{u32 x=7879640u,p=r4-4;ST(u32,4,p,x,5326706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5326711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326717u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5326721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5326722u);r4=p;}
r0=LD(u32,4,(8474856u),5326723u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326730u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5326735u);
r7=r1;
r0=LD(u32,4,(1600u+r7),5326743u);
r6=(12u+r4);
{u32 t=5672352u,p=r4-4;ST(u32,4,p,5326758u,5326753u);r4=p;pc=t;goto out;}
L5147a6:steps+=7;
ST(u32,4,(48u+r4),0u,5326758u);
r2=LD(u32,4,(0u+r7),5326766u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5326768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326770u);r4=p;}
r0=LD(u32,4,(148u+r2),5326771u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5326781u,5326779u);r4=p;pc=t;goto out;}
L5147bd:steps+=3;
ST(u32,4,(48u+r4),4294967295u,5326781u);
{u32 x=LD(u32,4,(36u+r4),5326789u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5147d9;
L5147cc:steps+=3;
r1=LD(u32,4,(16u+r4),5326796u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5326806u,5326801u);r4=p;pc=t;goto out;}
L5147d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5147d9:steps+=7;
r2=LD(u32,4,(0u+r7),5326809u);
r0=LD(u32,4,(168u+r2),5326811u);
r1=r7;
ST(u32,4,(36u+r4),15u,5326819u);
ST(u32,4,(32u+r4),0u,5326827u);
ST(u8,1,(16u+r4),0u,5326835u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5326842u,5326840u);r4=p;pc=t;goto out;}
L5147fa:steps+=7;
r1=LD(u32,4,(40u+r4),5326842u);
ST(u32,4,(0u+X->fs),r1,5326846u);
{u32 x=LD(u32,4,r4,5326853u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5326854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5326855u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5326859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f514810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5326864u:goto L514810;
case 5326960u:goto L514870;
case 5326968u:goto L514878;
case 5326992u:goto L514890;
case 5327012u:goto L5148a4;
case 5327045u:goto L5148c5;
case 5327071u:goto L5148df;
case 5327094u:goto L5148f6;
case 5327119u:goto L51490f;
case 5327145u:goto L514929;
case 5327171u:goto L514943;
case 5327197u:goto L51495d;
case 5327223u:goto L514977;
case 5327249u:goto L514991;
case 5327277u:goto L5149ad;
case 5327294u:goto L5149be;
case 5327307u:goto L5149cb;
case 5327310u:goto L5149ce;
case 5327342u:goto L5149ee;
case 5327352u:goto L5149f8;
case 5327355u:goto L5149fb;
case 5327376u:goto L514a10;
case 5327389u:goto L514a1d;
case 5327392u:goto L514a20;
case 5327422u:goto L514a3e;
case 5327435u:goto L514a4b;
case 5327438u:goto L514a4e;
case 5327468u:goto L514a6c;
case 5327481u:goto L514a79;
case 5327484u:goto L514a7c;
case 5327511u:goto L514a97;
case 5327521u:goto L514aa1;
case 5327524u:goto L514aa4;
case 5327542u:goto L514ab6;
case 5327552u:goto L514ac0;
case 5327555u:goto L514ac3;
case 5327576u:goto L514ad8;
case 5327586u:goto L514ae2;
case 5327589u:goto L514ae5;
case 5327616u:goto L514b00;
case 5327629u:goto L514b0d;
case 5327632u:goto L514b10;
case 5327662u:goto L514b2e;
case 5327675u:goto L514b3b;
case 5327678u:goto L514b3e;
case 5327708u:goto L514b5c;
case 5327721u:goto L514b69;
case 5327724u:goto L514b6c;
case 5327740u:goto L514b7c;
case 5327747u:goto L514b83;
case 5327762u:goto L514b92;
case 5327770u:goto L514b9a;
case 5327779u:goto L514ba3;
case 5327812u:goto L514bc4;
default:goto out_flags;}
L514810:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5326864u);r4=p;}
{u32 x=7869888u,p=r4-4;ST(u32,4,p,x,5326866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5326871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326877u);r4=p;}
{u32 x=r4,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5326884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(340u+r4),r0,5326891u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5326898u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5326899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5326900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5326901u);r4=p;}
r0=LD(u32,4,(8474856u),5326902u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326909u);r4=p;}
r0=(364u+r4);
ST(u32,4,(0u+X->fs),r0,5326917u);
r6=LD(u32,4,(380u+r4),5326923u);
r0=LD(u32,4,(20u+r6),5326930u);
r7=LD(u32,4,(384u+r4),5326933u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5326940u);r4=p;}
{u32 x=8094264u,p=r4-4;ST(u32,4,p,x,5326942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326947u);r4=p;}
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5326952u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5326960u,5326955u);r4=p;pc=t;goto out;}
L514870:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514b9a;
L514878:steps+=5;
r1=LD(u32,4,(1704u+r5),5326968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5326974u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5326975u);r4=p;}
r6=(312u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5326992u,5326987u);r4=p;pc=t;goto out;}
L514890:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5326992u);r4=p;}
r6=(232u+r4);
ST(u32,4,(384u+r4),r3,5327000u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5327012u,5327007u);r4=p;pc=t;goto out;}
L5148a4:steps+=7;
ST(u32,4,(32u+r4),r0,5327012u);
r2=(68u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327019u);r4=p;}
r7=8094316u;
r6=(180u+r4);
ST(u8,1,(388u+r4),1u,5327032u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5327045u,5327040u);r4=p;pc=t;goto out;}
L5148c5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327045u);r4=p;}
r7=8055656u;
r6=(128u+r4);
ST(u8,1,(392u+r4),2u,5327058u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5327071u,5327066u);r4=p;pc=t;goto out;}
L5148df:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327071u);r4=p;}
r7=8094304u;
r6=(76u+r4);
ST(u8,1,(396u+r4),3u,5327081u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5327094u,5327089u);r4=p;pc=t;goto out;}
L5148f6:steps+=6;
r1=(920u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327101u);r4=p;}
r6=(56u+r4);
ST(u8,1,(404u+r4),4u,5327106u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5327119u,5327114u);r4=p;pc=t;goto out;}
L51490f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327119u);r4=p;}
r7=8055656u;
r6=(284u+r4);
ST(u8,1,(408u+r4),5u,5327132u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5327145u,5327140u);r4=p;pc=t;goto out;}
L514929:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327145u);r4=p;}
r7=8094292u;
r6=(176u+r4);
ST(u8,1,(412u+r4),6u,5327158u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5327171u,5327166u);r4=p;pc=t;goto out;}
L514943:steps+=6;
r2=LD(u32,4,(60u+r4),5327171u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327176u);r4=p;}
r6=(324u+r4);
ST(u8,1,(420u+r4),7u,5327184u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5327197u,5327192u);r4=p;pc=t;goto out;}
L51495d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327197u);r4=p;}
r7=8055656u;
r6=(132u+r4);
ST(u8,1,(424u+r4),8u,5327210u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5327223u,5327218u);r4=p;pc=t;goto out;}
L514977:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327223u);r4=p;}
r7=8094276u;
r6=(248u+r4);
ST(u8,1,(428u+r4),9u,5327236u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5327249u,5327244u);r4=p;pc=t;goto out;}
L514991:steps+=6;
r1=(1708u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327256u);r4=p;}
r6=(396u+r4);
ST(u8,1,(436u+r4),10u,5327264u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5327277u,5327272u);r4=p;pc=t;goto out;}
L5149ad:steps+=4;
r6=16u;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(216u+r4),5327285u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5149ce;
L5149be:steps+=3;
r2=LD(u32,4,(196u+r4),5327294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327301u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327307u,5327302u);r4=p;pc=t;goto out;}
L5149cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5149ce:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5327310u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(216u+r4),r7,5327319u);
ST(u32,4,(212u+r4),r3,5327326u);
ST(u8,1,(196u+r4),((r3>>0)&255u),5327333u);
if(cf)goto L5149fb;
L5149ee:steps+=3;
r0=LD(u32,4,(84u+r4),5327342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327352u,5327347u);r4=p;pc=t;goto out;}
L5149f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5149fb:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5327355u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5327362u);
ST(u32,4,(100u+r4),r3,5327366u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5327370u);
if(cf)goto L514a20;
L514a10:steps+=3;
r1=LD(u32,4,(280u+r4),5327376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327383u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327389u,5327384u);r4=p;pc=t;goto out;}
L514a1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514a20:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5327392u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5327399u);
ST(u32,4,(296u+r4),r3,5327406u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5327413u);
if(cf)goto L514a4e;
L514a3e:steps+=3;
r2=LD(u32,4,(140u+r4),5327422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327429u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327435u,5327430u);r4=p;pc=t;goto out;}
L514a4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514a4e:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5327438u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5327445u);
ST(u32,4,(156u+r4),r3,5327452u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5327459u);
if(cf)goto L514a7c;
L514a6c:steps+=3;
r0=LD(u32,4,(252u+r4),5327468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327481u,5327476u);r4=p;pc=t;goto out;}
L514a79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514a7c:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5327484u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,5327488u);
ST(u32,4,(268u+r4),r3,5327495u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5327502u);
if(cf)goto L514aa4;
L514a97:steps+=3;
r1=LD(u32,4,(28u+r4),5327511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327515u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327521u,5327516u);r4=p;pc=t;goto out;}
L514aa1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514aa4:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5327524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5327528u);
ST(u32,4,(44u+r4),r3,5327532u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5327536u);
if(cf)goto L514ac3;
L514ab6:steps+=3;
r2=LD(u32,4,(56u+r4),5327542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327552u,5327547u);r4=p;pc=t;goto out;}
L514ac0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514ac3:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5327555u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5327562u);
ST(u32,4,(72u+r4),r3,5327566u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5327570u);
if(cf)goto L514ae5;
L514ad8:steps+=3;
r0=LD(u32,4,(112u+r4),5327576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327580u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327586u,5327581u);r4=p;pc=t;goto out;}
L514ae2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514ae5:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5327589u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5327596u);
ST(u32,4,(128u+r4),r3,5327603u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5327610u);
if(cf)goto L514b10;
L514b00:steps+=3;
r1=LD(u32,4,(168u+r4),5327616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327629u,5327624u);r4=p;pc=t;goto out;}
L514b0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514b10:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5327632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r7,5327639u);
ST(u32,4,(184u+r4),r3,5327646u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5327653u);
if(cf)goto L514b3e;
L514b2e:steps+=3;
r2=LD(u32,4,(224u+r4),5327662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327669u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327675u,5327670u);r4=p;pc=t;goto out;}
L514b3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514b3e:steps+=5;
{u32 x=LD(u32,4,(328u+r4),5327678u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r7,5327685u);
ST(u32,4,(240u+r4),r3,5327692u);
ST(u8,1,(224u+r4),((r3>>0)&255u),5327699u);
if(cf)goto L514b6c;
L514b5c:steps+=3;
r0=LD(u32,4,(308u+r4),5327708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5327721u,5327716u);r4=p;pc=t;goto out;}
L514b69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514b6c:steps+=3;
{u32 x=LD(u32,4,(356u+r4),5327724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(336u+r4),5327731u);
if(!cf)goto L514b83;
L514b7c:steps+=1;
r0=(336u+r4);
L514b83:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5327747u);r4=p;}
{u32 x=8094328u,p=r4-4;ST(u32,4,p,x,5327749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327755u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5327756u),p=r4-4;ST(u32,4,p,5327762u,5327756u);r4=p;pc=t;goto out;}
L514b92:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327762u);r4=p;}
r7=r5;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5327770u,5327765u);r4=p;pc=t;goto out;}
L514b9a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327771u);r4=p;}
r1=r5;
{u32 t=5552176u,p=r4-4;ST(u32,4,p,5327779u,5327774u);r4=p;pc=t;goto out;}
L514ba3:steps+=10;
r1=LD(u32,4,(364u+r4),5327779u);
ST(u32,4,(0u+X->fs),r1,5327786u);
{u32 x=LD(u32,4,r4,5327793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5327794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5327795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5327796u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5327797u);r4+=4;r3=x;}
r1=LD(u32,4,(340u+r4),5327798u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5327812u,5327807u);r4=p;pc=t;goto out;}
L514bc4:steps+=2;
{u32 x=r4,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5327818u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f514bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5327824u:goto L514bd0;
case 5327934u:goto L514c3e;
case 5327958u:goto L514c56;
case 5328002u:goto L514c82;
case 5328011u:goto L514c8b;
case 5328031u:goto L514c9f;
case 5328054u:goto L514cb6;
case 5328080u:goto L514cd0;
case 5328106u:goto L514cea;
case 5328129u:goto L514d01;
case 5328155u:goto L514d1b;
case 5328178u:goto L514d32;
case 5328204u:goto L514d4c;
case 5328230u:goto L514d66;
case 5328258u:goto L514d82;
case 5328281u:goto L514d99;
case 5328306u:goto L514db2;
case 5328319u:goto L514dbf;
case 5328322u:goto L514dc2;
case 5328357u:goto L514de5;
case 5328370u:goto L514df2;
case 5328373u:goto L514df5;
case 5328403u:goto L514e13;
case 5328416u:goto L514e20;
case 5328419u:goto L514e23;
case 5328446u:goto L514e3e;
case 5328456u:goto L514e48;
case 5328459u:goto L514e4b;
case 5328480u:goto L514e60;
case 5328493u:goto L514e6d;
case 5328496u:goto L514e70;
case 5328523u:goto L514e8b;
case 5328533u:goto L514e95;
case 5328536u:goto L514e98;
case 5328557u:goto L514ead;
case 5328567u:goto L514eb7;
case 5328570u:goto L514eba;
case 5328597u:goto L514ed5;
case 5328610u:goto L514ee2;
case 5328613u:goto L514ee5;
case 5328643u:goto L514f03;
case 5328656u:goto L514f10;
case 5328659u:goto L514f13;
case 5328686u:goto L514f2e;
case 5328696u:goto L514f38;
case 5328699u:goto L514f3b;
case 5328727u:goto L514f57;
case 5328740u:goto L514f64;
case 5328743u:goto L514f67;
case 5328776u:goto L514f88;
case 5328800u:goto L514fa0;
case 5328829u:goto L514fbd;
case 5328855u:goto L514fd7;
case 5328869u:goto L514fe5;
case 5328882u:goto L514ff2;
case 5328885u:goto L514ff5;
case 5328919u:goto L515017;
case 5328932u:goto L515024;
case 5328935u:goto L515027;
case 5328939u:goto L51502b;
case 5328943u:goto L51502f;
case 5328976u:goto L515050;
default:goto out_flags;}
L514bd0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5327824u);r4=p;}
{u32 x=7848360u,p=r4-4;ST(u32,4,p,x,5327826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5327831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327837u);r4=p;}
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5327844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,5327851u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327858u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5327859u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327860u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327861u);r4=p;}
r0=LD(u32,4,(8474856u),5327862u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327869u);r4=p;}
r0=(416u+r4);
ST(u32,4,(0u+X->fs),r0,5327877u);
r0=LD(u32,4,(432u+r4),5327883u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(424u+r4),r3,5327892u);
r5=r1;
ST(u32,4,(28u+r4),r3,5327901u);
r1=LD(u32,4,(1824u+r5),5327905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327911u);r4=p;}
r2=(400u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5327919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327924u);r4=p;}
ST(u32,4,(32u+r4),r0,5327925u);
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5327934u,5327929u);r4=p;pc=t;goto out;}
L514c3e:steps+=5;
r0=LD(u32,4,(1704u+r5),5327934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327940u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5327941u);r4=p;}
r6=(360u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5327958u,5327953u);r4=p;pc=t;goto out;}
L514c56:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5327961u);
ST(u32,4,(424u+r4),1u,5327965u);
r0=(396u+r4);
ST(u32,4,(56u+r4),15u,5327983u);
ST(u32,4,(52u+r4),r3,5327991u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5327995u);
r6=(1u+r0);
L514c82:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5328002u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5328002u;goto out_flags;}goto L514c82;}
L514c8b:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328013u);r4=p;}
r1=(400u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328021u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5328031u,5328026u);r4=p;pc=t;goto out;}
L514c9f:steps+=5;
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328038u);r4=p;}
r1=r5;
ST(u8,1,(428u+r4),2u,5328041u);
{u32 t=5518064u,p=r4-4;ST(u32,4,p,5328054u,5328049u);r4=p;pc=t;goto out;}
L514cb6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328054u);r4=p;}
r7=8094344u;
r6=(176u+r4);
ST(u8,1,(428u+r4),3u,5328067u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328080u,5328075u);r4=p;pc=t;goto out;}
L514cd0:steps+=6;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328085u);r4=p;}
r6=(128u+r4);
ST(u8,1,(436u+r4),4u,5328093u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5328106u,5328101u);r4=p;pc=t;goto out;}
L514cea:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328106u);r4=p;}
r7=8055656u;
r6=(104u+r4);
ST(u8,1,(440u+r4),5u,5328116u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328129u,5328124u);r4=p;pc=t;goto out;}
L514d01:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328129u);r4=p;}
r7=8094292u;
r6=(220u+r4);
ST(u8,1,(444u+r4),6u,5328142u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328155u,5328150u);r4=p;pc=t;goto out;}
L514d1b:steps+=6;
r2=LD(u32,4,(44u+r4),5328155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328160u);r4=p;}
r6=(88u+r4);
ST(u8,1,(452u+r4),7u,5328165u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5328178u,5328173u);r4=p;pc=t;goto out;}
L514d32:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328178u);r4=p;}
r7=8055656u;
r6=(344u+r4);
ST(u8,1,(456u+r4),8u,5328191u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328204u,5328199u);r4=p;pc=t;goto out;}
L514d4c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328204u);r4=p;}
r7=8094276u;
r6=(180u+r4);
ST(u8,1,(460u+r4),9u,5328217u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328230u,5328225u);r4=p;pc=t;goto out;}
L514d66:steps+=6;
r1=(1708u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328237u);r4=p;}
r6=(272u+r4);
ST(u8,1,(468u+r4),10u,5328245u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5328258u,5328253u);r4=p;pc=t;goto out;}
L514d82:steps+=5;
ST(u8,1,(468u+r4),11u,5328258u);
r6=LD(u32,4,(64u+r4),5328266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328270u);r4=p;}
r7=8055656u;
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328281u,5328276u);r4=p;pc=t;goto out;}
L514d99:steps+=5;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(252u+r4),5328289u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,5328296u);
if(cf)goto L514dc2;
L514db2:steps+=3;
r2=LD(u32,4,(232u+r4),5328306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328319u,5328314u);r4=p;pc=t;goto out;}
L514dbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514dc2:steps+=6;
{u32 x=LD(u32,4,(168u+r4),5328322u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(252u+r4),r7,5328334u);
ST(u32,4,(248u+r4),r3,5328341u);
ST(u8,1,(232u+r4),((r3>>0)&255u),5328348u);
if(cf)goto L514df5;
L514de5:steps+=3;
r0=LD(u32,4,(148u+r4),5328357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328364u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328370u,5328365u);r4=p;pc=t;goto out;}
L514df2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514df5:steps+=5;
{u32 x=LD(u32,4,(336u+r4),5328373u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,5328380u);
ST(u32,4,(164u+r4),r3,5328387u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5328394u);
if(cf)goto L514e23;
L514e13:steps+=3;
r1=LD(u32,4,(316u+r4),5328403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328416u,5328411u);r4=p;pc=t;goto out;}
L514e20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514e23:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5328419u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r7,5328423u);
ST(u32,4,(332u+r4),r3,5328430u);
ST(u8,1,(316u+r4),((r3>>0)&255u),5328437u);
if(cf)goto L514e4b;
L514e3e:steps+=3;
r2=LD(u32,4,(64u+r4),5328446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328450u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328456u,5328451u);r4=p;pc=t;goto out;}
L514e48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514e4b:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5328459u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,5328466u);
ST(u32,4,(80u+r4),r3,5328470u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5328474u);
if(cf)goto L514e70;
L514e60:steps+=3;
r0=LD(u32,4,(204u+r4),5328480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328493u,5328488u);r4=p;pc=t;goto out;}
L514e6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514e70:steps+=5;
{u32 x=LD(u32,4,(112u+r4),5328496u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r7,5328500u);
ST(u32,4,(220u+r4),r3,5328507u);
ST(u8,1,(204u+r4),((r3>>0)&255u),5328514u);
if(cf)goto L514e98;
L514e8b:steps+=3;
r1=LD(u32,4,(92u+r4),5328523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328533u,5328528u);r4=p;pc=t;goto out;}
L514e95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514e98:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5328536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,5328543u);
ST(u32,4,(108u+r4),r3,5328547u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5328551u);
if(cf)goto L514eba;
L514ead:steps+=3;
r2=LD(u32,4,(120u+r4),5328557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328561u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328567u,5328562u);r4=p;pc=t;goto out;}
L514eb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514eba:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5328570u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,5328577u);
ST(u32,4,(136u+r4),r3,5328584u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5328591u);
if(cf)goto L514ee5;
L514ed5:steps+=3;
r0=LD(u32,4,(176u+r4),5328597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328610u,5328605u);r4=p;pc=t;goto out;}
L514ee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514ee5:steps+=5;
{u32 x=LD(u32,4,(308u+r4),5328613u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r7,5328620u);
ST(u32,4,(192u+r4),r3,5328627u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5328634u);
if(cf)goto L514f13;
L514f03:steps+=3;
r1=LD(u32,4,(288u+r4),5328643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328650u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328656u,5328651u);r4=p;pc=t;goto out;}
L514f10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514f13:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5328659u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r4),r7,5328663u);
ST(u32,4,(304u+r4),r3,5328670u);
ST(u8,1,(288u+r4),((r3>>0)&255u),5328677u);
if(cf)goto L514f3b;
L514f2e:steps+=3;
r2=LD(u32,4,(36u+r4),5328686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328690u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328696u,5328691u);r4=p;pc=t;goto out;}
L514f38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514f3b:steps+=6;
ST(u8,1,(424u+r4),((r3>>0)&255u),5328699u);
{u32 x=LD(u32,4,(364u+r4),5328706u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,5328713u);
ST(u32,4,(52u+r4),r3,5328717u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5328721u);
if(cf)goto L514f67;
L514f57:steps+=3;
r0=LD(u32,4,(344u+r4),5328727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328734u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328740u,5328735u);r4=p;pc=t;goto out;}
L514f64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514f67:steps+=5;
{u32 x=LD(u32,4,(1628u+r5),5328743u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(364u+r4),r7,5328749u);
ST(u32,4,(360u+r4),r3,5328756u);
ST(u8,1,(344u+r4),((r3>>0)&255u),5328763u);
if(zf)goto L51502b;
L514f88:steps+=5;
{u32 x=r5,y=(1608u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5328782u);r4=p;}
r7=8094360u;
r6=(372u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5328800u,5328795u);r4=p;pc=t;goto out;}
L514fa0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328800u);r4=p;}
r7=8055656u;
r6=(264u+r4);
ST(u32,4,(432u+r4),12u,5328813u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5328829u,5328824u);r4=p;pc=t;goto out;}
L514fbd:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5328832u);r4=p;}
ST(u8,1,(428u+r4),13u,5328834u);
r6=LD(u32,4,(24u+r4),5328842u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5328846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328847u);r4=p;}
r1=r6;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5328855u,5328850u);r4=p;pc=t;goto out;}
L514fd7:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(280u+r4),5328860u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514ff5;
L514fe5:steps+=3;
r1=LD(u32,4,(260u+r4),5328869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328876u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328882u,5328877u);r4=p;pc=t;goto out;}
L514ff2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514ff5:steps+=5;
{u32 x=LD(u32,4,(392u+r4),5328885u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),15u,5328892u);
ST(u32,4,(276u+r4),r3,5328903u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5328910u);
if(cf)goto L515027;
L515017:steps+=3;
r2=LD(u32,4,(372u+r4),5328919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5328932u,5328927u);r4=p;pc=t;goto out;}
L515024:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515027:steps+=2;
r0=r6;
goto L51502f;
L51502b:steps+=1;
r0=LD(u32,4,(20u+r4),5328939u);
L51502f:steps+=10;
r1=LD(u32,4,(416u+r4),5328943u);
ST(u32,4,(0u+X->fs),r1,5328950u);
{u32 x=LD(u32,4,r4,5328957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5328958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5328959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5328960u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5328961u);r4+=4;r3=x;}
r1=LD(u32,4,(392u+r4),5328962u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5328976u,5328971u);r4=p;pc=t;goto out;}
L515050:steps+=2;
{u32 x=r4,y=(408u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5328982u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5328992u:goto L515060;
case 5329082u:goto L5150ba;
case 5329114u:goto L5150da;
case 5329135u:goto L5150ef;
case 5329149u:goto L5150fd;
case 5329162u:goto L51510a;
case 5329165u:goto L51510d;
case 5329201u:goto L515131;
case 5329211u:goto L51513b;
case 5329214u:goto L51513e;
case 5329253u:goto L515165;
case 5329263u:goto L51516f;
case 5329266u:goto L515172;
case 5329298u:goto L515192;
case 5329333u:goto L5151b5;
case 5329360u:goto L5151d0;
case 5329381u:goto L5151e5;
case 5329387u:goto L5151eb;
case 5329397u:goto L5151f5;
case 5329400u:goto L5151f8;
case 5329425u:goto L515211;
case 5329435u:goto L51521b;
case 5329438u:goto L51521e;
case 5329459u:goto L515233;
case 5329469u:goto L51523d;
case 5329472u:goto L515240;
case 5329507u:goto L515263;
case 5329517u:goto L51526d;
case 5329520u:goto L515270;
case 5329548u:goto L51528c;
case 5329585u:goto L5152b1;
case 5329606u:goto L5152c6;
case 5329612u:goto L5152cc;
case 5329622u:goto L5152d6;
case 5329625u:goto L5152d9;
case 5329645u:goto L5152ed;
case 5329655u:goto L5152f7;
case 5329658u:goto L5152fa;
case 5329687u:goto L515317;
case 5329697u:goto L515321;
case 5329700u:goto L515324;
case 5329740u:goto L51534c;
case 5329783u:goto L515377;
case 5329804u:goto L51538c;
case 5329813u:goto L515395;
case 5329826u:goto L5153a2;
case 5329829u:goto L5153a5;
case 5329861u:goto L5153c5;
case 5329874u:goto L5153d2;
case 5329877u:goto L5153d5;
case 5329907u:goto L5153f3;
case 5329920u:goto L515400;
case 5329923u:goto L515403;
default:goto out_flags;}
L515060:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5328992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5328998u);r4=p;}
{u32 x=7848157u,p=r4-4;ST(u32,4,p,x,5329000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5329005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329011u);r4=p;}
{u32 x=r4,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5329018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5329019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5329020u);r4=p;}
r0=LD(u32,4,(8474856u),5329021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329028u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,5329036u);
r6=r1;
ST(u32,4,(48u+r4),r6,5329044u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5329048u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8094372u,p=r4-4;ST(u32,4,p,x,5329052u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5329061u);
ST(u32,4,(48u+r4),r3,5329069u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5329073u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5329082u,5329077u);r4=p;pc=t;goto out;}
L5150ba:steps+=8;
r0=(1736u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329088u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329093u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329101u);r4=p;}
ST(u32,4,(284u+r4),r3,5329102u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5329114u,5329109u);r4=p;pc=t;goto out;}
L5150da:steps+=5;
r1=LD(u32,4,(8u+r5),5329114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329117u);r4=p;}
r3=(112u+r4);
ST(u8,1,(276u+r4),1u,5329122u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5329135u,5329130u);r4=p;pc=t;goto out;}
L5150ef:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(172u+r4),5329140u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51510d;
L5150fd:steps+=3;
r2=LD(u32,4,(152u+r4),5329149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329156u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329162u,5329157u);r4=p;pc=t;goto out;}
L51510a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51510d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(144u+r4),5329167u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),15u,5329174u);
ST(u32,4,(168u+r4),r3,5329185u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5329192u);
if(cf)goto L51513e;
L515131:steps+=3;
r0=LD(u32,4,(124u+r4),5329201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329205u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329211u,5329206u);r4=p;pc=t;goto out;}
L51513b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51513e:steps+=6;
ST(u32,4,(272u+r4),4294967295u,5329214u);
{u32 x=LD(u32,4,(44u+r4),5329225u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),15u,5329229u);
ST(u32,4,(140u+r4),r3,5329240u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5329247u);
if(cf)goto L515172;
L515165:steps+=3;
r1=LD(u32,4,(24u+r4),5329253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329263u,5329258u);r4=p;pc=t;goto out;}
L51516f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515172:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5329266u);r4=p;}
{u32 x=8094384u,p=r4-4;ST(u32,4,p,x,5329268u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5329277u);
ST(u32,4,(48u+r4),r3,5329285u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5329289u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5329298u,5329293u);r4=p;pc=t;goto out;}
L515192:steps+=6;
ST(u32,4,(272u+r4),2u,5329298u);
r2=LD(u32,4,(1704u+r6),5329309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329315u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5329316u);r4=p;}
r6=(128u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5329333u,5329328u);r4=p;pc=t;goto out;}
L5151b5:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329336u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329341u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329346u);r4=p;}
ST(u8,1,(284u+r4),3u,5329347u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5329360u,5329355u);r4=p;pc=t;goto out;}
L5151d0:steps+=5;
r2=LD(u32,4,(8u+r5),5329360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329363u);r4=p;}
r3=(112u+r4);
ST(u8,1,(276u+r4),4u,5329368u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5329381u,5329376u);r4=p;pc=t;goto out;}
L5151e5:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5329381u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5151f8;
L5151eb:steps+=3;
r0=LD(u32,4,(84u+r4),5329387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329391u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329397u,5329392u);r4=p;pc=t;goto out;}
L5151f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5151f8:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5329402u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(104u+r4),r6,5329411u);
ST(u32,4,(100u+r4),r3,5329415u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5329419u);
if(cf)goto L51521e;
L515211:steps+=3;
r1=LD(u32,4,(56u+r4),5329425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329429u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329435u,5329430u);r4=p;pc=t;goto out;}
L51521b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51521e:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5329438u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5329445u);
ST(u32,4,(72u+r4),r3,5329449u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5329453u);
if(cf)goto L515240;
L515233:steps+=3;
r2=LD(u32,4,(124u+r4),5329459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329463u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329469u,5329464u);r4=p;pc=t;goto out;}
L51523d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515240:steps+=6;
ST(u32,4,(272u+r4),4294967295u,5329472u);
{u32 x=LD(u32,4,(44u+r4),5329483u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r6,5329487u);
ST(u32,4,(140u+r4),r3,5329494u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5329501u);
if(cf)goto L515270;
L515263:steps+=3;
r0=LD(u32,4,(24u+r4),5329507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329517u,5329512u);r4=p;pc=t;goto out;}
L51526d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515270:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5329520u);r4=p;}
{u32 x=8094396u,p=r4-4;ST(u32,4,p,x,5329522u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,5329531u);
ST(u32,4,(48u+r4),r3,5329535u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5329539u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5329548u,5329543u);r4=p;pc=t;goto out;}
L51528c:steps+=9;
r1=LD(u32,4,(48u+r4),5329548u);
{u32 x=r1,y=(1708u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329558u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329563u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329568u);r4=p;}
ST(u32,4,(284u+r4),5u,5329569u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5329585u,5329580u);r4=p;pc=t;goto out;}
L5152b1:steps+=5;
r1=LD(u32,4,(8u+r5),5329585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329588u);r4=p;}
r3=(112u+r4);
ST(u8,1,(276u+r4),6u,5329593u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5329606u,5329601u);r4=p;pc=t;goto out;}
L5152c6:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5329606u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5152d9;
L5152cc:steps+=3;
r2=LD(u32,4,(84u+r4),5329612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329622u,5329617u);r4=p;pc=t;goto out;}
L5152d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5152d9:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5329627u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,5329631u);
ST(u32,4,(100u+r4),r3,5329635u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5329639u);
if(cf)goto L5152fa;
L5152ed:steps+=3;
r0=LD(u32,4,(56u+r4),5329645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329655u,5329650u);r4=p;pc=t;goto out;}
L5152f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5152fa:steps+=6;
ST(u32,4,(272u+r4),4294967295u,5329658u);
{u32 x=LD(u32,4,(44u+r4),5329669u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5329673u);
ST(u32,4,(72u+r4),r3,5329677u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5329681u);
if(cf)goto L515324;
L515317:steps+=3;
r1=LD(u32,4,(24u+r4),5329687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329691u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329697u,5329692u);r4=p;pc=t;goto out;}
L515321:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515324:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5329700u);r4=p;}
{u32 x=8094408u,p=r4-4;ST(u32,4,p,x,5329702u);r4=p;}
r1=(184u+r4);
ST(u32,4,(208u+r4),r6,5329714u);
ST(u32,4,(204u+r4),r3,5329721u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5329728u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5329740u,5329735u);r4=p;pc=t;goto out;}
L51534c:steps+=9;
r2=LD(u32,4,(48u+r4),5329740u);
{u32 x=r2,y=(1608u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329750u);r4=p;}
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329758u);r4=p;}
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329766u);r4=p;}
ST(u32,4,(284u+r4),7u,5329767u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5329783u,5329778u);r4=p;pc=t;goto out;}
L515377:steps+=5;
r2=LD(u32,4,(8u+r5),5329783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329786u);r4=p;}
r3=(112u+r4);
ST(u8,1,(276u+r4),8u,5329791u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5329804u,5329799u);r4=p;pc=t;goto out;}
L51538c:steps+=2;
{u32 x=LD(u32,4,(256u+r4),5329804u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5153a5;
L515395:steps+=3;
r0=LD(u32,4,(236u+r4),5329813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329826u,5329821u);r4=p;pc=t;goto out;}
L5153a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5153a5:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5329831u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r6,5329838u);
ST(u32,4,(252u+r4),r3,5329845u);
ST(u8,1,(236u+r4),((r3>>0)&255u),5329852u);
if(cf)goto L5153d5;
L5153c5:steps+=3;
r1=LD(u32,4,(208u+r4),5329861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329874u,5329869u);r4=p;pc=t;goto out;}
L5153d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5153d5:steps+=5;
{u32 x=LD(u32,4,(200u+r4),5329877u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r4),r6,5329884u);
ST(u32,4,(224u+r4),r3,5329891u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5329898u);
if(cf)goto L515403;
L5153f3:steps+=3;
r2=LD(u32,4,(180u+r4),5329907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329914u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5329920u,5329915u);r4=p;pc=t;goto out;}
L515400:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515403:steps+=9;
r1=LD(u32,4,(264u+r4),5329923u);
ST(u32,4,(0u+X->fs),r1,5329930u);
{u32 x=LD(u32,4,r4,5329937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5329938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5329939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5329940u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5329943u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5329944u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5329952u:goto L515420;
case 5329964u:goto L51542c;
case 5329976u:goto L515438;
case 5329981u:goto L51543d;
case 5329993u:goto L515449;
case 5330000u:goto L515450;
default:goto out_flags;}
L515420:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5329952u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(284u+r7),5329955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515450;
L51542c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5329964u);r4=p;}
r6=LD(u32,4,(1604u+r7),5329965u);
{u32 t=5713120u,p=r4-4;ST(u32,4,p,5329976u,5329971u);r4=p;pc=t;goto out;}
L515438:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5329978u);r4+=4;r6=x;}
if(!zf)goto L515450;
L51543d:steps+=4;
r0=LD(u32,4,(0u+r7),5329981u);
r2=LD(u32,4,(168u+r0),5329983u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5329993u,5329991u);r4=p;pc=t;goto out;}
L515449:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5329993u);r4=p;}
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5330000u,5329995u);r4=p;pc=t;goto out;}
L515450:steps+=2;
{u32 x=LD(u32,4,r4,5330000u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5330001u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5330016u:goto L515460;
case 5330089u:goto L5154a9;
case 5330134u:goto L5154d6;
case 5330157u:goto L5154ed;
case 5330175u:goto L5154ff;
case 5330185u:goto L515509;
case 5330188u:goto L51550c;
case 5330217u:goto L515529;
case 5330241u:goto L515541;
case 5330263u:goto L515557;
case 5330273u:goto L515561;
case 5330276u:goto L515564;
case 5330283u:goto L51556b;
case 5330297u:goto L515579;
case 5330326u:goto L515596;
case 5330353u:goto L5155b1;
case 5330381u:goto L5155cd;
case 5330399u:goto L5155df;
case 5330423u:goto L5155f7;
case 5330434u:goto L515602;
case 5330444u:goto L51560c;
case 5330447u:goto L51560f;
case 5330475u:goto L51562b;
case 5330485u:goto L515635;
case 5330488u:goto L515638;
case 5330514u:goto L515652;
case 5330527u:goto L51565f;
case 5330530u:goto L515662;
case 5330573u:goto L51568d;
case 5330583u:goto L515697;
case 5330586u:goto L51569a;
case 5330618u:goto L5156ba;
case 5330649u:goto L5156d9;
case 5330672u:goto L5156f0;
case 5330682u:goto L5156fa;
case 5330685u:goto L5156fd;
case 5330718u:goto L51571e;
case 5330762u:goto L51574a;
case 5330794u:goto L51576a;
case 5330800u:goto L515770;
case 5330810u:goto L51577a;
case 5330813u:goto L51577d;
case 5330849u:goto L5157a1;
case 5330859u:goto L5157ab;
case 5330862u:goto L5157ae;
case 5330893u:goto L5157cd;
case 5330912u:goto L5157e0;
case 5330949u:goto L515805;
case 5330978u:goto L515822;
case 5331002u:goto L51583a;
case 5331016u:goto L515848;
case 5331029u:goto L515855;
case 5331032u:goto L515858;
case 5331072u:goto L515880;
case 5331082u:goto L51588a;
case 5331085u:goto L51588d;
case 5331125u:goto L5158b5;
case 5331138u:goto L5158c2;
case 5331141u:goto L5158c5;
case 5331152u:goto L5158d0;
case 5331162u:goto L5158da;
case 5331181u:goto L5158ed;
case 5331188u:goto L5158f4;
case 5331190u:goto L5158f6;
case 5331192u:goto L5158f8;
case 5331208u:goto L515908;
case 5331221u:goto L515915;
case 5331224u:goto L515918;
case 5331256u:goto L515938;
default:goto out_flags;}
L515460:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5330016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5330022u);r4=p;}
{u32 x=7899828u,p=r4-4;ST(u32,4,p,x,5330024u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5330029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330035u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5330042u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,5330049u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5330056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5330057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5330058u);r4=p;}
r0=LD(u32,4,(8474856u),5330059u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330066u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,5330074u);
r3=r1;
r0=r3;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5330089u,5330084u);r4=p;pc=t;goto out;}
L5154a9:steps+=12;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5330094u);r4=p;}
r7=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8051792u,p=r4-4;ST(u32,4,p,x,5330103u);r4=p;}
r1=(28u+r4);
ST(u8,1,(56u+r4),((r0>>0)&255u),5330112u);
ST(u32,4,(52u+r4),r7,5330116u);
ST(u32,4,(48u+r4),r6,5330120u);
ST(u8,1,(32u+r4),0u,5330124u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5330134u,5330129u);r4=p;pc=t;goto out;}
L5154d6:steps+=7;
ST(u32,4,(264u+r4),r6,5330134u);
r1=LD(u32,4,(48u+r4),5330141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5330146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5330147u);r4=p;}
r1=(32u+r4);
{u32 t=5547280u,p=r4-4;ST(u32,4,p,5330157u,5330152u);r4=p;pc=t;goto out;}
L5154ed:steps+=3;
ST(u32,4,(264u+r4),4294967295u,5330157u);
{u32 x=LD(u32,4,(44u+r4),5330168u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51550c;
L5154ff:steps+=3;
r2=LD(u32,4,(24u+r4),5330175u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330179u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330185u,5330180u);r4=p;pc=t;goto out;}
L515509:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51550c:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5330188u);r4=p;}
{u32 x=8051848u,p=r4-4;ST(u32,4,p,x,5330190u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5330199u);
ST(u32,4,(48u+r4),r6,5330203u);
ST(u8,1,(32u+r4),0u,5330207u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5330217u,5330212u);r4=p;pc=t;goto out;}
L515529:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5330217u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330222u);r4=p;}
r0=r3;
ST(u32,4,(272u+r4),1u,5330225u);
{u32 t=5548784u,p=r4-4;ST(u32,4,p,5330241u,5330236u);r4=p;pc=t;goto out;}
L515541:steps+=4;
ST(u32,4,(264u+r4),4294967295u,5330241u);
{u32 x=LD(u32,4,(44u+r4),5330252u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5330257u);
if(cf)goto L515564;
L515557:steps+=3;
r1=LD(u32,4,(24u+r4),5330263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330273u,5330268u);r4=p;pc=t;goto out;}
L515561:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515564:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5330276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515579;
L51556b:steps+=2;
ST(u8,1,(1820u+r3),1u,5330283u);
ST(u8,1,(1821u+r3),1u,5330290u);
L515579:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5330297u);r4=p;}
{u32 x=8051856u,p=r4-4;ST(u32,4,p,x,5330299u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5330308u);
ST(u32,4,(48u+r4),r6,5330312u);
ST(u8,1,(32u+r4),0u,5330316u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5330326u,5330321u);r4=p;pc=t;goto out;}
L515596:steps+=5;
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330329u);r4=p;}
r6=(140u+r4);
ST(u32,4,(268u+r4),2u,5330337u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5330353u,5330348u);r4=p;pc=t;goto out;}
L5155b1:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330356u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330361u);r4=p;}
r7=(88u+r4);
r0=r3;
ST(u8,1,(272u+r4),3u,5330368u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5330381u,5330376u);r4=p;pc=t;goto out;}
L5155cd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330381u);r4=p;}
r6=(56u+r4);
ST(u8,1,(268u+r4),4u,5330386u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5330399u,5330394u);r4=p;pc=t;goto out;}
L5155df:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5330402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5330404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330406u);r4=p;}
r1=(68u+r3);
ST(u8,1,(276u+r4),5u,5330410u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5330423u,5330418u);r4=p;pc=t;goto out;}
L5155f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5330428u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51560f;
L515602:steps+=3;
r0=LD(u32,4,(56u+r4),5330434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330438u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330444u,5330439u);r4=p;pc=t;goto out;}
L51560c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51560f:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5330447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5330456u);
ST(u32,4,(72u+r4),0u,5330460u);
ST(u8,1,(56u+r4),0u,5330468u);
if(cf)goto L515638;
L51562b:steps+=3;
r1=LD(u32,4,(84u+r4),5330475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330479u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330485u,5330480u);r4=p;pc=t;goto out;}
L515635:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515638:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5330488u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5330495u);
ST(u32,4,(100u+r4),0u,5330499u);
ST(u8,1,(84u+r4),0u,5330507u);
if(cf)goto L515662;
L515652:steps+=3;
r2=LD(u32,4,(140u+r4),5330514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330521u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330527u,5330522u);r4=p;pc=t;goto out;}
L51565f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515662:steps+=6;
ST(u32,4,(264u+r4),4294967295u,5330530u);
{u32 x=LD(u32,4,(44u+r4),5330541u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5330545u);
ST(u32,4,(156u+r4),0u,5330552u);
ST(u8,1,(140u+r4),0u,5330563u);
if(cf)goto L51569a;
L51568d:steps+=3;
r0=LD(u32,4,(24u+r4),5330573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330577u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330583u,5330578u);r4=p;pc=t;goto out;}
L515697:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51569a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5330586u);r4=p;}
{u32 x=8051868u,p=r4-4;ST(u32,4,p,x,5330587u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5330596u);
ST(u32,4,(48u+r4),0u,5330600u);
ST(u8,1,(32u+r4),0u,5330608u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5330618u,5330613u);r4=p;pc=t;goto out;}
L5156ba:steps+=7;
ST(u32,4,(264u+r4),6u,5330618u);
r1=LD(u8,1,(835u+r3),5330629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330636u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330641u);r4=p;}
r0=r3;
{u32 t=5548784u,p=r4-4;ST(u32,4,p,5330649u,5330644u);r4=p;pc=t;goto out;}
L5156d9:steps+=4;
ST(u32,4,(264u+r4),4294967295u,5330649u);
{u32 x=LD(u32,4,(44u+r4),5330660u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(835u+r3),((r0>>0)&255u),5330664u);
if(cf)goto L5156fd;
L5156f0:steps+=3;
r0=LD(u32,4,(24u+r4),5330672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330682u,5330677u);r4=p;pc=t;goto out;}
L5156fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5156fd:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5330685u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5330687u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5330696u);
ST(u32,4,(48u+r4),0u,5330700u);
ST(u8,1,(32u+r4),0u,5330708u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5330718u,5330713u);r4=p;pc=t;goto out;}
L51571e:steps+=8;
ST(u32,4,(264u+r4),7u,5330718u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5330729u);r4=p;}
{u32 x=8051884u,p=r4-4;ST(u32,4,p,x,5330731u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,5330740u);
ST(u32,4,(80u+r4),0u,5330744u);
ST(u8,1,(64u+r4),0u,5330752u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5330762u,5330757u);r4=p;pc=t;goto out;}
L51574a:steps+=8;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330766u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330771u);r4=p;}
r7=(228u+r4);
r0=r3;
ST(u8,1,(272u+r4),8u,5330781u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5330794u,5330789u);r4=p;pc=t;goto out;}
L51576a:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5330794u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51577d;
L515770:steps+=3;
r0=LD(u32,4,(56u+r4),5330800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330804u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330810u,5330805u);r4=p;pc=t;goto out;}
L51577a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51577d:steps+=7;
r7=15u;
ST(u32,4,(76u+r4),r7,5330818u);
ST(u32,4,(72u+r4),0u,5330822u);
ST(u8,1,(56u+r4),0u,5330830u);
ST(u8,1,(264u+r4),11u,5330835u);
{u32 x=LD(u32,4,(44u+r4),5330843u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5157ae;
L5157a1:steps+=3;
r1=LD(u32,4,(24u+r4),5330849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5330859u,5330854u);r4=p;pc=t;goto out;}
L5157ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5157ae:steps+=5;
{u32 x=LD(u32,4,(240u+r4),5330862u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5330870u);
ST(u32,4,(40u+r4),0u,5330874u);
ST(u8,1,(24u+r4),0u,5330882u);
if((cf|zf))goto L5158c5;
L5157cd:steps+=4;
r2=(920u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330899u);r4=p;}
r6=(196u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5330912u,5330907u);r4=p;pc=t;goto out;}
L5157e0:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5330915u);
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330926u);r4=p;}
r7=8047716u;
r6=(112u+r4);
ST(u8,1,(268u+r4),12u,5330936u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5330949u,5330944u);r4=p;pc=t;goto out;}
L515805:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(264u+r4),13u,5330952u);
r1=LD(u32,4,(48u+r4),5330960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330965u);r4=p;}
r6=(172u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5330978u,5330973u);r4=p;pc=t;goto out;}
L515822:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5330981u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5330983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330985u);r4=p;}
r1=(96u+r3);
ST(u8,1,(276u+r4),14u,5330989u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5331002u,5330997u);r4=p;pc=t;goto out;}
L51583a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(188u+r4),5331007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515858;
L515848:steps+=3;
r2=LD(u32,4,(168u+r4),5331016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331023u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331029u,5331024u);r4=p;pc=t;goto out;}
L515855:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515858:steps+=6;
{u32 x=LD(u32,4,(132u+r4),5331032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(188u+r4),r7,5331044u);
ST(u32,4,(184u+r4),0u,5331051u);
ST(u8,1,(168u+r4),0u,5331062u);
if(cf)goto L51588d;
L515880:steps+=3;
r0=LD(u32,4,(112u+r4),5331072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331082u,5331077u);r4=p;pc=t;goto out;}
L51588a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51588d:steps+=6;
ST(u8,1,(264u+r4),11u,5331085u);
{u32 x=LD(u32,4,(216u+r4),5331093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5331100u);
ST(u32,4,(128u+r4),0u,5331107u);
ST(u8,1,(112u+r4),0u,5331118u);
if(cf)goto L5158c5;
L5158b5:steps+=3;
r1=LD(u32,4,(196u+r4),5331125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331138u,5331133u);r4=p;pc=t;goto out;}
L5158c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5158c5:steps+=2;
r6=LD(u32,4,(1600u+r3),5331141u);
{u32 t=5666256u,p=r4-4;ST(u32,4,p,5331152u,5331147u);r4=p;pc=t;goto out;}
L5158d0:steps+=2;
{u32 x=428u,p=r4-4;ST(u32,4,p,x,5331152u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5331162u,5331157u);r4=p;pc=t;goto out;}
L5158da:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5331165u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(264u+r4),15u,5331171u);
if(zf)goto L5158f6;
L5158ed:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5331181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331182u);r4=p;}
{u32 t=5706432u,p=r4-4;ST(u32,4,p,5331188u,5331183u);r4=p;pc=t;goto out;}
L5158f4:steps+=1;
goto L5158f8;
L5158f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5158f8:steps+=3;
{u32 x=LD(u32,4,(244u+r4),5331192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1604u+r3),r0,5331200u);
if(cf)goto L515918;
L515908:steps+=3;
r2=LD(u32,4,(224u+r4),5331208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331215u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331221u,5331216u);r4=p;pc=t;goto out;}
L515915:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515918:steps+=9;
r1=LD(u32,4,(256u+r4),5331224u);
ST(u32,4,(0u+X->fs),r1,5331231u);
{u32 x=LD(u32,4,r4,5331238u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5331239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5331240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5331241u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),5331242u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5331256u,5331251u);r4=p;pc=t;goto out;}
L515938:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5331258u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5331259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5331264u:goto L515940;
case 5331355u:goto L51599b;
case 5331390u:goto L5159be;
case 5331419u:goto L5159db;
case 5331438u:goto L5159ee;
case 5331462u:goto L515a06;
case 5331469u:goto L515a0d;
case 5331479u:goto L515a17;
case 5331482u:goto L515a1a;
case 5331513u:goto L515a39;
case 5331523u:goto L515a43;
case 5331526u:goto L515a46;
case 5331550u:goto L515a5e;
case 5331560u:goto L515a68;
case 5331563u:goto L515a6b;
case 5331592u:goto L515a88;
case 5331602u:goto L515a92;
case 5331605u:goto L515a95;
case 5331636u:goto L515ab4;
case 5331675u:goto L515adb;
case 5331704u:goto L515af8;
case 5331723u:goto L515b0b;
case 5331747u:goto L515b23;
case 5331757u:goto L515b2d;
case 5331767u:goto L515b37;
case 5331770u:goto L515b3a;
case 5331804u:goto L515b5c;
case 5331814u:goto L515b66;
case 5331817u:goto L515b69;
case 5331835u:goto L515b7b;
case 5331845u:goto L515b85;
case 5331848u:goto L515b88;
case 5331877u:goto L515ba5;
case 5331887u:goto L515baf;
case 5331890u:goto L515bb2;
case 5331921u:goto L515bd1;
case 5331960u:goto L515bf8;
case 5331989u:goto L515c15;
case 5332008u:goto L515c28;
case 5332032u:goto L515c40;
case 5332042u:goto L515c4a;
case 5332052u:goto L515c54;
case 5332055u:goto L515c57;
case 5332089u:goto L515c79;
case 5332099u:goto L515c83;
case 5332102u:goto L515c86;
case 5332120u:goto L515c98;
case 5332130u:goto L515ca2;
case 5332133u:goto L515ca5;
case 5332162u:goto L515cc2;
case 5332172u:goto L515ccc;
case 5332175u:goto L515ccf;
case 5332192u:goto L515ce0;
case 5332197u:goto L515ce5;
case 5332202u:goto L515cea;
case 5332205u:goto L515ced;
case 5332216u:goto L515cf8;
case 5332233u:goto L515d09;
case 5332244u:goto L515d14;
case 5332252u:goto L515d1c;
case 5332258u:goto L515d22;
case 5332269u:goto L515d2d;
case 5332312u:goto L515d58;
case 5332335u:goto L515d6f;
case 5332355u:goto L515d83;
case 5332368u:goto L515d90;
case 5332371u:goto L515d93;
case 5332399u:goto L515daf;
case 5332406u:goto L515db6;
case 5332410u:goto L515dba;
case 5332450u:goto L515de2;
default:goto out_flags;}
L515940:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5331264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5331270u);r4=p;}
{u32 x=7869729u,p=r4-4;ST(u32,4,p,x,5331272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5331277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331283u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5331290u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5331291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5331292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5331293u);r4=p;}
r0=LD(u32,4,(8474856u),5331294u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331301u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5331309u);
r6=r1;
{u32 x=210u,p=r4-4;ST(u32,4,p,x,5331317u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=8094416u,p=r4-4;ST(u32,4,p,x,5331329u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,5331338u);
ST(u32,4,(80u+r4),r3,5331342u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5331346u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5331355u,5331350u);r4=p;pc=t;goto out;}
L51599b:steps+=8;
ST(u32,4,(176u+r4),r3,5331355u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5331362u);r4=p;}
{u32 x=8094628u,p=r4-4;ST(u32,4,p,x,5331364u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5331373u);
ST(u32,4,(52u+r4),r3,5331377u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5331381u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5331390u,5331385u);r4=p;pc=t;goto out;}
L5159be:steps+=8;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331394u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331399u);r4=p;}
r7=(116u+r4);
r0=r6;
ST(u8,1,(184u+r4),1u,5331406u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5331419u,5331414u);r4=p;pc=t;goto out;}
L5159db:steps+=4;
r3=r0;
r0=(80u+r4);
ST(u8,1,(176u+r4),2u,5331425u);
{u32 t=5690416u,p=r4-4;ST(u32,4,p,5331438u,5331433u);r4=p;pc=t;goto out;}
L5159ee:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5331438u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5331442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331443u);r4=p;}
r1=8495012u;
ST(u8,1,(188u+r4),3u,5331449u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5331462u,5331457u);r4=p;pc=t;goto out;}
L515a06:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5331462u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515a1a;
L515a0d:steps+=3;
r2=LD(u32,4,(84u+r4),5331469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331479u,5331474u);r4=p;pc=t;goto out;}
L515a17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515a1a:steps+=6;
r7=16u;
{u32 x=LD(u32,4,(132u+r4),5331487u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),7u,5331494u);
ST(u32,4,(100u+r4),r3,5331502u);
ST(u16,2,(84u+r4),((r3>>0)&65535u),5331506u);
if(cf)goto L515a46;
L515a39:steps+=3;
r0=LD(u32,4,(112u+r4),5331513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331523u,5331518u);r4=p;pc=t;goto out;}
L515a43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515a46:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5331526u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r5,5331530u);
ST(u32,4,(128u+r4),r3,5331537u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5331544u);
if(cf)goto L515a6b;
L515a5e:steps+=3;
r1=LD(u32,4,(28u+r4),5331550u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331560u,5331555u);r4=p;pc=t;goto out;}
L515a68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515a6b:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5331563u);
{u32 x=LD(u32,4,(76u+r4),5331574u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5331578u);
ST(u32,4,(44u+r4),r3,5331582u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5331586u);
if(cf)goto L515a95;
L515a88:steps+=3;
r2=LD(u32,4,(56u+r4),5331592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331602u,5331597u);r4=p;pc=t;goto out;}
L515a92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515a95:steps+=7;
{u32 x=276u,p=r4-4;ST(u32,4,p,x,5331605u);r4=p;}
{u32 x=8094648u,p=r4-4;ST(u32,4,p,x,5331610u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,5331619u);
ST(u32,4,(80u+r4),r3,5331623u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5331627u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5331636u,5331631u);r4=p;pc=t;goto out;}
L515ab4:steps+=8;
ST(u32,4,(176u+r4),4u,5331636u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5331647u);r4=p;}
{u32 x=8094928u,p=r4-4;ST(u32,4,p,x,5331649u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5331658u);
ST(u32,4,(52u+r4),r3,5331662u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5331666u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5331675u,5331670u);r4=p;pc=t;goto out;}
L515adb:steps+=8;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331679u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331684u);r4=p;}
r7=(88u+r4);
r0=r6;
ST(u8,1,(184u+r4),5u,5331691u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5331704u,5331699u);r4=p;pc=t;goto out;}
L515af8:steps+=4;
r3=r0;
r0=(108u+r4);
ST(u8,1,(176u+r4),6u,5331710u);
{u32 t=5690416u,p=r4-4;ST(u32,4,p,5331723u,5331718u);r4=p;pc=t;goto out;}
L515b0b:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5331723u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5331727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331728u);r4=p;}
r1=8495068u;
ST(u8,1,(188u+r4),7u,5331734u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5331747u,5331742u);r4=p;pc=t;goto out;}
L515b23:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5331747u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515b3a;
L515b2d:steps+=3;
r2=LD(u32,4,(112u+r4),5331757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331761u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331767u,5331762u);r4=p;pc=t;goto out;}
L515b37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515b3a:steps+=6;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),5331775u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),7u,5331779u);
ST(u32,4,(128u+r4),r3,5331790u);
ST(u16,2,(112u+r4),((r3>>0)&65535u),5331797u);
if(cf)goto L515b69;
L515b5c:steps+=3;
r0=LD(u32,4,(84u+r4),5331804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331814u,5331809u);r4=p;pc=t;goto out;}
L515b66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515b69:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5331817u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,5331821u);
ST(u32,4,(100u+r4),r3,5331825u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5331829u);
if(cf)goto L515b88;
L515b7b:steps+=3;
r1=LD(u32,4,(28u+r4),5331835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331839u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331845u,5331840u);r4=p;pc=t;goto out;}
L515b85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515b88:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5331848u);
{u32 x=LD(u32,4,(76u+r4),5331859u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5331863u);
ST(u32,4,(44u+r4),r3,5331867u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5331871u);
if(cf)goto L515bb2;
L515ba5:steps+=3;
r2=LD(u32,4,(56u+r4),5331877u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5331887u,5331882u);r4=p;pc=t;goto out;}
L515baf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515bb2:steps+=7;
{u32 x=158u,p=r4-4;ST(u32,4,p,x,5331890u);r4=p;}
{u32 x=8094944u,p=r4-4;ST(u32,4,p,x,5331895u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,5331904u);
ST(u32,4,(80u+r4),r3,5331908u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5331912u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5331921u,5331916u);r4=p;pc=t;goto out;}
L515bd1:steps+=8;
ST(u32,4,(176u+r4),8u,5331921u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5331932u);r4=p;}
{u32 x=8095104u,p=r4-4;ST(u32,4,p,x,5331934u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5331943u);
ST(u32,4,(52u+r4),r3,5331947u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5331951u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5331960u,5331955u);r4=p;pc=t;goto out;}
L515bf8:steps+=8;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331964u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331969u);r4=p;}
r7=(88u+r4);
r0=r6;
ST(u8,1,(184u+r4),9u,5331976u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5331989u,5331984u);r4=p;pc=t;goto out;}
L515c15:steps+=4;
r3=r0;
r0=(108u+r4);
ST(u8,1,(176u+r4),10u,5331995u);
{u32 t=5690416u,p=r4-4;ST(u32,4,p,5332008u,5332003u);r4=p;pc=t;goto out;}
L515c28:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5332008u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5332012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332013u);r4=p;}
r1=8495096u;
ST(u8,1,(188u+r4),11u,5332019u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5332032u,5332027u);r4=p;pc=t;goto out;}
L515c40:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5332032u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515c57;
L515c4a:steps+=3;
r2=LD(u32,4,(112u+r4),5332042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5332046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5332052u,5332047u);r4=p;pc=t;goto out;}
L515c54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515c57:steps+=6;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),5332060u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),7u,5332064u);
ST(u32,4,(128u+r4),r3,5332075u);
ST(u16,2,(112u+r4),((r3>>0)&65535u),5332082u);
if(cf)goto L515c86;
L515c79:steps+=3;
r0=LD(u32,4,(84u+r4),5332089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5332099u,5332094u);r4=p;pc=t;goto out;}
L515c83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515c86:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5332102u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,5332106u);
ST(u32,4,(100u+r4),r3,5332110u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5332114u);
if(cf)goto L515ca5;
L515c98:steps+=3;
r1=LD(u32,4,(28u+r4),5332120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5332130u,5332125u);r4=p;pc=t;goto out;}
L515ca2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515ca5:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5332133u);
{u32 x=LD(u32,4,(76u+r4),5332144u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5332148u);
ST(u32,4,(44u+r4),r3,5332152u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5332156u);
if(cf)goto L515ccf;
L515cc2:steps+=3;
r2=LD(u32,4,(56u+r4),5332162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5332166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5332172u,5332167u);r4=p;pc=t;goto out;}
L515ccc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515ccf:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5332175u);r4=p;}
{u32 x=8095128u,p=r4-4;ST(u32,4,p,x,5332177u);r4=p;}
r1=8495040u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5332192u,5332187u);r4=p;pc=t;goto out;}
L515ce0:steps+=2;
{u32 x=LD(u32,4,(92u+r6),5332192u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515cea;
L515ce5:steps+=2;
r0=LD(u32,4,(72u+r6),5332197u);
goto L515ced;
L515cea:steps+=1;
r0=(72u+r6);
L515ced:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332205u);r4=p;}
{u32 x=8095144u,p=r4-4;ST(u32,4,p,x,5332206u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5332216u,5332211u);r4=p;pc=t;goto out;}
L515cf8:steps+=4;
r0=LD(u32,4,(1704u+r6),5332216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332222u);r4=p;}
{u32 x=8095160u,p=r4-4;ST(u32,4,p,x,5332223u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5332233u,5332228u);r4=p;pc=t;goto out;}
L515d09:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1732u+r6),5332236u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515d1c;
L515d14:steps+=2;
r0=LD(u32,4,(1712u+r6),5332244u);
goto L515d22;
L515d1c:steps+=1;
r0=(1712u+r6);
L515d22:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332258u);r4=p;}
{u32 x=8095176u,p=r4-4;ST(u32,4,p,x,5332259u);r4=p;}
{u32 t=5686992u,p=r4-4;ST(u32,4,p,5332269u,5332264u);r4=p;pc=t;goto out;}
L515d2d:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=66u,p=r4-4;ST(u32,4,p,x,5332272u);r4=p;}
{u32 x=8095192u,p=r4-4;ST(u32,4,p,x,5332274u);r4=p;}
r1=(144u+r4);
ST(u32,4,(168u+r4),r5,5332286u);
ST(u32,4,(164u+r4),r3,5332293u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5332300u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5332312u,5332307u);r4=p;pc=t;goto out;}
L515d58:steps+=3;
r0=(136u+r4);
ST(u32,4,(176u+r4),12u,5332319u);
{u32 t=6447504u,p=r4-4;ST(u32,4,p,5332335u,5332330u);r4=p;pc=t;goto out;}
L515d6f:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5332335u);
{u32 x=LD(u32,4,(160u+r4),5332346u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515d93;
L515d83:steps+=3;
r1=LD(u32,4,(140u+r4),5332355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5332368u,5332363u);r4=p;pc=t;goto out;}
L515d90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L515d93:steps+=5;
r1=r6;
ST(u32,4,(160u+r4),r5,5332373u);
ST(u32,4,(156u+r4),r3,5332380u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5332387u);
{u32 t=5554064u,p=r4-4;ST(u32,4,p,5332399u,5332394u);r4=p;pc=t;goto out;}
L515daf:steps+=2;
r0=r6;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5332406u,5332401u);r4=p;pc=t;goto out;}
L515db6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515de2;
L515dba:steps+=13;
r0=1u;
{u32 x=LD(u32,4,(1828u+r6),5332415u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1828u+r6),z,5332415u);}
ST(u8,1,(1700u+r6),((r0>>0)&255u),5332421u);
r1=LD(u32,4,(168u+r4),5332427u);
ST(u32,4,(0u+X->fs),r1,5332434u);
{u32 x=LD(u32,4,r4,5332441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5332442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332444u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5332445u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5332448u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5332449u);r4+=4;goto out;}
L515de2:steps+=11;
{u32 x=LD(u32,4,(1828u+r6),5332450u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1828u+r6),z,5332450u);}
r1=LD(u32,4,(168u+r4),5332457u);
ST(u32,4,(0u+X->fs),r1,5332464u);
{u32 x=LD(u32,4,r4,5332471u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5332472u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332474u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5332475u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5332478u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5332479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332480u:goto L515e00;
case 5332488u:goto L515e08;
default:goto out_flags;}
L515e00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332480u);r4=p;}
r6=r1;
{u32 t=5519776u,p=r4-4;ST(u32,4,p,5332488u,5332483u);r4=p;pc=t;goto out;}
L515e08:steps+=3;
r1=LD(u32,4,(1600u+r6),5332488u);
{u32 x=LD(u32,4,r4,5332494u);r4+=4;r6=x;}
{pc=5671392u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332560u:goto L515e50;
case 5332624u:goto L515e90;
case 5332632u:goto L515e98;
case 5332639u:goto L515e9f;
case 5332659u:goto L515eb3;
case 5332666u:goto L515eba;
case 5332691u:goto L515ed3;
case 5332703u:goto L515edf;
case 5332708u:goto L515ee4;
case 5332713u:goto L515ee9;
case 5332718u:goto L515eee;
case 5332740u:goto L515f04;
case 5332743u:goto L515f07;
case 5332751u:goto L515f0f;
case 5332757u:goto L515f15;
case 5332763u:goto L515f1b;
case 5332774u:goto L515f26;
case 5332785u:goto L515f31;
case 5332788u:goto L515f34;
case 5332796u:goto L515f3c;
case 5332812u:goto L515f4c;
case 5332848u:goto L515f70;
case 5332860u:goto L515f7c;
default:goto out_flags;}
L515e50:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5332560u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5332563u);r4=p;}
{u32 x=7869578u,p=r4-4;ST(u32,4,p,x,5332565u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5332570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332576u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5332580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332582u);r4=p;}
r0=LD(u32,4,(8474856u),5332583u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332590u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5332594u);
ST(u32,4,(4294967280u+r5),r4,5332600u);
r6=r1;
ST(u32,4,(4294967272u+r5),r6,5332605u);
r0=(4294967260u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332613u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r7,5332616u);
{u32 t=4965872u,p=r4-4;ST(u32,4,p,5332624u,5332619u);r4=p;pc=t;goto out;}
L515e90:steps+=3;
ST(u32,4,(4294967292u+r5),r3,5332624u);
{u32 x=LD(u8,1,(4294967264u+r5),5332627u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515e9f;
L515e98:steps+=2;
r7=4u;
goto L515f1b;
L515e9f:steps+=7;
ST(u8,1,(4294967292u+r5),1u,5332639u);
r1=LD(u32,4,(0u+r6),5332643u);
r2=LD(u32,4,(4u+r1),5332645u);
r1=LD(u32,4,(40u+r2+(r6<<0)),5332648u);
r0=LD(u32,4,(36u+r1),5332652u);
{u32 x=LD(u32,4,(0u+r0),5332655u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515ed3;
L515eb3:steps+=3;
r2=LD(u32,4,(52u+r1),5332659u);
{u32 x=LD(u32,4,(0u+r2),5332662u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L515ed3;
L515eba:steps+=10;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),5332668u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5332668u);}
r1=LD(u32,4,(36u+r1),5332671u);
r0=LD(u32,4,(0u+r1),5332674u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5332679u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5332681u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5332684u);
r0=((r1>>0)&255u);
goto L515edf;
L515ed3:steps+=5;
r0=LD(u8,1,(8u+r5),5332691u);
r2=LD(u32,4,(0u+r1),5332695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332697u);r4=p;}
r0=LD(u32,4,(4u+r2),5332698u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5332703u,5332701u);r4=p;pc=t;goto out;}
L515edf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515ee9;
L515ee4:steps+=1;
r7=4u;
L515ee9:steps+=2;
ST(u32,4,(4294967292u+r5),r3,5332713u);
goto L515f1b;
L515eee:steps+=8;
r0=LD(u32,4,(4294967272u+r5),5332718u);
r1=LD(u32,4,(0u+r0),5332721u);
r1=LD(u32,4,(4u+r1),5332723u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5332728u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5332734u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515f07;
L515f04:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L515f07:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5332743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332745u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5332751u,5332746u);r4=p;pc=t;goto out;}
L515f0f:steps+=2;
r0=5332757u;
{pc=LD(u32,4,r4,5332756u);r4+=4;goto out;}
L515f15:steps+=2;
r6=LD(u32,4,(4294967272u+r5),5332757u);
r7=LD(u32,4,(4294967268u+r5),5332760u);
L515f1b:steps+=5;
r2=LD(u32,4,(0u+r6),5332763u);
r1=LD(u32,4,(4u+r2),5332765u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515f3c;
L515f26:steps+=4;
r0=LD(u32,4,(8u+r1),5332774u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5332779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515f34;
L515f31:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L515f34:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5332788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332790u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5332796u,5332791u);r4=p;pc=t;goto out;}
L515f3c:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332799u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5332800u);
{u32 t=4966016u,p=r4-4;ST(u32,4,p,5332812u,5332807u);r4=p;pc=t;goto out;}
L515f4c:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5332814u);
ST(u32,4,(0u+X->fs),r1,5332817u);
{u32 x=LD(u32,4,r4,5332824u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5332825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5332830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5332831u);r4+=8;goto out;}
L515f70:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332848u);r4=p;}
ST(u32,4,(0u+r1),7964476u,5332849u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5332860u,5332855u);r4=p;pc=t;goto out;}
L515f7c:steps+=2;
{u32 x=LD(u32,4,r4,5332860u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5332861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332864u:goto L515f80;
default:goto out_flags;}
L515f80:steps+=4;
r0=LD(u32,4,(4294967288u+r1),5332864u);
r2=LD(u32,4,(4u+r0),5332867u);
ST(u32,4,(4294967288u+r2+(r1<<0)),8095284u,5332870u);
{pc=LD(u32,4,r4,5332878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f515fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332928u:goto L515fc0;
case 5332986u:goto L515ffa;
case 5332994u:goto L516002;
case 5333009u:goto L516011;
default:goto out_flags;}
L515fc0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5332928u);r4=p;}
{u32 x=7860872u,p=r4-4;ST(u32,4,p,x,5332930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5332935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332944u);r4=p;}
r0=LD(u32,4,(8474856u),5332945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332952u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5332957u);
r0=LD(u32,4,(36u+r4),5332963u);
r7=LD(u32,4,(32u+r4),5332967u);
ST(u32,4,(0u+r7),r0,5332971u);
r1=LD(u32,4,(0u+r0),5332973u);
r2=LD(u32,4,(4u+r1),5332975u);
r0=LD(u32,4,(40u+r2+(r0<<0)),5332978u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516002;
L515ffa:steps+=2;
r1=(4u+r0);
{u32 t=7470642u,p=r4-4;ST(u32,4,p,5332994u,5332989u);r4=p;pc=t;goto out;}
L516002:steps+=3;
ST(u32,4,(24u+r4),0u,5332994u);
r6=LD(u32,4,(0u+r7),5333002u);
{u32 t=5338368u,p=r4-4;ST(u32,4,p,5333009u,5333004u);r4=p;pc=t;goto out;}
L516011:steps+=9;
ST(u8,1,(4u+r7),((r0>>0)&255u),5333009u);
r0=r7;
r1=LD(u32,4,(16u+r4),5333014u);
ST(u32,4,(0u+X->fs),r1,5333018u);
{u32 x=LD(u32,4,r4,5333025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5333026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333027u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5333031u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333040u:goto L516030;
case 5333056u:goto L516040;
case 5333071u:goto L51604f;
case 5333079u:goto L516057;
case 5333088u:goto L516060;
case 5333105u:goto L516071;
case 5333111u:goto L516077;
case 5333116u:goto L51607c;
case 5333120u:goto L516080;
case 5333130u:goto L51608a;
case 5333136u:goto L516090;
case 5333139u:goto L516093;
default:goto out_flags;}
L516030:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),5333040u)))<<0)&255u);
{pc=LD(u32,4,r4,5333043u);r4+=4;goto out;}
L516040:steps+=6;
r0=LD(u32,4,(0u+r0),5333056u);
r1=LD(u32,4,(0u+r0),5333058u);
r2=LD(u32,4,(4u+r1),5333060u);
r0=LD(u32,4,(40u+r2+(r0<<0)),5333063u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516057;
L51604f:steps+=2;
r1=(4u+r0);
{pc=7470651u;goto out_flags;}
L516057:steps+=1;
{pc=LD(u32,4,r4,5333079u);r4+=4;goto out;}
L516060:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333089u);r4=p;}
r7=r1;
r6=LD(u32,4,(56u+r7),5333092u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),7964500u,5333097u);
if(zf)goto L516093;
L516071:steps+=3;
r1=LD(u32,4,(0u+r6),5333105u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51608a;
L516077:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5333116u,5333111u);r4=p;pc=t;goto out;}
L51607c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51608a;
L516080:steps+=5;
r2=LD(u32,4,(0u+r0),5333120u);
r1=r0;
r0=LD(u32,4,(0u+r2),5333124u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5333126u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5333130u,5333128u);r4=p;pc=t;goto out;}
L51608a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5333136u,5333131u);r4=p;pc=t;goto out;}
L516090:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516093:steps+=4;
r1=(4u+r7);
{u32 x=LD(u32,4,r4,5333142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333143u);r4+=4;r6=x;}
{pc=7470621u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5160a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333152u:goto L5160a0;
case 5333160u:goto L5160a8;
case 5333168u:goto L5160b0;
case 5333174u:goto L5160b6;
default:goto out_flags;}
L5160a0:steps+=3;
r0=LD(u32,4,(32u+r1),5333152u);
{u32 x=LD(u32,4,(0u+r0),5333155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5160b6;
L5160a8:steps+=3;
r2=LD(u32,4,(48u+r1),5333160u);
{u32 x=LD(u32,4,(0u+r2),5333163u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5160b6;
L5160b0:steps+=3;
r0=LD(u32,4,(0u+r0),5333168u);
r0=LD(u8,1,(0u+r0),5333170u);
{pc=LD(u32,4,r4,5333173u);r4+=4;goto out;}
L5160b6:steps+=3;
r2=LD(u32,4,(0u+r1),5333174u);
r0=LD(u32,4,(16u+r2),5333176u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5160c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333184u:goto L5160c0;
case 5333193u:goto L5160c9;
case 5333203u:goto L5160d3;
case 5333224u:goto L5160e8;
case 5333228u:goto L5160ec;
case 5333236u:goto L5160f4;
case 5333256u:goto L516108;
case 5333265u:goto L516111;
case 5333270u:goto L516116;
case 5333273u:goto L516119;
case 5333281u:goto L516121;
case 5333289u:goto L516129;
case 5333295u:goto L51612f;
default:goto out_flags;}
L5160c0:steps+=4;
r0=LD(u32,4,(32u+r6),5333184u);
r0=LD(u32,4,(0u+r0),5333187u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516108;
L5160c9:steps+=4;
r1=LD(u32,4,(48u+r6),5333193u);
r1=LD(u32,4,(0u+r1),5333196u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5160e8;
L5160d3:steps+=8;
r0=LD(u32,4,(48u+r6),5333203u);
{u32 x=LD(u32,4,(0u+r0),5333206u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333206u);}
r0=LD(u32,4,(32u+r6),5333209u);
{u32 x=LD(u32,4,(0u+r0),5333212u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333212u);}
r2=LD(u32,4,(32u+r6),5333215u);
r0=LD(u32,4,(0u+r2),5333218u);
r0=LD(u8,1,(0u+r0),5333220u);
{pc=LD(u32,4,r4,5333223u);r4+=4;goto out;}
L5160e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516108;
L5160ec:steps+=3;
r1=LD(u32,4,(48u+r6),5333228u);
{u32 x=LD(u32,4,(0u+r1),5333231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L516108;
L5160f4:steps+=8;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5333238u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333238u);}
r0=LD(u32,4,(32u+r6),5333241u);
r1=LD(u32,4,(0u+r0),5333244u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5333249u);
r0=LD(u8,1,(0u+r1),5333251u);
goto L516111;
L516108:steps+=4;
r0=LD(u32,4,(0u+r6),5333256u);
r2=LD(u32,4,(20u+r0),5333258u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5333265u,5333263u);r4=p;pc=t;goto out;}
L516111:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516119;
L516116:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333272u);r4+=4;goto out;}
L516119:steps+=3;
r0=LD(u32,4,(32u+r6),5333273u);
{u32 x=LD(u32,4,(0u+r0),5333276u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51612f;
L516121:steps+=3;
r1=LD(u32,4,(48u+r6),5333281u);
{u32 x=LD(u32,4,(0u+r1),5333284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51612f;
L516129:steps+=3;
r2=LD(u32,4,(0u+r0),5333289u);
r0=LD(u8,1,(0u+r2),5333291u);
{pc=LD(u32,4,r4,5333294u);r4+=4;goto out;}
L51612f:steps+=4;
r0=LD(u32,4,(0u+r6),5333295u);
r2=LD(u32,4,(16u+r0),5333297u);
r1=r6;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333312u:goto L516140;
default:goto out_flags;}
L516140:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333315u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333328u:goto L516150;
default:goto out_flags;}
L516150:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333344u:goto L516160;
default:goto out_flags;}
L516160:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333360u:goto L516170;
default:goto out_flags;}
L516170:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333376u:goto L516180;
case 5333386u:goto L51618a;
case 5333391u:goto L51618f;
case 5333395u:goto L516193;
default:goto out_flags;}
L516180:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333376u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5333379u);
r2=LD(u32,4,(16u+r0),5333381u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5333386u,5333384u);r4=p;pc=t;goto out;}
L51618a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516193;
L51618f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5333393u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5333394u);r4+=4;goto out;}
L516193:steps+=9;
r0=LD(u32,4,(48u+r6),5333395u);
{u32 x=LD(u32,4,(0u+r0),5333398u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333398u);}
r0=LD(u32,4,(32u+r6),5333401u);
r1=LD(u32,4,(0u+r0),5333404u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5333409u);
r0=LD(u8,1,(0u+r1),5333411u);
{u32 x=LD(u32,4,r4,5333414u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5333415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5161b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333424u:goto L5161b0;
case 5333443u:goto L5161c3;
default:goto out_flags;}
L5161b0:steps+=8;
r2=LD(u32,4,(8u+r4),5333424u);
r0=LD(u32,4,(0u+r1),5333428u);
r0=LD(u32,4,(28u+r0),5333430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333433u);r4=p;}
r2=LD(u32,4,(8u+r4),5333434u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5333438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333440u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5333443u,5333441u);r4=p;pc=t;goto out;}
L5161c3:steps+=1;
{pc=LD(u32,4,r4,5333443u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5161d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333456u:goto L5161d0;
case 5333476u:goto L5161e4;
case 5333488u:goto L5161f0;
case 5333495u:goto L5161f7;
case 5333499u:goto L5161fb;
case 5333505u:goto L516201;
case 5333507u:goto L516203;
case 5333525u:goto L516215;
case 5333552u:goto L516230;
case 5333561u:goto L516239;
case 5333566u:goto L51623e;
case 5333581u:goto L51624d;
case 5333585u:goto L516251;
case 5333595u:goto L51625b;
default:goto out_flags;}
L5161d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333456u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5333457u);r4=p;}
r5=LD(u32,4,(20u+r4),5333458u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333462u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333467u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r6,5333470u);
if(((sf^of)|zf))goto L51625b;
L5161e4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333476u);r4=p;}
r3=LD(u32,4,(24u+r4),5333477u);
r4=(0u+r4);
L5161f0:steps+=2;
r1=r7;
{u32 t=5339264u,p=r4-4;ST(u32,4,p,5333495u,5333490u);r4=p;pc=t;goto out;}
L5161f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L516230;
L5161fb:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!(sf^of))goto L516203;
L516201:steps+=1;
r6=r5;
L516203:steps+=8;
r0=LD(u32,4,(32u+r7),5333507u);
r1=LD(u32,4,(0u+r0),5333510u);
r2=LD(u32,4,(28u+r4),5333512u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333517u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333518u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333519u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5333525u,5333520u);r4=p;pc=t;goto out;}
L516215:steps+=10;
r0=LD(u32,4,(48u+r7),5333525u);
{u32 x=LD(u32,4,(0u+r0),5333528u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333528u);}
{u32 x=LD(u32,4,(32u+r4),5333530u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5333530u);}
r0=LD(u32,4,(32u+r7),5333534u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),5333544u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333544u);}
r6=LD(u32,4,(16u+r4),5333546u);
goto L51624d;
L516230:steps+=4;
r0=LD(u32,4,(0u+r7),5333552u);
r2=LD(u32,4,(20u+r0),5333554u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5333561u,5333559u);r4=p;pc=t;goto out;}
L516239:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516251;
L51623e:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r3),((r0>>0)&255u),5333569u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r6,5333574u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L51624d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5333488u;goto out_flags;}goto L5161f0;}
L516251:steps+=7;
{u32 x=LD(u32,4,r4,5333585u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5333586u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5333589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333592u);r4+=16;goto out;}
L51625b:steps+=6;
{u32 x=LD(u32,4,r4,5333595u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5333598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333599u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333600u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333601u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333616u:goto L516270;
case 5333636u:goto L516284;
case 5333648u:goto L516290;
case 5333655u:goto L516297;
case 5333659u:goto L51629b;
case 5333665u:goto L5162a1;
case 5333667u:goto L5162a3;
case 5333681u:goto L5162b1;
case 5333708u:goto L5162cc;
case 5333721u:goto L5162d9;
case 5333726u:goto L5162de;
case 5333739u:goto L5162eb;
case 5333743u:goto L5162ef;
case 5333753u:goto L5162f9;
case 5333776u:goto L516310;
case 5333808u:goto L516330;
default:goto out_flags;}
L516270:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333616u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5333617u);r4=p;}
r5=LD(u32,4,(16u+r4),5333618u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333622u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333627u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r6,5333630u);
if(((sf^of)|zf))goto L5162f9;
L516284:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333636u);r4=p;}
r3=LD(u32,4,(24u+r4),5333637u);
r4=(0u+r4);
L516290:steps+=2;
r1=r7;
{u32 t=4964416u,p=r4-4;ST(u32,4,p,5333655u,5333650u);r4=p;pc=t;goto out;}
L516297:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5162cc;
L51629b:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!(sf^of))goto L5162a3;
L5162a1:steps+=1;
r6=r5;
L5162a3:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333667u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333669u);r4=p;}
r0=LD(u32,4,(36u+r7),5333670u);
r1=LD(u32,4,(0u+r0),5333673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333675u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5333681u,5333676u);r4=p;pc=t;goto out;}
L5162b1:steps+=10;
r0=LD(u32,4,(52u+r7),5333681u);
{u32 x=LD(u32,4,(0u+r0),5333684u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333684u);}
{u32 x=LD(u32,4,(32u+r4),5333686u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5333686u);}
r0=LD(u32,4,(36u+r7),5333690u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),5333700u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5333700u);}
r6=LD(u32,4,(16u+r4),5333702u);
goto L5162eb;
L5162cc:steps+=6;
r0=LD(u8,1,(0u+r3),5333708u);
r2=LD(u32,4,(0u+r7),5333711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333713u);r4=p;}
r0=LD(u32,4,(4u+r2),5333714u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5333721u,5333719u);r4=p;pc=t;goto out;}
L5162d9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5162ef;
L5162de:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r6,5333732u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5162eb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5333648u;goto out_flags;}goto L516290;}
L5162ef:steps+=7;
{u32 x=LD(u32,4,r4,5333743u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5333744u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5333747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333748u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333749u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333750u);r4+=12;goto out;}
L5162f9:steps+=6;
{u32 x=LD(u32,4,r4,5333753u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5333756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333758u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333759u);r4+=12;goto out;}
L516310:steps+=8;
r0=LD(u32,4,(4u+r4),5333776u);
r1=LD(u32,4,(7964744u),5333780u);
ST(u32,4,(0u+r0),r1,5333786u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,5333790u);
ST(u32,4,(12u+r0),r1,5333793u);
ST(u32,4,(16u+r0),r1,5333796u);
{pc=LD(u32,4,r4,5333799u);r4+=20;goto out;}
L516330:steps+=8;
r0=LD(u32,4,(4u+r4),5333808u);
r1=LD(u32,4,(7964744u),5333812u);
ST(u32,4,(0u+r0),r1,5333818u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,5333822u);
ST(u32,4,(12u+r0),r1,5333825u);
ST(u32,4,(16u+r0),r1,5333828u);
{pc=LD(u32,4,r4,5333831u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333840u:goto L516350;
default:goto out_flags;}
L516350:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5333842u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333856u:goto L516360;
case 5333872u:goto L516370;
default:goto out_flags;}
L516360:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333858u);r4+=4;goto out;}
L516370:steps+=1;
{pc=LD(u32,4,r4,5333872u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333888u:goto L516380;
case 5333897u:goto L516389;
case 5333906u:goto L516392;
case 5333909u:goto L516395;
default:goto out_flags;}
L516380:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333888u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(24u+r6),5333891u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516395;
L516389:steps+=3;
r0=LD(u32,4,(4u+r6),5333897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5333906u,5333901u);r4=p;pc=t;goto out;}
L516392:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516395:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),7u,5333911u);
ST(u32,4,(20u+r6),r0,5333918u);
ST(u16,2,(4u+r6),((r0>>0)&65535u),5333921u);
{u32 x=LD(u32,4,r4,5333925u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5333926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5163d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333968u:goto L5163d0;
case 5333982u:goto L5163de;
case 5333987u:goto L5163e3;
case 5334000u:goto L5163f0;
case 5334002u:goto L5163f2;
case 5334006u:goto L5163f6;
case 5334018u:goto L516402;
case 5334027u:goto L51640b;
case 5334031u:goto L51640f;
case 5334036u:goto L516414;
case 5334045u:goto L51641d;
case 5334049u:goto L516421;
case 5334083u:goto L516443;
case 5334100u:goto L516454;
case 5334103u:goto L516457;
case 5334111u:goto L51645f;
default:goto out_flags;}
L5163d0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333968u);r4=p;}
r3=LD(u32,4,(8u+r4),5333969u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333973u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),5333976u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333979u);r4=p;}
if(!cf)goto L5163e3;
L5163de:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5333987u,5333982u);r4=p;pc=t;goto out;}
L5163e3:steps+=5;
r0=LD(u32,4,(20u+r6),5333987u);
r7=LD(u32,4,(20u+r4),5333990u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5163f2;
L5163f0:steps+=1;
r7=r0;
L5163f2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51645f;
L5163f6:steps+=5;
r1=LD(u32,4,(24u+r6),5334006u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5334012u);r4=p;}
r5=(4u+r6);
if(cf)goto L51640b;
L516402:steps+=3;
r2=LD(u32,4,(0u+r5),5334018u);
ST(u32,4,(20u+r4),r2,5334021u);
goto L51640f;
L51640b:steps+=1;
ST(u32,4,(20u+r4),r5,5334027u);
L51640f:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51641d;
L516414:steps+=3;
r2=LD(u32,4,(0u+r5),5334036u);
ST(u32,4,(24u+r4),r2,5334039u);
goto L516421;
L51641d:steps+=1;
ST(u32,4,(24u+r4),r5,5334045u);
L516421:steps+=14;
r2=LD(u32,4,(20u+r4),5334049u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334057u);r4=p;}
r0=(0u+r3+(r7<<0));
r0=(0u+r2+(r0<<1));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334066u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334069u);r4=p;}
r1=LD(u32,4,(36u+r4),5334070u);
r2=(0u+r1+(r3<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5334077u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5334083u,5334078u);r4=p;pc=t;goto out;}
L516443:steps+=6;
r0=LD(u32,4,(20u+r6),5334083u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5334091u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,5334095u);
if(cf)goto L516457;
L516454:steps+=1;
r5=LD(u32,4,(0u+r5),5334100u);
L516457:steps+=2;
ST(u16,2,(0u+r5+(r0<<1)),0u,5334103u);
{u32 x=LD(u32,4,r4,5334110u);r4+=4;r5=x;}
L51645f:steps+=5;
{u32 x=LD(u32,4,r4,5334111u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5334114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5334115u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5334116u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334128u:goto L516470;
case 5334217u:goto L5164c9;
case 5334244u:goto L5164e4;
case 5334265u:goto L5164f9;
case 5334299u:goto L51651b;
case 5334303u:goto L51651f;
case 5334322u:goto L516532;
case 5334325u:goto L516535;
case 5334332u:goto L51653c;
default:goto out_flags;}
L516470:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5334128u);r4=p;}
{u32 x=7869538u,p=r4-4;ST(u32,4,p,x,5334130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5334135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334145u);r4=p;}
r0=LD(u32,4,(8474856u),5334146u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334153u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5334158u);
r7=LD(u32,4,(36u+r4),5334164u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5334170u);
ST(u32,4,(0u+r7),8095336u,5334174u);
ST(u32,4,(8u+r7),8095344u,5334180u);
ST(u32,4,(92u+r7),7964492u,5334187u);
r6=(12u+r7);
ST(u32,4,(28u+r4),r0,5334197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334201u);r4=p;}
r3=r6;
ST(u32,4,(20u+r4),1u,5334204u);
{u32 t=5339600u,p=r4-4;ST(u32,4,p,5334217u,5334212u);r4=p;pc=t;goto out;}
L5164c9:steps+=6;
ST(u32,4,(28u+r4),1u,5334217u);
r0=LD(u32,4,(0u+r7),5334225u);
r1=LD(u32,4,(4u+r0),5334227u);
ST(u32,4,(0u+r7+(r1<<0)),8095332u,5334230u);
r1=r6;
{u32 t=5341776u,p=r4-4;ST(u32,4,p,5334244u,5334239u);r4=p;pc=t;goto out;}
L5164e4:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
ST(u32,4,(0u+r6),7964560u,5334248u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5334254u);
ST(u8,1,(65u+r6),((r3>>0)&255u),5334257u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5334265u,5334260u);r4=p;pc=t;goto out;}
L5164f9:steps+=9;
ST(u32,4,(76u+r6),r3,5334265u);
r2=LD(u32,4,(8765248u),5334268u);
ST(u32,4,(68u+r6),r2,5334274u);
ST(u32,4,(60u+r6),r3,5334277u);
r0=LD(u32,4,(44u+r4),5334280u);
r1=LD(u32,4,(40u+r4),5334284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334288u);r4=p;}
ST(u8,1,(32u+r4),2u,5334289u);
{u32 t=5339904u,p=r4-4;ST(u32,4,p,5334299u,5334294u);r4=p;pc=t;goto out;}
L51651b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51653c;
L51651f:steps+=7;
r1=LD(u32,4,(0u+r7),5334303u);
r1=LD(u32,4,(4u+r1),5334305u);
r0=LD(u32,4,(8u+r1+(r7<<0)),5334308u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5334317u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516535;
L516532:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L516535:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334326u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5334332u,5334327u);r4=p;pc=t;goto out;}
L51653c:steps+=9;
r0=r7;
r1=LD(u32,4,(20u+r4),5334334u);
ST(u32,4,(0u+X->fs),r1,5334338u);
{u32 x=LD(u32,4,r4,5334345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5334346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5334347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5334348u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334352u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334368u:goto L516560;
case 5334440u:goto L5165a8;
case 5334461u:goto L5165bd;
case 5334466u:goto L5165c2;
case 5334468u:goto L5165c4;
case 5334528u:goto L516600;
case 5334549u:goto L516615;
case 5334554u:goto L51661a;
case 5334556u:goto L51661c;
default:goto out_flags;}
L516560:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5334368u);r4=p;}
{u32 x=7804507u,p=r4-4;ST(u32,4,p,x,5334370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5334375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334381u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334385u);r4=p;}
r0=LD(u32,4,(8474856u),5334386u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334393u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5334398u);
ST(u32,4,(12u+r4),r1,5334404u);
r0=LD(u32,4,(4294967204u+r1),5334408u);
r2=LD(u32,4,(4u+r0),5334411u);
ST(u32,4,(4294967204u+r2+(r1<<0)),8095332u,5334414u);
r6=(4294967216u+r1);
r1=r6;
ST(u32,4,(24u+r4),0u,5334427u);
{u32 t=5334592u,p=r4-4;ST(u32,4,p,5334440u,5334435u);r4=p;pc=t;goto out;}
L5165a8:steps+=6;
r0=LD(u32,4,(4294967284u+r6),5334440u);
r1=LD(u32,4,(4u+r0),5334443u);
r2=(4294967284u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r1+(r6<<0)),8095308u,5334451u);
if(zf)goto L5165c2;
L5165bd:steps+=2;
r0=(4294967292u+r6);
goto L5165c4;
L5165c2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5165c4:steps+=12;
r1=LD(u32,4,(0u+r0),5334468u);
r2=LD(u32,4,(4u+r1),5334470u);
ST(u32,4,(0u+r2+(r0<<0)),7964484u,5334473u);
r0=LD(u32,4,(4294967284u+r6),5334480u);
r1=LD(u32,4,(4u+r0),5334483u);
ST(u32,4,(4294967284u+r1+(r6<<0)),8095284u,5334486u);
r1=LD(u32,4,(16u+r4),5334494u);
ST(u32,4,(0u+X->fs),r1,5334498u);
{u32 x=LD(u32,4,r4,5334505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5334506u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334510u);r4+=4;goto out;}
L516600:steps+=6;
r0=LD(u32,4,(4294967284u+r1),5334528u);
r2=LD(u32,4,(4u+r0),5334531u);
r0=(4294967284u+r1);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r2+(r1<<0)),8095308u,5334539u);
if(zf)goto L51661a;
L516615:steps+=2;
r0=(4294967292u+r1);
goto L51661c;
L51661a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51661c:steps+=7;
r2=LD(u32,4,(0u+r0),5334556u);
r2=LD(u32,4,(4u+r2),5334558u);
ST(u32,4,(0u+r2+(r0<<0)),7964484u,5334561u);
r0=LD(u32,4,(4294967284u+r1),5334568u);
r2=LD(u32,4,(4u+r0),5334571u);
ST(u32,4,(4294967284u+r2+(r1<<0)),8095284u,5334574u);
{pc=LD(u32,4,r4,5334582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334592u:goto L516640;
case 5334653u:goto L51667d;
case 5334658u:goto L516682;
case 5334679u:goto L516697;
case 5334685u:goto L51669d;
case 5334690u:goto L5166a2;
case 5334694u:goto L5166a6;
case 5334704u:goto L5166b0;
case 5334710u:goto L5166b6;
case 5334713u:goto L5166b9;
case 5334729u:goto L5166c9;
default:goto out_flags;}
L516640:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5334592u);r4=p;}
{u32 x=7804467u,p=r4-4;ST(u32,4,p,x,5334594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5334599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334605u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334608u);r4=p;}
r0=LD(u32,4,(8474856u),5334609u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334616u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5334621u);
r6=r1;
ST(u32,4,(12u+r4),r6,5334629u);
ST(u32,4,(0u+r6),7964560u,5334633u);
ST(u32,4,(24u+r4),0u,5334639u);
{u32 x=LD(u8,1,(72u+r6),5334647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516682;
L51667d:steps+=1;
{u32 t=5340176u,p=r4-4;ST(u32,4,p,5334658u,5334653u);r4=p;pc=t;goto out;}
L516682:steps+=5;
ST(u32,4,(0u+r6),7964500u,5334658u);
ST(u32,4,(24u+r4),1u,5334664u);
r7=LD(u32,4,(56u+r6),5334672u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5166b9;
L516697:steps+=3;
r1=LD(u32,4,(0u+r7),5334679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5166b0;
L51669d:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5334690u,5334685u);r4=p;pc=t;goto out;}
L5166a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5166b0;
L5166a6:steps+=5;
r2=LD(u32,4,(0u+r0),5334694u);
r1=r0;
r0=LD(u32,4,(0u+r2),5334698u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5334700u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5334704u,5334702u);r4=p;pc=t;goto out;}
L5166b0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5334710u,5334705u);r4=p;pc=t;goto out;}
L5166b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5166b9:steps+=3;
r1=(4u+r6);
ST(u32,4,(24u+r4),4294967295u,5334716u);
{u32 t=7470621u,p=r4-4;ST(u32,4,p,5334729u,5334724u);r4=p;pc=t;goto out;}
L5166c9:steps+=7;
r1=LD(u32,4,(16u+r4),5334729u);
ST(u32,4,(0u+X->fs),r1,5334733u);
{u32 x=LD(u32,4,r4,5334740u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5334741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5334742u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5166e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334752u:goto L5166e0;
case 5334821u:goto L516725;
case 5334828u:goto L51672c;
case 5334837u:goto L516735;
case 5334848u:goto L516740;
case 5334870u:goto L516756;
case 5334881u:goto L516761;
case 5334887u:goto L516767;
case 5334897u:goto L516771;
case 5334909u:goto L51677d;
case 5334916u:goto L516784;
case 5334961u:goto L5167b1;
case 5334965u:goto L5167b5;
case 5334979u:goto L5167c3;
case 5334984u:goto L5167c8;
case 5334994u:goto L5167d2;
case 5334998u:goto L5167d6;
case 5335013u:goto L5167e5;
case 5335022u:goto L5167ee;
case 5335026u:goto L5167f2;
case 5335031u:goto L5167f7;
case 5335036u:goto L5167fc;
case 5335041u:goto L516801;
case 5335044u:goto L516804;
case 5335055u:goto L51680f;
case 5335060u:goto L516814;
case 5335074u:goto L516822;
case 5335078u:goto L516826;
case 5335093u:goto L516835;
case 5335106u:goto L516842;
case 5335110u:goto L516846;
case 5335115u:goto L51684b;
case 5335121u:goto L516851;
case 5335126u:goto L516856;
case 5335129u:goto L516859;
case 5335138u:goto L516862;
case 5335143u:goto L516867;
case 5335189u:goto L516895;
case 5335197u:goto L51689d;
case 5335206u:goto L5168a6;
case 5335221u:goto L5168b5;
case 5335225u:goto L5168b9;
case 5335240u:goto L5168c8;
case 5335253u:goto L5168d5;
case 5335257u:goto L5168d9;
case 5335262u:goto L5168de;
case 5335267u:goto L5168e3;
case 5335272u:goto L5168e8;
case 5335275u:goto L5168eb;
case 5335284u:goto L5168f4;
case 5335289u:goto L5168f9;
case 5335297u:goto L516901;
case 5335308u:goto L51690c;
case 5335312u:goto L516910;
case 5335327u:goto L51691f;
case 5335340u:goto L51692c;
case 5335344u:goto L516930;
case 5335349u:goto L516935;
case 5335355u:goto L51693b;
case 5335360u:goto L516940;
case 5335363u:goto L516943;
case 5335372u:goto L51694c;
case 5335377u:goto L516951;
case 5335394u:goto L516962;
case 5335401u:goto L516969;
case 5335419u:goto L51697b;
case 5335427u:goto L516983;
case 5335438u:goto L51698e;
case 5335447u:goto L516997;
case 5335452u:goto L51699c;
case 5335457u:goto L5169a1;
case 5335471u:goto L5169af;
case 5335478u:goto L5169b6;
case 5335490u:goto L5169c2;
case 5335494u:goto L5169c6;
case 5335506u:goto L5169d2;
case 5335510u:goto L5169d6;
case 5335519u:goto L5169df;
case 5335524u:goto L5169e4;
case 5335528u:goto L5169e8;
case 5335533u:goto L5169ed;
case 5335536u:goto L5169f0;
case 5335562u:goto L516a0a;
default:goto out_flags;}
L5166e0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5334752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5334758u);r4=p;}
{u32 x=7804408u,p=r4-4;ST(u32,4,p,x,5334760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5334765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334771u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5334775u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5334782u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334788u);r4=p;}
r0=LD(u32,4,(8474856u),5334789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334796u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5334801u);
r3=LD(u32,4,(8u+r5),5334807u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
ST(u32,4,(24u+r4),r2,5334815u);
if(!zf)goto L51672c;
L516725:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5169f0;
L51672c:steps+=4;
r0=LD(u32,4,(36u+r2),5334828u);
r1=LD(u32,4,(0u+r0),5334831u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516756;
L516735:steps+=5;
r0=LD(u32,4,(52u+r2),5334837u);
r6=LD(u32,4,(0u+r0),5334840u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516756;
L516740:steps+=8;
{u32 x=LD(u32,4,(0u+r0),5334848u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5334848u);}
r0=LD(u32,4,(36u+r2),5334851u);
r1=LD(u32,4,(0u+r0),5334854u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5334859u);
ST(u8,1,(0u+r1),((r3>>0)&255u),5334861u);
r0=r3;
goto L5169f0;
L516756:steps+=3;
r0=LD(u32,4,(76u+r2),5334870u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5169ed;
L516761:steps+=2;
{u32 x=LD(u32,4,(60u+r2),5334881u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516784;
L516767:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334887u);r4=p;}
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334891u);r4=p;}
{u32 t=7567980u,p=r4-4;ST(u32,4,p,5334897u,5334892u);r4=p;pc=t;goto out;}
L516771:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5169ed;
L51677d:steps+=2;
r0=r3;
goto L5169f0;
L516784:steps+=11;
r1=15u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),0u,5334930u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5334935u);
ST(u32,4,(92u+r4),r1,5334939u);
ST(u32,4,(72u+r4),r0,5334943u);
ST(u32,4,(76u+r4),r0,5334947u);
ST(u32,4,(88u+r4),8u,5334951u);
if(!cf)goto L5167b5;
L5167b1:steps+=1;
r0=(72u+r4);
L5167b5:steps+=3;
ST(u8,1,(8u+r0),0u,5334965u);
ST(u32,4,(112u+r4),0u,5334969u);
goto L5167c8;
L5167c3:steps+=1;
r7=16u;
L5167c8:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5334984u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5334988u);
if(!cf)goto L5167d6;
L5167d2:steps+=1;
r0=(72u+r4);
L5167d6:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335003u);r4=p;}
r1=(36u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5335013u,5335008u);r4=p;pc=t;goto out;}
L5167e5:steps+=3;
r6=LD(u32,4,(28u+r4),5335013u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516814;
L5167ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5167f7;
L5167f2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335031u,5335026u);r4=p;pc=t;goto out;}
L5167f7:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5335031u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516801;
L5167fc:steps+=2;
r0=LD(u32,4,(4u+r6),5335036u);
goto L516804;
L516801:steps+=1;
r0=(4u+r6);
L516804:steps+=4;
r2=LD(u32,4,(20u+r6),5335044u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5335049u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516814;
L51680f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335060u,5335055u);r4=p;pc=t;goto out;}
L516814:steps+=4;
{u32 x=LD(u32,4,(92u+r4),5335060u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(88u+r4),5335064u);
r0=LD(u32,4,(72u+r4),5335068u);
if(!cf)goto L516826;
L516822:steps+=1;
r0=(72u+r4);
L516826:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335083u);r4=p;}
r1=(52u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5335093u,5335088u);r4=p;pc=t;goto out;}
L516835:steps+=4;
r6=LD(u32,4,(44u+r4),5335093u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(48u+r4),5335100u);
if(zf)goto L516867;
L516842:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51684b;
L516846:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335115u,5335110u);r4=p;pc=t;goto out;}
L51684b:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5335115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516856;
L516851:steps+=2;
r0=LD(u32,4,(4u+r6),5335121u);
goto L516859;
L516856:steps+=1;
r0=(4u+r6);
L516859:steps+=4;
r2=LD(u32,4,(20u+r6),5335129u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516867;
L516862:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335143u,5335138u);r4=p;pc=t;goto out;}
L516867:steps+=19;
r6=LD(u32,4,(24u+r4),5335143u);
r1=LD(u32,4,(60u+r6),5335147u);
r2=LD(u32,4,(0u+r1),5335150u);
r2=LD(u32,4,(20u+r2),5335152u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335159u);r4=p;}
r0=LD(u32,4,(36u+r4),5335160u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335166u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335167u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335172u);r4=p;}
r0=(37u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335177u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335182u);r4=p;}
r0=(68u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335186u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5335189u,5335187u);r4=p;pc=t;goto out;}
L516895:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5169e4;
L51689d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51699c;
L5168a6:steps+=4;
r0=LD(u32,4,(72u+r4),5335206u);
r7=16u;
{u32 x=LD(u32,4,(92u+r4),5335215u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5168b9;
L5168b5:steps+=1;
r0=(72u+r4);
L5168b9:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335230u);r4=p;}
r1=(68u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5335240u,5335235u);r4=p;pc=t;goto out;}
L5168c8:steps+=4;
r6=LD(u32,4,(60u+r4),5335240u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r4),5335247u);
if(zf)goto L5168f9;
L5168d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5168de;
L5168d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335262u,5335257u);r4=p;pc=t;goto out;}
L5168de:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5335262u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5168e8;
L5168e3:steps+=2;
r0=LD(u32,4,(4u+r6),5335267u);
goto L5168eb;
L5168e8:steps+=1;
r0=(4u+r6);
L5168eb:steps+=4;
r2=LD(u32,4,(20u+r6),5335275u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5168f9;
L5168f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335289u,5335284u);r4=p;pc=t;goto out;}
L5168f9:steps+=3;
r7=LD(u32,4,(40u+r4),5335289u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L516969;
L516901:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5335297u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5335302u);
if(!cf)goto L516910;
L51690c:steps+=1;
r0=(72u+r4);
L516910:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335317u);r4=p;}
r1=(60u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5335327u,5335322u);r4=p;pc=t;goto out;}
L51691f:steps+=4;
r6=LD(u32,4,(52u+r4),5335327u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(56u+r4),5335334u);
if(zf)goto L516951;
L51692c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516935;
L516930:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335349u,5335344u);r4=p;pc=t;goto out;}
L516935:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5335349u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516940;
L51693b:steps+=2;
r0=LD(u32,4,(4u+r6),5335355u);
goto L516943;
L516940:steps+=1;
r0=(4u+r6);
L516943:steps+=4;
r2=LD(u32,4,(20u+r6),5335363u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516951;
L51694c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5335377u,5335372u);r4=p;pc=t;goto out;}
L516951:steps+=7;
r0=LD(u32,4,(24u+r4),5335377u);
r1=LD(u32,4,(76u+r0),5335381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5335386u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335388u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5335394u,5335389u);r4=p;pc=t;goto out;}
L516962:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5169e4;
L516969:steps+=5;
r2=LD(u32,4,(24u+r4),5335401u);
r0=(20u+r4);
{u32 x=LD(u32,4,(36u+r4),5335409u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(65u+r2),1u,5335413u);
if(!zf)goto L5169d6;
L51697b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5334979u;goto out_flags;}goto L5167c3;}
L516983:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5335427u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(68u+r4);
if(!cf)goto L5169e8;
L51698e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5335438u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5335440u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5335447u,5335442u);r4=p;pc=t;goto out;}
L516997:steps+=1;
{if(steps>=X->end){pc=5334979u;goto out_flags;}goto L5167c3;}
L51699c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5169e4;
L5169a1:steps+=5;
r1=LD(u32,4,(76u+r6),5335457u);
r2=LD(u32,4,(20u+r4),5335460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335464u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5335465u);r4=p;}
{u32 t=5313552u,p=r4-4;ST(u32,4,p,5335471u,5335466u);r4=p;pc=t;goto out;}
L5169af:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5169c6;
L5169b6:steps+=3;
r6=LD(u32,4,(8u+r5),5335478u);
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5335490u,5335485u);r4=p;pc=t;goto out;}
L5169c2:steps+=2;
r0=r6;
goto L5169f0;
L5169c6:steps+=3;
r1=(68u+r4);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5335506u,5335501u);r4=p;pc=t;goto out;}
L5169d2:steps+=2;
r0=r6;
goto L5169f0;
L5169d6:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5335519u,5335514u);r4=p;pc=t;goto out;}
L5169df:steps+=2;
r0=LD(u32,4,(8u+r5),5335519u);
goto L5169f0;
L5169e4:steps+=1;
r1=(68u+r4);
L5169e8:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5335533u,5335528u);r4=p;pc=t;goto out;}
L5169ed:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5169f0:steps+=9;
r1=LD(u32,4,(104u+r4),5335536u);
ST(u32,4,(0u+X->fs),r1,5335540u);
{u32 x=LD(u32,4,r4,5335547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5335548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5335549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5335550u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),5335551u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5335562u,5335557u);r4=p;pc=t;goto out;}
L516a0a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5335564u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5335565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335568u:goto L516a10;
case 5335582u:goto L516a1e;
case 5335589u:goto L516a25;
case 5335594u:goto L516a2a;
case 5335602u:goto L516a32;
case 5335629u:goto L516a4d;
case 5335636u:goto L516a54;
case 5335641u:goto L516a59;
case 5335647u:goto L516a5f;
case 5335657u:goto L516a69;
case 5335665u:goto L516a71;
case 5335671u:goto L516a77;
default:goto out_flags;}
L516a10:steps+=6;
r0=LD(u32,4,(32u+r1),5335568u);
r0=LD(u32,4,(0u+r0),5335571u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335575u);r4=p;}
r3=LD(u32,4,(8u+r4),5335576u);
if(zf)goto L516a4d;
L516a1e:steps+=3;
r2=LD(u32,4,(16u+r1),5335582u);
{u32 x=LD(u32,4,(0u+r2),5335585u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516a4d;
L516a25:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a32;
L516a2a:steps+=3;
r0=LD(u8,1,(4294967295u+r0),5335594u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516a4d;
L516a32:steps+=11;
r0=LD(u32,4,(48u+r1),5335602u);
{u32 x=LD(u32,4,(0u+r0),5335605u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5335605u);}
r1=LD(u32,4,(32u+r1),5335608u);
{u32 x=LD(u32,4,(0u+r1),5335611u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5335611u);}
r0=r3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5335625u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5335626u);r4+=8;goto out;}
L516a4d:steps+=3;
r0=LD(u32,4,(76u+r1),5335629u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a77;
L516a54:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a77;
L516a59:steps+=2;
{u32 x=LD(u32,4,(60u+r1),5335641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516a77;
L516a5f:steps+=4;
r1=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335651u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,5335657u,5335652u);r4=p;pc=t;goto out;}
L516a69:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a77;
L516a71:steps+=3;
r0=r3;
{u32 x=LD(u32,4,r4,5335667u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5335668u);r4+=8;goto out;}
L516a77:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5335674u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5335675u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335680u:goto L516a80;
case 5335692u:goto L516a8c;
case 5335707u:goto L516a9b;
case 5335712u:goto L516aa0;
case 5335722u:goto L516aaa;
case 5335729u:goto L516ab1;
case 5335734u:goto L516ab6;
case 5335744u:goto L516ac0;
default:goto out_flags;}
L516a80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335680u);r4=p;}
r6=r1;
r0=LD(u32,4,(32u+r6),5335683u);
r1=LD(u32,4,(0u+r0),5335686u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516aa0;
L516a8c:steps+=7;
r2=r0;
r0=LD(u32,4,(0u+r2),5335694u);
r2=LD(u32,4,(48u+r6),5335696u);
r2=LD(u32,4,(0u+r2),5335699u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516aa0;
L516a9b:steps+=3;
r0=LD(u8,1,(0u+r1),5335707u);
{u32 x=LD(u32,4,r4,5335710u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5335711u);r4+=4;goto out;}
L516aa0:steps+=5;
r0=LD(u32,4,(0u+r6),5335712u);
r2=LD(u32,4,(20u+r0),5335714u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335717u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5335722u,5335720u);r4=p;pc=t;goto out;}
L516aaa:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516ab6;
L516ab1:steps+=4;
{u32 x=LD(u32,4,r4,5335729u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5335732u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5335733u);r4+=4;goto out;}
L516ab6:steps+=5;
r0=LD(u32,4,(0u+r6),5335734u);
r2=LD(u32,4,(8u+r0),5335736u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335739u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5335744u,5335742u);r4=p;pc=t;goto out;}
L516ac0:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5335746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5335747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5335748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335760u:goto L516ad0;
case 5335830u:goto L516b16;
case 5335846u:goto L516b26;
case 5335870u:goto L516b3e;
case 5335881u:goto L516b49;
case 5335886u:goto L516b4e;
case 5335892u:goto L516b54;
case 5335904u:goto L516b60;
case 5335912u:goto L516b68;
case 5335938u:goto L516b82;
case 5335950u:goto L516b8e;
case 5335962u:goto L516b9a;
case 5335979u:goto L516bab;
case 5335989u:goto L516bb5;
case 5335996u:goto L516bbc;
case 5336000u:goto L516bc0;
case 5336004u:goto L516bc4;
case 5336011u:goto L516bcb;
case 5336015u:goto L516bcf;
case 5336025u:goto L516bd9;
case 5336030u:goto L516bde;
case 5336042u:goto L516bea;
case 5336051u:goto L516bf3;
case 5336058u:goto L516bfa;
case 5336062u:goto L516bfe;
case 5336068u:goto L516c04;
case 5336073u:goto L516c09;
case 5336085u:goto L516c15;
case 5336096u:goto L516c20;
case 5336102u:goto L516c26;
case 5336109u:goto L516c2d;
case 5336113u:goto L516c31;
case 5336117u:goto L516c35;
case 5336124u:goto L516c3c;
case 5336128u:goto L516c40;
case 5336134u:goto L516c46;
case 5336139u:goto L516c4b;
case 5336151u:goto L516c57;
case 5336160u:goto L516c60;
case 5336165u:goto L516c65;
case 5336169u:goto L516c69;
case 5336175u:goto L516c6f;
case 5336180u:goto L516c74;
case 5336226u:goto L516ca2;
case 5336234u:goto L516caa;
case 5336239u:goto L516caf;
case 5336248u:goto L516cb8;
case 5336259u:goto L516cc3;
case 5336275u:goto L516cd3;
case 5336282u:goto L516cda;
case 5336295u:goto L516ce7;
case 5336312u:goto L516cf8;
case 5336319u:goto L516cff;
case 5336334u:goto L516d0e;
case 5336343u:goto L516d17;
case 5336357u:goto L516d25;
case 5336372u:goto L516d34;
case 5336376u:goto L516d38;
case 5336391u:goto L516d47;
case 5336404u:goto L516d54;
case 5336408u:goto L516d58;
case 5336413u:goto L516d5d;
case 5336418u:goto L516d62;
case 5336423u:goto L516d67;
case 5336426u:goto L516d6a;
case 5336435u:goto L516d73;
case 5336440u:goto L516d78;
case 5336458u:goto L516d8a;
case 5336462u:goto L516d8e;
case 5336471u:goto L516d97;
case 5336483u:goto L516da3;
case 5336492u:goto L516dac;
case 5336495u:goto L516daf;
case 5336521u:goto L516dc9;
case 5336525u:goto L516dcd;
case 5336543u:goto L516ddf;
case 5336550u:goto L516de6;
case 5336562u:goto L516df2;
case 5336588u:goto L516e0c;
case 5336595u:goto L516e13;
case 5336609u:goto L516e21;
default:goto out_flags;}
L516ad0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5335766u);r4=p;}
{u32 x=7804360u,p=r4-4;ST(u32,4,p,x,5335768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5335773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335779u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5335783u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5335790u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335796u);r4=p;}
r0=LD(u32,4,(8474856u),5335797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335804u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5335809u);
r0=LD(u32,4,(32u+r1),5335815u);
r0=LD(u32,4,(0u+r0),5335818u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5335824u);
if(zf)goto L516b3e;
L516b16:steps+=7;
r0=LD(u32,4,(32u+r1),5335830u);
r6=LD(u32,4,(48u+r1),5335833u);
r0=LD(u32,4,(0u+r0),5335836u);
r6=LD(u32,4,(0u+r6),5335838u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516b3e;
L516b26:steps+=8;
r0=LD(u32,4,(48u+r1),5335846u);
{u32 x=LD(u32,4,(0u+r0),5335849u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5335849u);}
r0=LD(u32,4,(32u+r1),5335852u);
r1=LD(u32,4,(0u+r0),5335855u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5335860u);
r0=LD(u8,1,(0u+r1),5335862u);
goto L516daf;
L516b3e:steps+=3;
r0=LD(u32,4,(76u+r1),5335870u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516dac;
L516b49:steps+=2;
{u32 x=LD(u32,4,(60u+r1),5335881u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516b68;
L516b4e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335886u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,5335892u,5335887u);r4=p;pc=t;goto out;}
L516b54:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516dac;
L516b60:steps+=2;
r0=((r0>>0)&255u);
goto L516daf;
L516b68:steps+=6;
ST(u32,4,(84u+r4),15u,5335912u);
ST(u32,4,(80u+r4),r2,5335920u);
ST(u8,1,(64u+r4),((r2>>0)&255u),5335924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335928u);r4=p;}
ST(u32,4,(108u+r4),r2,5335929u);
{u32 t=7563652u,p=r4-4;ST(u32,4,p,5335938u,5335933u);r4=p;pc=t;goto out;}
L516b82:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516da3;
L516b8e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335950u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5335951u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5335962u,5335957u);r4=p;pc=t;goto out;}
L516b9a:steps+=4;
r7=LD(u32,4,(84u+r4),5335962u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5335969u);
if(cf)goto L516cff;
L516bab:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5335983u);
if(zf)goto L516bd9;
L516bb5:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L516bc0;
L516bbc:steps+=1;
r1=(64u+r4);
L516bc0:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516bd9;
L516bc4:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L516bcf;
L516bcb:steps+=1;
r1=(64u+r4);
L516bcf:steps+=4;
r2=LD(u32,4,(80u+r4),5336015u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516bea;
L516bd9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5336030u,5336025u);r4=p;pc=t;goto out;}
L516bde:steps+=3;
r7=LD(u32,4,(84u+r4),5336030u);
r2=LD(u32,4,(80u+r4),5336034u);
r0=LD(u32,4,(64u+r4),5336038u);
L516bea:steps+=3;
r1=(60u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516c15;
L516bf3:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L516bfe;
L516bfa:steps+=1;
r1=(64u+r4);
L516bfe:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516c15;
L516c04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5336073u,5336068u);r4=p;pc=t;goto out;}
L516c09:steps+=3;
r7=LD(u32,4,(84u+r4),5336073u);
r2=LD(u32,4,(80u+r4),5336077u);
r0=LD(u32,4,(64u+r4),5336081u);
L516c15:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(cf)goto L516d0e;
L516c20:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L516c46;
L516c26:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L516c31;
L516c2d:steps+=1;
r1=(64u+r4);
L516c31:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516c46;
L516c35:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L516c40;
L516c3c:steps+=1;
r1=(64u+r4);
L516c40:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516c57;
L516c46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5336139u,5336134u);r4=p;pc=t;goto out;}
L516c4b:steps+=3;
r7=LD(u32,4,(84u+r4),5336139u);
r2=LD(u32,4,(80u+r4),5336143u);
r0=LD(u32,4,(64u+r4),5336147u);
L516c57:steps+=3;
r1=(60u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516c74;
L516c60:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516c69;
L516c65:steps+=1;
r0=(64u+r4);
L516c69:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516c74;
L516c6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5336180u,5336175u);r4=p;pc=t;goto out;}
L516c74:steps+=19;
r7=LD(u32,4,(24u+r4),5336180u);
r1=LD(u32,4,(60u+r7),5336184u);
r2=LD(u32,4,(0u+r1),5336187u);
r2=LD(u32,4,(16u+r2),5336189u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336196u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336201u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336206u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336211u);r4=p;}
r0=LD(u32,4,(36u+r4),5336212u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336219u);r4=p;}
r0=(68u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336223u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5336226u,5336224u);r4=p;pc=t;goto out;}
L516ca2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L516da3;
L516caa:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L516d17;
L516caf:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516da3;
L516cb8:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5336248u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516d8e;
L516cc3:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5336259u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336265u);r4=p;}
r1=(68u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,5336275u,5336270u);r4=p;pc=t;goto out;}
L516cd3:steps+=2;
r1=r0;
{u32 t=5339536u,p=r4-4;ST(u32,4,p,5336282u,5336277u);r4=p;pc=t;goto out;}
L516cda:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336282u);r4=p;}
r0=(27u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5336287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336289u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5336295u,5336290u);r4=p;pc=t;goto out;}
L516ce7:steps+=4;
r6=LD(u8,1,(35u+r4),5336295u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(60u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5336312u,5336307u);r4=p;pc=t;goto out;}
L516cf8:steps+=2;
r0=r6;
goto L516daf;
L516cff:steps+=4;
r1=(64u+r4);
ST(u32,4,(20u+r4),r1,5336323u);
r6=r1;
{if(steps>=X->end){pc=5335989u;goto out_flags;}goto L516bb5;}
L516d0e:steps+=2;
r6=(64u+r4);
{if(steps>=X->end){pc=5336102u;goto out_flags;}goto L516c26;}
L516d17:steps+=3;
r0=(19u+r4);
{u32 x=LD(u32,4,(32u+r4),5336347u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516dcd;
L516d25:steps+=4;
r0=LD(u32,4,(64u+r4),5336357u);
r3=16u;
{u32 x=LD(u32,4,(84u+r4),5336366u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516d38;
L516d34:steps+=1;
r0=(64u+r4);
L516d38:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336381u);r4=p;}
r1=(44u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5336391u,5336386u);r4=p;pc=t;goto out;}
L516d47:steps+=4;
r6=LD(u32,4,(36u+r4),5336391u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),5336398u);
if(zf)goto L516d78;
L516d54:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516d5d;
L516d58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5336413u,5336408u);r4=p;pc=t;goto out;}
L516d5d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5336413u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516d67;
L516d62:steps+=2;
r0=LD(u32,4,(4u+r6),5336418u);
goto L516d6a;
L516d67:steps+=1;
r0=(4u+r6);
L516d6a:steps+=4;
r2=LD(u32,4,(20u+r6),5336426u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516d78;
L516d73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5336440u,5336435u);r4=p;pc=t;goto out;}
L516d78:steps+=6;
r0=LD(u32,4,(28u+r4),5336440u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336446u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5336447u);r4=p;}
r1=(68u+r4);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5336458u,5336453u);r4=p;pc=t;goto out;}
L516d8a:steps+=1;
r7=LD(u32,4,(24u+r4),5336458u);
L516d8e:steps+=3;
r1=LD(u32,4,(76u+r7),5336462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336465u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,5336471u,5336466u);r4=p;pc=t;goto out;}
L516d97:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5335950u;goto out_flags;}goto L516b8e;}
L516da3:steps+=2;
r1=(60u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5336492u,5336487u);r4=p;pc=t;goto out;}
L516dac:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L516daf:steps+=9;
r1=LD(u32,4,(96u+r4),5336495u);
ST(u32,4,(0u+X->fs),r1,5336499u);
{u32 x=LD(u32,4,r4,5336506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5336507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336509u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5336510u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5336521u,5336516u);r4=p;pc=t;goto out;}
L516dc9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5336523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5336524u);r4+=4;goto out;}
L516dcd:steps+=5;
r7=LD(u32,4,(80u+r4),5336525u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336533u);r4=p;}
r1=(64u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,5336543u,5336538u);r4=p;pc=t;goto out;}
L516ddf:steps+=2;
r1=r0;
{u32 t=5339536u,p=r4-4;ST(u32,4,p,5336550u,5336545u);r4=p;pc=t;goto out;}
L516de6:steps+=5;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5336550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L516e13;
L516df2:steps+=8;
r2=LD(u32,4,(24u+r4),5336562u);
r0=LD(u32,4,(76u+r2),5336566u);
r1=LD(u32,4,(28u+r4),5336569u);
r2=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r6+(r1<<0)),5336573u));
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336581u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336582u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,5336588u,5336583u);r4=p;pc=t;goto out;}
L516e0c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5336562u;goto out_flags;}goto L516df2;}
L516e13:steps+=3;
r6=LD(u8,1,(19u+r4),5336595u);
r1=(60u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5336609u,5336604u);r4=p;pc=t;goto out;}
L516e21:steps+=2;
r0=r6;
{if(steps>=X->end){pc=5336495u;goto out_flags;}goto L516daf;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336624u:goto L516e30;
case 5336648u:goto L516e48;
case 5336654u:goto L516e4e;
case 5336660u:goto L516e54;
case 5336668u:goto L516e5c;
case 5336671u:goto L516e5f;
case 5336681u:goto L516e69;
case 5336686u:goto L516e6e;
case 5336690u:goto L516e72;
case 5336694u:goto L516e76;
case 5336700u:goto L516e7c;
case 5336714u:goto L516e8a;
case 5336721u:goto L516e91;
case 5336735u:goto L516e9f;
case 5336742u:goto L516ea6;
case 5336749u:goto L516ead;
case 5336774u:goto L516ec6;
case 5336812u:goto L516eec;
default:goto out_flags;}
L516e30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336634u);r4=p;}
r6=r1;
r0=LD(u32,4,(32u+r6),5336637u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336640u);r4=p;}
r7=(64u+r6);
{u32 x=LD(u32,4,(0u+r0),5336644u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516e5c;
L516e48:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5336648u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516e5c;
L516e4e:steps+=2;
{u32 x=LD(u32,4,(60u+r6),5336654u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516e5c;
L516e54:steps+=3;
r3=LD(u32,4,(12u+r5),5336660u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L516e5f;
L516e5c:steps+=1;
r3=LD(u32,4,(12u+r5),5336668u);
L516e5f:steps+=2;
{u32 x=LD(u32,4,(76u+r6),5336671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516eec;
L516e69:steps+=1;
{u32 t=5340336u,p=r4-4;ST(u32,4,p,5336686u,5336681u);r4=p;pc=t;goto out;}
L516e6e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516eec;
L516e72:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516e7c;
L516e76:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5336694u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516e91;
L516e7c:steps+=6;
r1=LD(u32,4,(16u+r5),5336700u);
r2=LD(u32,4,(76u+r6),5336703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336708u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5336714u,5336709u);r4=p;pc=t;goto out;}
L516e8a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516eec;
L516e91:steps+=5;
r1=LD(u32,4,(76u+r6),5336721u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336729u);r4=p;}
{u32 t=7570510u,p=r4-4;ST(u32,4,p,5336735u,5336730u);r4=p;pc=t;goto out;}
L516e9f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516eec;
L516ea6:steps+=3;
r2=LD(u32,4,(32u+r6),5336742u);
{u32 x=LD(u32,4,(0u+r2),5336745u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516ec6;
L516ead:steps+=10;
r1=LD(u32,4,(16u+r6),5336749u);
ST(u32,4,(0u+r1),r7,5336752u);
r2=LD(u32,4,(32u+r6),5336754u);
r0=(65u+r6);
r1=r6;
ST(u32,4,(0u+r2),r0,5336762u);
r2=LD(u32,4,(48u+r6),5336764u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5336772u);
L516ec6:steps+=14;
r0=LD(u32,4,(8u+r5),5336774u);
r1=LD(u32,4,(16u+r4),5336777u);
r2=LD(u32,4,(20u+r4),5336781u);
ST(u32,4,(8u+r0),r1,5336785u);
r1=LD(u32,4,(68u+r6),5336788u);
ST(u32,4,(0u+r0),0u,5336791u);
ST(u32,4,(12u+r0),r2,5336797u);
ST(u32,4,(16u+r0),r1,5336800u);
{u32 x=LD(u32,4,r4,5336803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336805u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5336808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5336809u);r4+=20;goto out;}
L516eec:steps+=13;
r0=LD(u32,4,(8u+r5),5336812u);
r2=LD(u32,4,(7964744u),5336815u);
{u32 x=LD(u32,4,r4,5336821u);r4+=4;r7=x;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5336824u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r2,5336825u);
ST(u32,4,(8u+r0),r1,5336827u);
ST(u32,4,(12u+r0),r1,5336830u);
ST(u32,4,(16u+r0),r1,5336833u);
{u32 x=LD(u32,4,r4,5336836u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5336839u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5336840u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f516f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336848u:goto L516f10;
case 5336884u:goto L516f34;
case 5336891u:goto L516f3b;
case 5336899u:goto L516f43;
case 5336913u:goto L516f51;
case 5336920u:goto L516f58;
case 5336927u:goto L516f5f;
case 5336939u:goto L516f6b;
case 5336946u:goto L516f72;
case 5336960u:goto L516f80;
case 5336967u:goto L516f87;
case 5336983u:goto L516f97;
case 5337008u:goto L516fb0;
case 5337044u:goto L516fd4;
default:goto out_flags;}
L516f10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),5336857u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336860u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(76u+r6),5336863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r5),5336867u);
ST(u32,4,(8u+r4),r0,5336870u);
ST(u32,4,(12u+r4),r1,5336874u);
if(zf)goto L516fd4;
L516f34:steps+=2;
r1=r6;
{u32 t=5340336u,p=r4-4;ST(u32,4,p,5336891u,5336886u);r4=p;pc=t;goto out;}
L516f3b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516fd4;
L516f43:steps+=5;
r0=LD(u32,4,(76u+r6),5336899u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336907u);r4=p;}
{u32 t=7571091u,p=r4-4;ST(u32,4,p,5336913u,5336908u);r4=p;pc=t;goto out;}
L516f51:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516fd4;
L516f58:steps+=3;
r0=LD(u32,4,(12u+r5),5336920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516f72;
L516f5f:steps+=5;
r1=LD(u32,4,(76u+r6),5336927u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5336930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336933u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5336939u,5336934u);r4=p;pc=t;goto out;}
L516f6b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516fd4;
L516f72:steps+=5;
r0=LD(u32,4,(76u+r6),5336946u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336954u);r4=p;}
{u32 t=7570510u,p=r4-4;ST(u32,4,p,5336960u,5336955u);r4=p;pc=t;goto out;}
L516f80:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516fd4;
L516f87:steps+=6;
r1=LD(u32,4,(28u+r5),5336967u);
r2=LD(u32,4,(32u+r6),5336970u);
ST(u32,4,(68u+r6),r1,5336973u);
r1=(64u+r6);
{u32 x=LD(u32,4,(0u+r2),5336979u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516fb0;
L516f97:steps+=10;
r2=LD(u32,4,(16u+r6),5336983u);
ST(u32,4,(0u+r2),r1,5336986u);
r1=LD(u32,4,(32u+r6),5336988u);
r0=(65u+r6);
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r0,5336998u);
r0=LD(u32,4,(48u+r6),5337000u);
{u32 x=r2,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5337006u);
L516fb0:steps+=12;
r0=LD(u32,4,(8u+r5),5337008u);
r1=LD(u32,4,(8u+r4),5337011u);
r2=LD(u32,4,(12u+r4),5337015u);
ST(u32,4,(8u+r0),r1,5337019u);
r1=LD(u32,4,(68u+r6),5337022u);
ST(u32,4,(0u+r0),0u,5337025u);
ST(u32,4,(12u+r0),r2,5337031u);
ST(u32,4,(16u+r0),r1,5337034u);
{u32 x=LD(u32,4,r4,5337037u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5337040u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5337041u);r4+=36;goto out;}
L516fd4:steps+=10;
r0=LD(u32,4,(8u+r5),5337044u);
r2=LD(u32,4,(7964744u),5337047u);
ST(u32,4,(0u+r0),r2,5337053u);
ST(u32,4,(8u+r0),0u,5337055u);
ST(u32,4,(12u+r0),0u,5337062u);
ST(u32,4,(16u+r0),0u,5337069u);
{u32 x=LD(u32,4,r4,5337076u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5337079u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5337080u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337088u:goto L517000;
case 5337099u:goto L51700b;
case 5337111u:goto L517017;
case 5337115u:goto L51701b;
case 5337122u:goto L517022;
case 5337124u:goto L517024;
case 5337133u:goto L51702d;
case 5337140u:goto L517034;
case 5337157u:goto L517045;
case 5337161u:goto L517049;
case 5337185u:goto L517061;
case 5337210u:goto L51707a;
default:goto out_flags;}
L517000:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337088u);r4=p;}
r6=r1;
r1=LD(u32,4,(76u+r6),5337091u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337096u);r4=p;}
if(zf)goto L51707a;
L51700b:steps+=4;
r2=LD(u32,4,(12u+r4),5337099u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(16u+r4),5337105u);
if(!zf)goto L517022;
L517017:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517022;
L51701b:steps+=2;
r0=4u;
goto L517024;
L517022:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L517024:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337125u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5337126u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337127u);r4=p;}
{u32 t=7571460u,p=r4-4;ST(u32,4,p,5337133u,5337128u);r4=p;pc=t;goto out;}
L51702d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51707a;
L517034:steps+=5;
r7=LD(u32,4,(76u+r6),5337140u);
r1=r6;
ST(u8,1,(72u+r6),1u,5337145u);
ST(u8,1,(65u+r6),((r0>>0)&255u),5337149u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5337157u,5337152u);r4=p;pc=t;goto out;}
L517045:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517061;
L517049:steps+=8;
r0=(8u+r7);
ST(u32,4,(16u+r6),r0,5337164u);
ST(u32,4,(20u+r6),r0,5337167u);
r0=(4u+r7);
ST(u32,4,(32u+r6),r7,5337173u);
ST(u32,4,(36u+r6),r7,5337176u);
ST(u32,4,(48u+r6),r0,5337179u);
ST(u32,4,(52u+r6),r0,5337182u);
L517061:steps+=8;
ST(u32,4,(76u+r6),r7,5337185u);
r0=LD(u32,4,(8765248u),5337188u);
ST(u32,4,(68u+r6),r0,5337193u);
{u32 x=LD(u32,4,r4,5337196u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),0u,5337197u);
r0=r6;
{u32 x=LD(u32,4,r4,5337206u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337207u);r4+=12;goto out;}
L51707a:steps+=4;
{u32 x=LD(u32,4,r4,5337210u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5337213u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337214u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337232u:goto L517090;
case 5337241u:goto L517099;
case 5337250u:goto L5170a2;
case 5337255u:goto L5170a7;
case 5337264u:goto L5170b0;
case 5337271u:goto L5170b7;
case 5337276u:goto L5170bc;
default:goto out_flags;}
L517090:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337232u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(76u+r6),5337235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5170bc;
L517099:steps+=4;
r0=LD(u32,4,(0u+r6),5337241u);
r2=LD(u32,4,(4u+r0),5337243u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5337246u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5337250u,5337248u);r4=p;pc=t;goto out;}
L5170a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5170bc;
L5170a7:steps+=3;
r0=LD(u32,4,(76u+r6),5337255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337258u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,5337264u,5337259u);r4=p;pc=t;goto out;}
L5170b0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5170bc;
L5170b7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5337274u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337275u);r4+=4;goto out;}
L5170bc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5337278u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5170c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337280u:goto L5170c0;
case 5337294u:goto L5170ce;
case 5337308u:goto L5170dc;
case 5337312u:goto L5170e0;
case 5337324u:goto L5170ec;
case 5337334u:goto L5170f6;
default:goto out_flags;}
L5170c0:steps+=6;
r0=LD(u32,4,(4u+r4),5337280u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337286u);r4=p;}
r7=r1;
{u32 t=5343696u,p=r4-4;ST(u32,4,p,5337294u,5337289u);r4=p;pc=t;goto out;}
L5170ce:steps+=6;
r6=r0;
r2=LD(u32,4,(0u+r6),5337296u);
r0=LD(u32,4,(4u+r2),5337298u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5337308u,5337306u);r4=p;pc=t;goto out;}
L5170dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5170ec;
L5170e0:steps+=4;
ST(u32,4,(60u+r7),0u,5337312u);
{u32 x=LD(u32,4,r4,5337319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337321u);r4+=8;goto out;}
L5170ec:steps+=3;
r1=r7;
ST(u32,4,(60u+r7),r6,5337326u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5337334u,5337329u);r4=p;pc=t;goto out;}
L5170f6:steps+=3;
{u32 x=LD(u32,4,r4,5337334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337344u:goto L517100;
case 5337393u:goto L517131;
case 5337441u:goto L517161;
case 5337463u:goto L517177;
case 5337471u:goto L51717f;
case 5337480u:goto L517188;
default:goto out_flags;}
L517100:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337344u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5337347u);r4=p;}
{u32 x=7848032u,p=r4-4;ST(u32,4,p,x,5337349u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5337354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337360u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337364u);r4=p;}
r0=LD(u32,4,(8474856u),5337365u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337372u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5337376u);
ST(u32,4,(4294967280u+r5),r4,5337382u);
r6=LD(u32,4,(8u+r5),5337385u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5337393u,5337388u);r4=p;pc=t;goto out;}
L517131:steps+=13;
r3=LD(u32,4,(12u+r5),5337393u);
ST(u32,4,(4u+r6),r0,5337396u);
ST(u8,1,(69u+r0),1u,5337399u);
r0=LD(u32,4,(4u+r6),5337403u);
ST(u32,4,(4u+r0),r0,5337406u);
r0=LD(u32,4,(4u+r6),5337409u);
ST(u32,4,(0u+r0),r0,5337412u);
r0=LD(u32,4,(4u+r6),5337414u);
ST(u32,4,(8u+r0),r0,5337417u);
r0=r6;
ST(u32,4,(8u+r6),0u,5337422u);
ST(u32,4,(4294967292u+r5),0u,5337429u);
{u32 t=5341088u,p=r4-4;ST(u32,4,p,5337441u,5337436u);r4=p;pc=t;goto out;}
L517161:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5337443u);
ST(u32,4,(0u+X->fs),r1,5337446u);
{u32 x=LD(u32,4,r4,5337453u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5337454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337455u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337456u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5337459u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5337460u);r4+=12;goto out;}
L517177:steps+=2;
r0=LD(u32,4,(8u+r5),5337463u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5337471u,5337466u);r4=p;pc=t;goto out;}
L51717f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5337471u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5337473u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5337480u,5337475u);r4=p;pc=t;goto out;}
L517188:steps+=1;
X->fpc=5337480u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337488u:goto L517190;
case 5337493u:goto L517195;
case 5337498u:goto L51719a;
case 5337508u:goto L5171a4;
case 5337513u:goto L5171a9;
default:goto out_flags;}
L517190:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5337488u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51719a;
L517195:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5337498u,5337493u);r4=p;pc=t;goto out;}
L51719a:steps+=4;
r0=LD(u32,4,(0u+r6),5337498u);
r1=LD(u32,4,(4u+r6),5337500u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5337503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5171a9;
L5171a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5337513u,5337508u);r4=p;pc=t;goto out;}
L5171a9:steps+=3;
r0=LD(u32,4,(4u+r6),5337513u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5337519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5171b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337520u:goto L5171b0;
case 5337552u:goto L5171d0;
case 5337562u:goto L5171da;
case 5337568u:goto L5171e0;
case 5337571u:goto L5171e3;
default:goto out_flags;}
L5171b0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337520u);r4=p;}
r6=(4294967292u+r1);
r1=LD(u32,4,(0u+r6),5337524u);
r2=LD(u32,4,(4u+r1),5337526u);
r0=(4u+r6);
ST(u32,4,(4294967292u+r2+(r0<<0)),7964484u,5337532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337540u);r4=p;}
ST(u32,4,(0u+r0),7964476u,5337541u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5337552u,5337547u);r4=p;pc=t;goto out;}
L5171d0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5337555u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5171e3;
L5171da:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337562u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337568u,5337563u);r4=p;pc=t;goto out;}
L5171e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5171e3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5337573u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337574u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5171f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337584u:goto L5171f0;
case 5337599u:goto L5171ff;
case 5337609u:goto L517209;
case 5337615u:goto L51720f;
case 5337618u:goto L517212;
default:goto out_flags;}
L5171f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337584u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337587u);r4=p;}
ST(u32,4,(0u+r6),7964476u,5337588u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5337599u,5337594u);r4=p;pc=t;goto out;}
L5171ff:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5337602u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517212;
L517209:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337609u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337615u,5337610u);r4=p;pc=t;goto out;}
L51720f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517212:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5337620u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337632u:goto L517220;
case 5337664u:goto L517240;
case 5337674u:goto L51724a;
case 5337680u:goto L517250;
case 5337683u:goto L517253;
default:goto out_flags;}
L517220:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337632u);r4=p;}
r6=(4294967288u+r1);
r1=LD(u32,4,(0u+r6),5337636u);
r2=LD(u32,4,(4u+r1),5337638u);
r0=(8u+r6);
ST(u32,4,(4294967288u+r2+(r0<<0)),8095284u,5337644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337652u);r4=p;}
ST(u32,4,(0u+r0),7964476u,5337653u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5337664u,5337659u);r4=p;pc=t;goto out;}
L517240:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5337667u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517253;
L51724a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337674u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337680u,5337675u);r4=p;pc=t;goto out;}
L517250:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517253:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5337685u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337686u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337696u:goto L517260;
case 5337758u:goto L51729e;
case 5337764u:goto L5172a4;
case 5337769u:goto L5172a9;
case 5337773u:goto L5172ad;
case 5337783u:goto L5172b7;
case 5337789u:goto L5172bd;
case 5337792u:goto L5172c0;
case 5337808u:goto L5172d0;
case 5337815u:goto L5172d7;
case 5337821u:goto L5172dd;
case 5337824u:goto L5172e0;
case 5337884u:goto L51731c;
case 5337891u:goto L517323;
case 5337897u:goto L517329;
case 5337900u:goto L51732c;
case 5337920u:goto L517340;
case 5337935u:goto L51734f;
case 5337947u:goto L51735b;
case 5337957u:goto L517365;
case 5337963u:goto L51736b;
case 5337966u:goto L51736e;
case 5337984u:goto L517380;
case 5337995u:goto L51738b;
case 5338002u:goto L517392;
case 5338008u:goto L517398;
case 5338011u:goto L51739b;
default:goto out_flags;}
L517260:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5337696u);r4=p;}
{u32 x=7790475u,p=r4-4;ST(u32,4,p,x,5337698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5337703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337712u);r4=p;}
r0=LD(u32,4,(8474856u),5337713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337720u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5337725u);
r6=r1;
ST(u32,4,(12u+r4),r6,5337733u);
ST(u32,4,(0u+r6),7964500u,5337737u);
ST(u32,4,(24u+r4),0u,5337743u);
r7=LD(u32,4,(56u+r6),5337751u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5172c0;
L51729e:steps+=3;
r1=LD(u32,4,(0u+r7),5337758u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5172b7;
L5172a4:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5337769u,5337764u);r4=p;pc=t;goto out;}
L5172a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5172b7;
L5172ad:steps+=5;
r2=LD(u32,4,(0u+r0),5337773u);
r1=r0;
r0=LD(u32,4,(0u+r2),5337777u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5337779u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5337783u,5337781u);r4=p;pc=t;goto out;}
L5172b7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337789u,5337784u);r4=p;pc=t;goto out;}
L5172bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5172c0:steps+=3;
r1=(4u+r6);
ST(u32,4,(24u+r4),4294967295u,5337795u);
{u32 t=7470621u,p=r4-4;ST(u32,4,p,5337808u,5337803u);r4=p;pc=t;goto out;}
L5172d0:steps+=2;
{u32 x=LD(u8,1,(32u+r4),5337808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5172e0;
L5172d7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337821u,5337816u);r4=p;pc=t;goto out;}
L5172dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5172e0:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5337826u);
ST(u32,4,(0u+X->fs),r1,5337830u);
{u32 x=LD(u32,4,r4,5337837u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5337838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337839u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337843u);r4+=8;goto out;}
L51731c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5337884u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51732c;
L517323:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337891u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337897u,5337892u);r4=p;pc=t;goto out;}
L517329:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51732c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5337902u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337903u);r4+=8;goto out;}
L517340:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337921u);r4=p;}
r7=(4294967204u+r1);
r6=(92u+r7);
r1=r6;
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5337935u,5337930u);r4=p;pc=t;goto out;}
L51734f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337935u);r4=p;}
ST(u32,4,(0u+r6),7964476u,5337936u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5337947u,5337942u);r4=p;pc=t;goto out;}
L51735b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(12u+r4),5337950u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51736e;
L517365:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337957u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5337963u,5337958u);r4=p;pc=t;goto out;}
L51736b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51736e:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5337968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337969u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5337970u);r4+=8;goto out;}
L517380:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337984u);r4=p;}
r6=(4294967284u+r1);
r0=r6;
{u32 t=5338128u,p=r4-4;ST(u32,4,p,5337995u,5337990u);r4=p;pc=t;goto out;}
L51738b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5337995u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51739b;
L517392:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338002u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5338008u,5338003u);r4=p;pc=t;goto out;}
L517398:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51739b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5338013u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5338014u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5173b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338032u:goto L5173b0;
case 5338040u:goto L5173b8;
case 5338047u:goto L5173bf;
case 5338053u:goto L5173c5;
case 5338056u:goto L5173c8;
case 5338064u:goto L5173d0;
case 5338093u:goto L5173ed;
default:goto out_flags;}
L5173b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338032u);r4=p;}
r6=r1;
{u32 t=5334592u,p=r4-4;ST(u32,4,p,5338040u,5338035u);r4=p;pc=t;goto out;}
L5173b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5338040u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5173c8;
L5173bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338047u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5338053u,5338048u);r4=p;pc=t;goto out;}
L5173c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5173c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5338058u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5338059u);r4+=8;goto out;}
L5173d0:steps+=7;
r0=(4u+r1);
r1=LD(u32,4,(4294967292u+r0),5338067u);
r2=LD(u32,4,(4u+r1),5338070u);
ST(u32,4,(4294967292u+r2+(r0<<0)),7964484u,5338073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338081u);r4=p;}
ST(u32,4,(0u+r0),7964476u,5338082u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5338093u,5338088u);r4=p;pc=t;goto out;}
L5173ed:steps+=2;
{u32 x=LD(u32,4,r4,5338093u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5338094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338128u:goto L517410;
case 5338151u:goto L517427;
case 5338156u:goto L51742c;
case 5338158u:goto L51742e;
case 5338196u:goto L517454;
default:goto out_flags;}
L517410:steps+=7;
r1=LD(u32,4,(0u+r0),5338128u);
r2=LD(u32,4,(4u+r1),5338130u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967284u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r2+(r0<<0)),8095308u,5338141u);
if(zf)goto L51742c;
L517427:steps+=2;
r1=(4294967292u+r0);
goto L51742e;
L51742c:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L51742e:steps+=9;
r2=LD(u32,4,(0u+r1),5338158u);
r2=LD(u32,4,(4u+r2),5338160u);
ST(u32,4,(0u+r2+(r1<<0)),7964484u,5338163u);
r1=LD(u32,4,(4294967284u+r0),5338170u);
r2=LD(u32,4,(4u+r1),5338173u);
ST(u32,4,(4294967284u+r2+(r0<<0)),8095284u,5338176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338184u);r4=p;}
ST(u32,4,(0u+r0),7964476u,5338185u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5338196u,5338191u);r4=p;pc=t;goto out;}
L517454:steps+=2;
{u32 x=LD(u32,4,r4,5338196u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5338197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338208u:goto L517460;
case 5338252u:goto L51748c;
case 5338266u:goto L51749a;
case 5338287u:goto L5174af;
case 5338292u:goto L5174b4;
case 5338296u:goto L5174b8;
case 5338306u:goto L5174c2;
case 5338320u:goto L5174d0;
default:goto out_flags;}
L517460:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5338208u);r4=p;}
{u32 x=7860824u,p=r4-4;ST(u32,4,p,x,5338210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5338215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338221u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338223u);r4=p;}
r0=LD(u32,4,(8474856u),5338224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338231u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5338236u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338246u);r4=p;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,5338252u,5338247u);r4=p;pc=t;goto out;}
L51748c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338252u);r4=p;}
ST(u32,4,(24u+r4),0u,5338253u);
{u32 t=5343248u,p=r4-4;ST(u32,4,p,5338266u,5338261u);r4=p;pc=t;goto out;}
L51749a:steps+=6;
ST(u32,4,(24u+r4),4294967295u,5338266u);
r1=LD(u32,4,(12u+r4),5338274u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L5174c2;
L5174af:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5338292u,5338287u);r4=p;pc=t;goto out;}
L5174b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5174c2;
L5174b8:steps+=5;
r2=LD(u32,4,(0u+r0),5338296u);
r1=r0;
r0=LD(u32,4,(0u+r2),5338300u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5338302u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5338306u,5338304u);r4=p;pc=t;goto out;}
L5174c2:steps+=6;
r2=LD(u32,4,(0u+r6),5338306u);
r0=LD(u32,4,(28u+r4),5338308u);
r2=LD(u32,4,(24u+r2),5338312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338315u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5338320u,5338318u);r4=p;pc=t;goto out;}
L5174d0:steps+=6;
r1=LD(u32,4,(12u+r4),5338320u);
ST(u32,4,(0u+X->fs),r1,5338324u);
{u32 x=LD(u32,4,r4,5338331u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5338332u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5338336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5174f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338352u:goto L5174f0;
default:goto out_flags;}
L5174f0:steps+=3;
r0=r1;
ST(u32,4,(0u+r0),7964492u,5338354u);
{pc=LD(u32,4,r4,5338360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338368u:goto L517500;
case 5338416u:goto L517530;
case 5338423u:goto L517537;
case 5338428u:goto L51753c;
case 5338432u:goto L517540;
case 5338447u:goto L51754f;
case 5338465u:goto L517561;
case 5338477u:goto L51756d;
case 5338480u:goto L517570;
case 5338488u:goto L517578;
default:goto out_flags;}
L517500:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5338368u);r4=p;}
{u32 x=7860784u,p=r4-4;ST(u32,4,p,x,5338370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5338375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338382u);r4=p;}
r0=LD(u32,4,(8474856u),5338383u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338390u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5338395u);
r0=LD(u32,4,(0u+r6),5338401u);
r1=LD(u32,4,(4u+r0),5338403u);
r0=LD(u32,4,(8u+r1+(r6<<0)),5338406u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517561;
L517530:steps+=3;
r1=LD(u32,4,(44u+r1),5338416u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517540;
L517537:steps+=1;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5338428u,5338423u);r4=p;pc=t;goto out;}
L51753c:steps+=1;
r4=(0u+r4);
L517540:steps+=5;
r2=LD(u32,4,(0u+r6),5338432u);
r0=LD(u32,4,(4u+r2),5338434u);
{u32 x=LD(u32,4,(8u+r0+(r6<<0)),5338437u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r6<<0));
if(!zf)goto L517561;
L51754f:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(8u+r4),5338449u);
ST(u32,4,(0u+X->fs),r1,5338453u);
{u32 x=LD(u32,4,r4,5338460u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5338464u);r4+=4;goto out;}
L517561:steps+=4;
r0=LD(u32,4,(8u+r1),5338465u);
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5338471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517570;
L51756d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L517570:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5338480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338482u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5338488u,5338483u);r4=p;pc=t;goto out;}
L517578:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8u+r4),5338490u);
ST(u32,4,(0u+X->fs),r1,5338494u);
{u32 x=LD(u32,4,r4,5338501u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5338505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338512u:goto L517590;
case 5338576u:goto L5175d0;
case 5338589u:goto L5175dd;
case 5338598u:goto L5175e6;
case 5338622u:goto L5175fe;
case 5338629u:goto L517605;
case 5338636u:goto L51760c;
case 5338643u:goto L517613;
case 5338648u:goto L517618;
case 5338662u:goto L517626;
case 5338670u:goto L51762e;
case 5338690u:goto L517642;
case 5338698u:goto L51764a;
case 5338715u:goto L51765b;
case 5338722u:goto L517662;
case 5338731u:goto L51766b;
case 5338743u:goto L517677;
case 5338755u:goto L517683;
case 5338782u:goto L51769e;
case 5338790u:goto L5176a6;
case 5338812u:goto L5176bc;
case 5338815u:goto L5176bf;
case 5338823u:goto L5176c7;
case 5338829u:goto L5176cd;
case 5338835u:goto L5176d3;
case 5338847u:goto L5176df;
case 5338850u:goto L5176e2;
case 5338863u:goto L5176ef;
case 5338872u:goto L5176f8;
case 5338875u:goto L5176fb;
case 5338883u:goto L517703;
case 5338906u:goto L51771a;
case 5338914u:goto L517722;
case 5338967u:goto L517757;
default:goto out_flags;}
L517590:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5338515u);r4=p;}
{u32 x=7869448u,p=r4-4;ST(u32,4,p,x,5338517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5338522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338528u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338534u);r4=p;}
r0=LD(u32,4,(8474856u),5338535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338542u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5338546u);
ST(u32,4,(4294967280u+r5),r4,5338552u);
r7=LD(u32,4,(8u+r5),5338555u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338558u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338564u);r4=p;}
ST(u32,4,(4294967276u+r5),r6,5338565u);
ST(u32,4,(4u+r7),r6,5338568u);
{u32 t=5332928u,p=r4-4;ST(u32,4,p,5338576u,5338571u);r4=p;pc=t;goto out;}
L5175d0:steps+=3;
ST(u32,4,(4294967292u+r5),r6,5338576u);
{u32 x=LD(u8,1,(4294967272u+r5),5338579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5176d3;
L5175dd:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5338589u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5176d3;
L5175e6:steps+=8;
r3=1u;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5338603u);
r1=LD(u32,4,(0u+r7),5338606u);
r2=LD(u32,4,(4u+r1),5338608u);
r1=LD(u32,4,(40u+r2+(r7<<0)),5338611u);
r0=LD(u32,4,(32u+r1),5338615u);
{u32 x=LD(u32,4,(0u+r0),5338618u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51760c;
L5175fe:steps+=3;
r2=LD(u32,4,(48u+r1),5338622u);
{u32 x=LD(u32,4,(0u+r2),5338625u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51760c;
L517605:steps+=3;
r0=LD(u32,4,(0u+r0),5338629u);
r0=LD(u8,1,(0u+r0),5338631u);
goto L517613;
L51760c:steps+=3;
r0=LD(u32,4,(0u+r1),5338636u);
r2=LD(u32,4,(16u+r0),5338638u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5338643u,5338641u);r4=p;pc=t;goto out;}
L517613:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517626;
L517618:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),0u,5338650u);
goto L5176d3;
L517626:steps+=3;
r1=LD(u8,1,(20u+r5),5338662u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51766b;
L51762e:steps+=7;
{u32 x=LD(u32,4,(4u+r7),5338670u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5338670u);}
r0=LD(u32,4,(0u+r7),5338673u);
r1=LD(u32,4,(4u+r0),5338675u);
r1=LD(u32,4,(40u+r1+(r7<<0)),5338678u);
r2=LD(u32,4,(32u+r1),5338682u);
{u32 x=LD(u32,4,(0u+r2),5338685u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51765b;
L517642:steps+=3;
r0=LD(u32,4,(48u+r1),5338690u);
{u32 x=LD(u32,4,(0u+r0),5338693u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51765b;
L51764a:steps+=5;
{u32 x=LD(u32,4,(0u+r0),5338698u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5338698u);}
r1=LD(u32,4,(32u+r1),5338701u);
{u32 x=LD(u32,4,(0u+r1),5338704u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5338704u);}
ST(u32,4,(4294967292u+r5),0u,5338706u);
goto L5176d3;
L51765b:steps+=3;
r2=LD(u32,4,(0u+r1),5338715u);
r0=LD(u32,4,(20u+r2),5338717u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5338722u,5338720u);r4=p;pc=t;goto out;}
L517662:steps+=2;
ST(u32,4,(4294967292u+r5),0u,5338722u);
goto L5176d3;
L51766b:steps+=5;
r1=LD(u32,4,(16u+r5),5338731u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r1,5338738u);
if(!((sf^of)|zf))goto L517683;
L517677:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),0u,5338746u);
goto L5176d3;
L517683:steps+=9;
{u32 x=LD(u32,4,(4u+r7),5338755u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5338755u);}
r1=LD(u32,4,(12u+r5),5338758u);
ST(u8,1,(0u+r1),((r0>>0)&255u),5338761u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r5),r1,5338765u);
r1=LD(u32,4,(0u+r7),5338768u);
r2=LD(u32,4,(4u+r1),5338770u);
r6=LD(u32,4,(40u+r2+(r7<<0)),5338773u);
{u32 t=5333184u,p=r4-4;ST(u32,4,p,5338782u,5338777u);r4=p;pc=t;goto out;}
L51769e:steps+=2;
r6=LD(u32,4,(4294967276u+r5),5338782u);
{if(steps>=X->end){pc=5338643u;goto out_flags;}goto L517613;}
L5176a6:steps+=8;
r0=LD(u32,4,(8u+r5),5338790u);
r1=LD(u32,4,(0u+r0),5338793u);
r1=LD(u32,4,(4u+r1),5338795u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5338800u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5338806u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5176bf;
L5176bc:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5176bf:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5338815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338817u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5338823u,5338818u);r4=p;pc=t;goto out;}
L5176c7:steps+=2;
r0=5338829u;
{pc=LD(u32,4,r4,5338828u);r4+=4;goto out;}
L5176cd:steps+=2;
r7=LD(u32,4,(8u+r5),5338829u);
r6=LD(u32,4,(4294967276u+r5),5338832u);
L5176d3:steps+=4;
r2=LD(u32,4,(12u+r5),5338835u);
ST(u8,1,(0u+r2),0u,5338838u);
{u32 x=LD(u32,4,(4u+r7),5338841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5176e2;
L5176df:steps+=1;
{u32 x=r6,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5176e2:steps+=6;
r1=LD(u32,4,(0u+r7),5338850u);
r1=LD(u32,4,(4u+r1),5338852u);
r0=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517703;
L5176ef:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8u+r1),5338863u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5338866u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5176fb;
L5176f8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5176fb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5338875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338877u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5338883u,5338878u);r4=p;pc=t;goto out;}
L517703:steps+=7;
ST(u32,4,(4294967292u+r5),4294967295u,5338883u);
r0=LD(u32,4,(4294967268u+r5),5338890u);
r2=LD(u32,4,(0u+r0),5338893u);
r1=LD(u32,4,(4u+r2),5338895u);
r0=LD(u32,4,(40u+r1+(r0<<0)),5338898u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517722;
L51771a:steps+=2;
r1=(4u+r0);
{u32 t=7470651u,p=r4-4;ST(u32,4,p,5338914u,5338909u);r4=p;pc=t;goto out;}
L517722:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5338916u);
ST(u32,4,(0u+X->fs),r1,5338919u);
{u32 x=LD(u32,4,r4,5338926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5338927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5338928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5338929u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5338932u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5338933u);r4+=20;goto out;}
L517757:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5338969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338976u:goto L517760;
case 5338984u:goto L517768;
case 5338992u:goto L517770;
case 5339011u:goto L517783;
default:goto out_flags;}
L517760:steps+=3;
r0=LD(u32,4,(32u+r1),5338976u);
{u32 x=LD(u32,4,(0u+r0),5338979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517783;
L517768:steps+=3;
r2=LD(u32,4,(48u+r1),5338984u);
{u32 x=LD(u32,4,(0u+r2),5338987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L517783;
L517770:steps+=8;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),5338994u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5338994u);}
r1=LD(u32,4,(32u+r1),5338997u);
r0=LD(u32,4,(0u+r1),5339000u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5339005u);
r0=LD(u8,1,(0u+r0),5339007u);
{pc=LD(u32,4,r4,5339010u);r4+=4;goto out;}
L517783:steps+=3;
r0=LD(u32,4,(0u+r1),5339011u);
r2=LD(u32,4,(20u+r0),5339013u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339024u:goto L517790;
default:goto out_flags;}
L517790:steps+=3;
r0=LD(u32,4,(16u+r1),5339024u);
r0=LD(u32,4,(0u+r0),5339027u);
{pc=LD(u32,4,r4,5339029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5177a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339040u:goto L5177a0;
default:goto out_flags;}
L5177a0:steps+=3;
r0=LD(u32,4,(32u+r1),5339040u);
r0=LD(u32,4,(0u+r0),5339043u);
{pc=LD(u32,4,r4,5339045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5177b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339056u:goto L5177b0;
default:goto out_flags;}
L5177b0:steps+=3;
r0=LD(u32,4,(36u+r1),5339056u);
r0=LD(u32,4,(0u+r0),5339059u);
{pc=LD(u32,4,r4,5339061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5177d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339088u:goto L5177d0;
default:goto out_flags;}
L5177d0:steps+=6;
r0=LD(u32,4,(48u+r1),5339088u);
r2=LD(u32,4,(4u+r4),5339091u);
{u32 x=LD(u32,4,(0u+r0),5339095u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5339095u);}
r1=LD(u32,4,(32u+r1),5339097u);
{u32 x=LD(u32,4,(0u+r1),5339100u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5339100u);}
{pc=LD(u32,4,r4,5339102u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339168u:goto L517820;
default:goto out_flags;}
L517820:steps+=7;
r0=LD(u32,4,(48u+r1),5339168u);
{u32 x=LD(u32,4,(0u+r0),5339171u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5339171u);}
r0=LD(u32,4,(32u+r1),5339174u);
{u32 x=LD(u32,4,(0u+r0),5339177u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5339177u);}
r0=LD(u32,4,(32u+r1),5339180u);
r0=LD(u32,4,(0u+r0),5339183u);
{pc=LD(u32,4,r4,5339185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339200u:goto L517840;
default:goto out_flags;}
L517840:steps+=7;
r0=LD(u32,4,(48u+r1),5339200u);
{u32 x=LD(u32,4,(0u+r0),5339203u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5339203u);}
r1=LD(u32,4,(32u+r1),5339206u);
r0=LD(u32,4,(0u+r1),5339209u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5339214u);
{pc=LD(u32,4,r4,5339216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339232u:goto L517860;
default:goto out_flags;}
L517860:steps+=7;
r1=LD(u32,4,(48u+r0),5339232u);
{u32 x=LD(u32,4,(0u+r1),5339235u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5339235u);}
r1=LD(u32,4,(32u+r0),5339238u);
{u32 x=LD(u32,4,(0u+r1),5339241u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5339241u);}
r0=LD(u32,4,(32u+r0),5339244u);
r0=LD(u32,4,(0u+r0),5339247u);
{pc=LD(u32,4,r4,5339249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339264u:goto L517880;
case 5339272u:goto L517888;
case 5339278u:goto L51788e;
default:goto out_flags;}
L517880:steps+=3;
r0=LD(u32,4,(32u+r1),5339264u);
{u32 x=LD(u32,4,(0u+r0),5339267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51788e;
L517888:steps+=3;
r1=LD(u32,4,(48u+r1),5339272u);
r0=LD(u32,4,(0u+r1),5339275u);
{pc=LD(u32,4,r4,5339277u);r4+=4;goto out;}
L51788e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5339280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5178a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339296u:goto L5178a0;
default:goto out_flags;}
L5178a0:steps+=6;
r0=LD(u32,4,(52u+r1),5339296u);
r2=LD(u32,4,(4u+r4),5339299u);
{u32 x=LD(u32,4,(0u+r0),5339303u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5339303u);}
r1=LD(u32,4,(36u+r1),5339305u);
{u32 x=LD(u32,4,(0u+r1),5339308u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5339308u);}
{pc=LD(u32,4,r4,5339310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5178e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339360u:goto L5178e0;
default:goto out_flags;}
L5178e0:steps+=2;
r0=LD(u32,4,(20u+r1),5339360u);
{pc=LD(u32,4,r4,5339363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5178f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339376u:goto L5178f0;
case 5339389u:goto L5178fd;
case 5339401u:goto L517909;
default:goto out_flags;}
L5178f0:steps+=4;
{u32 x=LD(u32,4,(24u+r1),5339376u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),5339380u);
ST(u32,4,(20u+r1),r0,5339384u);
if(cf)goto L517909;
L5178fd:steps+=3;
r1=LD(u32,4,(4u+r1),5339389u);
ST(u16,2,(0u+r1+(r0<<1)),0u,5339392u);
{pc=LD(u32,4,r4,5339398u);r4+=8;goto out;}
L517909:steps+=2;
ST(u16,2,(4u+r1+(r0<<1)),0u,5339401u);
{pc=LD(u32,4,r4,5339408u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339424u:goto L517920;
case 5339439u:goto L51792f;
case 5339445u:goto L517935;
case 5339455u:goto L51793f;
case 5339468u:goto L51794c;
case 5339471u:goto L51794f;
case 5339477u:goto L517955;
case 5339481u:goto L517959;
case 5339514u:goto L51797a;
case 5339520u:goto L517980;
case 5339526u:goto L517986;
case 5339530u:goto L51798a;
case 5339536u:goto L517990;
case 5339546u:goto L51799a;
case 5339550u:goto L51799e;
case 5339555u:goto L5179a3;
case 5339563u:goto L5179ab;
case 5339568u:goto L5179b0;
case 5339571u:goto L5179b3;
case 5339581u:goto L5179bd;
case 5339586u:goto L5179c2;
default:goto out_flags;}
L517920:steps+=6;
{u32 x=LD(u8,1,(4u+r4),5339424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5339429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5339430u);r4=p;}
r7=LD(u32,4,(16u+r4),5339431u);
r6=r1;
if(zf)goto L517959;
L51792f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5339439u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517959;
L517935:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5339450u);r4=p;}
r3=LD(u32,4,(0u+r0),5339451u);
if((cf|zf))goto L51794f;
L51793f:steps+=6;
r1=(0u+r7+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5339458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5339459u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5339460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339462u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5339468u,5339463u);r4=p;pc=t;goto out;}
L51794c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51794f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5339471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5339477u,5339472u);r4=p;pc=t;goto out;}
L517955:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5339480u);r4+=4;r3=x;}
L517959:steps+=6;
ST(u32,4,(20u+r6),r7,5339481u);
ST(u32,4,(24u+r6),7u,5339484u);
ST(u16,2,(4u+r6+(r7<<1)),0u,5339491u);
{u32 x=LD(u32,4,r4,5339498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5339499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5339500u);r4+=12;goto out;}
L51797a:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,5339517u);r4+=4;goto out;}
L517980:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5339520u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51798a;
L517986:steps+=2;
r0=LD(u32,4,(4u+r1),5339526u);
{pc=LD(u32,4,r4,5339529u);r4+=4;goto out;}
L51798a:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,5339533u);r4+=4;goto out;}
L517990:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5339536u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5339539u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5179c2;
L51799a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5179a3;
L51799e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5339555u,5339550u);r4=p;pc=t;goto out;}
L5179a3:steps+=3;
r0=LD(u32,4,(0u+r6),5339555u);
{u32 x=LD(u32,4,(24u+r0),5339557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5179b0;
L5179ab:steps+=2;
r1=LD(u32,4,(4u+r0),5339563u);
goto L5179b3;
L5179b0:steps+=1;
r1=(4u+r0);
L5179b3:steps+=4;
r0=LD(u32,4,(20u+r0),5339571u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),5339576u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5179c2;
L5179bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5339586u,5339581u);r4=p;pc=t;goto out;}
L5179c2:steps+=3;
r0=LD(u32,4,(4u+r6),5339586u);
{u32 x=LD(u32,4,r4,5339589u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5339590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5179d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339600u:goto L5179d0;
case 5339656u:goto L517a08;
case 5339698u:goto L517a32;
case 5339717u:goto L517a45;
case 5339726u:goto L517a4e;
case 5339742u:goto L517a5e;
default:goto out_flags;}
L5179d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5339600u);r4=p;}
{u32 x=7869403u,p=r4-4;ST(u32,4,p,x,5339602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5339607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339613u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5339617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5339618u);r4=p;}
r0=LD(u32,4,(8474856u),5339619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339626u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5339631u);
r7=LD(u32,4,(36u+r4),5339637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5339641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5339642u);r4=p;}
ST(u32,4,(20u+r4),0u,5339643u);
{u32 t=5341664u,p=r4-4;ST(u32,4,p,5339656u,5339651u);r4=p;pc=t;goto out;}
L517a08:steps+=11;
ST(u32,4,(28u+r4),1u,5339656u);
r1=LD(u32,4,(8u+r7),5339664u);
r2=LD(u32,4,(4u+r1),5339667u);
r0=(8u+r7);
ST(u32,4,(0u+r0+(r2<<0)),7964484u,5339673u);
r1=LD(u32,4,(0u+r0),5339680u);
r6=LD(u32,4,(4u+r1),5339682u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
ST(u32,4,(16u+r4),r0,5339689u);
{u32 t=5313312u,p=r4-4;ST(u32,4,p,5339698u,5339693u);r4=p;pc=t;goto out;}
L517a32:steps+=5;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5339698u);r4=p;}
r1=r6;
ST(u32,4,(40u+r6),r3,5339702u);
ST(u32,4,(44u+r6),0u,5339705u);
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5339717u,5339712u);r4=p;pc=t;goto out;}
L517a45:steps+=3;
{u32 x=LD(u32,4,(40u+r6),5339717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(48u+r6),((r0>>0)&255u),5339721u);
if(!zf)goto L517a5e;
L517a4e:steps+=6;
r0=LD(u32,4,(8u+r6),5339726u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5339732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339734u);r4=p;}
r1=r6;
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5339742u,5339737u);r4=p;pc=t;goto out;}
L517a5e:steps+=12;
ST(u32,4,(4u+r6),0u,5339742u);
r2=LD(u32,4,(0u+r7),5339749u);
r0=LD(u32,4,(4u+r2),5339751u);
ST(u32,4,(0u+r7+(r0<<0)),8095308u,5339754u);
r0=r7;
r1=LD(u32,4,(20u+r4),5339763u);
ST(u32,4,(0u+X->fs),r1,5339767u);
{u32 x=LD(u32,4,r4,5339774u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5339775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5339776u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5339780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339792u:goto L517a90;
case 5339800u:goto L517a98;
case 5339821u:goto L517aad;
case 5339829u:goto L517ab5;
case 5339853u:goto L517acd;
default:goto out_flags;}
L517a90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5339792u);r4=p;}
r6=r1;
{u32 t=5341776u,p=r4-4;ST(u32,4,p,5339800u,5339795u);r4=p;pc=t;goto out;}
L517a98:steps+=5;
r1=r6;
ST(u32,4,(0u+r6),7964560u,5339802u);
ST(u8,1,(72u+r6),0u,5339808u);
ST(u8,1,(65u+r6),0u,5339812u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5339821u,5339816u);r4=p;pc=t;goto out;}
L517aad:steps+=3;
r0=LD(u32,4,(8u+r4),5339821u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517acd;
L517ab5:steps+=8;
r1=(8u+r0);
ST(u32,4,(16u+r6),r1,5339832u);
ST(u32,4,(20u+r6),r1,5339835u);
r1=(4u+r0);
ST(u32,4,(32u+r6),r0,5339841u);
ST(u32,4,(36u+r6),r0,5339844u);
ST(u32,4,(48u+r6),r1,5339847u);
ST(u32,4,(52u+r6),r1,5339850u);
L517acd:steps+=7;
ST(u32,4,(76u+r6),r0,5339853u);
r0=LD(u32,4,(8765248u),5339856u);
ST(u32,4,(68u+r6),r0,5339861u);
ST(u32,4,(60u+r6),0u,5339864u);
r0=r6;
{u32 x=LD(u32,4,r4,5339873u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5339874u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339904u:goto L517b00;
case 5339949u:goto L517b2d;
case 5339962u:goto L517b3a;
case 5339975u:goto L517b47;
case 5339989u:goto L517b55;
case 5340039u:goto L517b87;
case 5340049u:goto L517b91;
case 5340063u:goto L517b9f;
case 5340067u:goto L517ba3;
case 5340072u:goto L517ba8;
case 5340082u:goto L517bb2;
case 5340098u:goto L517bc2;
case 5340103u:goto L517bc7;
case 5340107u:goto L517bcb;
case 5340117u:goto L517bd5;
case 5340139u:goto L517beb;
default:goto out_flags;}
L517b00:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5339904u);r4=p;}
{u32 x=7828456u,p=r4-4;ST(u32,4,p,x,5339906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5339911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5339918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5339919u);r4=p;}
r0=LD(u32,4,(8474856u),5339920u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339927u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5339932u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r6),5339940u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517beb;
L517b2d:steps+=5;
r0=LD(u32,4,(28u+r4),5339949u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5339953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5339956u);r4=p;}
{u32 t=7472556u,p=r4-4;ST(u32,4,p,5339962u,5339957u);r4=p;pc=t;goto out;}
L517b3a:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517beb;
L517b47:steps+=4;
r1=r6;
ST(u8,1,(72u+r6),1u,5339977u);
ST(u8,1,(65u+r6),((r3>>0)&255u),5339981u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5339989u,5339984u);r4=p;pc=t;goto out;}
L517b55:steps+=15;
r0=(8u+r7);
r1=(4u+r7);
ST(u32,4,(16u+r6),r0,5339995u);
ST(u32,4,(20u+r6),r0,5339998u);
ST(u32,4,(32u+r6),r7,5340001u);
ST(u32,4,(36u+r6),r7,5340004u);
ST(u32,4,(76u+r6),r7,5340007u);
ST(u32,4,(48u+r6),r1,5340010u);
ST(u32,4,(52u+r6),r1,5340013u);
r2=LD(u32,4,(8765248u),5340016u);
r7=(28u+r4);
r0=r6;
ST(u32,4,(68u+r6),r2,5340028u);
ST(u32,4,(60u+r6),r3,5340031u);
{u32 t=5341904u,p=r4-4;ST(u32,4,p,5340039u,5340034u);r4=p;pc=t;goto out;}
L517b87:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340039u);r4=p;}
ST(u32,4,(24u+r4),r3,5340040u);
{u32 t=5343696u,p=r4-4;ST(u32,4,p,5340049u,5340044u);r4=p;pc=t;goto out;}
L517b91:steps+=6;
r7=r0;
r0=LD(u32,4,(0u+r7),5340051u);
r2=LD(u32,4,(4u+r0),5340053u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5340063u,5340061u);r4=p;pc=t;goto out;}
L517b9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517ba8;
L517ba3:steps+=2;
ST(u32,4,(60u+r6),r3,5340067u);
goto L517bb2;
L517ba8:steps+=3;
r1=r6;
ST(u32,4,(60u+r6),r7,5340074u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5340082u,5340077u);r4=p;pc=t;goto out;}
L517bb2:steps+=4;
ST(u32,4,(20u+r4),4294967295u,5340082u);
r1=LD(u32,4,(28u+r4),5340090u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517bd5;
L517bc2:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5340103u,5340098u);r4=p;pc=t;goto out;}
L517bc7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517bd5;
L517bcb:steps+=5;
r2=LD(u32,4,(0u+r0),5340107u);
r1=r0;
r0=LD(u32,4,(0u+r2),5340111u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5340113u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5340117u,5340115u);r4=p;pc=t;goto out;}
L517bd5:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5340119u);
ST(u32,4,(0u+X->fs),r1,5340123u);
{u32 x=LD(u32,4,r4,5340130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5340131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5340132u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5340136u);r4+=8;goto out;}
L517beb:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5340141u);
ST(u32,4,(0u+X->fs),r1,5340145u);
{u32 x=LD(u32,4,r4,5340152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5340153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5340154u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5340158u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5340176u:goto L517c10;
case 5340190u:goto L517c1e;
case 5340195u:goto L517c23;
case 5340199u:goto L517c27;
case 5340201u:goto L517c29;
case 5340210u:goto L517c32;
case 5340217u:goto L517c39;
case 5340219u:goto L517c3b;
case 5340232u:goto L517c48;
case 5340311u:goto L517c97;
default:goto out_flags;}
L517c10:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5340176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5340177u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r6),5340182u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5340185u);r4=p;}
r7=r6;
if(zf)goto L517c39;
L517c1e:steps+=1;
{u32 t=5340336u,p=r4-4;ST(u32,4,p,5340195u,5340190u);r4=p;pc=t;goto out;}
L517c23:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517c29;
L517c27:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L517c29:steps+=3;
r0=LD(u32,4,(76u+r6),5340201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340204u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5340210u,5340205u);r4=p;pc=t;goto out;}
L517c32:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517c3b;
L517c39:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L517c3b:steps+=4;
r1=r6;
ST(u8,1,(72u+r6),((r3>>0)&255u),5340221u);
ST(u8,1,(65u+r6),((r3>>0)&255u),5340224u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5340232u,5340227u);r4=p;pc=t;goto out;}
L517c48:steps+=9;
ST(u32,4,(76u+r6),r3,5340232u);
r1=LD(u32,4,(8765248u),5340235u);
r0=r7;
{u32 x=LD(u32,4,r4,5340243u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),r3,5340244u);
ST(u32,4,(68u+r6),r1,5340247u);
{u32 x=LD(u32,4,r4,5340250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5340251u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5340252u);r4+=4;goto out;}
L517c97:steps+=6;
ST(u32,4,(76u+r6),r0,5340311u);
r1=LD(u32,4,(8765248u),5340314u);
ST(u32,4,(68u+r6),r1,5340320u);
ST(u32,4,(60u+r6),0u,5340323u);
{u32 x=LD(u32,4,r4,5340330u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5340331u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5340336u:goto L517cb0;
case 5340405u:goto L517cf5;
case 5340415u:goto L517cff;
case 5340424u:goto L517d08;
case 5340433u:goto L517d11;
case 5340474u:goto L517d3a;
case 5340478u:goto L517d3e;
case 5340496u:goto L517d50;
case 5340501u:goto L517d55;
case 5340511u:goto L517d5f;
case 5340515u:goto L517d63;
case 5340530u:goto L517d72;
case 5340539u:goto L517d7b;
case 5340543u:goto L517d7f;
case 5340548u:goto L517d84;
case 5340553u:goto L517d89;
case 5340558u:goto L517d8e;
case 5340561u:goto L517d91;
case 5340572u:goto L517d9c;
case 5340577u:goto L517da1;
case 5340591u:goto L517daf;
case 5340595u:goto L517db3;
case 5340610u:goto L517dc2;
case 5340623u:goto L517dcf;
case 5340627u:goto L517dd3;
case 5340632u:goto L517dd8;
case 5340638u:goto L517dde;
case 5340643u:goto L517de3;
case 5340646u:goto L517de6;
case 5340655u:goto L517def;
case 5340660u:goto L517df4;
case 5340691u:goto L517e13;
case 5340696u:goto L517e18;
case 5340701u:goto L517e1d;
case 5340714u:goto L517e2a;
case 5340719u:goto L517e2f;
case 5340723u:goto L517e33;
case 5340738u:goto L517e42;
case 5340742u:goto L517e46;
case 5340757u:goto L517e55;
case 5340770u:goto L517e62;
case 5340774u:goto L517e66;
case 5340779u:goto L517e6b;
case 5340784u:goto L517e70;
case 5340789u:goto L517e75;
case 5340792u:goto L517e78;
case 5340801u:goto L517e81;
case 5340806u:goto L517e86;
case 5340814u:goto L517e8e;
case 5340825u:goto L517e99;
case 5340829u:goto L517e9d;
case 5340844u:goto L517eac;
case 5340857u:goto L517eb9;
case 5340861u:goto L517ebd;
case 5340866u:goto L517ec2;
case 5340872u:goto L517ec8;
case 5340877u:goto L517ecd;
case 5340880u:goto L517ed0;
case 5340889u:goto L517ed9;
case 5340894u:goto L517ede;
case 5340911u:goto L517eef;
case 5340918u:goto L517ef6;
case 5340928u:goto L517f00;
case 5340936u:goto L517f08;
case 5340948u:goto L517f14;
case 5340953u:goto L517f19;
case 5340957u:goto L517f1d;
case 5340962u:goto L517f22;
case 5340966u:goto L517f26;
case 5340970u:goto L517f2a;
case 5340975u:goto L517f2f;
case 5340977u:goto L517f31;
case 5341003u:goto L517f4b;
default:goto out_flags;}
L517cb0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5340336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5340342u);r4=p;}
{u32 x=7804312u,p=r4-4;ST(u32,4,p,x,5340344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5340349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340355u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5340359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5340366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5340370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5340371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5340372u);r4=p;}
r0=LD(u32,4,(8474856u),5340373u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340380u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5340385u);
{u32 x=LD(u32,4,(60u+r1),5340391u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5340395u);
if(zf)goto L517f2f;
L517cf5:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5340405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517f2f;
L517cff:steps+=4;
r0=LD(u32,4,(0u+r1),5340415u);
r2=LD(u32,4,(4u+r0),5340417u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5340420u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5340424u,5340422u);r4=p;pc=t;goto out;}
L517d08:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517f22;
L517d11:steps+=10;
r1=15u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),0u,5340447u);
ST(u32,4,(84u+r4),r1,5340452u);
ST(u32,4,(64u+r4),r0,5340456u);
ST(u32,4,(68u+r4),r0,5340460u);
ST(u32,4,(80u+r4),8u,5340464u);
if(!cf)goto L517d3e;
L517d3a:steps+=1;
r0=(64u+r4);
L517d3e:steps+=3;
ST(u8,1,(8u+r0),0u,5340478u);
ST(u32,4,(104u+r4),0u,5340482u);
goto L517d55;
L517d50:steps+=1;
r7=16u;
L517d55:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5340501u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5340505u);
if(!cf)goto L517d63;
L517d5f:steps+=1;
r0=(64u+r4);
L517d63:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340520u);r4=p;}
r1=(36u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5340530u,5340525u);r4=p;pc=t;goto out;}
L517d72:steps+=3;
r6=LD(u32,4,(28u+r4),5340530u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517da1;
L517d7b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517d84;
L517d7f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340548u,5340543u);r4=p;pc=t;goto out;}
L517d84:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5340548u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517d8e;
L517d89:steps+=2;
r0=LD(u32,4,(4u+r6),5340553u);
goto L517d91;
L517d8e:steps+=1;
r0=(4u+r6);
L517d91:steps+=4;
r2=LD(u32,4,(20u+r6),5340561u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5340566u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517da1;
L517d9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340577u,5340572u);r4=p;pc=t;goto out;}
L517da1:steps+=4;
{u32 x=LD(u32,4,(84u+r4),5340577u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(80u+r4),5340581u);
r0=LD(u32,4,(64u+r4),5340585u);
if(!cf)goto L517db3;
L517daf:steps+=1;
r0=(64u+r4);
L517db3:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340600u);r4=p;}
r1=(44u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5340610u,5340605u);r4=p;pc=t;goto out;}
L517dc2:steps+=4;
r6=LD(u32,4,(36u+r4),5340610u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),5340617u);
if(zf)goto L517df4;
L517dcf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517dd8;
L517dd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340632u,5340627u);r4=p;pc=t;goto out;}
L517dd8:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5340632u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517de3;
L517dde:steps+=2;
r0=LD(u32,4,(4u+r6),5340638u);
goto L517de6;
L517de3:steps+=1;
r0=(4u+r6);
L517de6:steps+=4;
r2=LD(u32,4,(20u+r6),5340646u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517df4;
L517def:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340660u,5340655u);r4=p;pc=t;goto out;}
L517df4:steps+=13;
r6=LD(u32,4,(20u+r4),5340660u);
r1=LD(u32,4,(60u+r6),5340664u);
r2=LD(u32,4,(0u+r1),5340667u);
r2=LD(u32,4,(24u+r2),5340669u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340676u);r4=p;}
r0=LD(u32,4,(36u+r4),5340677u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5340684u);r4=p;}
r0=(68u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340688u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5340691u,5340689u);r4=p;pc=t;goto out;}
L517e13:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L517e2f;
L517e18:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L517e33;
L517e1d:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(60u+r4);
if(!zf)goto L517f1d;
L517e2a:steps+=1;
goto L517f2a;
L517e2f:steps+=1;
ST(u8,1,(65u+r6),0u,5340719u);
L517e33:steps+=4;
r0=LD(u32,4,(64u+r4),5340723u);
r7=16u;
{u32 x=LD(u32,4,(84u+r4),5340732u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517e46;
L517e42:steps+=1;
r0=(64u+r4);
L517e46:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340747u);r4=p;}
r1=(60u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5340757u,5340752u);r4=p;pc=t;goto out;}
L517e55:steps+=4;
r6=LD(u32,4,(52u+r4),5340757u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(56u+r4),5340764u);
if(zf)goto L517e86;
L517e62:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517e6b;
L517e66:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340779u,5340774u);r4=p;pc=t;goto out;}
L517e6b:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5340779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517e75;
L517e70:steps+=2;
r0=LD(u32,4,(4u+r6),5340784u);
goto L517e78;
L517e75:steps+=1;
r0=(4u+r6);
L517e78:steps+=4;
r2=LD(u32,4,(20u+r6),5340792u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517e86;
L517e81:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340806u,5340801u);r4=p;pc=t;goto out;}
L517e86:steps+=3;
r7=LD(u32,4,(24u+r4),5340806u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L517ef6;
L517e8e:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5340814u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5340819u);
if(!cf)goto L517e9d;
L517e99:steps+=1;
r0=(64u+r4);
L517e9d:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340834u);r4=p;}
r1=(52u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5340844u,5340839u);r4=p;pc=t;goto out;}
L517eac:steps+=4;
r6=LD(u32,4,(44u+r4),5340844u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(48u+r4),5340851u);
if(zf)goto L517ede;
L517eb9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517ec2;
L517ebd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340866u,5340861u);r4=p;pc=t;goto out;}
L517ec2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5340866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517ecd;
L517ec8:steps+=2;
r0=LD(u32,4,(4u+r6),5340872u);
goto L517ed0;
L517ecd:steps+=1;
r0=(4u+r6);
L517ed0:steps+=4;
r2=LD(u32,4,(20u+r6),5340880u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517ede;
L517ed9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5340894u,5340889u);r4=p;pc=t;goto out;}
L517ede:steps+=7;
r0=LD(u32,4,(20u+r4),5340894u);
r1=LD(u32,4,(76u+r0),5340898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5340902u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5340903u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5340905u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5340911u,5340906u);r4=p;pc=t;goto out;}
L517eef:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517f19;
L517ef6:steps+=3;
r2=LD(u32,4,(20u+r4),5340918u);
{u32 x=LD(u8,1,(65u+r2),5340922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517f26;
L517f00:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5340496u;goto out_flags;}goto L517d50;}
L517f08:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5340936u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5340937u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5340948u,5340943u);r4=p;pc=t;goto out;}
L517f14:steps+=1;
{if(steps>=X->end){pc=5340496u;goto out_flags;}goto L517d50;}
L517f19:steps+=1;
r1=(60u+r4);
L517f1d:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5340962u,5340957u);r4=p;pc=t;goto out;}
L517f22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L517f31;
L517f26:steps+=1;
r1=(60u+r4);
L517f2a:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5340975u,5340970u);r4=p;pc=t;goto out;}
L517f2f:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L517f31:steps+=9;
r1=LD(u32,4,(96u+r4),5340977u);
ST(u32,4,(0u+X->fs),r1,5340981u);
{u32 x=LD(u32,4,r4,5340988u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5340989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5340990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5340991u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5340992u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5341003u,5340998u);r4=p;pc=t;goto out;}
L517f4b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5341005u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5341006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341008u:goto L517f50;
case 5341025u:goto L517f61;
case 5341029u:goto L517f65;
case 5341041u:goto L517f71;
case 5341051u:goto L517f7b;
default:goto out_flags;}
L517f50:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5341009u);r4=p;}
r7=LD(u32,4,(12u+r4),5341010u);
r0=LD(u32,4,(0u+r7),5341014u);
r2=LD(u32,4,(4u+r0),5341016u);
r6=r1;
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5341025u,5341023u);r4=p;pc=t;goto out;}
L517f61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517f71;
L517f65:steps+=4;
{u32 x=LD(u32,4,r4,5341029u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),0u,5341030u);
{u32 x=LD(u32,4,r4,5341037u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5341038u);r4+=8;goto out;}
L517f71:steps+=3;
r1=r6;
ST(u32,4,(60u+r6),r7,5341043u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5341051u,5341046u);r4=p;pc=t;goto out;}
L517f7b:steps+=3;
{u32 x=LD(u32,4,r4,5341051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5341052u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5341053u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f517fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341088u:goto L517fa0;
case 5341112u:goto L517fb8;
case 5341133u:goto L517fcd;
case 5341141u:goto L517fd5;
case 5341151u:goto L517fdf;
case 5341168u:goto L517ff0;
case 5341179u:goto L517ffb;
case 5341185u:goto L518001;
default:goto out_flags;}
L517fa0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341088u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5341091u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5341094u);r4=p;}
r7=LD(u32,4,(4u+r6),5341095u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5341101u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5341103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341104u);r4=p;}
r1=r6;
{u32 t=5342352u,p=r4-4;ST(u32,4,p,5341112u,5341107u);r4=p;pc=t;goto out;}
L517fb8:steps+=7;
ST(u32,4,(4u+r7),r0,5341112u);
r1=LD(u32,4,(8u+r3),5341115u);
r2=LD(u32,4,(4u+r6),5341118u);
ST(u32,4,(8u+r6),r1,5341121u);
r0=LD(u32,4,(4u+r2),5341124u);
{u32 x=LD(u8,1,(69u+r0),5341127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518001;
L517fcd:steps+=3;
r1=LD(u32,4,(0u+r0),5341133u);
{u32 x=LD(u8,1,(69u+r1),5341135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517fdf;
L517fd5:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5341143u);
{u32 x=LD(u8,1,(69u+r1),5341145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5341141u;goto out_flags;}goto L517fd5;}
L517fdf:steps+=6;
ST(u32,4,(0u+r2),r0,5341151u);
r6=LD(u32,4,(4u+r6),5341153u);
r1=LD(u32,4,(4u+r6),5341156u);
r0=LD(u32,4,(8u+r1),5341159u);
{u32 x=LD(u8,1,(69u+r0),5341162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517ffb;
L517ff0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5341170u);
{u32 x=LD(u8,1,(69u+r0),5341173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5341168u;goto out_flags;}goto L517ff0;}
L517ffb:steps+=4;
{u32 x=LD(u32,4,r4,5341179u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5341180u);
{u32 x=LD(u32,4,r4,5341183u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5341184u);r4+=4;goto out;}
L518001:steps+=6;
ST(u32,4,(0u+r2),r2,5341185u);
r6=LD(u32,4,(4u+r6),5341187u);
{u32 x=LD(u32,4,r4,5341190u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5341191u);
{u32 x=LD(u32,4,r4,5341194u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5341195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341232u:goto L518030;
default:goto out_flags;}
L518030:steps+=9;
r2=LD(u32,4,(12u+r4),5341232u);
r0=r1;
r1=LD(u32,4,(8u+r4),5341238u);
ST(u32,4,(8u+r0),r1,5341242u);
r1=LD(u32,4,(4u+r4),5341245u);
ST(u32,4,(0u+r0),0u,5341249u);
ST(u32,4,(12u+r0),r2,5341255u);
ST(u32,4,(16u+r0),r1,5341258u);
{pc=LD(u32,4,r4,5341261u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341264u:goto L518050;
default:goto out_flags;}
L518050:steps+=2;
r0=LD(u32,4,(16u+r1),5341264u);
{pc=LD(u32,4,r4,5341267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5180a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341344u:goto L5180a0;
default:goto out_flags;}
L5180a0:steps+=2;
ST(u32,4,(0u+r1),7964460u,5341344u);
{pc=LD(u32,4,r4,5341350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5180b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341360u:goto L5180b0;
default:goto out_flags;}
L5180b0:steps+=8;
r0=LD(u32,4,(16u+r4),5341360u);
r1=LD(u32,4,(8u+r4),5341364u);
r2=LD(u32,4,(28u+r4),5341368u);
ST(u32,4,(0u+r0),r1,5341372u);
r0=LD(u32,4,(20u+r4),5341374u);
ST(u32,4,(0u+r2),r0,5341378u);
r0=3u;
{pc=LD(u32,4,r4,5341385u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5180d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341392u:goto L5180d0;
default:goto out_flags;}
L5180d0:steps+=8;
r0=LD(u32,4,(16u+r4),5341392u);
r1=LD(u32,4,(8u+r4),5341396u);
r2=LD(u32,4,(28u+r4),5341400u);
ST(u32,4,(0u+r0),r1,5341404u);
r0=LD(u32,4,(20u+r4),5341406u);
ST(u32,4,(0u+r2),r0,5341410u);
r0=3u;
{pc=LD(u32,4,r4,5341417u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5180f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341424u:goto L5180f0;
default:goto out_flags;}
L5180f0:steps+=5;
r0=LD(u32,4,(16u+r4),5341424u);
r1=LD(u32,4,(8u+r4),5341428u);
ST(u32,4,(0u+r0),r1,5341432u);
r0=3u;
{pc=LD(u32,4,r4,5341439u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341456u:goto L518110;
case 5341472u:goto L518120;
case 5341474u:goto L518122;
default:goto out_flags;}
L518110:steps+=5;
r0=LD(u32,4,(12u+r4),5341456u);
{u32 x=r0,y=(LD(u32,4,(8u+r4),5341460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5341464u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518122;
L518120:steps+=1;
r0=r1;
L518122:steps+=1;
{pc=LD(u32,4,r4,5341474u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341488u:goto L518130;
case 5341504u:goto L518140;
case 5341510u:goto L518146;
case 5341513u:goto L518149;
default:goto out_flags;}
L518130:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5341488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341493u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,5341496u);
if(zf)goto L518149;
L518140:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5341510u,5341505u);r4=p;pc=t;goto out;}
L518146:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518149:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5341515u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5341516u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341520u:goto L518150;
case 5341574u:goto L518186;
case 5341599u:goto L51819f;
case 5341633u:goto L5181c1;
default:goto out_flags;}
L518150:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5341520u);r4=p;}
{u32 x=7869356u,p=r4-4;ST(u32,4,p,x,5341522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5341527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341533u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341537u);r4=p;}
r0=LD(u32,4,(8474856u),5341538u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341545u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5341550u);
r6=r1;
ST(u32,4,(16u+r4),r6,5341558u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5341564u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5341568u);
if(zf)goto L51819f;
L518186:steps+=4;
ST(u32,4,(0u+r6),8095296u,5341574u);
ST(u32,4,(4u+r6),7964492u,5341580u);
ST(u32,4,(28u+r4),r0,5341587u);
ST(u32,4,(12u+r4),1u,5341591u);
L51819f:steps+=11;
r0=LD(u32,4,(0u+r6),5341599u);
r1=LD(u32,4,(4u+r0),5341601u);
r2=LD(u32,4,(40u+r4),5341604u);
r0=LD(u32,4,(36u+r4),5341608u);
ST(u32,4,(0u+r6+(r1<<0)),7964484u,5341612u);
r1=LD(u32,4,(0u+r6),5341619u);
r1=LD(u32,4,(4u+r1),5341621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341625u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5342560u,p=r4-4;ST(u32,4,p,5341633u,5341628u);r4=p;pc=t;goto out;}
L5181c1:steps+=7;
r0=r6;
r1=LD(u32,4,(20u+r4),5341635u);
ST(u32,4,(0u+X->fs),r1,5341639u);
{u32 x=LD(u32,4,r4,5341646u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5341647u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5341651u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5181e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341664u:goto L5181e0;
case 5341743u:goto L51822f;
default:goto out_flags;}
L5181e0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5341664u);r4=p;}
{u32 x=7869296u,p=r4-4;ST(u32,4,p,x,5341666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5341671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341677u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341681u);r4=p;}
r0=LD(u32,4,(8474856u),5341682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341689u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5341694u);
r6=LD(u32,4,(32u+r4),5341700u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5341706u);
r1=LD(u32,4,(0u+r6),5341710u);
r2=LD(u32,4,(4u+r1),5341712u);
ST(u32,4,(0u+r6+(r2<<0)),8095284u,5341715u);
r1=LD(u32,4,(0u+r6),5341722u);
ST(u32,4,(4u+r6),r0,5341724u);
r1=LD(u32,4,(4u+r1),5341727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341730u);r4=p;}
r0=LD(u32,4,(40u+r4),5341731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341735u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5342560u,p=r4-4;ST(u32,4,p,5341743u,5341738u);r4=p;pc=t;goto out;}
L51822f:steps+=7;
r0=r6;
r1=LD(u32,4,(16u+r4),5341745u);
ST(u32,4,(0u+X->fs),r1,5341749u);
{u32 x=LD(u32,4,r4,5341756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5341757u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5341761u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341776u:goto L518250;
case 5341830u:goto L518286;
case 5341845u:goto L518295;
case 5341852u:goto L51829c;
case 5341859u:goto L5182a3;
case 5341861u:goto L5182a5;
case 5341863u:goto L5182a7;
case 5341873u:goto L5182b1;
default:goto out_flags;}
L518250:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5341776u);r4=p;}
{u32 x=7788571u,p=r4-4;ST(u32,4,p,x,5341778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5341783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341791u);r4=p;}
r0=LD(u32,4,(8474856u),5341792u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341799u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5341804u);
r6=r1;
ST(u32,4,(8u+r4),r6,5341812u);
r1=(4u+r6);
ST(u32,4,(0u+r6),7964500u,5341819u);
{u32 t=7470597u,p=r4-4;ST(u32,4,p,5341830u,5341825u);r4=p;pc=t;goto out;}
L518286:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5341830u);r4=p;}
ST(u32,4,(24u+r4),0u,5341832u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5341845u,5341840u);r4=p;pc=t;goto out;}
L518295:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5182a5;
L51829c:steps+=2;
r1=r0;
{u32 t=5311600u,p=r4-4;ST(u32,4,p,5341859u,5341854u);r4=p;pc=t;goto out;}
L5182a3:steps+=1;
goto L5182a7;
L5182a5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5182a7:steps+=3;
r1=r6;
ST(u32,4,(56u+r6),r0,5341865u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,5341873u,5341868u);r4=p;pc=t;goto out;}
L5182b1:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5341875u);
ST(u32,4,(0u+X->fs),r1,5341879u);
{u32 x=LD(u32,4,r4,5341886u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5341887u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5341891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5182d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341904u:goto L5182d0;
case 5341924u:goto L5182e4;
case 5341932u:goto L5182ec;
case 5341938u:goto L5182f2;
case 5341947u:goto L5182fb;
default:goto out_flags;}
L5182d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341904u);r4=p;}
r1=LD(u32,4,(56u+r0),5341905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341908u);r4=p;}
r6=LD(u32,4,(0u+r1),5341909u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5341911u);r4=p;}
r1=(8u+r4);
ST(u32,4,(0u+r7),r6,5341917u);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5341924u,5341919u);r4=p;pc=t;goto out;}
L5182e4:steps+=3;
r0=LD(u32,4,(4u+r6),5341924u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5182f2;
L5182ec:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5341935u);
L5182f2:steps+=2;
r1=(4u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5341947u,5341942u);r4=p;pc=t;goto out;}
L5182fb:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5341949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5341950u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5341951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341952u:goto L518300;
default:goto out_flags;}
L518300:steps+=24;
r2=(24u+r1);
ST(u32,4,(32u+r1),r2,5341955u);
r2=(28u+r1);
ST(u32,4,(36u+r1),r2,5341961u);
r0=(8u+r1);
ST(u32,4,(16u+r1),r0,5341967u);
r2=(40u+r1);
ST(u32,4,(48u+r1),r2,5341973u);
r0=(12u+r1);
ST(u32,4,(20u+r1),r0,5341979u);
r2=(44u+r1);
ST(u32,4,(52u+r1),r2,5341985u);
ST(u32,4,(0u+r0),0u,5341988u);
r0=LD(u32,4,(36u+r1),5341994u);
ST(u32,4,(0u+r0),0u,5341997u);
r2=LD(u32,4,(52u+r1),5342003u);
ST(u32,4,(0u+r2),0u,5342006u);
r0=LD(u32,4,(16u+r1),5342012u);
ST(u32,4,(0u+r0),0u,5342015u);
r2=LD(u32,4,(32u+r1),5342021u);
ST(u32,4,(0u+r2),0u,5342024u);
r0=LD(u32,4,(48u+r1),5342030u);
ST(u32,4,(0u+r0),0u,5342033u);
{pc=LD(u32,4,r4,5342039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342048u:goto L518360;
default:goto out_flags;}
L518360:steps+=13;
r0=LD(u32,4,(4u+r4),5342048u);
r2=LD(u32,4,(16u+r4),5342052u);
ST(u32,4,(16u+r1),r0,5342056u);
r0=LD(u32,4,(8u+r4),5342059u);
ST(u32,4,(20u+r1),r2,5342063u);
r2=LD(u32,4,(20u+r4),5342066u);
ST(u32,4,(32u+r1),r0,5342070u);
r0=LD(u32,4,(12u+r4),5342073u);
ST(u32,4,(36u+r1),r2,5342077u);
r2=LD(u32,4,(24u+r4),5342080u);
ST(u32,4,(48u+r1),r0,5342084u);
ST(u32,4,(52u+r1),r2,5342087u);
{pc=LD(u32,4,r4,5342090u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342096u:goto L518390;
case 5342115u:goto L5183a3;
case 5342120u:goto L5183a8;
case 5342133u:goto L5183b5;
case 5342135u:goto L5183b7;
case 5342139u:goto L5183bb;
case 5342151u:goto L5183c7;
case 5342161u:goto L5183d1;
case 5342170u:goto L5183da;
case 5342178u:goto L5183e2;
case 5342183u:goto L5183e7;
case 5342190u:goto L5183ee;
case 5342202u:goto L5183fa;
case 5342204u:goto L5183fc;
case 5342206u:goto L5183fe;
case 5342212u:goto L518404;
case 5342217u:goto L518409;
case 5342221u:goto L51840d;
case 5342229u:goto L518415;
case 5342244u:goto L518424;
case 5342261u:goto L518435;
case 5342264u:goto L518438;
case 5342273u:goto L518441;
case 5342278u:goto L518446;
case 5342280u:goto L518448;
case 5342305u:goto L518461;
case 5342317u:goto L51846d;
case 5342320u:goto L518470;
case 5342326u:goto L518476;
default:goto out_flags;}
L518390:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5342096u);r4=p;}
r3=LD(u32,4,(12u+r4),5342097u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5342101u);r4=p;}
r5=LD(u32,4,(12u+r4),5342102u);
{u32 x=LD(u32,4,(20u+r5),5342106u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342110u);r4=p;}
r6=r1;
if(!cf)goto L5183a8;
L5183a3:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5342120u,5342115u);r4=p;pc=t;goto out;}
L5183a8:steps+=5;
r7=LD(u32,4,(20u+r5),5342120u);
r0=LD(u32,4,(28u+r4),5342123u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5183b7;
L5183b5:steps+=1;
r7=r0;
L5183b7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5183da;
L5183bb:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5342139u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342143u);r4=p;}
r1=r6;
{u32 t=5333968u,p=r4-4;ST(u32,4,p,5342151u,5342146u);r4=p;pc=t;goto out;}
L5183c7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5342151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342152u);r4=p;}
r1=r6;
{u32 t=5333968u,p=r4-4;ST(u32,4,p,5342161u,5342156u);r4=p;pc=t;goto out;}
L5183d1:steps+=6;
{u32 x=LD(u32,4,r4,5342161u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5342164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342165u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5342166u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5342167u);r4+=16;goto out;}
L5183da:steps+=2;
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5183e7;
L5183e2:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5342183u,5342178u);r4=p;pc=t;goto out;}
L5183e7:steps+=3;
r0=LD(u32,4,(24u+r6),5342183u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518409;
L5183ee:steps+=5;
r0=LD(u32,4,(20u+r6),5342190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342194u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5342202u,5342197u);r4=p;pc=t;goto out;}
L5183fa:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5183fc:steps+=1;
if((cf|zf))goto L518476;
L5183fe:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5342206u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L518435;
L518404:steps+=2;
r1=LD(u32,4,(4u+r5),5342212u);
goto L518438;
L518409:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5342204u;goto out_flags;}goto L5183fc;}
L51840d:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5342224u);
if(cf)goto L518424;
L518415:steps+=8;
r0=LD(u32,4,(4u+r6),5342229u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5342232u);
{u32 x=LD(u32,4,r4,5342235u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5342238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5342240u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5342241u);r4+=16;goto out;}
L518424:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5342247u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),0u,5342248u);
r0=r6;
{u32 x=LD(u32,4,r4,5342255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342256u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5342257u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5342258u);r4+=16;goto out;}
L518435:steps+=1;
r1=(4u+r5);
L518438:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5342264u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r6);
if(cf)goto L518446;
L518441:steps+=2;
r0=LD(u32,4,(0u+r5),5342273u);
goto L518448;
L518446:steps+=1;
r0=r5;
L518448:steps+=10;
r2=LD(u32,4,(24u+r4),5342280u);
r1=(0u+r1+(r2<<1));
r3=(0u+r7+(r7<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5342290u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342291u);r4=p;}
r1=LD(u32,4,(24u+r6),5342292u);
r2=(0u+r1+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342299u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5342305u,5342300u);r4=p;pc=t;goto out;}
L518461:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5342308u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5342312u);
if(cf)goto L518470;
L51846d:steps+=1;
r5=LD(u32,4,(0u+r5),5342317u);
L518470:steps+=1;
ST(u16,2,(0u+r3+(r5<<0)),0u,5342320u);
L518476:steps+=6;
{u32 x=LD(u32,4,r4,5342326u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5342329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342330u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5342331u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5342332u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342352u:goto L518490;
case 5342415u:goto L5184cf;
case 5342435u:goto L5184e3;
case 5342446u:goto L5184ee;
case 5342449u:goto L5184f1;
case 5342467u:goto L518503;
case 5342481u:goto L518511;
case 5342484u:goto L518514;
case 5342507u:goto L51852b;
case 5342519u:goto L518537;
case 5342528u:goto L518540;
default:goto out_flags;}
L518490:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5342352u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5342355u);r4=p;}
{u32 x=7804272u,p=r4-4;ST(u32,4,p,x,5342357u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5342362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342368u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5342372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342374u);r4=p;}
r0=LD(u32,4,(8474856u),5342375u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342382u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5342386u);
ST(u32,4,(4294967280u+r5),r4,5342392u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5342397u);
r7=LD(u32,4,(8u+r5),5342400u);
{u32 x=LD(u8,1,(69u+r7),5342403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5342407u);
ST(u32,4,(4294967276u+r5),r0,5342410u);
if(!zf)goto L518514;
L5184cf:steps+=9;
r1=LD(u8,1,(68u+r7),5342415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342419u);r4=p;}
r1=LD(u32,4,(12u+r5),5342420u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342429u);r4=p;}
{u32 t=4811456u,p=r4-4;ST(u32,4,p,5342435u,5342430u);r4=p;pc=t;goto out;}
L5184e3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5342435u);
{u32 x=LD(u8,1,(69u+r2),5342438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L5184f1;
L5184ee:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5342446u);
L5184f1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5342449u);
r0=LD(u32,4,(0u+r7),5342456u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342459u);r4=p;}
r1=r3;
{u32 t=5342352u,p=r4-4;ST(u32,4,p,5342467u,5342462u);r4=p;pc=t;goto out;}
L518503:steps+=6;
ST(u32,4,(0u+r6),r0,5342467u);
r1=LD(u32,4,(8u+r7),5342469u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342473u);r4=p;}
r1=r3;
{u32 t=5342352u,p=r4-4;ST(u32,4,p,5342481u,5342476u);r4=p;pc=t;goto out;}
L518511:steps+=1;
ST(u32,4,(8u+r6),r0,5342481u);
L518514:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5342484u);
r1=LD(u32,4,(4294967284u+r5),5342487u);
ST(u32,4,(0u+X->fs),r1,5342490u);
{u32 x=LD(u32,4,r4,5342497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5342498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5342499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342500u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5342503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5342504u);r4+=12;goto out;}
L51852b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5342507u);
r1=LD(u32,4,(4294967272u+r5),5342510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342513u);r4=p;}
{u32 t=4811840u,p=r4-4;ST(u32,4,p,5342519u,5342514u);r4=p;pc=t;goto out;}
L518537:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342519u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342521u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5342528u,5342523u);r4=p;pc=t;goto out;}
L518540:steps+=1;
X->fpc=5342528u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342560u:goto L518560;
case 5342568u:goto L518568;
case 5342591u:goto L51857f;
case 5342600u:goto L518588;
case 5342616u:goto L518598;
case 5342623u:goto L51859f;
case 5342629u:goto L5185a5;
case 5342636u:goto L5185ac;
default:goto out_flags;}
L518560:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342560u);r4=p;}
r6=r1;
{u32 t=5313312u,p=r4-4;ST(u32,4,p,5342568u,5342563u);r4=p;pc=t;goto out;}
L518568:steps+=6;
r0=LD(u32,4,(8u+r4),5342568u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5342572u);r4=p;}
r1=r6;
ST(u32,4,(40u+r6),r0,5342576u);
ST(u32,4,(44u+r6),0u,5342579u);
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5342591u,5342586u);r4=p;pc=t;goto out;}
L51857f:steps+=3;
{u32 x=LD(u32,4,(40u+r6),5342591u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(48u+r6),((r0>>0)&255u),5342595u);
if(!zf)goto L518598;
L518588:steps+=6;
r0=LD(u32,4,(8u+r6),5342600u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342608u);r4=p;}
r1=r6;
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5342616u,5342611u);r4=p;pc=t;goto out;}
L518598:steps+=2;
{u32 x=LD(u8,1,(12u+r4),5342616u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5185ac;
L51859f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342623u);r4=p;}
{u32 t=7470864u,p=r4-4;ST(u32,4,p,5342629u,5342624u);r4=p;pc=t;goto out;}
L5185a5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5342632u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5342633u);r4+=12;goto out;}
L5185ac:steps+=3;
ST(u32,4,(4u+r6),0u,5342636u);
{u32 x=LD(u32,4,r4,5342643u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5342644u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5185e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342688u:goto L5185e0;
case 5342704u:goto L5185f0;
case 5342709u:goto L5185f5;
case 5342716u:goto L5185fc;
case 5342728u:goto L518608;
case 5342741u:goto L518615;
case 5342748u:goto L51861c;
case 5342753u:goto L518621;
case 5342760u:goto L518628;
case 5342762u:goto L51862a;
case 5342772u:goto L518634;
case 5342785u:goto L518641;
case 5342789u:goto L518645;
case 5342797u:goto L51864d;
case 5342816u:goto L518660;
case 5342824u:goto L518668;
default:goto out_flags;}
L5185e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342689u);r4=p;}
r7=LD(u32,4,(12u+r4),5342690u);
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L5185f5;
L5185f0:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5342709u,5342704u);r4=p;pc=t;goto out;}
L5185f5:steps+=3;
r0=LD(u32,4,(24u+r6),5342709u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518615;
L5185fc:steps+=5;
r0=LD(u32,4,(20u+r6),5342716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342719u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342720u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5342728u,5342723u);r4=p;pc=t;goto out;}
L518608:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342734u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342737u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5342738u);r4+=12;goto out;}
L518615:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5342741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518641;
L51861c:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518641;
L518621:steps+=3;
r0=LD(u32,4,(20u+r6),5342753u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51862a;
L518628:steps+=1;
r0=r7;
L51862a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342762u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5342763u);r4=p;}
r1=r6;
{u32 t=5339424u,p=r4-4;ST(u32,4,p,5342772u,5342767u);r4=p;pc=t;goto out;}
L518634:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342778u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342781u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5342782u);r4+=12;goto out;}
L518641:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518668;
L518645:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5342792u);
if(cf)goto L518660;
L51864d:steps+=9;
r6=LD(u32,4,(4u+r6),5342797u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r6),((r7>>0)&65535u),5342804u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342809u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342812u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5342813u);r4+=12;goto out;}
L518660:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),0u,5342819u);
L518668:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342830u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5342833u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5342834u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342848u:goto L518680;
default:goto out_flags;}
L518680:steps+=2;
r0=2147483646u;
{pc=LD(u32,4,r4,5342853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342864u:goto L518690;
case 5342928u:goto L5186d0;
case 5342932u:goto L5186d4;
case 5342952u:goto L5186e8;
case 5342963u:goto L5186f3;
case 5342966u:goto L5186f6;
case 5342984u:goto L518708;
case 5342992u:goto L518710;
case 5343016u:goto L518728;
case 5343028u:goto L518734;
case 5343034u:goto L51873a;
case 5343041u:goto L518741;
case 5343047u:goto L518747;
case 5343052u:goto L51874c;
case 5343055u:goto L51874f;
case 5343074u:goto L518762;
case 5343077u:goto L518765;
case 5343083u:goto L51876b;
case 5343092u:goto L518774;
case 5343095u:goto L518777;
case 5343119u:goto L51878f;
case 5343121u:goto L518791;
case 5343147u:goto L5187ab;
case 5343156u:goto L5187b4;
case 5343165u:goto L5187bd;
case 5343168u:goto L5187c0;
case 5343191u:goto L5187d7;
default:goto out_flags;}
L518690:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5342864u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5342867u);r4=p;}
{u32 x=7790432u,p=r4-4;ST(u32,4,p,x,5342869u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5342874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342880u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5342884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342886u);r4=p;}
r0=LD(u32,4,(8474856u),5342887u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342894u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5342898u);
ST(u32,4,(4294967280u+r5),r4,5342904u);
r7=r1;
ST(u32,4,(4294967276u+r5),r7,5342909u);
r0=LD(u32,4,(8u+r5),5342912u);
r6=r0;
{u32 x=r6,y=(7u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5186d4;
L5186d0:steps+=2;
r6=r0;
goto L5186f6;
L5186d4:steps+=8;
r3=LD(u32,4,(24u+r7),5342932u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342940u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342940u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5186f6;
L5186e8:steps+=4;
r0=2147483646u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5186f6;
L5186f3:steps+=1;
r6=(0u+r1+(r3<<0));
L5186f6:steps+=5;
r1=(1u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342969u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342971u);r4=p;}
ST(u32,4,(4294967292u+r5),0u,5342972u);
{u32 t=5344000u,p=r4-4;ST(u32,4,p,5342984u,5342979u);r4=p;pc=t;goto out;}
L518708:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,5342987u);
goto L51873a;
L518710:steps+=8;
r0=LD(u32,4,(8u+r5),5342992u);
ST(u32,4,(4294967280u+r5),r4,5342995u);
ST(u32,4,(4294967272u+r5),r0,5342998u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343006u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,5343007u);
{u32 t=5344000u,p=r4-4;ST(u32,4,p,5343016u,5343011u);r4=p;pc=t;goto out;}
L518728:steps+=4;
ST(u32,4,(8u+r5),r0,5343016u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=5343028u;
{pc=LD(u32,4,r4,5343027u);r4+=4;goto out;}
L518734:steps+=2;
r7=LD(u32,4,(4294967276u+r5),5343028u);
r6=LD(u32,4,(4294967272u+r5),5343031u);
L51873a:steps+=3;
r3=LD(u32,4,(12u+r5),5343034u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L518765;
L518741:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5343041u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51874c;
L518747:steps+=2;
r0=LD(u32,4,(4u+r7),5343047u);
goto L51874f;
L51874c:steps+=1;
r0=(4u+r7);
L51874f:steps+=8;
r1=LD(u32,4,(8u+r5),5343055u);
r2=(0u+r3+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343062u);r4=p;}
r0=(2u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343068u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5343074u,5343069u);r4=p;pc=t;goto out;}
L518762:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518765:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5343077u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L518777;
L51876b:steps+=3;
r2=LD(u32,4,(4u+r7),5343083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343086u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5343092u,5343087u);r4=p;pc=t;goto out;}
L518774:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518777:steps+=8;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r5),5343098u);
r0=(4u+r7);
ST(u16,2,(0u+r0),0u,5343104u);
ST(u32,4,(0u+r0),r1,5343109u);
ST(u32,4,(24u+r7),r6,5343111u);
ST(u32,4,(20u+r7),r3,5343114u);
if(cf)goto L518791;
L51878f:steps+=1;
r0=r1;
L518791:steps+=10;
ST(u16,2,(0u+r0+(r3<<1)),0u,5343121u);
r1=LD(u32,4,(4294967284u+r5),5343127u);
ST(u32,4,(0u+X->fs),r1,5343130u);
{u32 x=LD(u32,4,r4,5343137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5343138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5343139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5343140u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5343143u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5343144u);r4+=12;goto out;}
L5187ab:steps+=3;
r6=LD(u32,4,(4294967276u+r5),5343147u);
{u32 x=LD(u32,4,(24u+r6),5343150u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5187c0;
L5187b4:steps+=3;
r0=LD(u32,4,(4u+r6),5343156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343159u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5343165u,5343160u);r4=p;pc=t;goto out;}
L5187bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5187c0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343170u);r4=p;}
ST(u32,4,(24u+r6),7u,5343171u);
ST(u32,4,(20u+r6),r0,5343178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343181u);r4=p;}
ST(u16,2,(4u+r6),((r0>>0)&65535u),5343182u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5343191u,5343186u);r4=p;pc=t;goto out;}
L5187d7:steps+=1;
X->fpc=5343191u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343232u:goto L518800;
default:goto out_flags;}
L518800:steps+=2;
r0=2147483647u;
{pc=LD(u32,4,r4,5343237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f518810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343248u:goto L518810;
case 5343297u:goto L518841;
case 5343324u:goto L51885c;
case 5343335u:goto L518867;
case 5343344u:goto L518870;
case 5343362u:goto L518882;
case 5343371u:goto L51888b;
case 5343388u:goto L51889c;
case 5343398u:goto L5188a6;
case 5343404u:goto L5188ac;
case 5343409u:goto L5188b1;
case 5343414u:goto L5188b6;
case 5343420u:goto L5188bc;
case 5343424u:goto L5188c0;
case 5343428u:goto L5188c4;
case 5343432u:goto L5188c8;
case 5343436u:goto L5188cc;
case 5343446u:goto L5188d6;
case 5343454u:goto L5188de;
case 5343468u:goto L5188ec;
case 5343483u:goto L5188fb;
case 5343500u:goto L51890c;
case 5343506u:goto L518912;
case 5343509u:goto L518915;
case 5343526u:goto L518926;
default:goto out_flags;}
L518810:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5343248u);r4=p;}
{u32 x=7860744u,p=r4-4;ST(u32,4,p,x,5343250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5343255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343261u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5343265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5343267u);r4=p;}
r0=LD(u32,4,(8474856u),5343268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343275u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5343280u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343286u);r4=p;}
r1=(32u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5343297u,5343292u);r4=p;pc=t;goto out;}
L518841:steps+=5;
ST(u32,4,(52u+r4),0u,5343297u);
{u32 x=LD(u32,4,(8535136u),5343305u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8765252u),5343312u);
ST(u32,4,(20u+r4),r3,5343318u);
if(!zf)goto L51888b;
L51885c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343324u);r4=p;}
r1=(28u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5343335u,5343330u);r4=p;pc=t;goto out;}
L518867:steps+=2;
{u32 x=LD(u32,4,(8535136u),5343335u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518882;
L518870:steps+=4;
r0=LD(u32,4,(8535132u),5343344u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535132u),r0,5343352u);
ST(u32,4,(8535136u),r0,5343357u);
L518882:steps+=2;
r1=(24u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5343371u,5343366u);r4=p;pc=t;goto out;}
L51888b:steps+=5;
r0=LD(u32,4,(60u+r4),5343371u);
r7=LD(u32,4,(8535136u),5343375u);
r0=LD(u32,4,(0u+r0),5343381u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5343383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5188c8;
L51889c:steps+=4;
r1=LD(u32,4,(8u+r0),5343388u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5343391u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518915;
L5188a6:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5343398u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5188bc;
L5188ac:steps+=1;
{u32 t=7471159u,p=r4-4;ST(u32,4,p,5343409u,5343404u);r4=p;pc=t;goto out;}
L5188b1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5343409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5188c0;
L5188b6:steps+=2;
r2=LD(u32,4,(8u+r0),5343414u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5343417u);
L5188bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518915;
L5188c0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5188cc;
L5188c4:steps+=2;
r6=r3;
goto L518915;
L5188c8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5343398u;goto out_flags;}goto L5188a6;}
L5188cc:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343440u);r4=p;}
{u32 t=5312384u,p=r4-4;ST(u32,4,p,5343446u,5343441u);r4=p;pc=t;goto out;}
L5188d6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5188fb;
L5188de:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,5343454u);r4=p;}
r1=(36u+r4);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,5343468u,5343463u);r4=p;pc=t;goto out;}
L5188ec:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,5343468u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343477u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5343483u,5343478u);r4=p;pc=t;goto out;}
L5188fb:steps+=4;
r6=LD(u32,4,(20u+r4),5343483u);
r1=r6;
ST(u32,4,(8765252u),r6,5343489u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,5343500u,5343495u);r4=p;pc=t;goto out;}
L51890c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343500u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,5343506u,5343501u);r4=p;pc=t;goto out;}
L518912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518915:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5343513u);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5343526u,5343521u);r4=p;pc=t;goto out;}
L518926:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5343528u);
ST(u32,4,(0u+X->fs),r1,5343532u);
{u32 x=LD(u32,4,r4,5343539u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5343540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5343541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5343542u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5343546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
