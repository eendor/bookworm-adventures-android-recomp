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
u32 a1_f50e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301424u:goto L50e4b0;
case 5301434u:goto L50e4ba;
case 5301438u:goto L50e4be;
case 5301444u:goto L50e4c4;
case 5301451u:goto L50e4cb;
case 5301457u:goto L50e4d1;
case 5301464u:goto L50e4d8;
case 5301470u:goto L50e4de;
default:goto out_flags;}
L50e4b0:steps+=2;
r1=1u;
{u32 t=5306640u,p=r4-4;ST(u32,4,p,5301434u,5301429u);r4=p;pc=t;goto out;}
L50e4ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e4c4;
L50e4be:steps+=1;
ST(u32,4,(0u+r0),0u,5301438u);
L50e4c4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e4d1;
L50e4cb:steps+=1;
ST(u32,4,(0u+r1),0u,5301451u);
L50e4d1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e4de;
L50e4d8:steps+=1;
ST(u32,4,(0u+r1),0u,5301464u);
L50e4de:steps+=3;
ST(u8,1,(44u+r0),1u,5301470u);
ST(u8,1,(45u+r0),0u,5301474u);
{pc=LD(u32,4,r4,5301478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301504u:goto L50e500;
default:goto out_flags;}
L50e500:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5301509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301520u:goto L50e510;
default:goto out_flags;}
L50e510:steps+=2;
r1=1u;
{pc=5306640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301536u:goto L50e520;
default:goto out_flags;}
L50e520:steps+=2;
r0=1044495u;
{pc=LD(u32,4,r4,5301541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301584u:goto L50e550;
case 5301589u:goto L50e555;
case 5301594u:goto L50e55a;
case 5301603u:goto L50e563;
case 5301615u:goto L50e56f;
case 5301620u:goto L50e574;
case 5301628u:goto L50e57c;
case 5301637u:goto L50e585;
case 5301648u:goto L50e590;
case 5301652u:goto L50e594;
case 5301661u:goto L50e59d;
case 5301664u:goto L50e5a0;
case 5301671u:goto L50e5a7;
case 5301685u:goto L50e5b5;
case 5301694u:goto L50e5be;
case 5301699u:goto L50e5c3;
case 5301702u:goto L50e5c6;
case 5301754u:goto L50e5fa;
case 5301759u:goto L50e5ff;
default:goto out_flags;}
L50e550:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5301584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e55a;
L50e555:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5301594u,5301589u);r4=p;pc=t;goto out;}
L50e55a:steps+=3;
r0=LD(u32,4,(4u+r6),5301594u);
{u32 x=LD(u8,1,(45u+r0),5301597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e574;
L50e563:steps+=4;
r0=LD(u32,4,(8u+r0),5301603u);
ST(u32,4,(4u+r6),r0,5301606u);
{u32 x=LD(u8,1,(45u+r0),5301609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e5c6;
L50e56f:steps+=1;
{pc=7556434u;goto out_flags;}
L50e574:steps+=3;
r1=LD(u32,4,(0u+r0),5301620u);
{u32 x=LD(u8,1,(45u+r1),5301622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e594;
L50e57c:steps+=3;
r0=LD(u32,4,(8u+r1),5301628u);
{u32 x=LD(u8,1,(45u+r0),5301631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e590;
L50e585:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5301639u);
{u32 x=LD(u8,1,(45u+r0),5301642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5301637u;goto out_flags;}goto L50e585;}
L50e590:steps+=2;
ST(u32,4,(4u+r6),r1,5301648u);
{pc=LD(u32,4,r4,5301651u);r4+=4;goto out;}
L50e594:steps+=3;
r0=LD(u32,4,(4u+r0),5301652u);
{u32 x=LD(u8,1,(45u+r0),5301655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e5b5;
L50e59d:steps+=1;
r1=(0u+r1);
L50e5a0:steps+=3;
r1=LD(u32,4,(4u+r6),5301664u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5301667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e5b5;
L50e5a7:steps+=5;
ST(u32,4,(4u+r6),r0,5301671u);
r2=r0;
r0=LD(u32,4,(4u+r2),5301676u);
{u32 x=LD(u8,1,(45u+r0),5301679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5301664u;goto out_flags;}goto L50e5a0;}
L50e5b5:steps+=3;
r1=LD(u32,4,(4u+r6),5301685u);
{u32 x=LD(u8,1,(45u+r1),5301688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e5c3;
L50e5be:steps+=1;
{pc=7556434u;goto out_flags;}
L50e5c3:steps+=1;
ST(u32,4,(4u+r6),r0,5301699u);
L50e5c6:steps+=1;
{pc=LD(u32,4,r4,5301702u);r4+=4;goto out;}
L50e5fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5301759u,5301754u);r4=p;pc=t;goto out;}
L50e5ff:steps+=6;
r0=LD(u32,4,(4u+r7),5301759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5301764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5301772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301776u:goto L50e610;
case 5301781u:goto L50e615;
case 5301786u:goto L50e61a;
case 5301795u:goto L50e623;
case 5301807u:goto L50e62f;
case 5301812u:goto L50e634;
case 5301820u:goto L50e63c;
case 5301829u:goto L50e645;
case 5301840u:goto L50e650;
case 5301844u:goto L50e654;
case 5301853u:goto L50e65d;
case 5301856u:goto L50e660;
case 5301863u:goto L50e667;
case 5301877u:goto L50e675;
case 5301886u:goto L50e67e;
case 5301891u:goto L50e683;
case 5301894u:goto L50e686;
default:goto out_flags;}
L50e610:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5301776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e61a;
L50e615:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5301786u,5301781u);r4=p;pc=t;goto out;}
L50e61a:steps+=3;
r0=LD(u32,4,(4u+r6),5301786u);
{u32 x=LD(u8,1,(45u+r0),5301789u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e634;
L50e623:steps+=4;
r0=LD(u32,4,(8u+r0),5301795u);
ST(u32,4,(4u+r6),r0,5301798u);
{u32 x=LD(u8,1,(45u+r0),5301801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e686;
L50e62f:steps+=1;
{pc=7556434u;goto out_flags;}
L50e634:steps+=3;
r1=LD(u32,4,(0u+r0),5301812u);
{u32 x=LD(u8,1,(45u+r1),5301814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e654;
L50e63c:steps+=3;
r0=LD(u32,4,(8u+r1),5301820u);
{u32 x=LD(u8,1,(45u+r0),5301823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e650;
L50e645:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5301831u);
{u32 x=LD(u8,1,(45u+r0),5301834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5301829u;goto out_flags;}goto L50e645;}
L50e650:steps+=2;
ST(u32,4,(4u+r6),r1,5301840u);
{pc=LD(u32,4,r4,5301843u);r4+=4;goto out;}
L50e654:steps+=3;
r0=LD(u32,4,(4u+r0),5301844u);
{u32 x=LD(u8,1,(45u+r0),5301847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e675;
L50e65d:steps+=1;
r1=(0u+r1);
L50e660:steps+=3;
r1=LD(u32,4,(4u+r6),5301856u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5301859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e675;
L50e667:steps+=5;
ST(u32,4,(4u+r6),r0,5301863u);
r2=r0;
r0=LD(u32,4,(4u+r2),5301868u);
{u32 x=LD(u8,1,(45u+r0),5301871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5301856u;goto out_flags;}goto L50e660;}
L50e675:steps+=3;
r1=LD(u32,4,(4u+r6),5301877u);
{u32 x=LD(u8,1,(45u+r1),5301880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e683;
L50e67e:steps+=1;
{pc=7556434u;goto out_flags;}
L50e683:steps+=1;
ST(u32,4,(4u+r6),r0,5301891u);
L50e686:steps+=1;
{pc=LD(u32,4,r4,5301894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301904u:goto L50e690;
default:goto out_flags;}
L50e690:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5301909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301920u:goto L50e6a0;
default:goto out_flags;}
L50e6a0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5301923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301936u:goto L50e6b0;
default:goto out_flags;}
L50e6b0:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,5301941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5301952u:goto L50e6c0;
case 5301976u:goto L50e6d8;
case 5302013u:goto L50e6fd;
case 5302032u:goto L50e710;
case 5302037u:goto L50e715;
case 5302042u:goto L50e71a;
case 5302084u:goto L50e744;
case 5302089u:goto L50e749;
case 5302122u:goto L50e76a;
case 5302127u:goto L50e76f;
case 5302154u:goto L50e78a;
case 5302164u:goto L50e794;
case 5302169u:goto L50e799;
case 5302210u:goto L50e7c2;
case 5302234u:goto L50e7da;
case 5302244u:goto L50e7e4;
case 5302249u:goto L50e7e9;
case 5302290u:goto L50e812;
case 5302314u:goto L50e82a;
case 5302335u:goto L50e83f;
case 5302340u:goto L50e844;
case 5302345u:goto L50e849;
case 5302388u:goto L50e874;
case 5302393u:goto L50e879;
case 5302426u:goto L50e89a;
case 5302431u:goto L50e89f;
case 5302466u:goto L50e8c2;
default:goto out_flags;}
L50e6c0:steps+=2;
r1=1u;
{pc=5306832u;goto out_flags;}
L50e6d8:steps+=1;
{pc=LD(u32,4,r4,5301976u);r4+=4;goto out;}
L50e6fd:steps+=8;
r0=LD(u32,4,(4u+r7),5302013u);
r1=LD(u32,4,(0u+r7),5302016u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5302027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50e715;
L50e710:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5302032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50e71a;
L50e715:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302042u,5302037u);r4=p;pc=t;goto out;}
L50e71a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5302042u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5302042u);}
r0=r7;
{u32 x=LD(u32,4,r4,5302047u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5302048u);r4+=4;goto out;}
L50e744:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302089u,5302084u);r4=p;pc=t;goto out;}
L50e749:steps+=4;
ST(u32,4,(0u+r7),r6,5302089u);
ST(u32,4,(4u+r7),r3,5302091u);
r0=r7;
{pc=LD(u32,4,r4,5302096u);r4+=4;goto out;}
L50e76a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302127u,5302122u);r4=p;pc=t;goto out;}
L50e76f:steps+=6;
r0=LD(u32,4,(4u+r7),5302127u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5302132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5302140u);r4+=4;goto out;}
L50e78a:steps+=4;
r0=LD(u32,4,(0u+r6),5302154u);
r1=LD(u32,4,(4u+r6),5302156u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5302159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e799;
L50e794:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302169u,5302164u);r4=p;pc=t;goto out;}
L50e799:steps+=5;
r2=LD(u32,4,(4u+r6),5302169u);
r0=LD(u32,4,(0u+r2),5302172u);
ST(u32,4,(4u+r6),r0,5302174u);
r0=r6;
{pc=LD(u32,4,r4,5302179u);r4+=4;goto out;}
L50e7c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5302212u);
{pc=LD(u32,4,r4,5302214u);r4+=4;goto out;}
L50e7da:steps+=4;
r0=LD(u32,4,(0u+r6),5302234u);
r1=LD(u32,4,(4u+r6),5302236u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5302239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e7e9;
L50e7e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302249u,5302244u);r4=p;pc=t;goto out;}
L50e7e9:steps+=5;
r2=LD(u32,4,(4u+r6),5302249u);
r0=LD(u32,4,(0u+r2),5302252u);
ST(u32,4,(4u+r6),r0,5302254u);
r0=r6;
{pc=LD(u32,4,r4,5302259u);r4+=4;goto out;}
L50e812:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5302292u);
{pc=LD(u32,4,r4,5302294u);r4+=4;goto out;}
L50e82a:steps+=9;
r0=LD(u32,4,(4u+r6),5302314u);
r1=LD(u32,4,(0u+r6),5302317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302319u);r4=p;}
r7=LD(u32,4,(8u+r4),5302320u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5302330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50e844;
L50e83f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5302335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50e849;
L50e844:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302345u,5302340u);r4=p;pc=t;goto out;}
L50e849:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5302345u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5302345u);}
r0=r6;
{u32 x=LD(u32,4,r4,5302350u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5302351u);r4+=8;goto out;}
L50e874:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302393u,5302388u);r4=p;pc=t;goto out;}
L50e879:steps+=4;
ST(u32,4,(0u+r7),r6,5302393u);
ST(u32,4,(4u+r7),r3,5302395u);
r0=r7;
{pc=LD(u32,4,r4,5302400u);r4+=4;goto out;}
L50e89a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5302431u,5302426u);r4=p;pc=t;goto out;}
L50e89f:steps+=4;
r0=LD(u32,4,(4u+r7),5302431u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5302434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5302440u);r4+=4;goto out;}
L50e8c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5302468u);
{pc=LD(u32,4,r4,5302470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302480u:goto L50e8d0;
default:goto out_flags;}
L50e8d0:steps+=11;
ST(u32,4,(0u+r0),r1,5302480u);
r1=LD(u32,4,(4u+r4),5302482u);
ST(u32,4,(4u+r0),r2,5302486u);
r2=LD(u32,4,(8u+r4),5302489u);
ST(u32,4,(8u+r0),r1,5302493u);
r1=LD(u32,4,(0u+r2),5302496u);
ST(u32,4,(12u+r0),r1,5302498u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),5302503u);
ST(u8,1,(17u+r0),((r1>>0)&255u),5302506u);
{pc=LD(u32,4,r4,5302509u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302512u:goto L50e8f0;
default:goto out_flags;}
L50e8f0:steps+=11;
ST(u32,4,(0u+r0),r1,5302512u);
r1=LD(u32,4,(4u+r4),5302514u);
ST(u32,4,(4u+r0),r2,5302518u);
r2=LD(u32,4,(8u+r4),5302521u);
ST(u32,4,(8u+r0),r1,5302525u);
r1=LD(u32,4,(0u+r2),5302528u);
ST(u32,4,(12u+r0),r1,5302530u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),5302535u);
ST(u8,1,(17u+r0),((r1>>0)&255u),5302538u);
{pc=LD(u32,4,r4,5302541u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302544u:goto L50e910;
case 5302588u:goto L50e93c;
default:goto out_flags;}
L50e910:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5302545u);r4=p;}
r5=LD(u32,4,(12u+r4),5302546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302550u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5302553u);r4=p;}
ST(u32,4,(4u+r6),r1,5302555u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,5302561u);
ST(u32,4,(8u+r6),r2,5302563u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302566u);r4=p;}
ST(u32,4,(24u+r7),15u,5302567u);
ST(u32,4,(20u+r7),r3,5302574u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5302577u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5302580u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5302588u,5302583u);r4=p;pc=t;goto out;}
L50e93c:steps+=9;
r0=LD(u32,4,(28u+r5),5302588u);
ST(u32,4,(28u+r7),r0,5302591u);
{u32 x=LD(u32,4,r4,5302594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5302595u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),5302596u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5302599u);
r0=r6;
{u32 x=LD(u32,4,r4,5302604u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5302605u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302608u:goto L50e950;
case 5302652u:goto L50e97c;
default:goto out_flags;}
L50e950:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5302609u);r4=p;}
r5=LD(u32,4,(12u+r4),5302610u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302614u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5302617u);r4=p;}
ST(u32,4,(4u+r6),r1,5302619u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,5302625u);
ST(u32,4,(8u+r6),r2,5302627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302630u);r4=p;}
ST(u32,4,(24u+r7),15u,5302631u);
ST(u32,4,(20u+r7),r3,5302638u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5302641u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5302644u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5302652u,5302647u);r4=p;pc=t;goto out;}
L50e97c:steps+=9;
r0=LD(u32,4,(28u+r5),5302652u);
ST(u32,4,(28u+r7),r0,5302655u);
{u32 x=LD(u32,4,r4,5302658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5302659u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),5302660u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5302663u);
r0=r6;
{u32 x=LD(u32,4,r4,5302668u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5302669u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302672u:goto L50e990;
default:goto out_flags;}
L50e990:steps+=2;
ST(u32,4,(0u+r0),0u,5302672u);
{pc=LD(u32,4,r4,5302678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302688u:goto L50e9a0;
default:goto out_flags;}
L50e9a0:steps+=2;
ST(u32,4,(0u+r0),0u,5302688u);
{pc=LD(u32,4,r4,5302694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302704u:goto L50e9b0;
default:goto out_flags;}
L50e9b0:steps+=2;
ST(u32,4,(0u+r0),0u,5302704u);
{pc=LD(u32,4,r4,5302710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302720u:goto L50e9c0;
default:goto out_flags;}
L50e9c0:steps+=2;
ST(u32,4,(0u+r0),0u,5302720u);
{pc=LD(u32,4,r4,5302726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302736u:goto L50e9d0;
default:goto out_flags;}
L50e9d0:steps+=2;
ST(u32,4,(0u+r0),0u,5302736u);
{pc=LD(u32,4,r4,5302742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ea40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302848u:goto L50ea40;
case 5302865u:goto L50ea51;
case 5302876u:goto L50ea5c;
case 5302884u:goto L50ea64;
case 5302895u:goto L50ea6f;
case 5302936u:goto L50ea98;
case 5302968u:goto L50eab8;
default:goto out_flags;}
L50ea40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5302848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5302849u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302850u);r4=p;}
r7=LD(u32,4,(16u+r4),5302851u);
{u32 x=LD(u8,1,(17u+r7),5302855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L50ea6f;
L50ea51:steps+=4;
r0=LD(u32,4,(8u+r6),5302865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5302868u);r4=p;}
r1=r3;
{u32 t=5302848u,p=r4-4;ST(u32,4,p,5302876u,5302871u);r4=p;pc=t;goto out;}
L50ea5c:steps+=3;
r6=LD(u32,4,(0u+r6),5302876u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5302878u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5302884u,5302879u);r4=p;pc=t;goto out;}
L50ea64:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),5302887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5302865u;goto out_flags;}goto L50ea51;}
L50ea6f:steps+=4;
{u32 x=LD(u32,4,r4,5302895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5302896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5302897u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5302898u);r4+=8;goto out;}
L50ea98:steps+=1;
{pc=LD(u32,4,r4,5302936u);r4+=4;goto out;}
L50eab8:steps+=1;
{pc=LD(u32,4,r4,5302968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302976u:goto L50eac0;
default:goto out_flags;}
L50eac0:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,5302981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ead0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5302992u:goto L50ead0;
default:goto out_flags;}
L50ead0:steps+=2;
r0=56512727u;
{pc=LD(u32,4,r4,5302997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303008u:goto L50eae0;
default:goto out_flags;}
L50eae0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5303013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303024u:goto L50eaf0;
default:goto out_flags;}
L50eaf0:steps+=2;
r0=58106u;
{pc=LD(u32,4,r4,5303029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303040u:goto L50eb00;
case 5303059u:goto L50eb13;
case 5303070u:goto L50eb1e;
case 5303078u:goto L50eb26;
case 5303087u:goto L50eb2f;
case 5303090u:goto L50eb32;
case 5303109u:goto L50eb45;
case 5303119u:goto L50eb4f;
default:goto out_flags;}
L50eb00:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5303040u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5303041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303042u);r4=p;}
r6=LD(u32,4,(16u+r4),5303043u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5303049u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303052u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L50eb4f;
L50eb13:steps+=4;
r0=LD(u32,4,(8u+r7),5303059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303062u);r4=p;}
r1=r5;
{u32 t=5303040u,p=r4-4;ST(u32,4,p,5303070u,5303065u);r4=p;pc=t;goto out;}
L50eb1e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5303070u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5303074u);
if(cf)goto L50eb32;
L50eb26:steps+=3;
r1=LD(u32,4,(16u+r6),5303078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5303087u,5303082u);r4=p;pc=t;goto out;}
L50eb2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50eb32:steps+=5;
ST(u32,4,(36u+r6),15u,5303090u);
ST(u32,4,(32u+r6),r3,5303097u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5303100u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5303101u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5303109u,5303104u);r4=p;pc=t;goto out;}
L50eb45:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5303112u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5303059u;goto out_flags;}goto L50eb13;}
L50eb4f:steps+=5;
{u32 x=LD(u32,4,r4,5303119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5303120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5303121u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5303122u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5303123u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303136u:goto L50eb60;
case 5303145u:goto L50eb69;
case 5303152u:goto L50eb70;
case 5303163u:goto L50eb7b;
default:goto out_flags;}
L50eb60:steps+=3;
r1=LD(u32,4,(8u+r0),5303136u);
{u32 x=LD(u8,1,(45u+r1),5303139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eb7b;
L50eb69:steps+=1;
r4=(0u+r4);
L50eb70:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5303154u);
{u32 x=LD(u8,1,(45u+r1),5303157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5303152u;goto out_flags;}goto L50eb70;}
L50eb7b:steps+=1;
{pc=LD(u32,4,r4,5303163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303168u:goto L50eb80;
case 5303176u:goto L50eb88;
case 5303186u:goto L50eb92;
case 5303234u:goto L50ebc2;
case 5303272u:goto L50ebe8;
default:goto out_flags;}
L50eb80:steps+=3;
r1=LD(u32,4,(0u+r0),5303168u);
{u32 x=LD(u8,1,(45u+r1),5303170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50eb92;
L50eb88:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5303178u);
{u32 x=LD(u8,1,(45u+r1),5303180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5303176u;goto out_flags;}goto L50eb88;}
L50eb92:steps+=1;
{pc=LD(u32,4,r4,5303186u);r4+=4;goto out;}
L50ebc2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5303236u);
ST(u32,4,(32u+r6),r0,5303243u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5303246u);
{pc=LD(u32,4,r4,5303249u);r4+=4;goto out;}
L50ebe8:steps+=1;
{pc=LD(u32,4,r4,5303272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303280u:goto L50ebf0;
case 5303325u:goto L50ec1d;
case 5303344u:goto L50ec30;
case 5303349u:goto L50ec35;
case 5303354u:goto L50ec3a;
case 5303386u:goto L50ec5a;
case 5303396u:goto L50ec64;
case 5303401u:goto L50ec69;
case 5303434u:goto L50ec8a;
case 5303444u:goto L50ec94;
case 5303449u:goto L50ec99;
case 5303482u:goto L50ecba;
case 5303503u:goto L50eccf;
case 5303508u:goto L50ecd4;
case 5303513u:goto L50ecd9;
default:goto out_flags;}
L50ebf0:steps+=2;
r0=1044495u;
{pc=LD(u32,4,r4,5303285u);r4+=4;goto out;}
L50ec1d:steps+=8;
r0=LD(u32,4,(4u+r7),5303325u);
r1=LD(u32,4,(0u+r7),5303328u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5303339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50ec35;
L50ec30:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5303344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50ec3a;
L50ec35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5303354u,5303349u);r4=p;pc=t;goto out;}
L50ec3a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5303354u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5303354u);}
r0=r7;
{u32 x=LD(u32,4,r4,5303359u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5303360u);r4+=4;goto out;}
L50ec5a:steps+=4;
r0=LD(u32,4,(0u+r6),5303386u);
r1=LD(u32,4,(4u+r6),5303388u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5303391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ec69;
L50ec64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5303401u,5303396u);r4=p;pc=t;goto out;}
L50ec69:steps+=5;
r2=LD(u32,4,(4u+r6),5303401u);
r0=LD(u32,4,(0u+r2),5303404u);
ST(u32,4,(4u+r6),r0,5303406u);
r0=r6;
{pc=LD(u32,4,r4,5303411u);r4+=4;goto out;}
L50ec8a:steps+=4;
r0=LD(u32,4,(0u+r6),5303434u);
r1=LD(u32,4,(4u+r6),5303436u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5303439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ec99;
L50ec94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5303449u,5303444u);r4=p;pc=t;goto out;}
L50ec99:steps+=5;
r2=LD(u32,4,(4u+r6),5303449u);
r0=LD(u32,4,(0u+r2),5303452u);
ST(u32,4,(4u+r6),r0,5303454u);
r0=r6;
{pc=LD(u32,4,r4,5303459u);r4+=4;goto out;}
L50ecba:steps+=9;
r0=LD(u32,4,(4u+r6),5303482u);
r1=LD(u32,4,(0u+r6),5303485u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303487u);r4=p;}
r7=LD(u32,4,(8u+r4),5303488u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5303498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50ecd4;
L50eccf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5303503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50ecd9;
L50ecd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5303513u,5303508u);r4=p;pc=t;goto out;}
L50ecd9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5303513u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5303513u);}
r0=r6;
{u32 x=LD(u32,4,r4,5303518u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5303519u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ed30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303600u:goto L50ed30;
case 5303605u:goto L50ed35;
case 5303610u:goto L50ed3a;
case 5303619u:goto L50ed43;
case 5303624u:goto L50ed48;
case 5303633u:goto L50ed51;
case 5303641u:goto L50ed59;
case 5303648u:goto L50ed60;
case 5303658u:goto L50ed6a;
case 5303662u:goto L50ed6e;
case 5303671u:goto L50ed77;
case 5303679u:goto L50ed7f;
case 5303693u:goto L50ed8d;
default:goto out_flags;}
L50ed30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5303600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ed3a;
L50ed35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5303610u,5303605u);r4=p;pc=t;goto out;}
L50ed3a:steps+=3;
r0=LD(u32,4,(4u+r6),5303610u);
{u32 x=LD(u8,1,(45u+r0),5303613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ed48;
L50ed43:steps+=1;
{pc=7556434u;goto out_flags;}
L50ed48:steps+=3;
r1=LD(u32,4,(8u+r0),5303624u);
{u32 x=LD(u8,1,(45u+r1),5303627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ed6e;
L50ed51:steps+=3;
r0=LD(u32,4,(0u+r1),5303633u);
{u32 x=LD(u8,1,(45u+r0),5303635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ed6a;
L50ed59:steps+=1;
r4=(0u+r4);
L50ed60:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5303650u);
{u32 x=LD(u8,1,(45u+r0),5303652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5303648u;goto out_flags;}goto L50ed60;}
L50ed6a:steps+=2;
ST(u32,4,(4u+r6),r1,5303658u);
{pc=LD(u32,4,r4,5303661u);r4+=4;goto out;}
L50ed6e:steps+=3;
r0=LD(u32,4,(4u+r0),5303662u);
{u32 x=LD(u8,1,(45u+r0),5303665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ed8d;
L50ed77:steps+=3;
r1=LD(u32,4,(4u+r6),5303671u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5303674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ed8d;
L50ed7f:steps+=5;
ST(u32,4,(4u+r6),r0,5303679u);
r2=r0;
r0=LD(u32,4,(4u+r2),5303684u);
{u32 x=LD(u8,1,(45u+r0),5303687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5303671u;goto out_flags;}goto L50ed77;}
L50ed8d:steps+=2;
ST(u32,4,(4u+r6),r0,5303693u);
{pc=LD(u32,4,r4,5303696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303712u:goto L50eda0;
case 5303731u:goto L50edb3;
case 5303764u:goto L50edd4;
case 5303779u:goto L50ede3;
case 5303792u:goto L50edf0;
case 5303824u:goto L50ee10;
case 5303843u:goto L50ee23;
default:goto out_flags;}
L50eda0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303712u);r4=p;}
r0=LD(u32,4,(3204u+r6),5303713u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5303722u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5303723u);r4=p;}
r5=LD(u32,4,(24u+r4),5303724u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303728u);r4=p;}
if((sf^of))goto L50ee23;
L50edb3:steps+=10;
r1=LD(u32,4,(3200u+r6),5303731u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303737u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303741u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967264u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303749u);r4=p;}
r1=LD(u32,4,(28u+r4),5303750u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303754u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303754u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5307504u,p=r4-4;ST(u32,4,p,5303764u,5303759u);r4=p;pc=t;goto out;}
L50edd4:steps+=5;
r0=LD(u32,4,(3204u+r6),5303764u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ee23;
L50ede3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L50edf0;
L50edf0:steps+=10;
r1=LD(u32,4,(3200u+r6),5303792u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303798u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303798u;}LOAD_REGS;LOAD_FLAGS;
r2=(0u+r3+(r1<<0));
r0=(32u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303809u);r4=p;}
r1=LD(u32,4,(28u+r4),5303810u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303814u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303814u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5307504u,p=r4-4;ST(u32,4,p,5303824u,5303819u);r4=p;pc=t;goto out;}
L50ee10:steps+=6;
r1=LD(u32,4,(3204u+r6),5303824u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5303792u;goto out_flags;}goto L50edf0;}
L50ee23:steps+=5;
{u32 x=LD(u32,4,r4,5303843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5303844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5303845u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5303846u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5303847u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ee30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5303856u:goto L50ee30;
case 5303875u:goto L50ee43;
case 5303908u:goto L50ee64;
case 5303923u:goto L50ee73;
case 5303936u:goto L50ee80;
case 5303968u:goto L50eea0;
case 5303987u:goto L50eeb3;
default:goto out_flags;}
L50ee30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303856u);r4=p;}
r0=LD(u32,4,(3204u+r6),5303857u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5303866u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5303867u);r4=p;}
r5=LD(u32,4,(24u+r4),5303868u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5303872u);r4=p;}
if((sf^of))goto L50eeb3;
L50ee43:steps+=10;
r1=LD(u32,4,(3200u+r6),5303875u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303881u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303881u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303885u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967264u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303893u);r4=p;}
r1=LD(u32,4,(28u+r4),5303894u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303898u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303898u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5308048u,p=r4-4;ST(u32,4,p,5303908u,5303903u);r4=p;pc=t;goto out;}
L50ee64:steps+=5;
r0=LD(u32,4,(3204u+r6),5303908u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50eeb3;
L50ee73:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L50ee80;
L50ee80:steps+=10;
r1=LD(u32,4,(3200u+r6),5303936u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303942u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303942u;}LOAD_REGS;LOAD_FLAGS;
r2=(0u+r3+(r1<<0));
r0=(32u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5303952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5303953u);r4=p;}
r1=LD(u32,4,(28u+r4),5303954u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5303958u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5303958u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5308048u,p=r4-4;ST(u32,4,p,5303968u,5303963u);r4=p;pc=t;goto out;}
L50eea0:steps+=6;
r1=LD(u32,4,(3204u+r6),5303968u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5303936u;goto out_flags;}goto L50ee80;}
L50eeb3:steps+=5;
{u32 x=LD(u32,4,r4,5303987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5303988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5303989u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5303990u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5303991u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304000u:goto L50eec0;
default:goto out_flags;}
L50eec0:steps+=7;
r2=LD(u32,4,(0u+r1),5304000u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304002u);r4=p;}
r6=LD(u32,4,(0u+r0),5304003u);
ST(u32,4,(0u+r1),r6,5304005u);
ST(u32,4,(0u+r0),r2,5304007u);
{u32 x=LD(u32,4,r4,5304009u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5304010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50eed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304016u:goto L50eed0;
case 5304053u:goto L50eef5;
case 5304067u:goto L50ef03;
case 5304085u:goto L50ef15;
case 5304132u:goto L50ef44;
case 5304144u:goto L50ef50;
case 5304160u:goto L50ef60;
case 5304187u:goto L50ef7b;
case 5304191u:goto L50ef7f;
case 5304195u:goto L50ef83;
case 5304203u:goto L50ef8b;
case 5304207u:goto L50ef8f;
case 5304211u:goto L50ef93;
case 5304219u:goto L50ef9b;
case 5304223u:goto L50ef9f;
case 5304227u:goto L50efa3;
case 5304262u:goto L50efc6;
case 5304270u:goto L50efce;
case 5304311u:goto L50eff7;
default:goto out_flags;}
L50eed0:steps+=13;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5304020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304021u);r4=p;}
r6=LD(u32,4,(56u+r4),5304022u);
r2=LD(u32,4,(88u+r6),5304026u);
r5=LD(u32,4,(96u+r6),5304029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5304032u);r4=p;}
r7=LD(u32,4,(92u+r6),5304033u);
ST(u32,4,(32u+r4),r2,5304036u);
ST(u32,4,(36u+r4),r7,5304040u);
ST(u32,4,(40u+r4),r5,5304044u);
{u32 t=5071744u,p=r4-4;ST(u32,4,p,5304053u,5304048u);r4=p;pc=t;goto out;}
L50eef5:steps+=4;
r3=23u;
r2=r7;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5071744u,p=r4-4;ST(u32,4,p,5304067u,5304062u);r4=p;pc=t;goto out;}
L50ef03:steps+=5;
r1=15u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
ST(u32,4,(44u+r4),r1,5304076u);
{u32 t=5071744u,p=r4-4;ST(u32,4,p,5304085u,5304080u);r4=p;pc=t;goto out;}
L50ef15:steps+=11;
r7=LD(u32,4,(36u+r6),5304085u);
r1=7u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5304095u);
r1=LD(u32,4,(56u+r4),5304099u);
{u32 x=LD(u32,4,(12u+r1),5304103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r1),5304107u);
ST(u32,4,(24u+r4),r7,5304110u);
ST(u32,4,(16u+r4),r0,5304114u);
ST(u32,4,(28u+r4),0u,5304118u);
if(((sf^of)|zf))goto L50eff7;
L50ef44:steps+=2;
r0=LD(u32,4,(8u+r1),5304132u);
goto L50ef50;
L50ef50:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),5304146u);
ST(u32,4,(20u+r4),0u,5304150u);
if(((sf^of)|zf))goto L50efce;
L50ef60:steps+=10;
r0=LD(u32,4,(0u+r7),5304160u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5304164u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5304170u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5304174u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L50ef7f;
L50ef7b:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L50ef83;
L50ef7f:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L50ef83:steps+=3;
r1=LD(u32,4,(44u+r4),5304195u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ef8f;
L50ef8b:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L50ef93;
L50ef8f:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L50ef93:steps+=3;
r1=LD(u32,4,(48u+r4),5304211u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ef9f;
L50ef9b:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L50efa3;
L50ef9f:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L50efa3:steps+=11;
r1=LD(u32,4,(56u+r4),5304227u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,5304240u);
r0=LD(u32,4,(20u+r4),5304243u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5304253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5304256u);
if((sf^of)){if(steps>=X->end){pc=5304160u;goto out_flags;}goto L50ef60;}
L50efc6:steps+=2;
r6=LD(u32,4,(60u+r4),5304262u);
r7=LD(u32,4,(24u+r4),5304266u);
L50efce:steps+=11;
r2=LD(u32,4,(16u+r4),5304270u);
r0=LD(u32,4,(8u+r1),5304274u);
{u32 x=r7,y=(LD(u32,4,(16u+r6),5304277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r2,5304283u);
r2=LD(u32,4,(28u+r4),5304287u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r1),5304294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5304297u);
ST(u32,4,(28u+r4),r2,5304301u);
if((sf^of)){if(steps>=X->end){pc=5304144u;goto out_flags;}goto L50ef50;}
L50eff7:steps+=6;
{u32 x=LD(u32,4,r4,5304311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5304312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5304313u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5304314u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5304318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304320u:goto L50f000;
case 5304357u:goto L50f025;
case 5304371u:goto L50f033;
case 5304389u:goto L50f045;
case 5304436u:goto L50f074;
case 5304448u:goto L50f080;
case 5304464u:goto L50f090;
case 5304495u:goto L50f0af;
case 5304499u:goto L50f0b3;
case 5304503u:goto L50f0b7;
case 5304511u:goto L50f0bf;
case 5304515u:goto L50f0c3;
case 5304519u:goto L50f0c7;
case 5304527u:goto L50f0cf;
case 5304531u:goto L50f0d3;
case 5304535u:goto L50f0d7;
case 5304570u:goto L50f0fa;
case 5304578u:goto L50f102;
case 5304619u:goto L50f12b;
default:goto out_flags;}
L50f000:steps+=13;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5304323u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5304324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5304325u);r4=p;}
r6=LD(u32,4,(56u+r4),5304326u);
r2=LD(u32,4,(88u+r6),5304330u);
r5=LD(u32,4,(96u+r6),5304333u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5304336u);r4=p;}
r7=LD(u32,4,(92u+r6),5304337u);
ST(u32,4,(32u+r4),r2,5304340u);
ST(u32,4,(36u+r4),r7,5304344u);
ST(u32,4,(40u+r4),r5,5304348u);
{u32 t=5071744u,p=r4-4;ST(u32,4,p,5304357u,5304352u);r4=p;pc=t;goto out;}
L50f025:steps+=4;
r3=23u;
r2=r7;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5071744u,p=r4-4;ST(u32,4,p,5304371u,5304366u);r4=p;pc=t;goto out;}
L50f033:steps+=5;
r1=15u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
ST(u32,4,(44u+r4),r1,5304380u);
{u32 t=5071744u,p=r4-4;ST(u32,4,p,5304389u,5304384u);r4=p;pc=t;goto out;}
L50f045:steps+=11;
r7=LD(u32,4,(36u+r6),5304389u);
r1=7u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5304399u);
r1=LD(u32,4,(56u+r4),5304403u);
{u32 x=LD(u32,4,(12u+r1),5304407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r1),5304411u);
ST(u32,4,(24u+r4),r7,5304414u);
ST(u32,4,(16u+r4),r0,5304418u);
ST(u32,4,(28u+r4),0u,5304422u);
if(((sf^of)|zf))goto L50f12b;
L50f074:steps+=2;
r0=LD(u32,4,(8u+r1),5304436u);
goto L50f080;
L50f080:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),5304450u);
ST(u32,4,(20u+r4),0u,5304454u);
if(((sf^of)|zf))goto L50f102;
L50f090:steps+=11;
r0=LD(u16,2,(0u+r7),5304464u);
r0=((r0>>0)&65535u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5304472u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5304478u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5304482u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L50f0b3;
L50f0af:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L50f0b7;
L50f0b3:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L50f0b7:steps+=3;
r1=LD(u32,4,(44u+r4),5304503u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50f0c3;
L50f0bf:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L50f0c7;
L50f0c3:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L50f0c7:steps+=3;
r1=LD(u32,4,(48u+r4),5304519u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50f0d3;
L50f0cf:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L50f0d7;
L50f0d3:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L50f0d7:steps+=11;
r1=LD(u32,4,(56u+r4),5304535u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,5304548u);
r0=LD(u32,4,(20u+r4),5304551u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5304561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5304564u);
if((sf^of)){if(steps>=X->end){pc=5304464u;goto out_flags;}goto L50f090;}
L50f0fa:steps+=2;
r6=LD(u32,4,(60u+r4),5304570u);
r7=LD(u32,4,(24u+r4),5304574u);
L50f102:steps+=11;
r2=LD(u32,4,(16u+r4),5304578u);
r0=LD(u32,4,(8u+r1),5304582u);
{u32 x=r7,y=(LD(u32,4,(16u+r6),5304585u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r2,5304591u);
r2=LD(u32,4,(28u+r4),5304595u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r1),5304602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5304605u);
ST(u32,4,(28u+r4),r2,5304609u);
if((sf^of)){if(steps>=X->end){pc=5304448u;goto out_flags;}goto L50f080;}
L50f12b:steps+=6;
{u32 x=LD(u32,4,r4,5304619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5304620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5304621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5304622u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5304626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304688u:goto L50f170;
case 5304718u:goto L50f18e;
default:goto out_flags;}
L50f170:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304688u);r4=p;}
r0=LD(u32,4,(0u+r4),5304689u);
r1=LD(u32,4,(20u+r4),5304692u);
r2=LD(u32,4,(16u+r4),5304696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304700u);r4=p;}
r0=LD(u32,4,(16u+r4),5304701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304705u);r4=p;}
r1=LD(u32,4,(16u+r4),5304706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5304710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304711u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304712u);r4=p;}
{u32 t=5308688u,p=r4-4;ST(u32,4,p,5304718u,5304713u);r4=p;pc=t;goto out;}
L50f18e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5304721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304816u:goto L50f1f0;
case 5304848u:goto L50f210;
case 5304869u:goto L50f225;
case 5304883u:goto L50f233;
case 5304884u:goto L50f234;
case 5304914u:goto L50f252;
default:goto out_flags;}
L50f1f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304816u);r4=p;}
r1=LD(u32,4,(8u+r4),5304817u);
r2=LD(u32,4,(8u+r4),5304821u);
ST(u8,1,(0u+r4),0u,5304825u);
r0=LD(u32,4,(0u+r4),5304829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5304832u);r4=p;}
r0=LD(u32,4,(16u+r4),5304833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5304837u);r4=p;}
r1=LD(u32,4,(16u+r4),5304838u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5304842u);r4=p;}
{u32 t=5308880u,p=r4-4;ST(u32,4,p,5304848u,5304843u);r4=p;pc=t;goto out;}
L50f210:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5304851u);r4+=4;goto out;}
L50f225:steps+=6;
r6=LD(u32,4,(0u+r2),5304869u);
ST(u32,4,(0u+r1),r6,5304871u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5304869u;goto out_flags;}goto L50f225;}
L50f233:steps+=1;
{u32 x=LD(u32,4,r4,5304883u);r4+=4;r6=x;}
L50f234:steps+=1;
{pc=LD(u32,4,r4,5304884u);r4+=4;goto out;}
L50f252:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5304916u);
ST(u32,4,(32u+r6),r0,5304923u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5304926u);
{pc=LD(u32,4,r4,5304929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5304944u:goto L50f270;
default:goto out_flags;}
L50f270:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5222928u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305008u:goto L50f2b0;
case 5305035u:goto L50f2cb;
default:goto out_flags;}
L50f2b0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305008u);r4=p;}
r1=LD(u32,4,(12u+r4),5305009u);
ST(u8,1,(0u+r4),0u,5305013u);
r0=LD(u32,4,(0u+r4),5305017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305020u);r4=p;}
r0=LD(u32,4,(16u+r4),5305021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305025u);r4=p;}
r1=LD(u32,4,(16u+r4),5305026u);
{u32 t=5310576u,p=r4-4;ST(u32,4,p,5305035u,5305030u);r4=p;pc=t;goto out;}
L50f2cb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305038u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305056u:goto L50f2e0;
case 5305060u:goto L50f2e4;
case 5305061u:goto L50f2e5;
case 5305084u:goto L50f2fc;
case 5305085u:goto L50f2fd;
default:goto out_flags;}
L50f2e0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50f2fd;
L50f2e4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305060u);r4=p;}
L50f2e5:steps+=9;
r6=LD(u32,4,(0u+r1),5305061u);
ST(u32,4,(0u+r0),r6,5305063u);
r6=LD(u32,4,(4u+r1),5305065u);
ST(u32,4,(4u+r0),r6,5305068u);
r6=LD(u32,4,(8u+r1),5305071u);
ST(u32,4,(8u+r0),r6,5305074u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5305061u;goto out_flags;}goto L50f2e5;}
L50f2fc:steps+=1;
{u32 x=LD(u32,4,r4,5305084u);r4+=4;r6=x;}
L50f2fd:steps+=1;
{pc=LD(u32,4,r4,5305085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305088u:goto L50f300;
case 5305120u:goto L50f320;
default:goto out_flags;}
L50f300:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305088u);r4=p;}
r1=LD(u32,4,(12u+r4),5305089u);
r2=LD(u32,4,(12u+r4),5305093u);
ST(u8,1,(0u+r4),0u,5305097u);
r0=LD(u32,4,(0u+r4),5305101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305104u);r4=p;}
r0=LD(u32,4,(16u+r4),5305105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305109u);r4=p;}
r1=LD(u32,4,(16u+r4),5305110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5305114u);r4=p;}
{u32 t=5309712u,p=r4-4;ST(u32,4,p,5305120u,5305115u);r4=p;pc=t;goto out;}
L50f320:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305136u:goto L50f330;
case 5305151u:goto L50f33f;
case 5305172u:goto L50f354;
case 5305195u:goto L50f36b;
case 5305208u:goto L50f378;
default:goto out_flags;}
L50f330:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5305141u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5305141u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f36b;
L50f33f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305154u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5305159u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5305172u,5305167u);r4=p;pc=t;goto out;}
L50f354:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5305172u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305181u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5305182u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5305195u,5305190u);r4=p;pc=t;goto out;}
L50f36b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5305202u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5305208u,5305203u);r4=p;pc=t;goto out;}
L50f378:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305264u:goto L50f3b0;
case 5305279u:goto L50f3bf;
case 5305300u:goto L50f3d4;
case 5305323u:goto L50f3eb;
case 5305332u:goto L50f3f4;
case 5305368u:goto L50f418;
default:goto out_flags;}
L50f3b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5305269u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5305269u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f3eb;
L50f3bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305282u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5305287u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5305300u,5305295u);r4=p;pc=t;goto out;}
L50f3d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5305300u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305309u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5305310u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5305323u,5305318u);r4=p;pc=t;goto out;}
L50f3eb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305326u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5305332u,5305327u);r4=p;pc=t;goto out;}
L50f3f4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305338u);r4+=4;goto out;}
L50f418:steps+=1;
{pc=LD(u32,4,r4,5305368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305408u:goto L50f440;
case 5305423u:goto L50f44f;
case 5305444u:goto L50f464;
case 5305467u:goto L50f47b;
case 5305476u:goto L50f484;
case 5305512u:goto L50f4a8;
default:goto out_flags;}
L50f440:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5305413u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5305413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f47b;
L50f44f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305426u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5305431u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5305444u,5305439u);r4=p;pc=t;goto out;}
L50f464:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5305444u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305453u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5305454u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5305467u,5305462u);r4=p;pc=t;goto out;}
L50f47b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305470u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5305476u,5305471u);r4=p;pc=t;goto out;}
L50f484:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305482u);r4+=4;goto out;}
L50f4a8:steps+=1;
{pc=LD(u32,4,r4,5305512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305536u:goto L50f4c0;
case 5305554u:goto L50f4d2;
case 5305563u:goto L50f4db;
case 5305566u:goto L50f4de;
case 5305590u:goto L50f4f6;
case 5305599u:goto L50f4ff;
default:goto out_flags;}
L50f4c0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305548u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L50f4de;
L50f4d2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305554u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5305555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305557u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5305563u,5305558u);r4=p;pc=t;goto out;}
L50f4db:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f4de:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5305568u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5305569u);r4+=4;goto out;}
L50f4f6:steps+=4;
ST(u32,4,(0u+r0),r2,5305590u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5305590u;goto out_flags;}goto L50f4f6;}
L50f4ff:steps+=1;
{pc=LD(u32,4,r4,5305599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305600u:goto L50f500;
case 5305621u:goto L50f515;
case 5305630u:goto L50f51e;
case 5305633u:goto L50f521;
default:goto out_flags;}
L50f500:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305616u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L50f521;
L50f515:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5305621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5305622u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5305623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5305624u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5305630u,5305625u);r4=p;pc=t;goto out;}
L50f51e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50f521:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5305635u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5305636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305664u:goto L50f540;
case 5305681u:goto L50f551;
case 5305702u:goto L50f566;
case 5305725u:goto L50f57d;
case 5305737u:goto L50f589;
case 5305752u:goto L50f598;
default:goto out_flags;}
L50f540:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5305669u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5305669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(73924u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f57d;
L50f551:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305684u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5305689u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5305702u,5305697u);r4=p;pc=t;goto out;}
L50f566:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5305702u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305711u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5305712u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5305725u,5305720u);r4=p;pc=t;goto out;}
L50f57d:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(73924u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305731u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5305737u,5305732u);r4=p;pc=t;goto out;}
L50f589:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305743u);r4+=4;goto out;}
L50f598:steps+=1;
{pc=LD(u32,4,r4,5305752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305808u:goto L50f5d0;
case 5305825u:goto L50f5e1;
case 5305846u:goto L50f5f6;
case 5305869u:goto L50f60d;
case 5305881u:goto L50f619;
case 5305896u:goto L50f628;
default:goto out_flags;}
L50f5d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5305813u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5305813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f60d;
L50f5e1:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305828u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5305833u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5305846u,5305841u);r4=p;pc=t;goto out;}
L50f5f6:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5305846u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305855u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5305856u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5305869u,5305864u);r4=p;pc=t;goto out;}
L50f60d:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(4120u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305875u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5305881u,5305876u);r4=p;pc=t;goto out;}
L50f619:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5305887u);r4+=4;goto out;}
L50f628:steps+=1;
{pc=LD(u32,4,r4,5305896u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5305936u:goto L50f650;
case 5305951u:goto L50f65f;
case 5305972u:goto L50f674;
case 5305995u:goto L50f68b;
case 5306008u:goto L50f698;
default:goto out_flags;}
L50f650:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5305941u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5305941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f68b;
L50f65f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5305954u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5305959u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5305972u,5305967u);r4=p;pc=t;goto out;}
L50f674:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5305972u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5305981u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5305982u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5305995u,5305990u);r4=p;pc=t;goto out;}
L50f68b:steps+=3;
r2=(0u+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306002u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306008u,5306003u);r4=p;pc=t;goto out;}
L50f698:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306032u:goto L50f6b0;
case 5306047u:goto L50f6bf;
case 5306068u:goto L50f6d4;
case 5306091u:goto L50f6eb;
case 5306104u:goto L50f6f8;
default:goto out_flags;}
L50f6b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5306037u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5306037u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f6eb;
L50f6bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306050u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5306055u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5306068u,5306063u);r4=p;pc=t;goto out;}
L50f6d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5306068u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306077u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5306078u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5306091u,5306086u);r4=p;pc=t;goto out;}
L50f6eb:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306098u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306104u,5306099u);r4=p;pc=t;goto out;}
L50f6f8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306112u:goto L50f700;
case 5306138u:goto L50f71a;
default:goto out_flags;}
L50f700:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306112u);r4=p;}
ST(u8,1,(0u+r4),0u,5306113u);
r0=LD(u32,4,(0u+r4),5306117u);
r1=LD(u32,4,(0u+r4),5306120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306123u);r4=p;}
r0=LD(u32,4,(12u+r4),5306124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306128u);r4=p;}
r1=LD(u32,4,(20u+r4),5306129u);
{u32 t=5309344u,p=r4-4;ST(u32,4,p,5306138u,5306133u);r4=p;pc=t;goto out;}
L50f71a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306160u:goto L50f730;
case 5306175u:goto L50f73f;
case 5306196u:goto L50f754;
case 5306219u:goto L50f76b;
case 5306232u:goto L50f778;
case 5306274u:goto L50f7a2;
case 5306313u:goto L50f7c9;
default:goto out_flags;}
L50f730:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5306165u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5306165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f76b;
L50f73f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306178u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5306183u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5306196u,5306191u);r4=p;pc=t;goto out;}
L50f754:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5306196u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306205u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5306206u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5306219u,5306214u);r4=p;pc=t;goto out;}
L50f76b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306226u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306232u,5306227u);r4=p;pc=t;goto out;}
L50f778:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306238u);r4+=4;goto out;}
L50f7a2:steps+=2;
{u32 x=LD(u32,4,r4,5306274u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5306275u);r4+=4;goto out;}
L50f7c9:steps+=1;
{pc=LD(u32,4,r4,5306313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306336u:goto L50f7e0;
case 5306351u:goto L50f7ef;
case 5306372u:goto L50f804;
case 5306395u:goto L50f81b;
case 5306408u:goto L50f828;
default:goto out_flags;}
L50f7e0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5306341u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5306341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f81b;
L50f7ef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306354u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5306359u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5306372u,5306367u);r4=p;pc=t;goto out;}
L50f804:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5306372u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306381u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5306382u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5306395u,5306390u);r4=p;pc=t;goto out;}
L50f81b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306402u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306408u,5306403u);r4=p;pc=t;goto out;}
L50f828:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306416u:goto L50f830;
case 5306431u:goto L50f83f;
case 5306452u:goto L50f854;
case 5306475u:goto L50f86b;
case 5306487u:goto L50f877;
default:goto out_flags;}
L50f830:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5306421u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5306421u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f86b;
L50f83f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306434u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5306439u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5306452u,5306447u);r4=p;pc=t;goto out;}
L50f854:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5306452u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306461u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5306462u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5306475u,5306470u);r4=p;pc=t;goto out;}
L50f86b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306481u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306487u,5306482u);r4=p;pc=t;goto out;}
L50f877:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306512u:goto L50f890;
case 5306571u:goto L50f8cb;
case 5306577u:goto L50f8d1;
default:goto out_flags;}
L50f890:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5306512u);r4=p;}
{u32 x=7870273u,p=r4-4;ST(u32,4,p,x,5306514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5306519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306525u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5306529u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306536u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5306541u);
r0=LD(u32,4,(28u+r4),5306547u);
ST(u32,4,(28u+r4),r0,5306551u);
ST(u32,4,(8u+r4),r0,5306555u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5306561u);
if(zf)goto L50f8d1;
L50f8cb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306571u);r4=p;}
{u32 t=5208432u,p=r4-4;ST(u32,4,p,5306577u,5306572u);r4=p;pc=t;goto out;}
L50f8d1:steps+=5;
r1=LD(u32,4,(12u+r4),5306577u);
ST(u32,4,(0u+X->fs),r1,5306581u);
{u32 x=LD(u32,4,r4,5306588u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306640u:goto L50f910;
case 5306655u:goto L50f91f;
case 5306676u:goto L50f934;
case 5306699u:goto L50f94b;
case 5306711u:goto L50f957;
default:goto out_flags;}
L50f910:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5306645u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5306645u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50f94b;
L50f91f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306658u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5306663u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5306676u,5306671u);r4=p;pc=t;goto out;}
L50f934:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5306676u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306685u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5306686u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5306699u,5306694u);r4=p;pc=t;goto out;}
L50f94b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306705u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306711u,5306706u);r4=p;pc=t;goto out;}
L50f957:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306736u:goto L50f970;
case 5306794u:goto L50f9aa;
case 5306803u:goto L50f9b3;
default:goto out_flags;}
L50f970:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5306736u);r4=p;}
{u32 x=7897073u,p=r4-4;ST(u32,4,p,x,5306738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5306743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306749u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5306753u);r4=p;}
r0=LD(u32,4,(8474856u),5306754u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306761u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5306766u);
r6=r1;
ST(u32,4,(12u+r4),r6,5306774u);
ST(u32,4,(16u+r4),r6,5306778u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,5306784u);
if(zf)goto L50f9b3;
L50f9aa:steps+=2;
r0=LD(u32,4,(36u+r4),5306794u);
{u32 t=5222784u,p=r4-4;ST(u32,4,p,5306803u,5306798u);r4=p;pc=t;goto out;}
L50f9b3:steps+=6;
r1=LD(u32,4,(20u+r4),5306803u);
ST(u32,4,(0u+X->fs),r1,5306807u);
{u32 x=LD(u32,4,r4,5306814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5306815u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50f9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5306832u:goto L50f9d0;
case 5306847u:goto L50f9df;
case 5306868u:goto L50f9f4;
case 5306891u:goto L50fa0b;
case 5306906u:goto L50fa1a;
case 5306936u:goto L50fa38;
case 5306984u:goto L50fa68;
case 5307016u:goto L50fa88;
case 5307058u:goto L50fab2;
case 5307096u:goto L50fad8;
case 5307122u:goto L50faf2;
default:goto out_flags;}
L50f9d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5306837u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5306837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50fa0b;
L50f9df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5306850u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5306855u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5306868u,5306863u);r4=p;pc=t;goto out;}
L50f9f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5306868u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5306877u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5306878u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5306891u,5306886u);r4=p;pc=t;goto out;}
L50fa0b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5306900u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5306906u,5306901u);r4=p;pc=t;goto out;}
L50fa1a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5306912u);r4+=4;goto out;}
L50fa38:steps+=1;
{pc=LD(u32,4,r4,5306936u);r4+=4;goto out;}
L50fa68:steps+=1;
{pc=LD(u32,4,r4,5306984u);r4+=4;goto out;}
L50fa88:steps+=1;
{pc=LD(u32,4,r4,5307016u);r4+=4;goto out;}
L50fab2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5307060u);
ST(u32,4,(32u+r6),r0,5307067u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5307070u);
{pc=LD(u32,4,r4,5307073u);r4+=4;goto out;}
L50fad8:steps+=1;
{pc=LD(u32,4,r4,5307096u);r4+=4;goto out;}
L50faf2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5307124u);
ST(u32,4,(36u+r6),15u,5307127u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5307134u);
r0=r6;
{pc=LD(u32,4,r4,5307139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50fb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307168u:goto L50fb20;
case 5307346u:goto L50fbd2;
case 5307394u:goto L50fc02;
default:goto out_flags;}
L50fb20:steps+=45;
r2=LD(u32,4,(0u+r1),5307168u);
ST(u32,4,(0u+r0),r2,5307170u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5307172u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307175u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307178u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307181u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307184u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307187u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307190u;if(X->exec(X->cpu,4,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307190u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307193u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307196u;if(X->exec(X->cpu,4,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307199u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307202u;if(X->exec(X->cpu,4,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307202u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307205u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307205u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r1),5307208u);
ST(u32,4,(28u+r0),r2,5307211u);
r2=LD(u32,4,(32u+r1),5307214u);
ST(u32,4,(32u+r0),r2,5307217u);
r2=LD(u32,4,(36u+r1),5307220u);
ST(u32,4,(36u+r0),r2,5307223u);
r2=LD(u32,4,(40u+r1),5307226u);
ST(u32,4,(40u+r0),r2,5307229u);
r2=LD(u32,4,(44u+r1),5307232u);
ST(u32,4,(44u+r0),r2,5307235u);
r2=LD(u32,4,(48u+r1),5307238u);
ST(u32,4,(48u+r0),r2,5307241u);
r2=LD(u32,4,(52u+r1),5307244u);
ST(u32,4,(52u+r0),r2,5307247u);
r2=LD(u32,4,(56u+r1),5307250u);
ST(u32,4,(56u+r0),r2,5307253u);
r2=LD(u32,4,(60u+r1),5307256u);
ST(u32,4,(60u+r0),r2,5307259u);
r2=LD(u32,4,(64u+r1),5307262u);
ST(u32,4,(64u+r0),r2,5307265u);
r2=LD(u8,1,(68u+r1),5307268u);
ST(u8,1,(68u+r0),((r2>>0)&255u),5307272u);
r2=LD(u8,1,(69u+r1),5307275u);
ST(u8,1,(69u+r0),((r2>>0)&255u),5307279u);
r2=LD(u8,1,(70u+r1),5307282u);
ST(u8,1,(70u+r0),((r2>>0)&255u),5307286u);
r2=LD(u8,1,(71u+r1),5307289u);
ST(u8,1,(71u+r0),((r2>>0)&255u),5307293u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(72u+r1),5307296u)))<<0)&255u);
ST(u8,1,(72u+r0),((r1>>0)&255u),5307299u);
{pc=LD(u32,4,r4,5307302u);r4+=4;goto out;}
L50fbd2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5307348u);
ST(u32,4,(36u+r6),15u,5307351u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5307358u);
r0=r6;
{pc=LD(u32,4,r4,5307363u);r4+=4;goto out;}
L50fc02:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5307396u);
ST(u32,4,(32u+r6),r0,5307403u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5307406u);
{pc=LD(u32,4,r4,5307409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50fc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307424u:goto L50fc20;
case 5307474u:goto L50fc52;
default:goto out_flags;}
L50fc20:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5222928u;goto out_flags;}
L50fc52:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5307476u);
ST(u32,4,(32u+r6),r0,5307483u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5307486u);
{pc=LD(u32,4,r4,5307489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50fc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5307504u:goto L50fc70;
case 5307526u:goto L50fc86;
case 5307533u:goto L50fc8d;
case 5307541u:goto L50fc95;
case 5307550u:goto L50fc9e;
case 5307559u:goto L50fca7;
case 5307568u:goto L50fcb0;
case 5307577u:goto L50fcb9;
case 5307581u:goto L50fcbd;
case 5307604u:goto L50fcd4;
case 5307609u:goto L50fcd9;
case 5307616u:goto L50fce0;
case 5307623u:goto L50fce7;
case 5307630u:goto L50fcee;
case 5307637u:goto L50fcf5;
case 5307644u:goto L50fcfc;
case 5307651u:goto L50fd03;
case 5307653u:goto L50fd05;
case 5307670u:goto L50fd16;
case 5307678u:goto L50fd1e;
case 5307688u:goto L50fd28;
case 5307699u:goto L50fd33;
case 5307714u:goto L50fd42;
case 5307725u:goto L50fd4d;
case 5307759u:goto L50fd6f;
case 5307785u:goto L50fd89;
case 5307795u:goto L50fd93;
case 5307800u:goto L50fd98;
case 5307807u:goto L50fd9f;
case 5307814u:goto L50fda6;
case 5307821u:goto L50fdad;
case 5307828u:goto L50fdb4;
case 5307835u:goto L50fdbb;
case 5307842u:goto L50fdc2;
case 5307844u:goto L50fdc4;
case 5307861u:goto L50fdd5;
case 5307872u:goto L50fde0;
case 5307887u:goto L50fdef;
case 5307898u:goto L50fdfa;
case 5307930u:goto L50fe1a;
case 5307956u:goto L50fe34;
case 5307962u:goto L50fe3a;
case 5307972u:goto L50fe44;
default:goto out_flags;}
L50fc70:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307504u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5307512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5307513u);r4=p;}
r5=LD(u32,4,(92u+r4),5307514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5307518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5307519u);r4=p;}
r3=r0;
r6=r2;
if(!(cf|zf))goto L50fcb9;
L50fc86:steps+=1;
{pc=LD(u32,4,(5307984u+(r1<<2)),5307526u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50fc8d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307533u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307535u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307535u;}LOAD_REGS;LOAD_FLAGS;
goto L50fcbd;
L50fc95:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307541u;if(X->exec(X->cpu,4,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307544u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307544u;}LOAD_REGS;LOAD_FLAGS;
goto L50fcbd;
L50fc9e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307550u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307553u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307553u;}LOAD_REGS;LOAD_FLAGS;
goto L50fcbd;
L50fca7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307559u;if(X->exec(X->cpu,4,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307562u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307562u;}LOAD_REGS;LOAD_FLAGS;
goto L50fcbd;
L50fcb0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307568u;if(X->exec(X->cpu,4,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307571u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307571u;}LOAD_REGS;LOAD_FLAGS;
goto L50fcbd;
L50fcb9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307577u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307577u;}LOAD_REGS;LOAD_FLAGS;
L50fcbd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307581u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307585u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307589u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307591u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307593u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50fd93;
L50fcd4:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50fd03;
L50fcd9:steps+=1;
{pc=LD(u32,4,(5308004u+(r1<<2)),5307609u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50fce0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307616u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307618u;if(X->exec(X->cpu,4,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307618u;}LOAD_REGS;LOAD_FLAGS;
goto L50fd05;
L50fce7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307623u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307625u;if(X->exec(X->cpu,4,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307625u;}LOAD_REGS;LOAD_FLAGS;
goto L50fd05;
L50fcee:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307630u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307632u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307632u;}LOAD_REGS;LOAD_FLAGS;
goto L50fd05;
L50fcf5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307637u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307639u;if(X->exec(X->cpu,4,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307639u;}LOAD_REGS;LOAD_FLAGS;
goto L50fd05;
L50fcfc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307644u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307646u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307646u;}LOAD_REGS;LOAD_FLAGS;
goto L50fd05;
L50fd03:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307651u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5307651u;}LOAD_REGS;LOAD_FLAGS;
L50fd05:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307653u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307657u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307657u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307661u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307663u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307663u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L50fd28;
L50fd16:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5307670u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5307671u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307671u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5307678u,5307673u);r4=p;pc=t;goto out;}
L50fd1e:steps+=6;
{u32 x=LD(u32,4,r4,5307678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307680u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5307681u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5307685u);r4+=12;goto out;}
L50fd28:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307690u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307690u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5307699u,5307694u);r4=p;pc=t;goto out;}
L50fd33:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307699u;if(X->exec(X->cpu,48,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307699u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307705u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307705u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5307714u,5307709u);r4=p;pc=t;goto out;}
L50fd42:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307716u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307716u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5307725u,5307720u);r4=p;pc=t;goto out;}
L50fd4d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307725u;if(X->exec(X->cpu,48,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307725u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307729u);r4=p;}
r0=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5307734u;if(X->exec(X->cpu,19,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307734u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307740u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307744u;if(X->exec(X->cpu,4,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307748u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307751u);r4=p;}
r0=r6;
{u32 t=5058848u,p=r4-4;ST(u32,4,p,5307759u,5307754u);r4=p;pc=t;goto out;}
L50fd6f:steps+=8;
r6=r0;
r1=8u;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5307770u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5307770u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307779u);r4=p;}
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5307785u,5307780u);r4=p;pc=t;goto out;}
L50fd89:steps+=6;
{u32 x=LD(u32,4,r4,5307785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307787u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5307788u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5307792u);r4+=12;goto out;}
L50fd93:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50fdc2;
L50fd98:steps+=1;
{pc=LD(u32,4,(5308024u+(r1<<2)),5307800u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50fd9f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307807u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307809u;if(X->exec(X->cpu,4,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307809u;}LOAD_REGS;LOAD_FLAGS;
goto L50fdc4;
L50fda6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307814u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307816u;if(X->exec(X->cpu,4,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307816u;}LOAD_REGS;LOAD_FLAGS;
goto L50fdc4;
L50fdad:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307821u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307823u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307823u;}LOAD_REGS;LOAD_FLAGS;
goto L50fdc4;
L50fdb4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307828u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307830u;if(X->exec(X->cpu,4,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307830u;}LOAD_REGS;LOAD_FLAGS;
goto L50fdc4;
L50fdbb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307835u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307837u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307837u;}LOAD_REGS;LOAD_FLAGS;
goto L50fdc4;
L50fdc2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307842u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5307842u;}LOAD_REGS;LOAD_FLAGS;
L50fdc4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307844u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307848u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307852u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307854u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307854u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L50fe44;
L50fdd5:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307863u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307863u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5307872u,5307867u);r4=p;pc=t;goto out;}
L50fde0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307872u;if(X->exec(X->cpu,48,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307872u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307878u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307878u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5307887u,5307882u);r4=p;pc=t;goto out;}
L50fdef:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307889u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307889u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5307898u,5307893u);r4=p;pc=t;goto out;}
L50fdfa:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307898u;if(X->exec(X->cpu,48,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307898u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5307902u);r4=p;}
r2=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5307907u;if(X->exec(X->cpu,19,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307911u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307915u;if(X->exec(X->cpu,4,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5307919u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5307922u);r4=p;}
r2=r5;
{u32 t=5058848u,p=r4-4;ST(u32,4,p,5307930u,5307925u);r4=p;pc=t;goto out;}
L50fe1a:steps+=8;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
r1=8u;
r7=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5307948u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5307949u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5307949u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5307956u,5307951u);r4=p;pc=t;goto out;}
L50fe34:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5307956u);r4=p;}
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5307962u,5307957u);r4=p;pc=t;goto out;}
L50fe3a:steps+=6;
{u32 x=LD(u32,4,r4,5307962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5307963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307964u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5307965u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5307969u);r4+=12;goto out;}
L50fe44:steps+=7;
{u32 x=LD(u32,4,r4,5307972u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5307973u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5307973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5307975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5307976u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5307977u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5307981u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50fe90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308048u:goto L50fe90;
case 5308070u:goto L50fea6;
case 5308077u:goto L50fead;
case 5308085u:goto L50feb5;
case 5308094u:goto L50febe;
case 5308103u:goto L50fec7;
case 5308112u:goto L50fed0;
case 5308121u:goto L50fed9;
case 5308125u:goto L50fedd;
case 5308148u:goto L50fef4;
case 5308153u:goto L50fef9;
case 5308160u:goto L50ff00;
case 5308167u:goto L50ff07;
case 5308174u:goto L50ff0e;
case 5308181u:goto L50ff15;
case 5308188u:goto L50ff1c;
case 5308195u:goto L50ff23;
case 5308197u:goto L50ff25;
case 5308214u:goto L50ff36;
case 5308222u:goto L50ff3e;
case 5308232u:goto L50ff48;
case 5308243u:goto L50ff53;
case 5308258u:goto L50ff62;
case 5308269u:goto L50ff6d;
case 5308303u:goto L50ff8f;
case 5308329u:goto L50ffa9;
case 5308339u:goto L50ffb3;
case 5308344u:goto L50ffb8;
case 5308351u:goto L50ffbf;
case 5308358u:goto L50ffc6;
case 5308365u:goto L50ffcd;
case 5308372u:goto L50ffd4;
case 5308379u:goto L50ffdb;
case 5308386u:goto L50ffe2;
case 5308388u:goto L50ffe4;
case 5308405u:goto L50fff5;
case 5308416u:goto L510000;
case 5308431u:goto L51000f;
case 5308442u:goto L51001a;
case 5308474u:goto L51003a;
case 5308500u:goto L510054;
case 5308506u:goto L51005a;
case 5308516u:goto L510064;
default:goto out_flags;}
L50fe90:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308048u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308048u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308056u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5308057u);r4=p;}
r5=LD(u32,4,(92u+r4),5308058u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308063u);r4=p;}
r3=r0;
r6=r2;
if(!(cf|zf))goto L50fed9;
L50fea6:steps+=1;
{pc=LD(u32,4,(5308528u+(r1<<2)),5308070u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50fead:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308077u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308079u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308079u;}LOAD_REGS;LOAD_FLAGS;
goto L50fedd;
L50feb5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308085u;if(X->exec(X->cpu,4,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308088u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308088u;}LOAD_REGS;LOAD_FLAGS;
goto L50fedd;
L50febe:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308094u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308097u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308097u;}LOAD_REGS;LOAD_FLAGS;
goto L50fedd;
L50fec7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308103u;if(X->exec(X->cpu,4,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308106u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308106u;}LOAD_REGS;LOAD_FLAGS;
goto L50fedd;
L50fed0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308112u;if(X->exec(X->cpu,4,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308115u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308115u;}LOAD_REGS;LOAD_FLAGS;
goto L50fedd;
L50fed9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308121u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308121u;}LOAD_REGS;LOAD_FLAGS;
L50fedd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308125u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308129u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308133u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308135u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308137u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308137u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L50ffb3;
L50fef4:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50ff23;
L50fef9:steps+=1;
{pc=LD(u32,4,(5308548u+(r1<<2)),5308153u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50ff00:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308160u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308162u;if(X->exec(X->cpu,4,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308162u;}LOAD_REGS;LOAD_FLAGS;
goto L50ff25;
L50ff07:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308167u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308169u;if(X->exec(X->cpu,4,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308169u;}LOAD_REGS;LOAD_FLAGS;
goto L50ff25;
L50ff0e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308174u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308176u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308176u;}LOAD_REGS;LOAD_FLAGS;
goto L50ff25;
L50ff15:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308181u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308183u;if(X->exec(X->cpu,4,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308183u;}LOAD_REGS;LOAD_FLAGS;
goto L50ff25;
L50ff1c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308188u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308190u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308190u;}LOAD_REGS;LOAD_FLAGS;
goto L50ff25;
L50ff23:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308195u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5308195u;}LOAD_REGS;LOAD_FLAGS;
L50ff25:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308197u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308201u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308205u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308207u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308207u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ff48;
L50ff36:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5308214u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5308215u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308215u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5308222u,5308217u);r4=p;pc=t;goto out;}
L50ff3e:steps+=6;
{u32 x=LD(u32,4,r4,5308222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5308223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308224u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5308225u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308229u);r4+=12;goto out;}
L50ff48:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308234u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308234u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5308243u,5308238u);r4=p;pc=t;goto out;}
L50ff53:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308243u;if(X->exec(X->cpu,48,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308243u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308249u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308249u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5308258u,5308253u);r4=p;pc=t;goto out;}
L50ff62:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308260u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308260u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5308269u,5308264u);r4=p;pc=t;goto out;}
L50ff6d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308269u;if(X->exec(X->cpu,48,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308269u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308273u);r4=p;}
r0=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5308278u;if(X->exec(X->cpu,19,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308278u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308284u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308288u;if(X->exec(X->cpu,4,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308292u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308292u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308295u);r4=p;}
r0=r6;
{u32 t=5058848u,p=r4-4;ST(u32,4,p,5308303u,5308298u);r4=p;pc=t;goto out;}
L50ff8f:steps+=8;
r6=r0;
r1=8u;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5308314u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5308314u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308323u);r4=p;}
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5308329u,5308324u);r4=p;pc=t;goto out;}
L50ffa9:steps+=6;
{u32 x=LD(u32,4,r4,5308329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5308330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308331u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5308332u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308336u);r4+=12;goto out;}
L50ffb3:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50ffe2;
L50ffb8:steps+=1;
{pc=LD(u32,4,(5308568u+(r1<<2)),5308344u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50ffbf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308351u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308353u;if(X->exec(X->cpu,4,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308353u;}LOAD_REGS;LOAD_FLAGS;
goto L50ffe4;
L50ffc6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308358u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308360u;if(X->exec(X->cpu,4,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308360u;}LOAD_REGS;LOAD_FLAGS;
goto L50ffe4;
L50ffcd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308365u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308367u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308367u;}LOAD_REGS;LOAD_FLAGS;
goto L50ffe4;
L50ffd4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308372u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308372u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308374u;if(X->exec(X->cpu,4,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308374u;}LOAD_REGS;LOAD_FLAGS;
goto L50ffe4;
L50ffdb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308379u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308381u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308381u;}LOAD_REGS;LOAD_FLAGS;
goto L50ffe4;
L50ffe2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308386u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5308386u;}LOAD_REGS;LOAD_FLAGS;
L50ffe4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308388u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308388u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308392u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308396u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308398u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510064;
L50fff5:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308407u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308407u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5308416u,5308411u);r4=p;pc=t;goto out;}
L510000:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308416u;if(X->exec(X->cpu,48,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308416u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308422u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308422u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5308431u,5308426u);r4=p;pc=t;goto out;}
L51000f:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308433u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308433u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058784u,p=r4-4;ST(u32,4,p,5308442u,5308437u);r4=p;pc=t;goto out;}
L51001a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308442u;if(X->exec(X->cpu,48,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308442u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308446u);r4=p;}
r2=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5308451u;if(X->exec(X->cpu,19,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308455u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308459u;if(X->exec(X->cpu,4,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308463u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308463u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5308466u);r4=p;}
r2=r5;
{u32 t=5058848u,p=r4-4;ST(u32,4,p,5308474u,5308469u);r4=p;pc=t;goto out;}
L51003a:steps+=8;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
r1=8u;
r7=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308492u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5308493u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5308493u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5308500u,5308495u);r4=p;pc=t;goto out;}
L510054:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5308500u);r4=p;}
{u32 t=5058608u,p=r4-4;ST(u32,4,p,5308506u,5308501u);r4=p;pc=t;goto out;}
L51005a:steps+=6;
{u32 x=LD(u32,4,r4,5308506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5308507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308508u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5308509u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308513u);r4+=12;goto out;}
L510064:steps+=7;
{u32 x=LD(u32,4,r4,5308516u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5308517u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308517u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5308519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308520u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5308521u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5308525u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5100b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308592u:goto L5100b0;
case 5308599u:goto L5100b7;
case 5308608u:goto L5100c0;
case 5308613u:goto L5100c5;
case 5308616u:goto L5100c8;
case 5308631u:goto L5100d7;
case 5308635u:goto L5100db;
case 5308642u:goto L5100e2;
case 5308644u:goto L5100e4;
default:goto out_flags;}
L5100b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308592u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5100e4;
L5100b7:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5308599u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5308603u);
if(cf)goto L5100c5;
L5100c0:steps+=2;
r0=LD(u32,4,(4u+r7),5308608u);
goto L5100c8;
L5100c5:steps+=1;
r0=(4u+r7);
L5100c8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308617u);r4=p;}
r0=LD(u32,4,(20u+r6),5308618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5308621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5308622u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5308631u,5308626u);r4=p;pc=t;goto out;}
L5100d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5100e2;
L5100db:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5308599u;goto out_flags;}goto L5100b7;}
L5100e2:steps+=1;
r0=r6;
L5100e4:steps+=2;
{u32 x=LD(u32,4,r4,5308644u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5308645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5100f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308656u:goto L5100f0;
default:goto out_flags;}
L5100f0:steps+=3;
r1=LD(u32,4,(0u+r0),5308656u);
ST(u32,4,(4u+r2),r1,5308658u);
{pc=LD(u32,4,r4,5308661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308688u:goto L510110;
case 5308704u:goto L510120;
case 5308712u:goto L510128;
case 5308716u:goto L51012c;
case 5308721u:goto L510131;
case 5308727u:goto L510137;
case 5308739u:goto L510143;
case 5308741u:goto L510145;
default:goto out_flags;}
L510110:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5308688u);r4=p;}
r3=LD(u32,4,(16u+r4),5308689u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5308693u);r4=p;}
r5=LD(u32,4,(24u+r4),5308694u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5308698u);r4=p;}
goto L510120;
L510120:steps+=3;
r0=LD(u32,4,(16u+r4),5308704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51012c;
L510128:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510131;
L51012c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5308721u,5308716u);r4=p;pc=t;goto out;}
L510131:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5308721u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510145;
L510137:steps+=3;
{u32 x=LD(u32,4,(0u+r7),5308727u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5308727u);}
r6=(16u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5308739u,5308734u);r4=p;pc=t;goto out;}
L510143:steps+=1;
{if(steps>=X->end){pc=5308704u;goto out_flags;}goto L510120;}
L510145:steps+=4;
{u32 x=LD(u32,4,r4,5308741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5308742u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5308743u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5308744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5101a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308832u:goto L5101a0;
default:goto out_flags;}
L5101a0:steps+=2;
r0=LD(u32,4,(0u+r0),5308832u);
{pc=LD(u32,4,r4,5308834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5101c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308864u:goto L5101c0;
default:goto out_flags;}
L5101c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308864u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5308865u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5308869u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5308870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5101d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308880u:goto L5101d0;
case 5308913u:goto L5101f1;
case 5308917u:goto L5101f5;
case 5308943u:goto L51020f;
default:goto out_flags;}
L5101d0:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5308880u);r4=p;}
r7=r0;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5308892u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5308892u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<1));
r0=(0u+r7+(r0<<2));
if(zf)goto L51020f;
L5101f1:steps+=2;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5101f5:steps+=9;
r7=LD(u32,4,(0u+r1),5308917u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5308919u);
r7=LD(u32,4,(4u+r1),5308922u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5308925u);
r7=LD(u32,4,(8u+r1),5308929u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5308932u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5308917u;goto out_flags;}goto L5101f5;}
L51020f:steps+=2;
{u32 x=LD(u32,4,r4,5308943u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5308944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5308960u:goto L510220;
case 5308981u:goto L510235;
case 5308995u:goto L510243;
case 5308996u:goto L510244;
default:goto out_flags;}
L510220:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5308960u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5308961u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5308965u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5308966u);r4+=4;goto out;}
L510235:steps+=6;
r6=LD(u32,4,(0u+r2),5308981u);
ST(u32,4,(0u+r1),r6,5308983u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5308981u;goto out_flags;}goto L510235;}
L510243:steps+=1;
{u32 x=LD(u32,4,r4,5308995u);r4+=4;r6=x;}
L510244:steps+=1;
{pc=LD(u32,4,r4,5308996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309024u:goto L510260;
case 5309051u:goto L51027b;
case 5309061u:goto L510285;
case 5309084u:goto L51029c;
case 5309085u:goto L51029d;
default:goto out_flags;}
L510260:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309024u);r4=p;}
r1=LD(u32,4,(12u+r4),5309025u);
ST(u8,1,(0u+r4),0u,5309029u);
r0=LD(u32,4,(0u+r4),5309033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309036u);r4=p;}
r0=LD(u32,4,(16u+r4),5309037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309041u);r4=p;}
r1=LD(u32,4,(16u+r4),5309042u);
{u32 t=5310576u,p=r4-4;ST(u32,4,p,5309051u,5309046u);r4=p;pc=t;goto out;}
L51027b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5309054u);r4+=4;goto out;}
L510285:steps+=9;
r6=LD(u32,4,(0u+r1),5309061u);
ST(u32,4,(0u+r0),r6,5309063u);
r6=LD(u32,4,(4u+r1),5309065u);
ST(u32,4,(4u+r0),r6,5309068u);
r6=LD(u32,4,(8u+r1),5309071u);
ST(u32,4,(8u+r0),r6,5309074u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5309061u;goto out_flags;}goto L510285;}
L51029c:steps+=1;
{u32 x=LD(u32,4,r4,5309084u);r4+=4;r6=x;}
L51029d:steps+=1;
{pc=LD(u32,4,r4,5309085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5102a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309088u:goto L5102a0;
default:goto out_flags;}
L5102a0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309088u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5309089u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5309093u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5309094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5102b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309104u:goto L5102b0;
case 5309135u:goto L5102cf;
case 5309182u:goto L5102fe;
default:goto out_flags;}
L5102b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309104u);r4=p;}
r2=LD(u32,4,(16u+r4),5309105u);
ST(u8,1,(0u+r4),0u,5309109u);
r0=LD(u32,4,(0u+r4),5309113u);
r1=LD(u32,4,(0u+r4),5309116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309119u);r4=p;}
r0=LD(u32,4,(16u+r4),5309120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309124u);r4=p;}
r1=LD(u32,4,(16u+r4),5309125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5309129u);r4=p;}
{u32 t=5309712u,p=r4-4;ST(u32,4,p,5309135u,5309130u);r4=p;pc=t;goto out;}
L5102cf:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5309138u);r4+=4;goto out;}
L5102fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5309184u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5309185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309200u:goto L510310;
case 5309222u:goto L510326;
case 5309231u:goto L51032f;
default:goto out_flags;}
L510310:steps+=2;
r0=LD(u32,4,(0u+r0),5309200u);
{pc=LD(u32,4,r4,5309202u);r4+=4;goto out;}
L510326:steps+=4;
ST(u32,4,(0u+r0),r1,5309222u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5309222u;goto out_flags;}goto L510326;}
L51032f:steps+=1;
{pc=LD(u32,4,r4,5309231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309248u:goto L510340;
case 5309297u:goto L510371;
default:goto out_flags;}
L510340:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309248u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5309249u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5309253u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5309254u);r4+=4;goto out;}
L510371:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5309299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5309300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309312u:goto L510380;
default:goto out_flags;}
L510380:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309312u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5309313u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5309317u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5309318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5103a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309344u:goto L5103a0;
case 5309348u:goto L5103a4;
case 5309349u:goto L5103a5;
case 5309353u:goto L5103a9;
case 5309369u:goto L5103b9;
case 5309379u:goto L5103c3;
case 5309380u:goto L5103c4;
case 5309428u:goto L5103f4;
case 5309475u:goto L510423;
case 5309507u:goto L510443;
default:goto out_flags;}
L5103a0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5103c4;
L5103a4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5309348u);r4=p;}
L5103a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5103b9;
L5103a9:steps+=6;
r6=LD(u32,4,(0u+r2),5309353u);
ST(u32,4,(0u+r0),r6,5309355u);
r6=LD(u32,4,(4u+r2),5309357u);
ST(u32,4,(4u+r0),r6,5309360u);
r6=LD(u32,4,(8u+r2),5309363u);
ST(u32,4,(8u+r0),r6,5309366u);
L5103b9:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5309349u;goto out_flags;}goto L5103a5;}
L5103c3:steps+=1;
{u32 x=LD(u32,4,r4,5309379u);r4+=4;r6=x;}
L5103c4:steps+=1;
{pc=LD(u32,4,r4,5309380u);r4+=4;goto out;}
L5103f4:steps+=1;
{pc=LD(u32,4,r4,5309428u);r4+=4;goto out;}
L510423:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5309477u);r4+=4;goto out;}
L510443:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5309509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309520u:goto L510450;
default:goto out_flags;}
L510450:steps+=2;
ST(u32,4,(4u+r0),r1,5309520u);
{pc=LD(u32,4,r4,5309523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309584u:goto L510490;
case 5309605u:goto L5104a5;
case 5309631u:goto L5104bf;
case 5309632u:goto L5104c0;
case 5309653u:goto L5104d5;
case 5309667u:goto L5104e3;
case 5309668u:goto L5104e4;
default:goto out_flags;}
L510490:steps+=2;
r0=LD(u32,4,(0u+r0),5309584u);
{pc=LD(u32,4,r4,5309586u);r4+=4;goto out;}
L5104a5:steps+=10;
r6=LD(u32,4,(0u+r1),5309605u);
ST(u32,4,(0u+r0),r6,5309607u);
r6=LD(u32,4,(4u+r1),5309609u);
ST(u32,4,(4u+r0),r6,5309612u);
r6=LD(u32,4,(8u+r1),5309615u);
ST(u32,4,(8u+r0),r6,5309618u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5309605u;goto out_flags;}goto L5104a5;}
L5104bf:steps+=1;
{u32 x=LD(u32,4,r4,5309631u);r4+=4;r6=x;}
L5104c0:steps+=1;
{pc=LD(u32,4,r4,5309632u);r4+=4;goto out;}
L5104d5:steps+=6;
r6=LD(u32,4,(0u+r2),5309653u);
ST(u32,4,(0u+r1),r6,5309655u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5309653u;goto out_flags;}goto L5104d5;}
L5104e3:steps+=1;
{u32 x=LD(u32,4,r4,5309667u);r4+=4;r6=x;}
L5104e4:steps+=1;
{pc=LD(u32,4,r4,5309668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5104f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309680u:goto L5104f0;
case 5309707u:goto L51050b;
default:goto out_flags;}
L5104f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309680u);r4=p;}
r1=LD(u32,4,(12u+r4),5309681u);
ST(u8,1,(0u+r4),0u,5309685u);
r0=LD(u32,4,(0u+r4),5309689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309692u);r4=p;}
r0=LD(u32,4,(16u+r4),5309693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5309697u);r4=p;}
r1=LD(u32,4,(16u+r4),5309698u);
{u32 t=5310576u,p=r4-4;ST(u32,4,p,5309707u,5309702u);r4=p;pc=t;goto out;}
L51050b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5309710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309712u:goto L510510;
case 5309752u:goto L510538;
case 5309760u:goto L510540;
case 5309787u:goto L51055b;
case 5309822u:goto L51057e;
default:goto out_flags;}
L510510:steps+=18;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309712u);r4=p;}
r7=r0;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5309724u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5309724u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51055b;
L510538:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L510540:steps+=9;
r7=LD(u32,4,(4294967284u+r1),5309760u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,5309768u);
r7=LD(u32,4,(4u+r1),5309771u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5309774u);
r7=LD(u32,4,(8u+r1),5309778u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5309781u);
if(!zf){if(steps>=X->end){pc=5309760u;goto out_flags;}goto L510540;}
L51055b:steps+=2;
{u32 x=LD(u32,4,r4,5309787u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5309788u);r4+=4;goto out;}
L51057e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5309824u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5309825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309840u:goto L510590;
case 5309908u:goto L5105d4;
default:goto out_flags;}
L510590:steps+=2;
r0=LD(u32,4,(0u+r0),5309840u);
{pc=LD(u32,4,r4,5309842u);r4+=4;goto out;}
L5105d4:steps+=1;
{pc=LD(u32,4,r4,5309908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5105f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5309936u:goto L5105f0;
case 5310000u:goto L510630;
case 5310004u:goto L510634;
case 5310009u:goto L510639;
case 5310014u:goto L51063e;
case 5310023u:goto L510647;
case 5310027u:goto L51064b;
case 5310032u:goto L510650;
case 5310037u:goto L510655;
case 5310042u:goto L51065a;
case 5310059u:goto L51066b;
case 5310069u:goto L510675;
case 5310085u:goto L510685;
case 5310090u:goto L51068a;
case 5310097u:goto L510691;
case 5310108u:goto L51069c;
case 5310112u:goto L5106a0;
case 5310115u:goto L5106a3;
case 5310135u:goto L5106b7;
case 5310151u:goto L5106c7;
case 5310159u:goto L5106cf;
case 5310170u:goto L5106da;
case 5310174u:goto L5106de;
case 5310183u:goto L5106e7;
case 5310229u:goto L510715;
case 5310243u:goto L510723;
case 5310244u:goto L510724;
default:goto out_flags;}
L5105f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5309936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5309939u);r4=p;}
{u32 x=7899888u,p=r4-4;ST(u32,4,p,x,5309941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5309946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309952u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5309956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5309957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5309958u);r4=p;}
r0=LD(u32,4,(8474856u),5309959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5309966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5309970u);
ST(u32,4,(4294967280u+r5),r4,5309976u);
r3=LD(u32,4,(24u+r5),5309979u);
r7=LD(u32,4,(28u+r5),5309982u);
ST(u32,4,(4294967272u+r5),r3,5309985u);
ST(u32,4,(4294967276u+r5),r7,5309988u);
ST(u32,4,(4294967292u+r5),0u,5309991u);
r7=r7;
L510630:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510639;
L510634:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5310004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51063e;
L510639:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310014u,5310009u);r4=p;pc=t;goto out;}
L51063e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5310014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5106e7;
L510647:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510650;
L51064b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310032u,5310027u);r4=p;pc=t;goto out;}
L510650:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5310032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51065a;
L510655:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310042u,5310037u);r4=p;pc=t;goto out;}
L51065a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310045u);r4=p;}
r0=LD(u32,4,(20u+r5),5310046u);
r1=LD(u32,4,(4u+r0),5310049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310053u);r4=p;}
{u32 t=5297072u,p=r4-4;ST(u32,4,p,5310059u,5310054u);r4=p;pc=t;goto out;}
L51066b:steps+=3;
r1=LD(u32,4,(8u+r5),5310059u);
r6=r0;
{u32 t=5297232u,p=r4-4;ST(u32,4,p,5310069u,5310064u);r4=p;pc=t;goto out;}
L510675:steps+=6;
r2=LD(u32,4,(20u+r5),5310069u);
ST(u32,4,(4u+r2),r6,5310072u);
r0=LD(u32,4,(4u+r6),5310075u);
ST(u32,4,(0u+r0),r6,5310078u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5310080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51068a;
L510685:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310090u,5310085u);r4=p;pc=t;goto out;}
L51068a:steps+=3;
r7=LD(u32,4,(0u+r7),5310090u);
ST(u32,4,(28u+r5),r7,5310092u);
{if(steps>=X->end){pc=5310000u;goto out_flags;}goto L510630;}
L510691:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5283424u,p=r4-4;ST(u32,4,p,5310108u,5310103u);r4=p;pc=t;goto out;}
L51069c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5106de;
L5106a0:steps+=1;
r3=LD(u32,4,(8u+r5),5310112u);
L5106a3:steps+=6;
r1=LD(u32,4,(16u+r5),5310115u);
r2=LD(u32,4,(20u+r5),5310118u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5310124u);
ST(u32,4,(36u+r5),r2,5310127u);
{u32 t=5290608u,p=r4-4;ST(u32,4,p,5310135u,5310130u);r4=p;pc=t;goto out;}
L5106b7:steps+=7;
r1=LD(u32,4,(4u+r0),5310135u);
r2=LD(u32,4,(0u+r0),5310138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5310141u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310145u);r4=p;}
{u32 t=5310384u,p=r4-4;ST(u32,4,p,5310151u,5310146u);r4=p;pc=t;goto out;}
L5106c7:steps+=2;
r6=(4294967272u+r5);
{u32 t=5290688u,p=r4-4;ST(u32,4,p,5310159u,5310154u);r4=p;pc=t;goto out;}
L5106cf:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5283424u,p=r4-4;ST(u32,4,p,5310170u,5310165u);r4=p;pc=t;goto out;}
L5106da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5310115u;goto out_flags;}goto L5106a3;}
L5106de:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5310174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5310176u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5310183u,5310178u);r4=p;pc=t;goto out;}
L5106e7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5310183u);
ST(u32,4,(0u+X->fs),r1,5310186u);
{u32 x=LD(u32,4,r4,5310193u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5310194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5310195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5310196u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5310199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5310200u);r4+=36;goto out;}
L510715:steps+=6;
r6=LD(u32,4,(0u+r2),5310229u);
ST(u32,4,(0u+r1),r6,5310231u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5310229u;goto out_flags;}goto L510715;}
L510723:steps+=1;
{u32 x=LD(u32,4,r4,5310243u);r4+=4;r6=x;}
L510724:steps+=1;
{pc=LD(u32,4,r4,5310244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310256u:goto L510730;
case 5310283u:goto L51074b;
case 5310293u:goto L510755;
case 5310320u:goto L510770;
case 5310321u:goto L510771;
case 5310366u:goto L51079e;
default:goto out_flags;}
L510730:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310256u);r4=p;}
r1=LD(u32,4,(8u+r4),5310257u);
ST(u8,1,(0u+r4),0u,5310261u);
r0=LD(u32,4,(0u+r4),5310265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310268u);r4=p;}
r0=LD(u32,4,(16u+r4),5310269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310273u);r4=p;}
r1=LD(u32,4,(16u+r4),5310274u);
{u32 t=5310576u,p=r4-4;ST(u32,4,p,5310283u,5310278u);r4=p;pc=t;goto out;}
L51074b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5310286u);r4+=4;goto out;}
L510755:steps+=10;
r6=LD(u32,4,(4294967284u+r1),5310293u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,5310304u);
r6=LD(u32,4,(4u+r1),5310306u);
ST(u32,4,(4u+r0),r6,5310309u);
r6=LD(u32,4,(8u+r1),5310312u);
ST(u32,4,(8u+r0),r6,5310315u);
if(!zf){if(steps>=X->end){pc=5310293u;goto out_flags;}goto L510755;}
L510770:steps+=1;
{u32 x=LD(u32,4,r4,5310320u);r4+=4;r6=x;}
L510771:steps+=1;
{pc=LD(u32,4,r4,5310321u);r4+=4;goto out;}
L51079e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5310368u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5310369u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5107b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310384u:goto L5107b0;
case 5310406u:goto L5107c6;
case 5310411u:goto L5107cb;
case 5310416u:goto L5107d0;
case 5310421u:goto L5107d5;
case 5310428u:goto L5107dc;
case 5310451u:goto L5107f3;
case 5310457u:goto L5107f9;
case 5310464u:goto L510800;
case 5310515u:goto L510833;
case 5310525u:goto L51083d;
case 5310530u:goto L510842;
case 5310549u:goto L510855;
case 5310563u:goto L510863;
case 5310564u:goto L510864;
default:goto out_flags;}
L5107b0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5310387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310388u);r4=p;}
r6=LD(u32,4,(28u+r4),5310389u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5310393u);r4=p;}
r7=LD(u32,4,(28u+r4),5310394u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5310400u);
if(!zf)goto L5107cb;
L5107c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310411u,5310406u);r4=p;pc=t;goto out;}
L5107cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5310411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5107d5;
L5107d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310421u,5310416u);r4=p;pc=t;goto out;}
L5107d5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5310421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5310424u);
if(zf)goto L510800;
L5107dc:steps+=8;
r0=LD(u32,4,(4u+r6),5310428u);
r1=r5;
ST(u32,4,(0u+r0),r1,5310433u);
r2=LD(u32,4,(0u+r6),5310435u);
r0=LD(u32,4,(4u+r6),5310437u);
r1=(8u+r6);
ST(u32,4,(4u+r2),r0,5310443u);
{u32 t=5222928u,p=r4-4;ST(u32,4,p,5310451u,5310446u);r4=p;pc=t;goto out;}
L5107f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310451u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5310457u,5310452u);r4=p;pc=t;goto out;}
L5107f9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5310460u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5310460u);}
L510800:steps+=8;
r0=LD(u32,4,(24u+r4),5310464u);
ST(u32,4,(0u+r0),r7,5310468u);
{u32 x=LD(u32,4,r4,5310470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5310471u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5310472u);
{u32 x=LD(u32,4,r4,5310475u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5310479u);r4+=16;goto out;}
L510833:steps+=4;
r2=LD(u32,4,(0u+r6),5310515u);
r0=LD(u32,4,(4u+r6),5310517u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5310520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510842;
L51083d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5310530u,5310525u);r4=p;pc=t;goto out;}
L510842:steps+=5;
r1=LD(u32,4,(4u+r6),5310530u);
r2=LD(u32,4,(0u+r1),5310533u);
ST(u32,4,(4u+r6),r2,5310535u);
r0=r7;
{pc=LD(u32,4,r4,5310540u);r4+=4;goto out;}
L510855:steps+=6;
r6=LD(u32,4,(0u+r2),5310549u);
ST(u32,4,(0u+r1),r6,5310551u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5310549u;goto out_flags;}goto L510855;}
L510863:steps+=1;
{u32 x=LD(u32,4,r4,5310563u);r4+=4;r6=x;}
L510864:steps+=1;
{pc=LD(u32,4,r4,5310564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310576u:goto L510870;
case 5310580u:goto L510874;
case 5310581u:goto L510875;
case 5310585u:goto L510879;
case 5310601u:goto L510889;
case 5310611u:goto L510893;
case 5310612u:goto L510894;
default:goto out_flags;}
L510870:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510894;
L510874:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310580u);r4=p;}
L510875:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510889;
L510879:steps+=6;
r6=LD(u32,4,(0u+r1),5310585u);
ST(u32,4,(0u+r0),r6,5310587u);
r6=LD(u32,4,(4u+r1),5310589u);
ST(u32,4,(4u+r0),r6,5310592u);
r6=LD(u32,4,(8u+r1),5310595u);
ST(u32,4,(8u+r0),r6,5310598u);
L510889:steps+=4;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5310581u;goto out_flags;}goto L510875;}
L510893:steps+=1;
{u32 x=LD(u32,4,r4,5310611u);r4+=4;r6=x;}
L510894:steps+=1;
{pc=LD(u32,4,r4,5310612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5108c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310656u:goto L5108c0;
default:goto out_flags;}
L5108c0:steps+=7;
r0=LD(u32,4,(16u+r4),5310656u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(16u+r4),r1,5310663u);
r0=LD(u32,4,(8u+r4),5310667u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(8u+r4),r1,5310674u);
{pc=7555367u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5108e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310688u:goto L5108e0;
default:goto out_flags;}
L5108e0:steps+=7;
r0=LD(u32,4,(16u+r4),5310688u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(16u+r4),r1,5310695u);
r0=LD(u32,4,(8u+r4),5310699u);
r1=(0u+r0+(r0<<0));
ST(u32,4,(8u+r4),r1,5310706u);
{pc=7554634u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310720u:goto L510900;
default:goto out_flags;}
L510900:steps+=5;
r0=LD(u32,4,(8u+r4),5310720u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5310724u)))<<0)&65535u);
r2=LD(u32,4,(4u+r4),5310727u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),5310731u);
{pc=LD(u32,4,r4,5310734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310736u:goto L510910;
case 5310768u:goto L510930;
default:goto out_flags;}
L510910:steps+=12;
r0=LD(u32,4,(16u+r4),5310736u);
r2=LD(u32,4,(12u+r4),5310740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310744u);r4=p;}
r6=LD(u32,4,(8u+r4),5310745u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),5310752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5310757u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310762u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5310768u,5310763u);r4=p;pc=t;goto out;}
L510930:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5310773u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5310774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310784u:goto L510940;
case 5310816u:goto L510960;
default:goto out_flags;}
L510940:steps+=12;
r0=LD(u32,4,(16u+r4),5310784u);
r2=LD(u32,4,(12u+r4),5310788u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310792u);r4=p;}
r6=LD(u32,4,(8u+r4),5310793u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(12u+r4),5310800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310804u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5310805u);r4=p;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5310809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310810u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5310816u,5310811u);r4=p;pc=t;goto out;}
L510960:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5310821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5310822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5109a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5310880u:goto L5109a0;
case 5310931u:goto L5109d3;
case 5310989u:goto L510a0d;
case 5311016u:goto L510a28;
case 5311035u:goto L510a3b;
case 5311050u:goto L510a4a;
case 5311057u:goto L510a51;
default:goto out_flags;}
L5109a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5310880u);r4=p;}
{u32 x=7804604u,p=r4-4;ST(u32,4,p,x,5310882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5310887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310893u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5310897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5310898u);r4=p;}
r0=LD(u32,4,(8474856u),5310899u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310906u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5310911u);
r6=r1;
ST(u32,4,(16u+r4),r6,5310919u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5310925u);r4=p;}
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5310931u,5310926u);r4=p;pc=t;goto out;}
L5109d3:steps+=18;
ST(u32,4,(100u+r4),r3,5310931u);
r0=15u;
ST(u32,4,(28u+r6),r0,5310940u);
ST(u32,4,(24u+r6),r3,5310943u);
ST(u8,1,(8u+r6),((r3>>0)&255u),5310946u);
ST(u32,4,(56u+r6),r0,5310949u);
ST(u32,4,(52u+r6),r3,5310952u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5310955u);
ST(u32,4,(84u+r6),r0,5310958u);
ST(u32,4,(80u+r6),r3,5310961u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5310964u);
ST(u32,4,(112u+r6),r0,5310967u);
ST(u32,4,(108u+r6),r3,5310970u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5310973u);
r1=LD(u32,4,(108u+r4),5310976u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(100u+r4),4u,5310982u);
if(!zf)goto L510a4a;
L510a0d:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5310989u);r4=p;}
{u32 x=8093828u,p=r4-4;ST(u32,4,p,x,5310990u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r0,5310999u);
ST(u32,4,(48u+r4),r3,5311003u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5311007u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5311016u,5311011u);r4=p;pc=t;goto out;}
L510a28:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311020u);r4=p;}
r1=(52u+r4);
ST(u8,1,(104u+r4),5u,5311025u);
{u32 t=4959168u,p=r4-4;ST(u32,4,p,5311035u,5311030u);r4=p;pc=t;goto out;}
L510a3b:steps+=4;
{u32 x=8299520u,p=r4-4;ST(u32,4,p,x,5311035u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311044u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5311050u,5311045u);r4=p;pc=t;goto out;}
L510a4a:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311051u);r4=p;}
{u32 t=7471653u,p=r4-4;ST(u32,4,p,5311057u,5311052u);r4=p;pc=t;goto out;}
L510a51:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(92u+r4),5311062u);
ST(u32,4,(0u+X->fs),r1,5311066u);
{u32 x=LD(u32,4,r4,5311073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5311074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311075u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311079u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311088u:goto L510a70;
case 5311145u:goto L510aa9;
case 5311158u:goto L510ab6;
case 5311167u:goto L510abf;
case 5311170u:goto L510ac2;
case 5311191u:goto L510ad7;
case 5311200u:goto L510ae0;
case 5311203u:goto L510ae3;
case 5311217u:goto L510af1;
case 5311226u:goto L510afa;
case 5311229u:goto L510afd;
case 5311243u:goto L510b0b;
case 5311252u:goto L510b14;
case 5311255u:goto L510b17;
case 5311279u:goto L510b2f;
default:goto out_flags;}
L510a70:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5311088u);r4=p;}
{u32 x=7790564u,p=r4-4;ST(u32,4,p,x,5311090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5311095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5311103u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5311104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5311106u);r4=p;}
r0=LD(u32,4,(8474856u),5311107u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311114u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5311119u);
r6=r1;
ST(u32,4,(20u+r4),r6,5311127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311131u);r4=p;}
ST(u32,4,(36u+r4),4u,5311132u);
{u32 t=7471464u,p=r4-4;ST(u32,4,p,5311145u,5311140u);r4=p;pc=t;goto out;}
L510aa9:steps+=4;
r5=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(112u+r6),5311153u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510ac2;
L510ab6:steps+=3;
r0=LD(u32,4,(92u+r6),5311158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5311167u,5311162u);r4=p;pc=t;goto out;}
L510abf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510ac2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(112u+r6),r7,5311177u);
ST(u32,4,(108u+r6),r3,5311180u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5311183u);
{u32 x=LD(u32,4,(84u+r6),5311186u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510ae3;
L510ad7:steps+=3;
r0=LD(u32,4,(64u+r6),5311191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5311200u,5311195u);r4=p;pc=t;goto out;}
L510ae0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510ae3:steps+=5;
ST(u32,4,(84u+r6),r7,5311203u);
ST(u32,4,(80u+r6),r3,5311206u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5311209u);
{u32 x=LD(u32,4,(56u+r6),5311212u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510afd;
L510af1:steps+=3;
r0=LD(u32,4,(36u+r6),5311217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5311226u,5311221u);r4=p;pc=t;goto out;}
L510afa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510afd:steps+=5;
ST(u32,4,(56u+r6),r7,5311229u);
ST(u32,4,(52u+r6),r3,5311232u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5311235u);
{u32 x=LD(u32,4,(28u+r6),5311238u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L510b17;
L510b0b:steps+=3;
r0=LD(u32,4,(8u+r6),5311243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5311252u,5311247u);r4=p;pc=t;goto out;}
L510b14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510b17:steps+=6;
ST(u32,4,(28u+r6),r7,5311255u);
ST(u32,4,(24u+r6),r3,5311258u);
r1=r6;
ST(u8,1,(8u+r6),((r3>>0)&255u),5311263u);
ST(u32,4,(32u+r4),4294967295u,5311266u);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5311279u,5311274u);r4=p;pc=t;goto out;}
L510b2f:steps+=9;
r1=LD(u32,4,(24u+r4),5311279u);
ST(u32,4,(0u+X->fs),r1,5311283u);
{u32 x=LD(u32,4,r4,5311290u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5311291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5311292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311293u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5311294u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311312u:goto L510b50;
case 5311324u:goto L510b5c;
default:goto out_flags;}
L510b50:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5311318u);r4=p;}
{u32 t=7472918u,p=r4-4;ST(u32,4,p,5311324u,5311319u);r4=p;pc=t;goto out;}
L510b5c:steps+=12;
r1=LD(u32,4,(24u+r4),5311324u);
r2=LD(u32,4,(0u+r0),5311328u);
ST(u32,4,(0u+r1),r2,5311330u);
r2=LD(u32,4,(4u+r0),5311332u);
ST(u32,4,(4u+r1),r2,5311335u);
r2=LD(u32,4,(8u+r0),5311338u);
r0=LD(u32,4,(12u+r0),5311341u);
ST(u32,4,(8u+r1),r2,5311344u);
ST(u32,4,(12u+r1),r0,5311347u);
r0=r1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5311355u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311360u:goto L510b80;
case 5311369u:goto L510b89;
case 5311380u:goto L510b94;
case 5311385u:goto L510b99;
case 5311400u:goto L510ba8;
case 5311409u:goto L510bb1;
default:goto out_flags;}
L510b80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311361u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),5311364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510bb1;
L510b89:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5311369u);r4=p;}
r1=(8u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5311380u,5311375u);r4=p;pc=t;goto out;}
L510b94:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5311380u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510ba8;
L510b99:steps+=4;
r0=LD(u32,4,(8535132u),5311385u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535132u),r0,5311393u);
ST(u32,4,(0u+r6),r0,5311398u);
L510ba8:steps+=2;
r1=(4u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5311409u,5311404u);r4=p;pc=t;goto out;}
L510bb1:steps+=4;
r0=LD(u32,4,(0u+r6),5311409u);
{u32 x=LD(u32,4,r4,5311411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5311413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311424u:goto L510bc0;
case 5311439u:goto L510bcf;
case 5311447u:goto L510bd7;
case 5311453u:goto L510bdd;
case 5311462u:goto L510be6;
default:goto out_flags;}
L510bc0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311425u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5311428u);r4=p;}
r1=(8u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5311439u,5311434u);r4=p;pc=t;goto out;}
L510bcf:steps+=3;
r0=LD(u32,4,(4u+r6),5311439u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510bdd;
L510bd7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5311450u);
L510bdd:steps+=2;
r1=(4u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5311462u,5311457u);r4=p;pc=t;goto out;}
L510be6:steps+=3;
{u32 x=LD(u32,4,r4,5311462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311463u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5311464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311472u:goto L510bf0;
case 5311488u:goto L510c00;
case 5311495u:goto L510c07;
case 5311500u:goto L510c0c;
case 5311506u:goto L510c12;
case 5311526u:goto L510c26;
default:goto out_flags;}
L510bf0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5311474u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5311477u);r4=p;}
r1=(12u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5311488u,5311483u);r4=p;pc=t;goto out;}
L510c00:steps+=3;
r0=LD(u32,4,(4u+r7),5311488u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L510c12;
L510c07:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510c12;
L510c0c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5311503u);
L510c12:steps+=7;
r6=LD(u32,4,(4u+r7),5311506u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=~(r6);
r1=(8u+r4);
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5311526u,5311521u);r4=p;pc=t;goto out;}
L510c26:steps+=5;
{u32 x=LD(u32,4,r4,5311526u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5311529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311530u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5311531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311552u:goto L510c40;
case 5311556u:goto L510c44;
case 5311558u:goto L510c46;
default:goto out_flags;}
L510c40:steps+=1;
ST(u32,4,(0u+r1),7964460u,5311552u);
goto L510c46;
L510c44:steps+=1;
if(!sf)goto L510c46;
L510c46:steps+=1;
{pc=LD(u32,4,r4,5311558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311600u:goto L510c70;
case 5311610u:goto L510c7a;
case 5311617u:goto L510c81;
case 5311630u:goto L510c8e;
case 5311638u:goto L510c96;
case 5311644u:goto L510c9c;
case 5311653u:goto L510ca5;
case 5311701u:goto L510cd5;
case 5311710u:goto L510cde;
default:goto out_flags;}
L510c70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5311600u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5311602u);r4=p;}
r7=r1;
{u32 t=7471499u,p=r4-4;ST(u32,4,p,5311610u,5311605u);r4=p;pc=t;goto out;}
L510c7a:steps+=2;
ST(u32,4,(0u+r7),r0,5311610u);
{u32 t=7471159u,p=r4-4;ST(u32,4,p,5311617u,5311612u);r4=p;pc=t;goto out;}
L510c81:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5311617u);r4=p;}
r1=(12u+r4);
r6=r0;
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5311630u,5311625u);r4=p;pc=t;goto out;}
L510c8e:steps+=3;
r0=LD(u32,4,(4u+r6),5311630u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510c9c;
L510c96:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5311641u);
L510c9c:steps+=2;
r1=(8u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5311653u,5311648u);r4=p;pc=t;goto out;}
L510ca5:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5311655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5311656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5311657u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5311658u);r4+=4;goto out;}
L510cd5:steps+=2;
r1=(12u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5311710u,5311705u);r4=p;pc=t;goto out;}
L510cde:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5311712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5311713u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5311714u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311728u:goto L510cf0;
case 5311734u:goto L510cf6;
case 5311739u:goto L510cfb;
case 5311743u:goto L510cff;
case 5311753u:goto L510d09;
default:goto out_flags;}
L510cf0:steps+=3;
r1=LD(u32,4,(0u+r1),5311728u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510d09;
L510cf6:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5311739u,5311734u);r4=p;pc=t;goto out;}
L510cfb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510d09;
L510cff:steps+=5;
r2=LD(u32,4,(0u+r0),5311743u);
r1=r0;
r0=LD(u32,4,(0u+r2),5311747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5311749u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5311753u,5311751u);r4=p;pc=t;goto out;}
L510d09:steps+=1;
{pc=LD(u32,4,r4,5311753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311760u:goto L510d10;
case 5311772u:goto L510d1c;
case 5311782u:goto L510d26;
case 5311788u:goto L510d2c;
case 5311793u:goto L510d31;
case 5311798u:goto L510d36;
case 5311808u:goto L510d40;
case 5311812u:goto L510d44;
case 5311814u:goto L510d46;
default:goto out_flags;}
L510d10:steps+=5;
r1=LD(u32,4,(0u+r1),5311760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311762u);r4=p;}
r6=LD(u32,4,(8u+r4),5311763u);
{u32 x=r6,y=(LD(u32,4,(12u+r1),5311767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510d40;
L510d1c:steps+=4;
r0=LD(u32,4,(8u+r1),5311772u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5311775u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510d46;
L510d26:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5311782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510d46;
L510d2c:steps+=1;
{u32 t=7471159u,p=r4-4;ST(u32,4,p,5311793u,5311788u);r4=p;pc=t;goto out;}
L510d31:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r0),5311793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L510d44;
L510d36:steps+=4;
r1=LD(u32,4,(8u+r0),5311798u);
r0=LD(u32,4,(0u+r1+(r6<<2)),5311801u);
{u32 x=LD(u32,4,r4,5311804u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5311805u);r4+=8;goto out;}
L510d40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=5311782u;goto out_flags;}goto L510d26;}
L510d44:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L510d46:steps+=2;
{u32 x=LD(u32,4,r4,5311814u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5311815u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311824u:goto L510d50;
case 5311840u:goto L510d60;
case 5311846u:goto L510d66;
case 5311849u:goto L510d69;
default:goto out_flags;}
L510d50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5311824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311829u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,5311832u);
if(zf)goto L510d69;
L510d60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5311846u,5311841u);r4=p;pc=t;goto out;}
L510d66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510d69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5311851u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5311852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311856u:goto L510d70;
default:goto out_flags;}
L510d70:steps+=5;
r0=r1;
r1=LD(u32,4,(4u+r4),5311858u);
ST(u32,4,(4u+r0),r1,5311862u);
ST(u32,4,(0u+r0),7964620u,5311865u);
{pc=LD(u32,4,r4,5311871u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311904u:goto L510da0;
default:goto out_flags;}
L510da0:steps+=2;
ST(u32,4,(0u+r1),7964460u,5311904u);
{pc=LD(u32,4,r4,5311910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311920u:goto L510db0;
default:goto out_flags;}
L510db0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5311922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311936u:goto L510dc0;
default:goto out_flags;}
L510dc0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5311941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311952u:goto L510dd0;
default:goto out_flags;}
L510dd0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5311957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5311968u:goto L510de0;
case 5311984u:goto L510df0;
case 5311990u:goto L510df6;
case 5311993u:goto L510df9;
default:goto out_flags;}
L510de0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5311968u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311973u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,5311976u);
if(zf)goto L510df9;
L510df0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5311984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5311990u,5311985u);r4=p;pc=t;goto out;}
L510df6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510df9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5311995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5311996u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312000u:goto L510e00;
default:goto out_flags;}
L510e00:steps+=5;
r0=r1;
r1=LD(u32,4,(4u+r4),5312002u);
ST(u32,4,(4u+r0),r1,5312006u);
ST(u32,4,(0u+r0),7964468u,5312009u);
{pc=LD(u32,4,r4,5312015u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312032u:goto L510e20;
default:goto out_flags;}
L510e20:steps+=2;
ST(u32,4,(0u+r1),7964460u,5312032u);
{pc=LD(u32,4,r4,5312038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312048u:goto L510e30;
case 5312064u:goto L510e40;
case 5312070u:goto L510e46;
case 5312073u:goto L510e49;
default:goto out_flags;}
L510e30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5312048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312053u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7964460u,5312056u);
if(zf)goto L510e49;
L510e40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5312070u,5312065u);r4=p;pc=t;goto out;}
L510e46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510e49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5312075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5312076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312128u:goto L510e80;
case 5312232u:goto L510ee8;
case 5312242u:goto L510ef2;
case 5312277u:goto L510f15;
case 5312288u:goto L510f20;
case 5312295u:goto L510f27;
case 5312304u:goto L510f30;
case 5312306u:goto L510f32;
case 5312308u:goto L510f34;
case 5312317u:goto L510f3d;
case 5312320u:goto L510f40;
case 5312337u:goto L510f51;
case 5312370u:goto L510f72;
default:goto out_flags;}
L510e80:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5312128u);r4=p;}
{u32 x=7828731u,p=r4-4;ST(u32,4,p,x,5312130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5312135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312141u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5312148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5312155u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312163u);r4=p;}
r0=LD(u32,4,(8474856u),5312164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312171u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5312179u);
r0=LD(u32,4,(188u+r4),5312185u);
r6=r1;
ST(u32,4,(16u+r4),r6,5312194u);
ST(u32,4,(4u+r6),r0,5312198u);
ST(u32,4,(172u+r4),0u,5312201u);
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,5312212u);r4=p;}
r1=(40u+r4);
ST(u32,4,(0u+r6),7964664u,5312221u);
{u32 t=5310880u,p=r4-4;ST(u32,4,p,5312232u,5312227u);r4=p;pc=t;goto out;}
L510ee8:steps+=3;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312236u);r4=p;}
{u32 t=7472918u,p=r4-4;ST(u32,4,p,5312242u,5312237u);r4=p;pc=t;goto out;}
L510ef2:steps+=11;
r2=LD(u32,4,(0u+r0),5312242u);
ST(u32,4,(8u+r6),r2,5312244u);
r1=LD(u32,4,(4u+r0),5312247u);
ST(u32,4,(12u+r6),r1,5312250u);
r2=LD(u32,4,(8u+r0),5312253u);
ST(u32,4,(16u+r6),r2,5312256u);
r0=LD(u32,4,(12u+r0),5312259u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
ST(u32,4,(20u+r6),r0,5312269u);
{u32 t=5311088u,p=r4-4;ST(u32,4,p,5312277u,5312272u);r4=p;pc=t;goto out;}
L510f15:steps+=3;
r7=LD(u32,4,(180u+r4),5312277u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510f51;
L510f20:steps+=3;
r0=LD(u32,4,(20u+r6),5312288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L510f32;
L510f27:steps+=3;
r1=LD(u32,4,(16u+r6),5312295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312298u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,5312304u,5312299u);r4=p;pc=t;goto out;}
L510f30:steps+=1;
goto L510f3d;
L510f32:steps+=1;
if(!(sf^of))goto L510f40;
L510f34:steps+=3;
r2=LD(u32,4,(16u+r6),5312308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5312311u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5312317u,5312312u);r4=p;pc=t;goto out;}
L510f3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L510f40:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(184u+r4),5312320u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(16u+r6),r7,5312329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5312334u);
L510f51:steps+=9;
r0=r6;
r1=LD(u32,4,(164u+r4),5312339u);
ST(u32,4,(0u+X->fs),r1,5312346u);
{u32 x=LD(u32,4,r4,5312353u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5312354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5312355u);r4+=4;r6=x;}
r1=LD(u32,4,(144u+r4),5312356u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5312370u,5312365u);r4=p;pc=t;goto out;}
L510f72:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312376u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f510f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312384u:goto L510f80;
case 5312426u:goto L510faa;
case 5312431u:goto L510faf;
case 5312438u:goto L510fb6;
case 5312457u:goto L510fc9;
case 5312470u:goto L510fd6;
case 5312472u:goto L510fd8;
case 5312474u:goto L510fda;
case 5312476u:goto L510fdc;
case 5312548u:goto L511024;
case 5312550u:goto L511026;
case 5312559u:goto L51102f;
case 5312562u:goto L511032;
default:goto out_flags;}
L510f80:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5312384u);r4=p;}
{u32 x=7849003u,p=r4-4;ST(u32,4,p,x,5312386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5312391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312399u);r4=p;}
r0=LD(u32,4,(8474856u),5312400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5312412u);
r6=LD(u32,4,(28u+r4),5312418u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L510fdc;
L510faa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5312426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L510fdc;
L510faf:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5312431u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5312438u,5312433u);r4=p;pc=t;goto out;}
L510fb6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5312441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5312447u);
if(zf)goto L510fd8;
L510fc9:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5312457u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5312459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5312461u);r4=p;}
r1=r0;
{u32 t=5312128u,p=r4-4;ST(u32,4,p,5312470u,5312465u);r4=p;pc=t;goto out;}
L510fd6:steps+=1;
goto L510fda;
L510fd8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L510fda:steps+=1;
ST(u32,4,(0u+r6),r0,5312474u);
L510fdc:steps+=7;
r0=2u;
r1=LD(u32,4,(12u+r4),5312481u);
ST(u32,4,(0u+X->fs),r1,5312485u);
{u32 x=LD(u32,4,r4,5312492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5312493u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312497u);r4+=4;goto out;}
L511024:steps+=1;
if(!(sf^of))goto L511032;
L511026:steps+=3;
r1=LD(u32,4,(16u+r6),5312550u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312553u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5312559u,5312554u);r4=p;pc=t;goto out;}
L51102f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511032:steps+=3;
ST(u32,4,(0u+r6),7964460u,5312562u);
{u32 x=LD(u32,4,r4,5312568u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5312569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312576u:goto L511040;
case 5312592u:goto L511050;
case 5312660u:goto L511094;
case 5312662u:goto L511096;
case 5312671u:goto L51109f;
case 5312672u:goto L5110a0;
default:goto out_flags;}
L511040:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312579u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312584u);r4=p;}
r6=r1;
{u32 t=7472918u,p=r4-4;ST(u32,4,p,5312592u,5312587u);r4=p;pc=t;goto out;}
L511050:steps+=12;
r1=LD(u32,4,(0u+r0),5312592u);
ST(u32,4,(8u+r6),r1,5312594u);
r2=LD(u32,4,(4u+r0),5312597u);
ST(u32,4,(12u+r6),r2,5312600u);
r1=LD(u32,4,(8u+r0),5312603u);
ST(u32,4,(16u+r6),r1,5312606u);
r2=LD(u32,4,(12u+r0),5312609u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r2,5312615u);
{u32 x=LD(u32,4,r4,5312618u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312622u);r4+=8;goto out;}
L511094:steps+=1;
if(!(sf^of))goto L5110a0;
L511096:steps+=3;
r1=LD(u32,4,(16u+r1),5312662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312665u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5312671u,5312666u);r4=p;pc=t;goto out;}
L51109f:steps+=1;
{u32 x=LD(u32,4,r4,5312671u);r4+=4;r1=x;}
L5110a0:steps+=1;
{pc=LD(u32,4,r4,5312672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5110b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312688u:goto L5110b0;
case 5312703u:goto L5110bf;
default:goto out_flags;}
L5110b0:steps+=5;
r0=LD(u8,1,(4u+r4),5312688u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312697u);r4=p;}
{u32 t=7472647u,p=r4-4;ST(u32,4,p,5312703u,5312698u);r4=p;pc=t;goto out;}
L5110bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312706u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5110d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312720u:goto L5110d0;
case 5312734u:goto L5110de;
case 5312738u:goto L5110e2;
case 5312748u:goto L5110ec;
case 5312760u:goto L5110f8;
case 5312761u:goto L5110f9;
default:goto out_flags;}
L5110d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312720u);r4=p;}
r3=LD(u32,4,(12u+r4),5312721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312725u);r4=p;}
r6=LD(u32,4,(12u+r4),5312726u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5110f9;
L5110de:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312734u);r4=p;}
r7=(8u+r1);
L5110e2:steps+=4;
r0=LD(u8,1,(0u+r6),5312738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312742u);r4=p;}
{u32 t=7472647u,p=r4-4;ST(u32,4,p,5312748u,5312743u);r4=p;pc=t;goto out;}
L5110ec:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),5312748u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5312738u;goto out_flags;}goto L5110e2;}
L5110f8:steps+=1;
{u32 x=LD(u32,4,r4,5312760u);r4+=4;r7=x;}
L5110f9:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5312763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5312764u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5312765u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312768u:goto L511100;
case 5312783u:goto L51110f;
default:goto out_flags;}
L511100:steps+=5;
r0=LD(u8,1,(4u+r4),5312768u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5312776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312777u);r4=p;}
{u32 t=7473009u,p=r4-4;ST(u32,4,p,5312783u,5312778u);r4=p;pc=t;goto out;}
L51110f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5312786u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312800u:goto L511120;
case 5312814u:goto L51112e;
case 5312818u:goto L511132;
case 5312828u:goto L51113c;
case 5312840u:goto L511148;
case 5312841u:goto L511149;
case 5312848u:goto L511150;
default:goto out_flags;}
L511120:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312800u);r4=p;}
r3=LD(u32,4,(12u+r4),5312801u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312805u);r4=p;}
r6=LD(u32,4,(12u+r4),5312806u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511149;
L51112e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312814u);r4=p;}
r7=(8u+r1);
L511132:steps+=4;
r0=LD(u8,1,(0u+r6),5312818u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312822u);r4=p;}
{u32 t=7473009u,p=r4-4;ST(u32,4,p,5312828u,5312823u);r4=p;pc=t;goto out;}
L51113c:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),5312828u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5312818u;goto out_flags;}goto L511132;}
L511148:steps+=1;
{u32 x=LD(u32,4,r4,5312840u);r4+=4;r7=x;}
L511149:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5312843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5312844u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5312845u);r4+=12;goto out;}
L511150:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5312848u)))<<0)&255u);
{pc=LD(u32,4,r4,5312852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312864u:goto L511160;
case 5312893u:goto L51117d;
default:goto out_flags;}
L511160:steps+=14;
r0=LD(u32,4,(8u+r4),5312864u);
r2=LD(u32,4,(4u+r4),5312868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312872u);r4=p;}
r6=LD(u32,4,(0u+r1),5312873u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312875u);r4=p;}
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312880u);r4=p;}
r7=LD(u32,4,(24u+r4),5312881u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312886u);r4=p;}
r0=LD(u32,4,(28u+r6),5312887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5312890u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5312893u,5312891u);r4=p;pc=t;goto out;}
L51117d:steps+=3;
{u32 x=LD(u32,4,r4,5312893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5312894u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5312895u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312912u:goto L511190;
case 5312936u:goto L5111a8;
case 5312941u:goto L5111ad;
case 5312954u:goto L5111ba;
case 5312976u:goto L5111d0;
default:goto out_flags;}
L511190:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312912u);r4=p;}
r3=LD(u32,4,(8u+r4),5312913u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5312917u);r4=p;}
r5=LD(u32,4,(24u+r4),5312918u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5312923u);r4=p;}
r7=LD(u32,4,(24u+r4),5312924u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5111ad;
L5111a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5312941u,5312936u);r4=p;pc=t;goto out;}
L5111ad:steps+=6;
r0=LD(u32,4,(28u+r4),5312941u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5312945u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5312946u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5312947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5312948u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5312954u,5312949u);r4=p;pc=t;goto out;}
L5111ba:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5312959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5312960u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5312961u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5312962u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5312963u);r4+=20;goto out;}
L5111d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5312976u)))<<0)&255u);
{pc=LD(u32,4,r4,5312980u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5111e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5312992u:goto L5111e0;
case 5313026u:goto L511202;
default:goto out_flags;}
L5111e0:steps+=16;
r0=LD(u32,4,(8u+r4),5312992u);
r2=LD(u32,4,(4u+r4),5312996u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313000u);r4=p;}
r6=LD(u32,4,(0u+r1),5313001u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313003u);r4=p;}
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313008u);r4=p;}
r7=LD(u32,4,(28u+r4),5313009u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313013u);r4=p;}
r7=LD(u32,4,(28u+r4),5313014u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313019u);r4=p;}
r0=LD(u32,4,(40u+r6),5313020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5313023u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5313026u,5313024u);r4=p;pc=t;goto out;}
L511202:steps+=3;
{u32 x=LD(u32,4,r4,5313026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5313027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5313028u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313040u:goto L511210;
case 5313064u:goto L511228;
case 5313069u:goto L51122d;
case 5313082u:goto L51123a;
default:goto out_flags;}
L511210:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5313040u);r4=p;}
r3=LD(u32,4,(8u+r4),5313041u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5313045u);r4=p;}
r5=LD(u32,4,(28u+r4),5313046u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313051u);r4=p;}
r7=LD(u32,4,(24u+r4),5313052u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51122d;
L511228:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5313069u,5313064u);r4=p;pc=t;goto out;}
L51122d:steps+=6;
r0=LD(u32,4,(32u+r4),5313069u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5313074u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5313075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313076u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5313082u,5313077u);r4=p;pc=t;goto out;}
L51123a:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5313087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5313088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5313089u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5313090u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5313091u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313104u:goto L511250;
case 5313120u:goto L511260;
case 5313129u:goto L511269;
case 5313131u:goto L51126b;
case 5313133u:goto L51126d;
case 5313142u:goto L511276;
case 5313145u:goto L511279;
case 5313158u:goto L511286;
case 5313164u:goto L51128c;
case 5313167u:goto L51128f;
default:goto out_flags;}
L511250:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313104u);r4=p;}
r6=r1;
r0=LD(u32,4,(20u+r6),5313107u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7964664u,5313112u);
if(((sf^of)|zf))goto L51126b;
L511260:steps+=3;
r0=LD(u32,4,(16u+r6),5313120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313123u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,5313129u,5313124u);r4=p;pc=t;goto out;}
L511269:steps+=1;
goto L511276;
L51126b:steps+=1;
if(!(sf^of))goto L511279;
L51126d:steps+=3;
r1=LD(u32,4,(16u+r6),5313133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313136u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5313142u,5313137u);r4=p;pc=t;goto out;}
L511276:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511279:steps+=3;
{u32 x=LD(u8,1,(8u+r4),5313145u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7964460u,5313150u);
if(zf)goto L51128f;
L511286:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313158u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5313164u,5313159u);r4=p;pc=t;goto out;}
L51128c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51128f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5313169u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5313170u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5112b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313200u:goto L5112b0;
default:goto out_flags;}
L5112b0:steps+=3;
r0=LD(u32,4,(8u+r0),5313200u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5313206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5112c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313216u:goto L5112c0;
case 5313240u:goto L5112d8;
case 5313248u:goto L5112e0;
case 5313254u:goto L5112e6;
case 5313263u:goto L5112ef;
default:goto out_flags;}
L5112c0:steps+=9;
r0=LD(u32,4,(36u+r1),5313216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313219u);r4=p;}
r6=LD(u32,4,(0u+r0),5313220u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313222u);r4=p;}
r7=LD(u32,4,(12u+r4),5313223u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5313227u);r4=p;}
r1=(16u+r4);
ST(u32,4,(0u+r7),r6,5313233u);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5313240u,5313235u);r4=p;pc=t;goto out;}
L5112d8:steps+=3;
r0=LD(u32,4,(4u+r6),5313240u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5112e6;
L5112e0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5313251u);
L5112e6:steps+=2;
r1=(12u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5313263u,5313258u);r4=p;pc=t;goto out;}
L5112ef:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5313265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5313266u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5313267u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313296u:goto L511310;
default:goto out_flags;}
L511310:steps+=3;
r0=r1;
ST(u32,4,(0u+r0),7964476u,5313298u);
{pc=LD(u32,4,r4,5313304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313312u:goto L511320;
case 5313355u:goto L51134b;
case 5313362u:goto L511352;
case 5313369u:goto L511359;
case 5313376u:goto L511360;
case 5313383u:goto L511367;
default:goto out_flags;}
L511320:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313314u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313320u);r4=p;}
ST(u32,4,(36u+r6),r7,5313321u);
ST(u32,4,(12u+r6),r7,5313324u);
ST(u32,4,(16u+r6),513u,5313327u);
ST(u32,4,(20u+r6),6u,5313334u);
ST(u32,4,(24u+r6),r7,5313341u);
ST(u32,4,(28u+r6),r7,5313344u);
ST(u32,4,(32u+r6),r7,5313347u);
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5313355u,5313350u);r4=p;pc=t;goto out;}
L51134b:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5313355u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5313362u,5313357u);r4=p;pc=t;goto out;}
L511352:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511367;
L511359:steps+=2;
r1=r0;
{u32 t=5311600u,p=r4-4;ST(u32,4,p,5313376u,5313371u);r4=p;pc=t;goto out;}
L511360:steps+=5;
ST(u32,4,(36u+r6),r0,5313376u);
{u32 x=LD(u32,4,r4,5313379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5313380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5313381u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5313382u);r4+=4;goto out;}
L511367:steps+=5;
ST(u32,4,(36u+r6),r7,5313383u);
{u32 x=LD(u32,4,r4,5313386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5313387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5313388u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5313389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313392u:goto L511370;
case 5313407u:goto L51137f;
case 5313417u:goto L511389;
case 5313423u:goto L51138f;
case 5313426u:goto L511392;
default:goto out_flags;}
L511370:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313392u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313395u);r4=p;}
ST(u32,4,(0u+r6),7964476u,5313396u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5313407u,5313402u);r4=p;pc=t;goto out;}
L51137f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5313410u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511392;
L511389:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313417u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5313423u,5313418u);r4=p;pc=t;goto out;}
L51138f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511392:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5313428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5313429u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5113a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313440u:goto L5113a0;
case 5313455u:goto L5113af;
case 5313462u:goto L5113b6;
case 5313472u:goto L5113c0;
case 5313487u:goto L5113cf;
case 5313495u:goto L5113d7;
case 5313541u:goto L511405;
default:goto out_flags;}
L5113a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313441u);r4=p;}
r6=LD(u32,4,(12u+r4),5313442u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5313446u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5313455u,5313450u);r4=p;pc=t;goto out;}
L5113af:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5313462u,5313457u);r4=p;pc=t;goto out;}
L5113b6:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5313464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5313465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5313466u);r4+=4;goto out;}
L5113c0:steps+=6;
r0=LD(u32,4,(0u+r0),5313472u);
r1=LD(u32,4,(0u+r0),5313474u);
r2=LD(u32,4,(4u+r1),5313476u);
r0=LD(u32,4,(40u+r2+(r0<<0)),5313479u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5113d7;
L5113cf:steps+=2;
r1=(4u+r0);
{pc=7470651u;goto out_flags;}
L5113d7:steps+=1;
{pc=LD(u32,4,r4,5313495u);r4+=4;goto out;}
L511405:steps+=4;
r1=LD(u32,4,(4u+r4),5313541u);
ST(u8,1,(0u+r1),((r0>>0)&255u),5313545u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5313549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313552u:goto L511410;
case 5313568u:goto L511420;
default:goto out_flags;}
L511410:steps+=5;
r0=LD(u32,4,(8u+r4),5313552u);
r1=(u32)(i32)(i8)(LD(u8,1,(4u+r4),5313556u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5313562u);r4=p;}
{u32 t=7567980u,p=r4-4;ST(u32,4,p,5313568u,5313563u);r4=p;pc=t;goto out;}
L511420:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5313581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5313616u:goto L511450;
case 5313680u:goto L511490;
case 5313887u:goto L51155f;
case 5313925u:goto L511585;
case 5313940u:goto L511594;
case 5313963u:goto L5115ab;
case 5313975u:goto L5115b7;
case 5313985u:goto L5115c1;
case 5313988u:goto L5115c4;
case 5314003u:goto L5115d3;
case 5314018u:goto L5115e2;
case 5314028u:goto L5115ec;
case 5314044u:goto L5115fc;
case 5314050u:goto L511602;
case 5314052u:goto L511604;
case 5314054u:goto L511606;
case 5314108u:goto L51163c;
case 5314118u:goto L511646;
case 5314131u:goto L511653;
case 5314144u:goto L511660;
case 5314153u:goto L511669;
case 5314172u:goto L51167c;
case 5314201u:goto L511699;
default:goto out_flags;}
L511450:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5313616u);r4=p;}
{u32 x=7870205u,p=r4-4;ST(u32,4,p,x,5313618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5313623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313629u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5313633u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5313640u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5313644u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5313645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5313647u);r4=p;}
r0=LD(u32,4,(8474856u),5313648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313655u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5313660u);
r5=LD(u32,4,(88u+r4),5313666u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5313670u);r4=p;}
ST(u32,4,(28u+r4),r5,5313671u);
{u32 t=5485120u,p=r4-4;ST(u32,4,p,5313680u,5313675u);r4=p;pc=t;goto out;}
L511490:steps+=38;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,5313682u);
ST(u32,4,(0u+r5),8095356u,5313686u);
ST(u32,4,(4u+r5),8095776u,5313693u);
r0=15u;
ST(u32,4,(1632u+r5),r0,5313705u);
ST(u32,4,(1628u+r5),r3,5313711u);
ST(u8,1,(1612u+r5),((r3>>0)&255u),5313717u);
ST(u32,4,(1660u+r5),r0,5313723u);
ST(u32,4,(1656u+r5),r3,5313729u);
ST(u8,1,(1640u+r5),((r3>>0)&255u),5313735u);
r1=(1668u+r5);
ST(u32,4,(24u+r1),r0,5313747u);
ST(u32,4,(20u+r1),r3,5313750u);
ST(u8,1,(4u+r1),((r3>>0)&255u),5313753u);
ST(u32,4,(1732u+r5),r0,5313756u);
ST(u32,4,(1728u+r5),r3,5313762u);
ST(u8,1,(1712u+r5),((r3>>0)&255u),5313768u);
ST(u32,4,(1760u+r5),r0,5313774u);
ST(u32,4,(1756u+r5),r3,5313780u);
ST(u8,1,(1740u+r5),((r3>>0)&255u),5313786u);
ST(u32,4,(1788u+r5),r0,5313792u);
ST(u32,4,(1784u+r5),r3,5313798u);
ST(u8,1,(1768u+r5),((r3>>0)&255u),5313804u);
ST(u32,4,(1816u+r5),r0,5313810u);
ST(u32,4,(1812u+r5),r3,5313816u);
ST(u8,1,(1796u+r5),((r3>>0)&255u),5313822u);
ST(u8,1,(80u+r4),7u,5313828u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5313833u);r4=p;}
{u32 x=8093848u,p=r4-4;ST(u32,4,p,x,5313835u);r4=p;}
ST(u32,4,(8546708u),r5,5313840u);
ST(u32,4,(1824u+r5),r3,5313846u);
ST(u32,4,(1828u+r5),r3,5313852u);
ST(u8,1,(1832u+r5),((r3>>0)&255u),5313858u);
ST(u8,1,(1820u+r5),((r3>>0)&255u),5313864u);
ST(u8,1,(1821u+r5),((r3>>0)&255u),5313870u);
ST(u32,4,(1664u+r5),r3,5313876u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5313887u,5313882u);r4=p;pc=t;goto out;}
L51155f:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5313887u);r4=p;}
r6=(1300u+r5);
{u32 x=8093856u,p=r4-4;ST(u32,4,p,x,5313895u);r4=p;}
r1=r6;
ST(u8,1,(1700u+r5),((r3>>0)&255u),5313902u);
ST(u8,1,(1701u+r5),((r3>>0)&255u),5313908u);
ST(u32,4,(1696u+r5),r3,5313914u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5313925u,5313920u);r4=p;pc=t;goto out;}
L511585:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5313925u);r4=p;}
r7=8093864u;
r6=(32u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5313940u,5313935u);r4=p;pc=t;goto out;}
L511594:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5313943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5313945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313946u);r4=p;}
r1=(1328u+r5);
ST(u8,1,(92u+r4),8u,5313953u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5313963u,5313958u);r4=p;pc=t;goto out;}
L5115ab:steps+=3;
ST(u8,1,(80u+r4),7u,5313963u);
{u32 x=LD(u32,4,(52u+r4),5313968u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5115c4;
L5115b7:steps+=3;
r0=LD(u32,4,(32u+r4),5313975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5313979u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5313985u,5313980u);r4=p;pc=t;goto out;}
L5115c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5115c4:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5313988u);r4=p;}
{u32 x=8057440u,p=r4-4;ST(u32,4,p,x,5313990u);r4=p;}
r1=(12u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5314003u,5313998u);r4=p;pc=t;goto out;}
L5115d3:steps+=4;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5314003u);r4=p;}
{u32 x=8093872u,p=r4-4;ST(u32,4,p,x,5314005u);r4=p;}
r1=(40u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5314018u,5314013u);r4=p;pc=t;goto out;}
L5115e2:steps+=2;
{u32 x=1356u,p=r4-4;ST(u32,4,p,x,5314018u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5314028u,5314023u);r4=p;pc=t;goto out;}
L5115ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5314031u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(80u+r4),9u,5314037u);
if(zf)goto L511604;
L5115fc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314044u);r4=p;}
{u32 t=5665744u,p=r4-4;ST(u32,4,p,5314050u,5314045u);r4=p;pc=t;goto out;}
L511602:steps+=1;
goto L511606;
L511604:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L511606:steps+=13;
ST(u8,1,(80u+r4),7u,5314054u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5314059u);r4=p;}
ST(u32,4,(1600u+r5),r0,5314061u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(60u+r4);
{u32 x=8033872u,p=r4-4;ST(u32,4,p,x,5314073u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314078u);r4=p;}
ST(u32,4,(1604u+r5),r3,5314079u);
ST(u8,1,(284u+r5),((r3>>0)&255u),5314085u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5314091u);
ST(u32,4,(69u+r4),r0,5314095u);
ST(u32,4,(73u+r4),r0,5314099u);
{u32 t=7571168u,p=r4-4;ST(u32,4,p,5314108u,5314103u);r4=p;pc=t;goto out;}
L51163c:steps+=3;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314112u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5314118u,5314113u);r4=p;pc=t;goto out;}
L511646:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1704u+r5),r0,5314123u);
if(zf)goto L51167c;
L511653:steps+=3;
r0=8033880u;
r2=(1u+r0);
goto L511660;
L511660:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5314144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5314144u;goto out_flags;}goto L511660;}
L511669:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314155u);r4=p;}
{u32 x=8033880u,p=r4-4;ST(u32,4,p,x,5314156u);r4=p;}
r1=(1708u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5314172u,5314167u);r4=p;pc=t;goto out;}
L51167c:steps+=11;
r0=r5;
r1=LD(u32,4,(72u+r4),5314174u);
ST(u32,4,(0u+X->fs),r1,5314178u);
{u32 x=LD(u32,4,r4,5314185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5314186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5314187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5314188u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5314189u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5314190u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5314201u,5314196u);r4=p;pc=t;goto out;}
L511699:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5314204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5116a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5314208u:goto L5116a0;
case 5314216u:goto L5116a8;
case 5314223u:goto L5116af;
case 5314229u:goto L5116b5;
case 5314232u:goto L5116b8;
default:goto out_flags;}
L5116a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5314208u);r4=p;}
r6=r1;
{u32 t=5314240u,p=r4-4;ST(u32,4,p,5314216u,5314211u);r4=p;pc=t;goto out;}
L5116a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5314216u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5116b8;
L5116af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5314223u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314229u,5314224u);r4=p;pc=t;goto out;}
L5116b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5116b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5314234u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5314235u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5116c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5314240u:goto L5116c0;
case 5314316u:goto L51170c;
case 5314324u:goto L511714;
case 5314334u:goto L51171e;
case 5314343u:goto L511727;
case 5314356u:goto L511734;
case 5314368u:goto L511740;
case 5314371u:goto L511743;
case 5314402u:goto L511762;
case 5314414u:goto L51176e;
case 5314417u:goto L511771;
case 5314443u:goto L51178b;
case 5314455u:goto L511797;
case 5314458u:goto L51179a;
case 5314484u:goto L5117b4;
case 5314496u:goto L5117c0;
case 5314499u:goto L5117c3;
case 5314525u:goto L5117dd;
case 5314537u:goto L5117e9;
case 5314540u:goto L5117ec;
case 5314566u:goto L511806;
case 5314578u:goto L511812;
case 5314581u:goto L511815;
case 5314607u:goto L51182f;
case 5314619u:goto L51183b;
case 5314622u:goto L51183e;
case 5314655u:goto L51185f;
default:goto out_flags;}
L5116c0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5314240u);r4=p;}
{u32 x=7870042u,p=r4-4;ST(u32,4,p,x,5314242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5314247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5314255u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5314256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5314257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5314258u);r4=p;}
r0=LD(u32,4,(8474856u),5314259u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314266u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5314271u);
r6=r1;
ST(u32,4,(20u+r4),r6,5314279u);
ST(u32,4,(0u+r6),8095356u,5314283u);
ST(u32,4,(4u+r6),8095776u,5314289u);
ST(u32,4,(32u+r4),7u,5314296u);
r1=LD(u32,4,(1604u+r6),5314304u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511714;
L51170c:steps+=4;
r0=LD(u32,4,(0u+r1),5314316u);
r2=LD(u32,4,(0u+r0),5314318u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5314320u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5314324u,5314322u);r4=p;pc=t;goto out;}
L511714:steps+=3;
r1=LD(u32,4,(1600u+r6),5314324u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511727;
L51171e:steps+=4;
r0=LD(u32,4,(0u+r1),5314334u);
r2=LD(u32,4,(4u+r0),5314336u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5314339u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5314343u,5314341u);r4=p;pc=t;goto out;}
L511727:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(1816u+r6),5314348u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511743;
L511734:steps+=3;
r0=LD(u32,4,(1796u+r6),5314356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314368u,5314363u);r4=p;pc=t;goto out;}
L511740:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511743:steps+=6;
r7=15u;
ST(u32,4,(1816u+r6),r7,5314376u);
ST(u32,4,(1812u+r6),r3,5314382u);
ST(u8,1,(1796u+r6),((r3>>0)&255u),5314388u);
{u32 x=LD(u32,4,(1788u+r6),5314394u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511771;
L511762:steps+=3;
r0=LD(u32,4,(1768u+r6),5314402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314414u,5314409u);r4=p;pc=t;goto out;}
L51176e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511771:steps+=5;
ST(u32,4,(1788u+r6),r7,5314417u);
ST(u32,4,(1784u+r6),r3,5314423u);
ST(u8,1,(1768u+r6),((r3>>0)&255u),5314429u);
{u32 x=LD(u32,4,(1760u+r6),5314435u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51179a;
L51178b:steps+=3;
r0=LD(u32,4,(1740u+r6),5314443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314455u,5314450u);r4=p;pc=t;goto out;}
L511797:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51179a:steps+=5;
ST(u32,4,(1760u+r6),r7,5314458u);
ST(u32,4,(1756u+r6),r3,5314464u);
ST(u8,1,(1740u+r6),((r3>>0)&255u),5314470u);
{u32 x=LD(u32,4,(1732u+r6),5314476u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5117c3;
L5117b4:steps+=3;
r0=LD(u32,4,(1712u+r6),5314484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314490u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314496u,5314491u);r4=p;pc=t;goto out;}
L5117c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5117c3:steps+=5;
ST(u32,4,(1732u+r6),r7,5314499u);
ST(u32,4,(1728u+r6),r3,5314505u);
ST(u8,1,(1712u+r6),((r3>>0)&255u),5314511u);
{u32 x=LD(u32,4,(1692u+r6),5314517u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5117ec;
L5117dd:steps+=3;
r0=LD(u32,4,(1672u+r6),5314525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314531u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314537u,5314532u);r4=p;pc=t;goto out;}
L5117e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5117ec:steps+=5;
ST(u32,4,(1692u+r6),r7,5314540u);
ST(u32,4,(1688u+r6),r3,5314546u);
ST(u8,1,(1672u+r6),((r3>>0)&255u),5314552u);
{u32 x=LD(u32,4,(1660u+r6),5314558u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511815;
L511806:steps+=3;
r0=LD(u32,4,(1640u+r6),5314566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314572u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314578u,5314573u);r4=p;pc=t;goto out;}
L511812:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511815:steps+=5;
ST(u32,4,(1660u+r6),r7,5314581u);
ST(u32,4,(1656u+r6),r3,5314587u);
ST(u8,1,(1640u+r6),((r3>>0)&255u),5314593u);
{u32 x=LD(u32,4,(1632u+r6),5314599u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51183e;
L51182f:steps+=3;
r0=LD(u32,4,(1612u+r6),5314607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314613u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314619u,5314614u);r4=p;pc=t;goto out;}
L51183b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51183e:steps+=6;
ST(u32,4,(1632u+r6),r7,5314622u);
ST(u32,4,(1628u+r6),r3,5314628u);
r1=r6;
ST(u8,1,(1612u+r6),((r3>>0)&255u),5314636u);
ST(u32,4,(32u+r4),4294967295u,5314642u);
{u32 t=5488896u,p=r4-4;ST(u32,4,p,5314655u,5314650u);r4=p;pc=t;goto out;}
L51185f:steps+=9;
r1=LD(u32,4,(24u+r4),5314655u);
ST(u32,4,(0u+X->fs),r1,5314659u);
{u32 x=LD(u32,4,r4,5314666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5314667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5314668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5314669u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5314670u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5314674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5314688u:goto L511880;
case 5314804u:goto L5118f4;
case 5314825u:goto L511909;
case 5314844u:goto L51191c;
case 5314854u:goto L511926;
case 5314857u:goto L511929;
case 5314899u:goto L511953;
case 5314921u:goto L511969;
case 5314927u:goto L51196f;
case 5314937u:goto L511979;
case 5314940u:goto L51197c;
case 5314988u:goto L5119ac;
case 5314990u:goto L5119ae;
case 5314995u:goto L5119b3;
case 5315005u:goto L5119bd;
case 5315010u:goto L5119c2;
case 5315013u:goto L5119c5;
case 5315019u:goto L5119cb;
case 5315033u:goto L5119d9;
case 5315043u:goto L5119e3;
case 5315050u:goto L5119ea;
case 5315069u:goto L5119fd;
case 5315074u:goto L511a02;
case 5315079u:goto L511a07;
case 5315084u:goto L511a0c;
case 5315089u:goto L511a11;
case 5315094u:goto L511a16;
case 5315097u:goto L511a19;
case 5315106u:goto L511a22;
case 5315110u:goto L511a26;
case 5315116u:goto L511a2c;
case 5315132u:goto L511a3c;
case 5315141u:goto L511a45;
case 5315167u:goto L511a5f;
case 5315172u:goto L511a64;
case 5315186u:goto L511a72;
case 5315241u:goto L511aa9;
case 5315252u:goto L511ab4;
case 5315254u:goto L511ab6;
case 5315259u:goto L511abb;
case 5315266u:goto L511ac2;
case 5315287u:goto L511ad7;
case 5315294u:goto L511ade;
case 5315298u:goto L511ae2;
case 5315303u:goto L511ae7;
case 5315319u:goto L511af7;
case 5315326u:goto L511afe;
case 5315336u:goto L511b08;
case 5315356u:goto L511b1c;
case 5315375u:goto L511b2f;
case 5315399u:goto L511b47;
case 5315415u:goto L511b57;
case 5315437u:goto L511b6d;
case 5315476u:goto L511b94;
case 5315492u:goto L511ba4;
case 5315506u:goto L511bb2;
case 5315515u:goto L511bbb;
case 5315524u:goto L511bc4;
case 5315538u:goto L511bd2;
case 5315551u:goto L511bdf;
case 5315554u:goto L511be2;
case 5315592u:goto L511c08;
case 5315605u:goto L511c15;
case 5315608u:goto L511c18;
case 5315639u:goto L511c37;
case 5315648u:goto L511c40;
case 5315683u:goto L511c63;
default:goto out_flags;}
L511880:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5314688u);r4=p;}
{u32 x=7828671u,p=r4-4;ST(u32,4,p,x,5314690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5314695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314701u);r4=p;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5314708u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,5314715u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5314722u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5314723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5314724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5314725u);r4=p;}
r0=LD(u32,4,(8474856u),5314726u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314733u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,5314741u);
r0=LD(u32,4,(232u+r4),5314747u);
r5=LD(u32,4,(236u+r4),5314754u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5314761u);r4=p;}
ST(u32,4,(36u+r4),r1,5314763u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8093888u,p=r4-4;ST(u32,4,p,x,5314774u);r4=p;}
r1=(48u+r4);
ST(u32,4,(36u+r4),r0,5314783u);
ST(u32,4,(72u+r4),r6,5314787u);
ST(u32,4,(68u+r4),r3,5314791u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5314795u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5314804u,5314799u);r4=p;pc=t;goto out;}
L5118f4:steps+=5;
r2=(40u+r4);
ST(u32,4,(224u+r4),r3,5314808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314815u);r4=p;}
r3=(100u+r4);
{u32 t=6416768u,p=r4-4;ST(u32,4,p,5314825u,5314820u);r4=p;pc=t;goto out;}
L511909:steps+=4;
r7=16u;
ST(u8,1,(224u+r4),2u,5314830u);
{u32 x=LD(u32,4,(64u+r4),5314838u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511929;
L51191c:steps+=3;
r0=LD(u32,4,(44u+r4),5314844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5314848u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314854u,5314849u);r4=p;pc=t;goto out;}
L511926:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511929:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5314859u);r4=p;}
{u32 x=8093916u,p=r4-4;ST(u32,4,p,x,5314861u);r4=p;}
r1=(76u+r4);
ST(u32,4,(72u+r4),r6,5314870u);
ST(u32,4,(68u+r4),r0,5314874u);
ST(u8,1,(52u+r4),((r0>>0)&255u),5314878u);
ST(u32,4,(100u+r4),r6,5314882u);
ST(u32,4,(96u+r4),r0,5314886u);
ST(u8,1,(80u+r4),((r0>>0)&255u),5314890u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5314899u,5314894u);r4=p;pc=t;goto out;}
L511953:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5314903u);r4=p;}
r3=(44u+r4);
ST(u8,1,(228u+r4),3u,5314908u);
{u32 t=6416768u,p=r4-4;ST(u32,4,p,5314921u,5314916u);r4=p;pc=t;goto out;}
L511969:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5314921u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51197c;
L51196f:steps+=3;
r2=LD(u32,4,(72u+r4),5314927u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5314931u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5314937u,5314932u);r4=p;pc=t;goto out;}
L511979:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51197c:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(208u+r4),r6,5314942u);
ST(u32,4,(204u+r4),r7,5314949u);
ST(u8,1,(188u+r4),0u,5314956u);
ST(u8,1,(224u+r4),6u,5314964u);
r0=LD(u32,4,(20u+r5),5314972u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),0u,5314977u);
if(!cf)goto L511a72;
L5119ac:steps+=1;
if((cf|zf))goto L5119b3;
L5119ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5314995u,5314990u);r4=p;pc=t;goto out;}
L5119b3:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(24u+r5),5315000u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5119c2;
L5119bd:steps+=2;
r0=LD(u32,4,(4u+r5),5315005u);
goto L5119c5;
L5119c2:steps+=1;
r0=(4u+r5);
L5119c5:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),5315013u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5119e3;
L5119cb:steps+=2;
{u32 x=LD(u32,4,(204u+r4),5315019u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L511a64;
L5119d9:steps+=2;
ST(u8,1,(27u+r4),1u,5315033u);
goto L511a64;
L5119e3:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5315043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511a02;
L5119ea:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5315050u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5315052u);r4=p;}
r1=(192u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5315069u,5315064u);r4=p;pc=t;goto out;}
L5119fd:steps+=1;
ST(u8,1,(27u+r4),0u,5315069u);
L511a02:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),5315074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L511a0c;
L511a07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5315084u,5315079u);r4=p;pc=t;goto out;}
L511a0c:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5315084u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511a16;
L511a11:steps+=2;
r0=LD(u32,4,(4u+r5),5315089u);
goto L511a19;
L511a16:steps+=1;
r0=(4u+r5);
L511a19:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5315097u)))<<0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(128u))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L511a22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511a2c;
L511a26:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8033585u+r1),5315110u)))<<0)&255u);
L511a2c:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r6+(r6<<0));
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8033584u+r1),5315122u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5315106u;goto out_flags;}goto L511a22;}
L511a3c:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315135u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5315141u,5315136u);r4=p;pc=t;goto out;}
L511a45:steps+=7;
ST(u8,1,(40u+r4),((r0>>0)&255u),5315141u);
r1=LD(u32,4,(40u+r4),5315145u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315152u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5315153u);r4=p;}
r1=(192u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5315167u,5315162u);r4=p;pc=t;goto out;}
L511a5f:steps+=1;
r6=15u;
L511a64:steps+=4;
r0=LD(u32,4,(20u+r5),5315172u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5314995u;goto out_flags;}goto L5119b3;}
L511a72:steps+=12;
ST(u32,4,(180u+r4),r6,5315186u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(176u+r4),r6,5315195u);
ST(u8,1,(160u+r4),0u,5315202u);
r2=LD(u32,4,(28u+r4),5315210u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5315214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5315216u);r4=p;}
{u32 x=r2,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315220u);r4=p;}
r1=(168u+r4);
ST(u8,1,(236u+r4),7u,5315228u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5315241u,5315236u);r4=p;pc=t;goto out;}
L511aa9:steps+=3;
r0=LD(u32,4,(176u+r4),5315241u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L511b1c;
L511ab4:steps+=1;
if((cf|zf))goto L511ac2;
L511ab6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5315259u,5315254u);r4=p;pc=t;goto out;}
L511abb:steps+=1;
r0=LD(u32,4,(176u+r4),5315259u);
L511ac2:steps+=4;
r3=LD(u32,4,(160u+r4),5315266u);
r7=16u;
{u32 x=LD(u32,4,(180u+r4),5315278u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L511ade;
L511ad7:steps+=1;
r3=(160u+r4);
L511ade:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L511ae7;
L511ae2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5315303u,5315298u);r4=p;pc=t;goto out;}
L511ae7:steps+=3;
{u32 x=LD(u32,4,(180u+r4),5315303u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(160u+r4),5315310u);
if(!cf)goto L511afe;
L511af7:steps+=1;
r7=(160u+r4);
L511afe:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3+(r6<<0)),5315326u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315330u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5315336u,5315331u);r4=p;pc=t;goto out;}
L511b08:steps+=6;
ST(u8,1,(0u+r7+(r6<<0)),((r0>>0)&255u),5315336u);
r0=LD(u32,4,(180u+r4),5315339u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5315266u;goto out_flags;}goto L511ac2;}
L511b1c:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5315356u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,5315358u);r4=p;}
r1=(192u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5315375u,5315370u);r4=p;pc=t;goto out;}
L511b2f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5315375u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5315377u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315386u);r4=p;}
r1=(196u+r4);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5315399u,5315394u);r4=p;pc=t;goto out;}
L511b47:steps+=3;
r0=(184u+r4);
r1=(116u+r4);
{u32 t=6427152u,p=r4-4;ST(u32,4,p,5315415u,5315410u);r4=p;pc=t;goto out;}
L511b57:steps+=5;
r3=LD(u32,4,(32u+r4),5315415u);
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315423u);r4=p;}
ST(u8,1,(228u+r4),8u,5315424u);
{u32 t=6427920u,p=r4-4;ST(u32,4,p,5315437u,5315432u);r4=p;pc=t;goto out;}
L511b6d:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315444u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315449u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315457u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315462u);r4=p;}
ST(u8,1,(240u+r4),9u,5315463u);
{u32 t=6424384u,p=r4-4;ST(u32,4,p,5315476u,5315471u);r4=p;pc=t;goto out;}
L511b94:steps+=3;
r1=(116u+r4);
r0=(136u+r4);
{u32 t=6419008u,p=r4-4;ST(u32,4,p,5315492u,5315487u);r4=p;pc=t;goto out;}
L511ba4:steps+=3;
r1=(136u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5315506u,5315501u);r4=p;pc=t;goto out;}
L511bb2:steps+=2;
r1=(68u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5315515u,5315510u);r4=p;pc=t;goto out;}
L511bbb:steps+=2;
r1=(116u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5315524u,5315519u);r4=p;pc=t;goto out;}
L511bc4:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(180u+r4),5315529u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511be2;
L511bd2:steps+=3;
r1=LD(u32,4,(160u+r4),5315538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5315551u,5315546u);r4=p;pc=t;goto out;}
L511bdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511be2:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(208u+r4),5315556u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(180u+r4),r5,5315568u);
ST(u32,4,(176u+r4),r6,5315575u);
ST(u8,1,(160u+r4),0u,5315582u);
if(cf)goto L511c18;
L511c08:steps+=3;
r2=LD(u32,4,(188u+r4),5315592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5315599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5315605u,5315600u);r4=p;pc=t;goto out;}
L511c15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511c18:steps+=5;
r1=(40u+r4);
ST(u32,4,(208u+r4),r5,5315612u);
ST(u32,4,(204u+r4),r6,5315619u);
ST(u8,1,(188u+r4),0u,5315626u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5315639u,5315634u);r4=p;pc=t;goto out;}
L511c37:steps+=2;
r1=(96u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,5315648u,5315643u);r4=p;pc=t;goto out;}
L511c40:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(216u+r4),5315650u);
ST(u32,4,(0u+X->fs),r1,5315657u);
{u32 x=LD(u32,4,r4,5315664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5315665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5315666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5315667u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5315668u);r4+=4;r3=x;}
r1=LD(u32,4,(192u+r4),5315669u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5315683u,5315678u);r4=p;pc=t;goto out;}
L511c63:steps+=2;
{u32 x=r4,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5315689u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5315696u:goto L511c70;
case 5315703u:goto L511c77;
case 5315713u:goto L511c81;
case 5315716u:goto L511c84;
case 5315741u:goto L511c9d;
case 5315751u:goto L511ca7;
case 5315752u:goto L511ca8;
default:goto out_flags;}
L511c70:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5315696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511c84;
L511c77:steps+=3;
r0=LD(u32,4,(8u+r4),5315703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315707u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5315713u,5315708u);r4=p;pc=t;goto out;}
L511c81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511c84:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5315718u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,5315723u);
ST(u32,4,(24u+r4),r0,5315731u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5315735u);
if(cf)goto L511ca8;
L511c9d:steps+=3;
r1=LD(u32,4,(36u+r4),5315741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5315745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5315751u,5315746u);r4=p;pc=t;goto out;}
L511ca7:steps+=1;
{u32 x=LD(u32,4,r4,5315751u);r4+=4;r1=x;}
L511ca8:steps+=1;
{pc=LD(u32,4,r4,5315752u);r4+=60;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f511cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5315760u:goto L511cb0;
case 5315784u:goto L511cc8;
case 5315865u:goto L511d19;
case 5315875u:goto L511d23;
case 5315911u:goto L511d47;
case 5315927u:goto L511d57;
case 5315948u:goto L511d6c;
case 5315958u:goto L511d76;
case 5315963u:goto L511d7b;
case 5315966u:goto L511d7e;
case 5315973u:goto L511d85;
case 5315987u:goto L511d93;
case 5315996u:goto L511d9c;
case 5316009u:goto L511da9;
case 5316012u:goto L511dac;
case 5316039u:goto L511dc7;
case 5316049u:goto L511dd1;
case 5316052u:goto L511dd4;
case 5316081u:goto L511df1;
case 5316091u:goto L511dfb;
case 5316096u:goto L511e00;
case 5316115u:goto L511e13;
case 5316128u:goto L511e20;
case 5316137u:goto L511e29;
case 5316149u:goto L511e35;
case 5316160u:goto L511e40;
case 5316170u:goto L511e4a;
case 5316180u:goto L511e54;
case 5316192u:goto L511e60;
case 5316202u:goto L511e6a;
case 5316246u:goto L511e96;
case 5316259u:goto L511ea3;
case 5316274u:goto L511eb2;
case 5316286u:goto L511ebe;
case 5316315u:goto L511edb;
case 5316330u:goto L511eea;
case 5316342u:goto L511ef6;
case 5316371u:goto L511f13;
case 5316386u:goto L511f22;
case 5316398u:goto L511f2e;
case 5316427u:goto L511f4b;
case 5316442u:goto L511f5a;
case 5316450u:goto L511f62;
case 5316464u:goto L511f70;
case 5316472u:goto L511f78;
case 5316485u:goto L511f85;
case 5316494u:goto L511f8e;
case 5316515u:goto L511fa3;
case 5316523u:goto L511fab;
case 5316538u:goto L511fba;
case 5316550u:goto L511fc6;
case 5316556u:goto L511fcc;
case 5316559u:goto L511fcf;
case 5316577u:goto L511fe1;
case 5316605u:goto L511ffd;
case 5316624u:goto L512010;
case 5316634u:goto L51201a;
case 5316637u:goto L51201d;
case 5316669u:goto L51203d;
case 5316676u:goto L512044;
case 5316699u:goto L51205b;
case 5316707u:goto L512063;
case 5316762u:goto L51209a;
case 5316766u:goto L51209e;
case 5316787u:goto L5120b3;
case 5316796u:goto L5120bc;
case 5316816u:goto L5120d0;
case 5316855u:goto L5120f7;
case 5316859u:goto L5120fb;
case 5316880u:goto L512110;
case 5316889u:goto L512119;
case 5316909u:goto L51212d;
case 5316950u:goto L512156;
case 5316954u:goto L51215a;
case 5316964u:goto L512164;
case 5317000u:goto L512188;
case 5317004u:goto L51218c;
case 5317014u:goto L512196;
case 5317025u:goto L5121a1;
case 5317030u:goto L5121a6;
case 5317039u:goto L5121af;
case 5317052u:goto L5121bc;
case 5317055u:goto L5121bf;
case 5317088u:goto L5121e0;
case 5317097u:goto L5121e9;
case 5317114u:goto L5121fa;
case 5317131u:goto L51220b;
case 5317159u:goto L512227;
default:goto out_flags;}
L511cb0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5315760u);r4=p;}
{u32 x=7828540u,p=r4-4;ST(u32,4,p,x,5315762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5315767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315773u);r4=p;}
r0=197552u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5315784u,5315779u);r4=p;pc=t;goto out;}
L511cc8:steps+=20;
r0=LD(u32,4,(8474856u),5315784u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(197544u+r4),r0,5315791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5315798u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5315799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5315800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5315801u);r4=p;}
r0=LD(u32,4,(8474856u),5315802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5315809u);r4=p;}
r0=(197572u+r4);
ST(u32,4,(0u+X->fs),r0,5315817u);
r0=LD(u32,4,(197592u+r4),5315823u);
r5=LD(u32,4,(197588u+r4),5315830u);
ST(u32,4,(56u+r4),r0,5315837u);
r0=LD(u32,4,(197596u+r4),5315841u);
ST(u32,4,(60u+r4),r1,5315848u);
ST(u32,4,(64u+r4),r2,5315852u);
ST(u32,4,(52u+r4),r0,5315856u);
{u32 t=5687792u,p=r4-4;ST(u32,4,p,5315865u,5315860u);r4=p;pc=t;goto out;}
L511d19:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511e00;
L511d23:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5315875u);r4=p;}
r7=15u;
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,5315882u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r7,5315891u);
ST(u32,4,(124u+r4),r3,5315898u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5315902u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5315911u,5315906u);r4=p;pc=t;goto out;}
L511d47:steps+=3;
r6=(68u+r4);
ST(u32,4,(197580u+r4),r3,5315915u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5315927u,5315922u);r4=p;pc=t;goto out;}
L511d57:steps+=4;
r2=(96u+r4);
r6=(124u+r4);
ST(u8,1,(197580u+r4),1u,5315935u);
{u32 t=5693296u,p=r4-4;ST(u32,4,p,5315948u,5315943u);r4=p;pc=t;goto out;}
L511d6c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5315953u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511d7b;
L511d76:steps+=2;
r1=LD(u32,4,(4u+r0),5315958u);
goto L511d7e;
L511d7b:steps+=1;
r1=(4u+r0);
L511d7e:steps+=1;
r2=(180u+r4);
L511d85:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5315973u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5315975u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5315973u;goto out_flags;}goto L511d85;}
L511d93:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5315987u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L511dac;
L511d9c:steps+=3;
r1=LD(u32,4,(128u+r4),5315996u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5316009u,5316004u);r4=p;pc=t;goto out;}
L511da9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511dac:steps+=5;
{u32 x=LD(u32,4,(92u+r4),5316012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,5316016u);
ST(u32,4,(144u+r4),r3,5316023u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5316030u);
if(cf)goto L511dd4;
L511dc7:steps+=3;
r2=LD(u32,4,(72u+r4),5316039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5316049u,5316044u);r4=p;pc=t;goto out;}
L511dd1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511dd4:steps+=6;
ST(u32,4,(197580u+r4),4294967295u,5316052u);
{u32 x=LD(u32,4,(120u+r4),5316063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,5316067u);
ST(u32,4,(88u+r4),r3,5316071u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5316075u);
if(cf)goto L511e13;
L511df1:steps+=3;
r0=LD(u32,4,(100u+r4),5316081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316085u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5316091u,5316086u);r4=p;pc=t;goto out;}
L511dfb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L511e13;
L511e00:steps+=4;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5316096u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316108u);r4=p;}
{u32 t=LD(u32,4,(7962952u),5316109u),p=r4-4;ST(u32,4,p,5316115u,5316109u);r4=p;pc=t;goto out;}
L511e13:steps+=3;
r0=(180u+r4);
r2=(1u+r0);
r1=(0u+r1);
L511e20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5316128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5316128u;goto out_flags;}goto L511e20;}
L511e29:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(179u+r4+(r0<<0)),5316139u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511e54;
L511e35:steps+=3;
r7=(180u+r4);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L511e40:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5316160u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5316160u;goto out_flags;}goto L511e40;}
L511e4a:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(8093924u),5316170u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r2>>0)&65535u),5316177u);
L511e54:steps+=3;
r0=(180u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r7;
L511e60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),5316192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5316192u;goto out_flags;}goto L511e60;}
L511e6a:steps+=10;
r1=LD(u32,4,(8093928u),5316202u);
r2=LD(u32,4,(8093932u),5316208u);
ST(u32,4,(0u+r0),r1,5316214u);
r1=LD(u32,4,(8093936u),5316216u);
ST(u32,4,(4u+r0),r2,5316222u);
r2=(180u+r4);
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,5316232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316237u);r4=p;}
ST(u32,4,(8u+r0),r1,5316238u);
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5316246u,5316241u);r4=p;pc=t;goto out;}
L511e96:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L511fcf;
L511ea3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316259u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316260u);r4=p;}
r0=(32u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5316266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316268u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316274u,5316269u);r4=p;pc=t;goto out;}
L511eb2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511fc6;
L511ebe:steps+=8;
r0=LD(u16,2,(24u+r4),5316286u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316292u);r4=p;}
r1=(964u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316300u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316302u);r4=p;}
ST(u8,1,(972u+r4+(r0<<0)),((r3>>0)&255u),5316303u);
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316315u,5316310u);r4=p;pc=t;goto out;}
L511edb:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316315u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316316u);r4=p;}
r2=(48u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5316322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316324u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316330u,5316325u);r4=p;pc=t;goto out;}
L511eea:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511fc6;
L511ef6:steps+=8;
r0=LD(u16,2,(24u+r4),5316342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316348u);r4=p;}
ST(u8,1,(66500u+r4+(r0<<0)),((r3>>0)&255u),5316349u);
r0=(66500u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316365u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316371u,5316366u);r4=p;pc=t;goto out;}
L511f13:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316371u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316372u);r4=p;}
r1=(48u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5316378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316380u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316386u,5316381u);r4=p;pc=t;goto out;}
L511f22:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511fc6;
L511f2e:steps+=8;
r0=LD(u16,2,(24u+r4),5316398u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316404u);r4=p;}
r2=(132036u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316414u);r4=p;}
ST(u8,1,(132044u+r4+(r0<<0)),((r3>>0)&255u),5316415u);
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316427u,5316422u);r4=p;pc=t;goto out;}
L511f4b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316427u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316428u);r4=p;}
r0=(68u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5316434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316436u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316442u,5316437u);r4=p;pc=t;goto out;}
L511f5a:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511fc6;
L511f62:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316451u);r4=p;}
r1=(48u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5316456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316458u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316464u,5316459u);r4=p;pc=t;goto out;}
L511f70:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L511fc6;
L511f78:steps+=3;
r0=(956u+r4);
r1=(68u+r5);
r7=(1u+r0);
L511f85:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5316485u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5316485u;goto out_flags;}goto L511f85;}
L511f8e:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316496u);r4=p;}
r0=LD(u32,4,(20u+r1),5316497u);
r2=(960u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316509u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5316515u,5316510u);r4=p;pc=t;goto out;}
L511fa3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5121e9;
L511fab:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316523u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5316524u);r4=p;}
r1=(32u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5316530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316532u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5316538u,5316533u);r4=p;pc=t;goto out;}
L511fba:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5316286u;goto out_flags;}goto L511ebe;}
L511fc6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5316550u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5316556u,5316551u);r4=p;pc=t;goto out;}
L511fcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L511fcf:steps+=5;
{u32 x=r5,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5316562u);r4=p;}
r7=8091148u;
r6=(72u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5316577u,5316572u);r4=p;pc=t;goto out;}
L511fe1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(152u+r4);
ST(u32,4,(197580u+r4),2u,5316589u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5316605u,5316600u);r4=p;pc=t;goto out;}
L511ffd:steps+=4;
r6=16u;
ST(u8,1,(197580u+r4),4u,5316610u);
{u32 x=LD(u32,4,(92u+r4),5316618u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51201d;
L512010:steps+=3;
r2=LD(u32,4,(72u+r4),5316624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316628u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5316634u,5316629u);r4=p;pc=t;goto out;}
L51201a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51201d:steps+=6;
{u32 x=LD(u32,4,(176u+r4),5316637u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(156u+r4),5316644u);
ST(u32,4,(92u+r4),15u,5316651u);
ST(u32,4,(88u+r4),r3,5316659u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5316663u);
if(!cf)goto L512044;
L51203d:steps+=1;
r0=(156u+r4);
L512044:steps+=7;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316680u);r4=p;}
{u32 x=131078u,p=r4-4;ST(u32,4,p,x,5316681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316687u);r4=p;}
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5316688u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5316693u),p=r4-4;ST(u32,4,p,5316699u,5316693u);r4=p;pc=t;goto out;}
L51205b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5121a6;
L512063:steps+=16;
r7=LD(u32,4,(7962648u),5316707u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316717u);r4=p;}
r2=LD(u32,4,(40u+r4),5316718u);
r0=(704u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316729u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316735u);r4=p;}
{u32 x=8093944u,p=r4-4;ST(u32,4,p,x,5316736u);r4=p;}
r5=1u;
r6=256u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316751u);r4=p;}
ST(u32,4,(56u+r4),r5,5316752u);
ST(u32,4,(52u+r4),r6,5316756u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5316762u,5316760u);r4=p;pc=t;goto out;}
L51209a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5120d0;
L51209e:steps+=4;
r0=LD(u32,4,(28u+r4),5316766u);
ST(u8,1,(700u+r4+(r0<<0)),((r3>>0)&255u),5316770u);
r0=(700u+r4);
r2=(1u+r0);
L5120b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5316787u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5316787u;goto out_flags;}goto L5120b3;}
L5120bc:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316798u);r4=p;}
r1=(704u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316806u);r4=p;}
r1=LD(u32,4,(64u+r4),5316807u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5316816u,5316811u);r4=p;pc=t;goto out;}
L5120d0:steps+=13;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316820u);r4=p;}
r2=LD(u32,4,(40u+r4),5316821u);
r0=(448u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316832u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316837u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316838u);r4=p;}
{u32 x=8093952u,p=r4-4;ST(u32,4,p,x,5316839u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316844u);r4=p;}
ST(u32,4,(56u+r4),r5,5316845u);
ST(u32,4,(52u+r4),r6,5316849u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5316855u,5316853u);r4=p;pc=t;goto out;}
L5120f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51212d;
L5120fb:steps+=4;
r0=LD(u32,4,(28u+r4),5316859u);
ST(u8,1,(444u+r4+(r0<<0)),((r3>>0)&255u),5316863u);
r0=(444u+r4);
r2=(1u+r0);
L512110:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5316880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5316880u;goto out_flags;}goto L512110;}
L512119:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316891u);r4=p;}
r1=(448u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316899u);r4=p;}
r1=LD(u32,4,(68u+r4),5316900u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5316909u,5316904u);r4=p;pc=t;goto out;}
L51212d:steps+=14;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316913u);r4=p;}
r2=LD(u32,4,(40u+r4),5316914u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316922u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316927u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316928u);r4=p;}
{u32 x=8093960u,p=r4-4;ST(u32,4,p,x,5316929u);r4=p;}
r6=4u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316939u);r4=p;}
ST(u32,4,(56u+r4),r6,5316940u);
ST(u32,4,(52u+r4),r6,5316944u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5316950u,5316948u);r4=p;pc=t;goto out;}
L512156:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512164;
L51215a:steps+=3;
r0=LD(u32,4,(48u+r4),5316954u);
r1=LD(u32,4,(64u+r4),5316958u);
ST(u32,4,(0u+r1),r0,5316962u);
L512164:steps+=13;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316968u);r4=p;}
r2=LD(u32,4,(40u+r4),5316969u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5316977u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5316982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5316983u);r4=p;}
{u32 x=8093972u,p=r4-4;ST(u32,4,p,x,5316984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5316989u);r4=p;}
ST(u32,4,(56u+r4),r6,5316990u);
ST(u32,4,(52u+r4),r6,5316994u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5317000u,5316998u);r4=p;pc=t;goto out;}
L512188:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512196;
L51218c:steps+=3;
r0=LD(u32,4,(48u+r4),5317004u);
r1=LD(u32,4,(52u+r4),5317008u);
ST(u32,4,(0u+r1),r0,5317012u);
L512196:steps+=3;
r2=LD(u32,4,(36u+r4),5317014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317018u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5317019u),p=r4-4;ST(u32,4,p,5317025u,5317019u);r4=p;pc=t;goto out;}
L5121a1:steps+=1;
r6=16u;
L5121a6:steps+=2;
{u32 x=LD(u32,4,(176u+r4),5317030u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5121bf;
L5121af:steps+=3;
r0=LD(u32,4,(156u+r4),5317039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317052u,5317047u);r4=p;pc=t;goto out;}
L5121bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5121bf:steps+=10;
r1=LD(u32,4,(197572u+r4),5317055u);
ST(u32,4,(0u+X->fs),r1,5317062u);
{u32 x=LD(u32,4,r4,5317069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5317070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5317071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5317072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5317073u);r4+=4;r3=x;}
r1=LD(u32,4,(197544u+r4),5317074u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5317088u,5317083u);r4=p;pc=t;goto out;}
L5121e0:steps+=2;
{u32 x=r4,y=(197564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5317094u);r4+=16;goto out;}
L5121e9:steps+=4;
r1=LD(u32,4,(56u+r4),5317097u);
r2=(66492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317108u);r4=p;}
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5317114u,5317109u);r4=p;pc=t;goto out;}
L5121fa:steps+=4;
r1=LD(u32,4,(60u+r4),5317114u);
r0=(132028u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317125u);r4=p;}
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5317131u,5317126u);r4=p;pc=t;goto out;}
L51220b:steps+=8;
r1=(u32)(i32)(i16)(LD(u16,2,(44u+r4),5317131u));
r2=LD(u32,4,(64u+r4),5317136u);
r0=(u32)(i32)(i16)(LD(u16,2,(40u+r4),5317140u));
ST(u32,4,(0u+r2),r1,5317145u);
r1=LD(u32,4,(52u+r4),5317147u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317151u);r4=p;}
ST(u32,4,(0u+r1),r0,5317152u);
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5317159u,5317154u);r4=p;pc=t;goto out;}
L512227:steps+=1;
{if(steps>=X->end){pc=5317052u;goto out_flags;}goto L5121bc;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f512230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5317168u:goto L512230;
case 5317245u:goto L51227d;
case 5317286u:goto L5122a6;
case 5317334u:goto L5122d6;
case 5317338u:goto L5122da;
case 5317349u:goto L5122e5;
case 5317354u:goto L5122ea;
case 5317372u:goto L5122fc;
case 5317382u:goto L512306;
case 5317385u:goto L512309;
case 5317392u:goto L512310;
case 5317414u:goto L512326;
case 5317423u:goto L51232f;
case 5317445u:goto L512345;
case 5317482u:goto L51236a;
case 5317509u:goto L512385;
case 5317537u:goto L5123a1;
case 5317558u:goto L5123b6;
case 5317585u:goto L5123d1;
case 5317595u:goto L5123db;
case 5317608u:goto L5123e8;
case 5317611u:goto L5123eb;
case 5317647u:goto L51240f;
case 5317657u:goto L512419;
case 5317660u:goto L51241c;
case 5317683u:goto L512433;
case 5317693u:goto L51243d;
case 5317696u:goto L512440;
case 5317733u:goto L512465;
case 5317743u:goto L51246f;
case 5317746u:goto L512472;
case 5317783u:goto L512497;
case 5317834u:goto L5124ca;
case 5317838u:goto L5124ce;
case 5317850u:goto L5124da;
case 5317855u:goto L5124df;
case 5317873u:goto L5124f1;
case 5317883u:goto L5124fb;
case 5317886u:goto L5124fe;
case 5317893u:goto L512505;
case 5317920u:goto L512520;
case 5317929u:goto L512529;
case 5317951u:goto L51253f;
case 5317963u:goto L51254b;
case 5317984u:goto L512560;
case 5318013u:goto L51257d;
case 5318041u:goto L512599;
case 5318068u:goto L5125b4;
case 5318078u:goto L5125be;
case 5318088u:goto L5125c8;
case 5318091u:goto L5125cb;
case 5318124u:goto L5125ec;
case 5318134u:goto L5125f6;
case 5318137u:goto L5125f9;
case 5318171u:goto L51261b;
case 5318184u:goto L512628;
case 5318187u:goto L51262b;
case 5318224u:goto L512650;
case 5318275u:goto L512683;
case 5318279u:goto L512687;
case 5318291u:goto L512693;
case 5318296u:goto L512698;
case 5318314u:goto L5126aa;
case 5318324u:goto L5126b4;
case 5318327u:goto L5126b7;
case 5318334u:goto L5126be;
case 5318356u:goto L5126d4;
case 5318365u:goto L5126dd;
case 5318387u:goto L5126f3;
case 5318424u:goto L512718;
case 5318475u:goto L51274b;
case 5318479u:goto L51274f;
case 5318491u:goto L51275b;
case 5318496u:goto L512760;
case 5318514u:goto L512772;
case 5318524u:goto L51277c;
case 5318527u:goto L51277f;
case 5318534u:goto L512786;
case 5318560u:goto L5127a0;
case 5318569u:goto L5127a9;
case 5318588u:goto L5127bc;
case 5318625u:goto L5127e1;
case 5318673u:goto L512811;
case 5318677u:goto L512815;
case 5318689u:goto L512821;
case 5318694u:goto L512826;
case 5318712u:goto L512838;
case 5318722u:goto L512842;
case 5318725u:goto L512845;
case 5318732u:goto L51284c;
case 5318745u:goto L512859;
case 5318782u:goto L51287e;
case 5318830u:goto L5128ae;
case 5318834u:goto L5128b2;
case 5318846u:goto L5128be;
case 5318851u:goto L5128c3;
case 5318869u:goto L5128d5;
case 5318879u:goto L5128df;
case 5318882u:goto L5128e2;
case 5318889u:goto L5128e9;
case 5318899u:goto L5128f3;
case 5318928u:goto L512910;
case 5318956u:goto L51292c;
case 5318978u:goto L512942;
case 5318988u:goto L51294c;
case 5318991u:goto L51294f;
case 5318998u:goto L512956;
case 5319007u:goto L51295f;
case 5319036u:goto L51297c;
case 5319084u:goto L5129ac;
case 5319088u:goto L5129b0;
case 5319100u:goto L5129bc;
case 5319105u:goto L5129c1;
case 5319112u:goto L5129c8;
case 5319122u:goto L5129d2;
case 5319125u:goto L5129d5;
case 5319132u:goto L5129dc;
case 5319144u:goto L5129e8;
case 5319154u:goto L5129f2;
case 5319161u:goto L5129f9;
case 5319167u:goto L5129ff;
case 5319271u:goto L512a67;
case 5319313u:goto L512a91;
case 5319337u:goto L512aa9;
case 5319352u:goto L512ab8;
case 5319391u:goto L512adf;
case 5319418u:goto L512afa;
case 5319446u:goto L512b16;
case 5319464u:goto L512b28;
case 5319491u:goto L512b43;
case 5319501u:goto L512b4d;
case 5319511u:goto L512b57;
case 5319514u:goto L512b5a;
case 5319553u:goto L512b81;
case 5319563u:goto L512b8b;
case 5319566u:goto L512b8e;
case 5319592u:goto L512ba8;
case 5319605u:goto L512bb5;
case 5319608u:goto L512bb8;
case 5319648u:goto L512be0;
case 5319658u:goto L512bea;
case 5319661u:goto L512bed;
case 5319694u:goto L512c0e;
case 5319722u:goto L512c2a;
case 5319742u:goto L512c3e;
case 5319752u:goto L512c48;
case 5319755u:goto L512c4b;
case 5319804u:goto L512c7c;
case 5319832u:goto L512c98;
case 5319866u:goto L512cba;
case 5319887u:goto L512ccf;
case 5319912u:goto L512ce8;
case 5319922u:goto L512cf2;
case 5319935u:goto L512cff;
case 5319938u:goto L512d02;
case 5319980u:goto L512d2c;
case 5319993u:goto L512d39;
case 5319996u:goto L512d3c;
case 5320026u:goto L512d5a;
case 5320039u:goto L512d67;
case 5320042u:goto L512d6a;
case 5320072u:goto L512d88;
case 5320085u:goto L512d95;
case 5320088u:goto L512d98;
case 5320097u:goto L512da1;
case 5320110u:goto L512dae;
case 5320113u:goto L512db1;
case 5320143u:goto L512dcf;
case 5320156u:goto L512ddc;
case 5320159u:goto L512ddf;
case 5320191u:goto L512dff;
default:goto out_flags;}
L512230:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5317168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5317174u);r4=p;}
{u32 x=7880255u,p=r4-4;ST(u32,4,p,x,5317176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5317181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317187u);r4=p;}
{u32 x=r4,y=(1352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5317194u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1344u+r4),r0,5317201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5317209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5317210u);r4=p;}
r0=LD(u32,4,(8474856u),5317211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317218u);r4=p;}
r0=(1368u+r4);
ST(u32,4,(0u+X->fs),r0,5317226u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
ST(u32,4,(32u+r4),r6,5317236u);
{u32 t=5514384u,p=r4-4;ST(u32,4,p,5317245u,5317240u);r4=p;pc=t;goto out;}
L51227d:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5317245u);r4=p;}
{u32 x=8093988u,p=r4-4;ST(u32,4,p,x,5317247u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5317256u);
ST(u32,4,(68u+r4),15u,5317264u);
ST(u32,4,(64u+r4),r6,5317272u);
ST(u8,1,(48u+r4),0u,5317276u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5317286u,5317281u);r4=p;pc=t;goto out;}
L5122a6:steps+=12;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5317286u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317295u);r4=p;}
r1=(44u+r4);
ST(u32,4,(1384u+r4),r6,5317300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317307u);r4=p;}
r6=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317313u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),r6,5317325u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5317334u,5317329u);r4=p;pc=t;goto out;}
L5122d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5122e5;
L5122da:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5317338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5317342u);
if(zf)goto L5122ea;
L5122e5:steps+=1;
ST(u8,1,(23u+r4),0u,5317349u);
L5122ea:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5317354u);
{u32 x=LD(u32,4,(60u+r4),5317365u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512309;
L5122fc:steps+=3;
r2=LD(u32,4,(40u+r4),5317372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317382u,5317377u);r4=p;pc=t;goto out;}
L512306:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512309:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5317385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512345;
L512310:steps+=4;
r0=LD(u32,4,(24u+r4),5317392u);
ST(u8,1,(332u+r4+(r0<<0)),0u,5317396u);
r0=(332u+r4);
r2=(1u+r0);
L512326:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5317414u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5317414u;goto out_flags;}goto L512326;}
L51232f:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317425u);r4=p;}
r1=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317433u);r4=p;}
r1=(1608u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5317445u,5317440u);r4=p;pc=t;goto out;}
L512345:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5317445u);r4=p;}
{u32 x=8093988u,p=r4-4;ST(u32,4,p,x,5317447u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5317456u);
ST(u32,4,(64u+r4),0u,5317464u);
ST(u8,1,(48u+r4),0u,5317472u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5317482u,5317477u);r4=p;pc=t;goto out;}
L51236a:steps+=5;
r0=(1608u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317488u);r4=p;}
r6=(112u+r4);
ST(u32,4,(1380u+r4),1u,5317493u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5317509u,5317504u);r4=p;pc=t;goto out;}
L512385:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317512u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317517u);r4=p;}
r7=(88u+r4);
r0=r3;
ST(u8,1,(1384u+r4),2u,5317524u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5317537u,5317532u);r4=p;pc=t;goto out;}
L5123a1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317537u);r4=p;}
r6=(140u+r4);
ST(u8,1,(1380u+r4),3u,5317545u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5317558u,5317553u);r4=p;pc=t;goto out;}
L5123b6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5317561u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5317563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317565u);r4=p;}
r1=(1608u+r3);
ST(u8,1,(1388u+r4),4u,5317572u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5317585u,5317580u);r4=p;pc=t;goto out;}
L5123d1:steps+=2;
{u32 x=LD(u32,4,(160u+r4),5317585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5123eb;
L5123db:steps+=3;
r0=LD(u32,4,(140u+r4),5317595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317602u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317608u,5317603u);r4=p;pc=t;goto out;}
L5123e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5123eb:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(104u+r4),5317613u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(160u+r4),r6,5317623u);
ST(u32,4,(156u+r4),r7,5317630u);
ST(u8,1,(140u+r4),0u,5317637u);
if(cf)goto L51241c;
L51240f:steps+=3;
r1=LD(u32,4,(84u+r4),5317647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317651u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317657u,5317652u);r4=p;pc=t;goto out;}
L512419:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51241c:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5317660u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,5317668u);
ST(u32,4,(100u+r4),r7,5317672u);
ST(u8,1,(84u+r4),0u,5317676u);
if(cf)goto L512440;
L512433:steps+=3;
r2=LD(u32,4,(112u+r4),5317683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317693u,5317688u);r4=p;pc=t;goto out;}
L51243d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512440:steps+=6;
ST(u32,4,(1376u+r4),4294967295u,5317696u);
{u32 x=LD(u32,4,(60u+r4),5317707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5317712u);
ST(u32,4,(128u+r4),r7,5317719u);
ST(u8,1,(112u+r4),0u,5317726u);
if(cf)goto L512472;
L512465:steps+=3;
r0=LD(u32,4,(40u+r4),5317733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317743u,5317738u);r4=p;pc=t;goto out;}
L51246f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512472:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5317746u);r4=p;}
{u32 x=8093996u,p=r4-4;ST(u32,4,p,x,5317748u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5317757u);
ST(u32,4,(68u+r4),r6,5317765u);
ST(u32,4,(64u+r4),r7,5317769u);
ST(u8,1,(48u+r4),0u,5317773u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5317783u,5317778u);r4=p;pc=t;goto out;}
L512497:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5317783u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5317792u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317797u);r4=p;}
ST(u32,4,(1388u+r4),5u,5317798u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5317809u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),2u,5317821u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5317834u,5317829u);r4=p;pc=t;goto out;}
L5124ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5124da;
L5124ce:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5317838u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5317843u);
if(zf)goto L5124df;
L5124da:steps+=1;
ST(u8,1,(23u+r4),0u,5317850u);
L5124df:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5317855u);
{u32 x=LD(u32,4,(60u+r4),5317866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5124fe;
L5124f1:steps+=3;
r0=LD(u32,4,(40u+r4),5317873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317877u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5317883u,5317878u);r4=p;pc=t;goto out;}
L5124fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5124fe:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5317886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51254b;
L512505:steps+=5;
r1=LD(u32,4,(24u+r4),5317893u);
r0=(332u+r4);
ST(u8,1,(332u+r4+(r1<<0)),0u,5317904u);
r2=(1u+r0);
goto L512520;
L512520:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5317920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5317920u;goto out_flags;}goto L512520;}
L512529:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317931u);r4=p;}
r2=(336u+r4);
r1=(892u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5317945u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5317951u,5317946u);r4=p;pc=t;goto out;}
L51253f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
goto L51262b;
L51254b:steps+=5;
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317966u);r4=p;}
r7=8094012u;
r6=(140u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5317984u,5317979u);r4=p;pc=t;goto out;}
L512560:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5317987u);r4=p;}
r7=8054492u;
r6=(84u+r4);
ST(u32,4,(1380u+r4),6u,5317997u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5318013u,5318008u);r4=p;pc=t;goto out;}
L51257d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1608u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318023u);r4=p;}
r6=(116u+r4);
ST(u8,1,(1384u+r4),7u,5318028u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5318041u,5318036u);r4=p;pc=t;goto out;}
L512599:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5318044u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5318046u);r4=p;}
r1=(892u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318054u);r4=p;}
ST(u8,1,(1388u+r4),8u,5318055u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5318068u,5318063u);r4=p;pc=t;goto out;}
L5125b4:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5318068u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5125cb;
L5125be:steps+=3;
r1=LD(u32,4,(112u+r4),5318078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318088u,5318083u);r4=p;pc=t;goto out;}
L5125c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5125cb:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(104u+r4),5318093u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(132u+r4),r7,5318103u);
ST(u32,4,(128u+r4),r6,5318110u);
ST(u8,1,(112u+r4),0u,5318117u);
if(cf)goto L5125f9;
L5125ec:steps+=3;
r2=LD(u32,4,(84u+r4),5318124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318134u,5318129u);r4=p;pc=t;goto out;}
L5125f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5125f9:steps+=6;
ST(u32,4,(1376u+r4),4294967295u,5318137u);
{u32 x=LD(u32,4,(160u+r4),5318148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5318156u);
ST(u32,4,(100u+r4),r6,5318160u);
ST(u8,1,(84u+r4),0u,5318164u);
if(cf)goto L51262b;
L51261b:steps+=3;
r0=LD(u32,4,(140u+r4),5318171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318184u,5318179u);r4=p;pc=t;goto out;}
L512628:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51262b:steps+=8;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5318187u);r4=p;}
{u32 x=8094056u,p=r4-4;ST(u32,4,p,x,5318189u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5318198u);
ST(u32,4,(68u+r4),r7,5318206u);
ST(u32,4,(64u+r4),r6,5318210u);
ST(u8,1,(48u+r4),0u,5318214u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318224u,5318219u);r4=p;pc=t;goto out;}
L512650:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5318224u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318233u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318238u);r4=p;}
ST(u32,4,(1388u+r4),9u,5318239u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318250u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),4u,5318262u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5318275u,5318270u);r4=p;pc=t;goto out;}
L512683:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512693;
L512687:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5318279u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5318284u);
if(zf)goto L512698;
L512693:steps+=1;
ST(u8,1,(23u+r4),0u,5318291u);
L512698:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5318296u);
{u32 x=LD(u32,4,(60u+r4),5318307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5126b7;
L5126aa:steps+=3;
r0=LD(u32,4,(40u+r4),5318314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318318u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318324u,5318319u);r4=p;pc=t;goto out;}
L5126b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5126b7:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5318327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5126f3;
L5126be:steps+=4;
r1=LD(u32,4,(24u+r4),5318334u);
r0=(332u+r4);
ST(u8,1,(332u+r4+(r1<<0)),0u,5318345u);
r2=(1u+r0);
L5126d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5318356u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5318356u;goto out_flags;}goto L5126d4;}
L5126dd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318367u);r4=p;}
r2=(336u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318375u);r4=p;}
r1=(1636u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318387u,5318382u);r4=p;pc=t;goto out;}
L5126f3:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5318387u);r4=p;}
{u32 x=8094068u,p=r4-4;ST(u32,4,p,x,5318389u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5318398u);
ST(u32,4,(68u+r4),r7,5318406u);
ST(u32,4,(64u+r4),r6,5318410u);
ST(u8,1,(48u+r4),0u,5318414u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318424u,5318419u);r4=p;pc=t;goto out;}
L512718:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5318424u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318433u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318438u);r4=p;}
ST(u32,4,(1388u+r4),10u,5318439u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318450u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),8u,5318462u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5318475u,5318470u);r4=p;pc=t;goto out;}
L51274b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51275b;
L51274f:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5318479u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5318484u);
if(zf)goto L512760;
L51275b:steps+=1;
ST(u8,1,(23u+r4),0u,5318491u);
L512760:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5318496u);
{u32 x=LD(u32,4,(60u+r4),5318507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51277f;
L512772:steps+=3;
r2=LD(u32,4,(40u+r4),5318514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318524u,5318519u);r4=p;pc=t;goto out;}
L51277c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51277f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5318527u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5127bc;
L512786:steps+=5;
r0=LD(u32,4,(24u+r4),5318534u);
ST(u8,1,(332u+r4+(r0<<0)),0u,5318538u);
r0=(332u+r4);
r2=(1u+r0);
r4=(0u+r4);
L5127a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5318560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5318560u;goto out_flags;}goto L5127a0;}
L5127a9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318571u);r4=p;}
r1=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318579u);r4=p;}
r1=(40u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318588u,5318583u);r4=p;pc=t;goto out;}
L5127bc:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5318588u);r4=p;}
{u32 x=8094080u,p=r4-4;ST(u32,4,p,x,5318590u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),4u,5318599u);
ST(u32,4,(68u+r4),r7,5318607u);
ST(u32,4,(64u+r4),r6,5318611u);
ST(u8,1,(48u+r4),0u,5318615u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318625u,5318620u);r4=p;pc=t;goto out;}
L5127e1:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5318625u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318634u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318639u);r4=p;}
ST(u32,4,(1388u+r4),11u,5318640u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318651u);r4=p;}
r2=(40u+r4);
r1=(80u+r4);
ST(u32,4,(48u+r4),16u,5318660u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5318673u,5318668u);r4=p;pc=t;goto out;}
L512811:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512821;
L512815:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5318677u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5318682u);
if(zf)goto L512826;
L512821:steps+=1;
ST(u8,1,(23u+r4),0u,5318689u);
L512826:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5318694u);
{u32 x=LD(u32,4,(60u+r4),5318705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512845;
L512838:steps+=3;
r1=LD(u32,4,(40u+r4),5318712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318722u,5318717u);r4=p;pc=t;goto out;}
L512842:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512845:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5318725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L512859;
L51284c:steps+=3;
{u32 x=LD(u32,4,(64u+r4),5318732u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1701u+r3),((r2>>0)&255u),5318739u);
L512859:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5318745u);r4=p;}
{u32 x=8094092u,p=r4-4;ST(u32,4,p,x,5318747u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),4u,5318756u);
ST(u32,4,(68u+r4),r7,5318764u);
ST(u32,4,(64u+r4),r6,5318768u);
ST(u8,1,(48u+r4),0u,5318772u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318782u,5318777u);r4=p;pc=t;goto out;}
L51287e:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5318782u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318791u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318796u);r4=p;}
ST(u32,4,(1388u+r4),12u,5318797u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5318808u);r4=p;}
r2=(40u+r4);
r1=(80u+r4);
ST(u32,4,(48u+r4),32u,5318817u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5318830u,5318825u);r4=p;pc=t;goto out;}
L5128ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5128be;
L5128b2:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5318834u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5318839u);
if(zf)goto L5128c3;
L5128be:steps+=1;
ST(u8,1,(23u+r4),0u,5318846u);
L5128c3:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5318851u);
{u32 x=LD(u32,4,(60u+r4),5318862u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5128e2;
L5128d5:steps+=3;
r2=LD(u32,4,(40u+r4),5318869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318879u,5318874u);r4=p;pc=t;goto out;}
L5128df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5128e2:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5318882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5128f3;
L5128e9:steps+=2;
r0=LD(u32,4,(64u+r4),5318889u);
ST(u32,4,(1664u+r3),r0,5318893u);
L5128f3:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5318899u);r4=p;}
{u32 x=8094104u,p=r4-4;ST(u32,4,p,x,5318901u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,5318910u);
ST(u32,4,(64u+r4),r6,5318914u);
ST(u8,1,(48u+r4),0u,5318918u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5318928u,5318923u);r4=p;pc=t;goto out;}
L512910:steps+=7;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5318932u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5318937u);r4=p;}
r2=r3;
ST(u32,4,(1384u+r4),13u,5318940u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5318956u,5318951u);r4=p;pc=t;goto out;}
L51292c:steps+=4;
ST(u32,4,(1376u+r4),4294967295u,5318956u);
{u32 x=LD(u32,4,(60u+r4),5318967u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5318972u);
if(cf)goto L51294f;
L512942:steps+=3;
r0=LD(u32,4,(40u+r4),5318978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5318982u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5318988u,5318983u);r4=p;pc=t;goto out;}
L51294c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51294f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5318991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51295f;
L512956:steps+=2;
r1=LD(u32,4,(64u+r4),5318998u);
goto L5129f9;
L51295f:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5319007u);r4=p;}
{u32 x=8094104u,p=r4-4;ST(u32,4,p,x,5319009u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,5319018u);
ST(u32,4,(64u+r4),r6,5319022u);
ST(u8,1,(48u+r4),0u,5319026u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5319036u,5319031u);r4=p;pc=t;goto out;}
L51297c:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5319036u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319045u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319050u);r4=p;}
ST(u32,4,(1388u+r4),14u,5319051u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5319062u);r4=p;}
r2=(40u+r4);
r1=(80u+r4);
ST(u32,4,(48u+r4),64u,5319071u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5319084u,5319079u);r4=p;pc=t;goto out;}
L5129ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5129bc;
L5129b0:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5319088u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5319093u);
if(zf)goto L5129c1;
L5129bc:steps+=1;
ST(u8,1,(23u+r4),0u,5319100u);
L5129c1:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5319105u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5129d5;
L5129c8:steps+=3;
r1=LD(u32,4,(40u+r4),5319112u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319122u,5319117u);r4=p;pc=t;goto out;}
L5129d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5129d5:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5319125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5129e8;
L5129dc:steps+=3;
r2=LD(u32,4,(64u+r4),5319132u);
ST(u32,4,(1696u+r3),r2,5319136u);
goto L5129ff;
L5129e8:steps+=3;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319148u);r4=p;}
{u32 t=7562046u,p=r4-4;ST(u32,4,p,5319154u,5319149u);r4=p;pc=t;goto out;}
L5129f2:steps+=2;
r1=LD(u32,4,(72u+r4),5319154u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5129f9:steps+=1;
ST(u32,4,(1696u+r3),r1,5319161u);
L5129ff:steps+=20;
r0=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(328u+r4),r0,5319174u);
ST(u32,4,(324u+r4),r7,5319181u);
ST(u8,1,(308u+r4),0u,5319188u);
ST(u32,4,(1376u+r4),r0,5319196u);
ST(u32,4,(300u+r4),r0,5319203u);
ST(u32,4,(296u+r4),r7,5319210u);
ST(u8,1,(280u+r4),0u,5319217u);
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319229u);r4=p;}
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319237u);r4=p;}
ST(u8,1,(1384u+r4),16u,5319238u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5319246u);r4=p;}
r2=(44u+r4);
r1=(288u+r4);
ST(u32,4,(44u+r4),r7,5319258u);
ST(u32,4,(80u+r4),r7,5319262u);
{u32 t=5315760u,p=r4-4;ST(u32,4,p,5319271u,5319266u);r4=p;pc=t;goto out;}
L512a67:steps+=10;
r1=LD(u32,4,(32u+r4),5319271u);
r2=LD(u32,4,(68u+r4),5319275u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5319279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5319281u);r4=p;}
r0=(312u+r4);
ST(u32,4,(1824u+r3),r1,5319289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319295u);r4=p;}
r1=(1736u+r3);
ST(u32,4,(1828u+r3),r2,5319302u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5319313u,5319308u);r4=p;pc=t;goto out;}
L512a91:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5319313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5319315u);r4=p;}
r1=(284u+r4);
r6=(1792u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319329u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5319337u,5319332u);r4=p;pc=t;goto out;}
L512aa9:steps+=5;
r2=(1764u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319343u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5319344u);r4=p;}
r1=r6;
{u32 t=5314688u,p=r4-4;ST(u32,4,p,5319352u,5319347u);r4=p;pc=t;goto out;}
L512ab8:steps+=8;
{u32 x=LD(u8,1,(1820u+r3),5319352u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1820u+r3),z,5319352u);}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5319358u);r4=p;}
{u32 x=8093996u,p=r4-4;ST(u32,4,p,x,5319360u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5319369u);
ST(u32,4,(64u+r4),r7,5319377u);
ST(u8,1,(48u+r4),0u,5319381u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5319391u,5319386u);r4=p;pc=t;goto out;}
L512adf:steps+=5;
r0=(892u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319397u);r4=p;}
r6=(140u+r4);
ST(u8,1,(1380u+r4),17u,5319405u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5319418u,5319413u);r4=p;pc=t;goto out;}
L512afa:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319421u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319426u);r4=p;}
r7=(88u+r4);
r0=r3;
ST(u8,1,(1384u+r4),18u,5319433u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5319446u,5319441u);r4=p;pc=t;goto out;}
L512b16:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319446u);r4=p;}
r6=(112u+r4);
ST(u8,1,(1380u+r4),19u,5319451u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5319464u,5319459u);r4=p;pc=t;goto out;}
L512b28:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5319467u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5319469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319471u);r4=p;}
r1=(892u+r3);
ST(u8,1,(1388u+r4),20u,5319478u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5319491u,5319486u);r4=p;pc=t;goto out;}
L512b43:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5319491u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512b5a;
L512b4d:steps+=3;
r1=LD(u32,4,(112u+r4),5319501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319511u,5319506u);r4=p;pc=t;goto out;}
L512b57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512b5a:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(104u+r4),5319519u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(132u+r4),r7,5319528u);
ST(u32,4,(128u+r4),0u,5319535u);
ST(u8,1,(112u+r4),0u,5319546u);
if(cf)goto L512b8e;
L512b81:steps+=3;
r2=LD(u32,4,(84u+r4),5319553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319563u,5319558u);r4=p;pc=t;goto out;}
L512b8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512b8e:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5319566u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5319573u);
ST(u32,4,(100u+r4),0u,5319577u);
ST(u8,1,(84u+r4),0u,5319585u);
if(cf)goto L512bb8;
L512ba8:steps+=3;
r0=LD(u32,4,(140u+r4),5319592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319605u,5319600u);r4=p;pc=t;goto out;}
L512bb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512bb8:steps+=6;
ST(u8,1,(1376u+r4),16u,5319608u);
{u32 x=LD(u32,4,(60u+r4),5319616u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5319620u);
ST(u32,4,(156u+r4),0u,5319627u);
ST(u8,1,(140u+r4),0u,5319638u);
if(cf)goto L512bed;
L512be0:steps+=3;
r1=LD(u32,4,(40u+r4),5319648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319658u,5319653u);r4=p;pc=t;goto out;}
L512bea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512bed:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5319661u);r4=p;}
{u32 x=8094080u,p=r4-4;ST(u32,4,p,x,5319663u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,5319672u);
ST(u32,4,(64u+r4),0u,5319676u);
ST(u8,1,(48u+r4),0u,5319684u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5319694u,5319689u);r4=p;pc=t;goto out;}
L512c0e:steps+=7;
ST(u8,1,(1376u+r4),21u,5319694u);
r2=LD(u8,1,(1701u+r3),5319702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319709u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319714u);r4=p;}
r0=r3;
{u32 t=5548784u,p=r4-4;ST(u32,4,p,5319722u,5319717u);r4=p;pc=t;goto out;}
L512c2a:steps+=4;
ST(u8,1,(1376u+r4),16u,5319722u);
{u32 x=LD(u32,4,(60u+r4),5319730u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1701u+r3),((r0>>0)&255u),5319734u);
if(cf)goto L512c4b;
L512c3e:steps+=3;
r1=LD(u32,4,(40u+r4),5319742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319746u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319752u,5319747u);r4=p;pc=t;goto out;}
L512c48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512c4b:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5319755u);r4=p;}
{u32 x=8094068u,p=r4-4;ST(u32,4,p,x,5319757u);r4=p;}
r1=(172u+r4);
ST(u32,4,(196u+r4),15u,5319769u);
ST(u32,4,(192u+r4),0u,5319780u);
ST(u8,1,(176u+r4),0u,5319791u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5319804u,5319799u);r4=p;pc=t;goto out;}
L512c7c:steps+=6;
r0=(40u+r3);
ST(u8,1,(1376u+r4),22u,5319807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319815u);r4=p;}
r6=(252u+r4);
ST(u32,4,(72u+r4),r0,5319823u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5319832u,5319827u);r4=p;pc=t;goto out;}
L512c98:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319835u);r4=p;}
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5319843u);r4=p;}
r7=(228u+r4);
r0=r3;
ST(u8,1,(1384u+r4),23u,5319853u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5319866u,5319861u);r4=p;pc=t;goto out;}
L512cba:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319866u);r4=p;}
r6=(196u+r4);
ST(u8,1,(1380u+r4),24u,5319874u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5319887u,5319882u);r4=p;pc=t;goto out;}
L512ccf:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5319890u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5319892u);r4=p;}
ST(u8,1,(1384u+r4),25u,5319894u);
r1=LD(u32,4,(76u+r4),5319902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319906u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5319912u,5319907u);r4=p;pc=t;goto out;}
L512ce8:steps+=2;
{u32 x=LD(u32,4,(216u+r4),5319912u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512d02;
L512cf2:steps+=3;
r0=LD(u32,4,(196u+r4),5319922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5319929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319935u,5319930u);r4=p;pc=t;goto out;}
L512cff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512d02:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
{u32 x=LD(u32,4,(244u+r4),5319945u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(216u+r4),r7,5319957u);
ST(u32,4,(212u+r4),r3,5319964u);
ST(u8,1,(196u+r4),((r3>>0)&255u),5319971u);
if(cf)goto L512d3c;
L512d2c:steps+=3;
r1=LD(u32,4,(224u+r4),5319980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5319987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5319993u,5319988u);r4=p;pc=t;goto out;}
L512d39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512d3c:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5319996u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r7,5320003u);
ST(u32,4,(240u+r4),r3,5320010u);
ST(u8,1,(224u+r4),((r3>>0)&255u),5320017u);
if(cf)goto L512d6a;
L512d5a:steps+=3;
r2=LD(u32,4,(252u+r4),5320026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320039u,5320034u);r4=p;pc=t;goto out;}
L512d67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512d6a:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5320042u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,5320049u);
ST(u32,4,(268u+r4),r3,5320056u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5320063u);
if(cf)goto L512d98;
L512d88:steps+=3;
r0=LD(u32,4,(168u+r4),5320072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320079u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320085u,5320080u);r4=p;pc=t;goto out;}
L512d95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512d98:steps+=2;
{u32 x=LD(u32,4,(300u+r4),5320088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512db1;
L512da1:steps+=3;
r1=LD(u32,4,(280u+r4),5320097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320110u,5320105u);r4=p;pc=t;goto out;}
L512dae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512db1:steps+=5;
{u32 x=LD(u32,4,(328u+r4),5320113u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5320120u);
ST(u32,4,(296u+r4),r3,5320127u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5320134u);
if(cf)goto L512ddf;
L512dcf:steps+=3;
r2=LD(u32,4,(308u+r4),5320143u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320150u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320156u,5320151u);r4=p;pc=t;goto out;}
L512ddc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512ddf:steps+=9;
r1=LD(u32,4,(1368u+r4),5320159u);
ST(u32,4,(0u+X->fs),r1,5320166u);
{u32 x=LD(u32,4,r4,5320173u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5320174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5320175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5320176u);r4+=4;r3=x;}
r1=LD(u32,4,(1344u+r4),5320177u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5320191u,5320186u);r4=p;pc=t;goto out;}
L512dff:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5320193u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5320194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f512e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5320208u:goto L512e10;
case 5320252u:goto L512e3c;
case 5320286u:goto L512e5e;
case 5320308u:goto L512e74;
case 5320323u:goto L512e83;
case 5320333u:goto L512e8d;
case 5320336u:goto L512e90;
case 5320346u:goto L512e9a;
case 5320354u:goto L512ea2;
case 5320362u:goto L512eaa;
case 5320383u:goto L512ebf;
case 5320420u:goto L512ee4;
case 5320465u:goto L512f11;
case 5320478u:goto L512f1e;
default:goto out_flags;}
L512e10:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320208u);r4=p;}
{u32 x=7860928u,p=r4-4;ST(u32,4,p,x,5320210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5320215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320221u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5320226u);r4=p;}
r0=LD(u32,4,(8474856u),5320227u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320234u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5320239u);
r6=r1;
{u32 t=5509696u,p=r4-4;ST(u32,4,p,5320252u,5320247u);r4=p;pc=t;goto out;}
L512e3c:steps+=8;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5320252u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8094104u,p=r4-4;ST(u32,4,p,x,5320256u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5320265u);
ST(u32,4,(48u+r4),r3,5320273u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5320277u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5320286u,5320281u);r4=p;pc=t;goto out;}
L512e5e:steps+=6;
ST(u32,4,(56u+r4),r3,5320286u);
r0=LD(u32,4,(1696u+r6),5320290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320296u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5320308u,5320303u);r4=p;pc=t;goto out;}
L512e74:steps+=3;
ST(u32,4,(56u+r4),4294967295u,5320308u);
{u32 x=LD(u32,4,(44u+r4),5320316u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L512e90;
L512e83:steps+=3;
r1=LD(u32,4,(24u+r4),5320323u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320333u,5320328u);r4=p;pc=t;goto out;}
L512e8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L512e90:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(1784u+r6),5320338u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512ebf;
L512e9a:steps+=2;
{u32 x=LD(u32,4,(1756u+r6),5320346u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L512ebf;
L512ea2:steps+=2;
{u32 x=LD(u32,4,(1812u+r6),5320354u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L512ebf;
L512eaa:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320362u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320364u);r4=p;}
r2=(1736u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320371u);r4=p;}
r1=(1764u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5320383u,5320378u);r4=p;pc=t;goto out;}
L512ebf:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,5320388u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320394u);r4=p;}
r0=(1792u+r6);
ST(u32,4,(24u+r1),15u,5320401u);
ST(u32,4,(20u+r1),r3,5320408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320411u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5320412u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5320420u,5320415u);r4=p;pc=t;goto out;}
L512ee4:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,5320425u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320429u);r4=p;}
ST(u32,4,(116u+r4),1u,5320431u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320439u);r4=p;}
{u32 x=r6,y=(1764u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r1),15u,5320446u);
ST(u32,4,(20u+r1),r3,5320453u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5320456u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5320457u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5320465u,5320460u);r4=p;pc=t;goto out;}
L512f11:steps+=2;
ST(u32,4,(112u+r4),4294967295u,5320465u);
{u32 t=5315696u,p=r4-4;ST(u32,4,p,5320478u,5320473u);r4=p;pc=t;goto out;}
L512f1e:steps+=7;
r1=LD(u32,4,(48u+r4),5320478u);
ST(u32,4,(0u+X->fs),r1,5320482u);
{u32 x=LD(u32,4,r4,5320489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5320490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5320491u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5320495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f512f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5320496u:goto L512f30;
case 5320527u:goto L512f4f;
case 5320589u:goto L512f8d;
case 5320594u:goto L512f92;
case 5320597u:goto L512f95;
case 5320610u:goto L512fa2;
case 5320628u:goto L512fb4;
case 5320651u:goto L512fcb;
case 5320675u:goto L512fe3;
case 5320685u:goto L512fed;
case 5320704u:goto L513000;
case 5320716u:goto L51300c;
case 5320720u:goto L513010;
case 5320752u:goto L513030;
case 5320784u:goto L513050;
case 5320805u:goto L513065;
case 5320815u:goto L51306f;
case 5320818u:goto L513072;
case 5320834u:goto L513082;
case 5320841u:goto L513089;
case 5320848u:goto L513090;
case 5320857u:goto L513099;
case 5320870u:goto L5130a6;
case 5320873u:goto L5130a9;
case 5320892u:goto L5130bc;
case 5320900u:goto L5130c4;
case 5320911u:goto L5130cf;
case 5320913u:goto L5130d1;
case 5320923u:goto L5130db;
case 5320931u:goto L5130e3;
case 5320957u:goto L5130fd;
case 5320984u:goto L513118;
case 5320991u:goto L51311f;
case 5321007u:goto L51312f;
case 5321028u:goto L513144;
case 5321048u:goto L513158;
case 5321073u:goto L513171;
case 5321085u:goto L51317d;
case 5321098u:goto L51318a;
case 5321101u:goto L51318d;
case 5321149u:goto L5131bd;
case 5321169u:goto L5131d1;
case 5321179u:goto L5131db;
case 5321200u:goto L5131f0;
case 5321213u:goto L5131fd;
case 5321237u:goto L513215;
case 5321264u:goto L513230;
case 5321273u:goto L513239;
case 5321293u:goto L51324d;
case 5321322u:goto L51326a;
case 5321339u:goto L51327b;
case 5321349u:goto L513285;
case 5321352u:goto L513288;
case 5321380u:goto L5132a4;
case 5321387u:goto L5132ab;
case 5321401u:goto L5132b9;
case 5321415u:goto L5132c7;
case 5321422u:goto L5132ce;
case 5321439u:goto L5132df;
case 5321452u:goto L5132ec;
case 5321455u:goto L5132ef;
case 5321476u:goto L513304;
case 5321496u:goto L513318;
case 5321523u:goto L513333;
case 5321541u:goto L513345;
case 5321554u:goto L513352;
case 5321557u:goto L513355;
case 5321602u:goto L513382;
case 5321627u:goto L51339b;
case 5321639u:goto L5133a7;
case 5321652u:goto L5133b4;
case 5321655u:goto L5133b7;
case 5321703u:goto L5133e7;
case 5321723u:goto L5133fb;
case 5321730u:goto L513402;
case 5321762u:goto L513422;
case 5321776u:goto L513430;
case 5321789u:goto L51343d;
case 5321801u:goto L513449;
default:goto out_flags;}
L512f30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5320496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5320502u);r4=p;}
{u32 x=7879757u,p=r4-4;ST(u32,4,p,x,5320504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5320509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320516u);r4=p;}
r0=4812u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5320527u,5320522u);r4=p;pc=t;goto out;}
L512f4f:steps+=18;
r0=LD(u32,4,(8474856u),5320527u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4808u+r4),r0,5320534u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5320541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5320542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5320543u);r4=p;}
r0=LD(u32,4,(8474856u),5320544u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320551u);r4=p;}
r0=(4832u+r4);
ST(u32,4,(0u+X->fs),r0,5320559u);
r0=LD(u32,4,(8u+r5),5320565u);
ST(u32,4,(56u+r4),r1,5320568u);
r1=LD(u32,4,(12u+r5),5320572u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5320580u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5320583u);
if(cf)goto L512f92;
L512f8d:steps+=2;
r0=LD(u32,4,(4u+r0),5320589u);
goto L512f95;
L512f92:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L512f95:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5320597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320599u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320604u);r4=p;}
{u32 t=5334128u,p=r4-4;ST(u32,4,p,5320610u,5320605u);r4=p;pc=t;goto out;}
L512fa2:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4840u+r4),r3,5320612u);
{u32 x=LD(u32,4,(148u+r4),5320619u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L512fed;
L512fb4:steps+=3;
r1=(152u+r4);
ST(u32,4,(4840u+r4),4294967295u,5320635u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5320651u,5320646u);r4=p;pc=t;goto out;}
L512fcb:steps+=4;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320658u);r4=p;}
ST(u32,4,(156u+r4),7964476u,5320659u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5320675u,5320670u);r4=p;pc=t;goto out;}
L512fe3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L513402;
L512fed:steps+=4;
r1=(404u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320692u);r4=p;}
{u32 x=8094128u,p=r4-4;ST(u32,4,p,x,5320693u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5320698u),p=r4-4;ST(u32,4,p,5320704u,5320698u);r4=p;pc=t;goto out;}
L513000:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5320706u);
if(zf)goto L5130d1;
L51300c:steps+=1;
r4=(0u+r4);
L513010:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5320720u);r4=p;}
{u32 x=8094144u,p=r4-4;ST(u32,4,p,x,5320722u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5320731u);
ST(u32,4,(52u+r4),r3,5320739u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5320743u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5320752u,5320747u);r4=p;pc=t;goto out;}
L513030:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320756u);r4=p;}
r7=(452u+r4);
r6=(352u+r4);
ST(u8,1,(4844u+r4),1u,5320771u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5320784u,5320779u);r4=p;pc=t;goto out;}
L513050:steps+=5;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4840u+r4),((r3>>0)&255u),5320792u);
{u32 x=LD(u32,4,(48u+r4),5320799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513072;
L513065:steps+=3;
r0=LD(u32,4,(28u+r4),5320805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320815u,5320810u);r4=p;pc=t;goto out;}
L51306f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513072:steps+=3;
{u32 x=LD(u32,4,(372u+r4),5320818u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(352u+r4),5320825u);
if(!cf)goto L513089;
L513082:steps+=1;
r0=(352u+r4);
L513089:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320841u);r4=p;}
{u32 t=LD(u32,4,(7962964u),5320842u),p=r4-4;ST(u32,4,p,5320848u,5320842u);r4=p;pc=t;goto out;}
L513090:steps+=2;
{u32 x=LD(u32,4,(372u+r4),5320848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5130a9;
L513099:steps+=3;
r1=LD(u32,4,(352u+r4),5320857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5320870u,5320865u);r4=p;pc=t;goto out;}
L5130a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5130a9:steps+=5;
r0=LD(u32,4,(20u+r4),5320873u);
r2=(404u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320885u);r4=p;}
{u32 t=LD(u32,4,(7962960u),5320886u),p=r4-4;ST(u32,4,p,5320892u,5320886u);r4=p;pc=t;goto out;}
L5130bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5320720u;goto out_flags;}goto L513010;}
L5130c4:steps+=3;
r1=LD(u32,4,(20u+r4),5320900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5320904u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5320905u),p=r4-4;ST(u32,4,p,5320911u,5320905u);r4=p;pc=t;goto out;}
L5130cf:steps+=1;
r7=r6;
L5130d1:steps+=2;
{u32 x=8094152u,p=r4-4;ST(u32,4,p,x,5320913u);r4=p;}
{u32 t=7577494u,p=r4-4;ST(u32,4,p,5320923u,5320918u);r4=p;pc=t;goto out;}
L5130db:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7556957u,p=r4-4;ST(u32,4,p,5320931u,5320926u);r4=p;pc=t;goto out;}
L5130e3:steps+=7;
r2=(u32)((i32)r0>>31);
r1=10000u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5320937u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5320937u;}LOAD_REGS;LOAD_FLAGS;
r6=(376u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5320946u);r4=p;}
{u32 x=8094160u,p=r4-4;ST(u32,4,p,x,5320947u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5320957u,5320952u);r4=p;pc=t;goto out;}
L5130fd:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4840u+r4),2u,5320960u);
{u32 x=LD(u32,4,(400u+r4),5320968u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(380u+r4),5320975u);
if(!cf)goto L51311f;
L513118:steps+=1;
r0=(380u+r4);
L51311f:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5320991u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5320993u);r4=p;}
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321001u);r4=p;}
{u32 t=5334128u,p=r4-4;ST(u32,4,p,5321007u,5321002u);r4=p;pc=t;goto out;}
L51312f:steps+=3;
ST(u8,1,(4840u+r4),3u,5321007u);
{u32 x=LD(u32,4,(292u+r4),5321015u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5131db;
L513144:steps+=3;
r1=(296u+r4);
ST(u8,1,(4840u+r4),2u,5321035u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5321048u,5321043u);r4=p;pc=t;goto out;}
L513158:steps+=5;
r0=(296u+r4);
r6=7964476u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321060u);r4=p;}
ST(u32,4,(300u+r4),r6,5321061u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5321073u,5321068u);r4=p;pc=t;goto out;}
L513171:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(400u+r4),5321076u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51318d;
L51317d:steps+=3;
r1=LD(u32,4,(380u+r4),5321085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321092u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5321098u,5321093u);r4=p;pc=t;goto out;}
L51318a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51318d:steps+=6;
r1=(152u+r4);
ST(u32,4,(400u+r4),15u,5321108u);
ST(u32,4,(396u+r4),r3,5321119u);
ST(u8,1,(380u+r4),((r3>>0)&255u),5321126u);
ST(u32,4,(4840u+r4),4294967295u,5321133u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5321149u,5321144u);r4=p;pc=t;goto out;}
L5131bd:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321156u);r4=p;}
ST(u32,4,(156u+r4),r6,5321157u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5321169u,5321164u);r4=p;pc=t;goto out;}
L5131d1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L513402;
L5131db:steps+=5;
r0=LD(u32,4,(60u+r4),5321179u);
r1=LD(u32,4,(4u+r0),5321183u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(68u+r4+(r1<<0)),5321189u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513304;
L5131f0:steps+=4;
r1=LD(u32,4,(0u+r0),5321200u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5321202u);r4=p;}
r1=(64u+r4+(r1<<0));
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5321213u,5321208u);r4=p;pc=t;goto out;}
L5131fd:steps+=7;
r2=(724u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321220u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5321221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321226u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321231u);r4=p;}
{u32 t=5338512u,p=r4-4;ST(u32,4,p,5321237u,5321232u);r4=p;pc=t;goto out;}
L513215:steps+=6;
r6=15u;
r0=(724u+r4);
ST(u32,4,(48u+r4),r6,5321249u);
ST(u32,4,(44u+r4),r3,5321253u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5321257u);
r2=(1u+r0);
L513230:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5321264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5321264u;goto out_flags;}goto L513230;}
L513239:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321275u);r4=p;}
r1=(728u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321283u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5321293u,5321288u);r4=p;pc=t;goto out;}
L51324d:steps+=6;
r1=LD(u32,4,(52u+r4),5321293u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321301u);r4=p;}
r2=(352u+r4);
ST(u8,1,(4844u+r4),4u,5321309u);
{u32 t=5696576u,p=r4-4;ST(u32,4,p,5321322u,5321317u);r4=p;pc=t;goto out;}
L51326a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4840u+r4),6u,5321325u);
{u32 x=LD(u32,4,(48u+r4),5321333u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513288;
L51327b:steps+=3;
r0=LD(u32,4,(28u+r4),5321339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321343u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5321349u,5321344u);r4=p;pc=t;goto out;}
L513285:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513288:steps+=6;
{u32 x=LD(u32,4,(372u+r4),5321352u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(352u+r4),5321359u);
ST(u32,4,(48u+r4),r6,5321366u);
ST(u32,4,(44u+r4),r3,5321370u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5321374u);
if(!cf)goto L5132ab;
L5132a4:steps+=1;
r0=(352u+r4);
L5132ab:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321387u);r4=p;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321395u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5321401u,5321396u);r4=p;pc=t;goto out;}
L5132b9:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5321406u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5321415u,5321410u);r4=p;pc=t;goto out;}
L5132c7:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5321422u,5321417u);r4=p;pc=t;goto out;}
L5132ce:steps+=3;
ST(u8,1,(4840u+r4),3u,5321422u);
{u32 x=LD(u32,4,(372u+r4),5321430u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5132ef;
L5132df:steps+=3;
r2=LD(u32,4,(352u+r4),5321439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5321452u,5321447u);r4=p;pc=t;goto out;}
L5132ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5132ef:steps+=5;
r0=LD(u32,4,(60u+r4),5321455u);
r1=LD(u32,4,(4u+r0),5321459u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(68u+r4+(r1<<0)),5321465u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5321200u;goto out_flags;}goto L5131f0;}
L513304:steps+=4;
r2=(376u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321483u);r4=p;}
r7=(352u+r4);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5321496u,5321491u);r4=p;pc=t;goto out;}
L513318:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(56u+r4),5321499u);
ST(u8,1,(4840u+r4),7u,5321503u);
r2=LD(u32,4,(0u+r1),5321511u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5321513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321514u);r4=p;}
r0=LD(u32,4,(148u+r2),5321515u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5321523u,5321521u);r4=p;pc=t;goto out;}
L513333:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(372u+r4),5321528u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5321535u);
if(cf)goto L513355;
L513345:steps+=3;
r1=LD(u32,4,(352u+r4),5321541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5321554u,5321549u);r4=p;pc=t;goto out;}
L513352:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513355:steps+=6;
r1=(296u+r4);
ST(u32,4,(372u+r4),15u,5321564u);
ST(u32,4,(368u+r4),r3,5321575u);
ST(u8,1,(352u+r4),((r3>>0)&255u),5321582u);
ST(u8,1,(4840u+r4),2u,5321589u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5321602u,5321597u);r4=p;pc=t;goto out;}
L513382:steps+=5;
r2=(296u+r4);
r6=7964476u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321614u);r4=p;}
ST(u32,4,(300u+r4),r6,5321615u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5321627u,5321622u);r4=p;pc=t;goto out;}
L51339b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(400u+r4),5321630u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5133b7;
L5133a7:steps+=3;
r0=LD(u32,4,(380u+r4),5321639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321646u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5321652u,5321647u);r4=p;pc=t;goto out;}
L5133b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5133b7:steps+=6;
r1=(152u+r4);
ST(u32,4,(400u+r4),15u,5321662u);
ST(u32,4,(396u+r4),r3,5321673u);
ST(u8,1,(380u+r4),((r3>>0)&255u),5321680u);
ST(u32,4,(4840u+r4),4294967295u,5321687u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5321703u,5321698u);r4=p;pc=t;goto out;}
L5133e7:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321710u);r4=p;}
ST(u32,4,(156u+r4),r6,5321711u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5321723u,5321718u);r4=p;pc=t;goto out;}
L5133fb:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5321723u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513402:steps+=9;
r1=LD(u32,4,(4832u+r4),5321730u);
ST(u32,4,(0u+X->fs),r1,5321737u);
{u32 x=LD(u32,4,r4,5321744u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5321745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5321746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5321747u);r4+=4;r3=x;}
r1=LD(u32,4,(4808u+r4),5321748u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5321762u,5321757u);r4=p;pc=t;goto out;}
L513422:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5321764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5321765u);r4+=12;goto out;}
L513430:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321776u);r4=p;}
r6=r0;
{u32 x=r6,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5321789u,5321784u);r4=p;pc=t;goto out;}
L51343d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321789u);r4=p;}
ST(u32,4,(0u+r6),7964476u,5321790u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5321801u,5321796u);r4=p;pc=t;goto out;}
L513449:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5321804u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5321805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f513450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5321808u:goto L513450;
case 5321890u:goto L5134a2;
case 5321974u:goto L5134f6;
case 5322007u:goto L513517;
case 5322029u:goto L51352d;
case 5322040u:goto L513538;
case 5322050u:goto L513542;
case 5322053u:goto L513545;
case 5322078u:goto L51355e;
case 5322088u:goto L513568;
case 5322091u:goto L51356b;
case 5322120u:goto L513588;
case 5322133u:goto L513595;
case 5322136u:goto L513598;
case 5322176u:goto L5135c0;
case 5322206u:goto L5135de;
case 5322228u:goto L5135f4;
case 5322239u:goto L5135ff;
case 5322249u:goto L513609;
case 5322252u:goto L51360c;
case 5322277u:goto L513625;
case 5322287u:goto L51362f;
case 5322290u:goto L513632;
case 5322319u:goto L51364f;
case 5322332u:goto L51365c;
case 5322335u:goto L51365f;
case 5322375u:goto L513687;
case 5322408u:goto L5136a8;
case 5322430u:goto L5136be;
case 5322441u:goto L5136c9;
case 5322451u:goto L5136d3;
case 5322454u:goto L5136d6;
case 5322479u:goto L5136ef;
case 5322489u:goto L5136f9;
case 5322492u:goto L5136fc;
case 5322521u:goto L513719;
case 5322534u:goto L513726;
case 5322537u:goto L513729;
case 5322577u:goto L513751;
case 5322610u:goto L513772;
case 5322632u:goto L513788;
case 5322643u:goto L513793;
case 5322653u:goto L51379d;
case 5322656u:goto L5137a0;
case 5322681u:goto L5137b9;
case 5322691u:goto L5137c3;
case 5322694u:goto L5137c6;
case 5322723u:goto L5137e3;
case 5322736u:goto L5137f0;
case 5322739u:goto L5137f3;
case 5322779u:goto L51381b;
case 5322812u:goto L51383c;
case 5322834u:goto L513852;
case 5322845u:goto L51385d;
case 5322855u:goto L513867;
case 5322858u:goto L51386a;
case 5322883u:goto L513883;
case 5322893u:goto L51388d;
case 5322896u:goto L513890;
case 5322925u:goto L5138ad;
case 5322938u:goto L5138ba;
case 5322941u:goto L5138bd;
case 5322981u:goto L5138e5;
case 5323013u:goto L513905;
case 5323043u:goto L513923;
case 5323065u:goto L513939;
case 5323076u:goto L513944;
case 5323086u:goto L51394e;
case 5323089u:goto L513951;
case 5323114u:goto L51396a;
case 5323124u:goto L513974;
case 5323127u:goto L513977;
case 5323148u:goto L51398c;
case 5323161u:goto L513999;
case 5323164u:goto L51399c;
case 5323202u:goto L5139c2;
case 5323215u:goto L5139cf;
case 5323218u:goto L5139d2;
case 5323258u:goto L5139fa;
case 5323290u:goto L513a1a;
case 5323320u:goto L513a38;
case 5323342u:goto L513a4e;
case 5323353u:goto L513a59;
case 5323363u:goto L513a63;
case 5323366u:goto L513a66;
case 5323391u:goto L513a7f;
case 5323401u:goto L513a89;
case 5323404u:goto L513a8c;
case 5323425u:goto L513aa1;
case 5323438u:goto L513aae;
case 5323441u:goto L513ab1;
case 5323479u:goto L513ad7;
case 5323492u:goto L513ae4;
case 5323495u:goto L513ae7;
case 5323535u:goto L513b0f;
case 5323567u:goto L513b2f;
case 5323597u:goto L513b4d;
case 5323619u:goto L513b63;
case 5323630u:goto L513b6e;
case 5323640u:goto L513b78;
case 5323643u:goto L513b7b;
case 5323668u:goto L513b94;
case 5323678u:goto L513b9e;
case 5323681u:goto L513ba1;
case 5323702u:goto L513bb6;
case 5323715u:goto L513bc3;
case 5323718u:goto L513bc6;
case 5323756u:goto L513bec;
case 5323769u:goto L513bf9;
case 5323772u:goto L513bfc;
case 5323785u:goto L513c09;
case 5323790u:goto L513c0e;
case 5323816u:goto L513c28;
case 5323825u:goto L513c31;
case 5323841u:goto L513c41;
case 5323889u:goto L513c71;
case 5323923u:goto L513c93;
case 5323945u:goto L513ca9;
case 5323956u:goto L513cb4;
case 5323966u:goto L513cbe;
case 5323969u:goto L513cc1;
case 5323994u:goto L513cda;
case 5324004u:goto L513ce4;
case 5324007u:goto L513ce7;
case 5324028u:goto L513cfc;
case 5324041u:goto L513d09;
case 5324044u:goto L513d0c;
case 5324074u:goto L513d2a;
case 5324087u:goto L513d37;
case 5324090u:goto L513d3a;
case 5324145u:goto L513d71;
case 5324153u:goto L513d79;
case 5324164u:goto L513d84;
case 5324175u:goto L513d8f;
case 5324180u:goto L513d94;
case 5324188u:goto L513d9c;
case 5324192u:goto L513da0;
case 5324197u:goto L513da5;
case 5324202u:goto L513daa;
case 5324207u:goto L513daf;
case 5324251u:goto L513ddb;
case 5324264u:goto L513de8;
case 5324269u:goto L513ded;
case 5324313u:goto L513e19;
case 5324343u:goto L513e37;
case 5324375u:goto L513e57;
case 5324404u:goto L513e74;
case 5324430u:goto L513e8e;
case 5324452u:goto L513ea4;
case 5324481u:goto L513ec1;
case 5324508u:goto L513edc;
case 5324518u:goto L513ee6;
case 5324531u:goto L513ef3;
case 5324534u:goto L513ef6;
case 5324574u:goto L513f1e;
case 5324587u:goto L513f2b;
case 5324590u:goto L513f2e;
case 5324620u:goto L513f4c;
case 5324633u:goto L513f59;
case 5324636u:goto L513f5c;
case 5324666u:goto L513f7a;
case 5324679u:goto L513f87;
case 5324682u:goto L513f8a;
case 5324712u:goto L513fa8;
case 5324722u:goto L513fb2;
case 5324725u:goto L513fb5;
case 5324746u:goto L513fca;
case 5324756u:goto L513fd4;
case 5324759u:goto L513fd7;
case 5324768u:goto L513fe0;
case 5324777u:goto L513fe9;
case 5324790u:goto L513ff6;
case 5324793u:goto L513ff9;
case 5324835u:goto L514023;
case 5324848u:goto L514030;
case 5324856u:goto L514038;
case 5324870u:goto L514046;
case 5324901u:goto L514065;
case 5324923u:goto L51407b;
case 5324932u:goto L514084;
case 5324955u:goto L51409b;
case 5324965u:goto L5140a5;
case 5324968u:goto L5140a8;
case 5324982u:goto L5140b6;
case 5325008u:goto L5140d0;
case 5325028u:goto L5140e4;
case 5325038u:goto L5140ee;
case 5325041u:goto L5140f1;
case 5325053u:goto L5140fd;
case 5325070u:goto L51410e;
case 5325103u:goto L51412f;
case 5325116u:goto L51413c;
case 5325129u:goto L514149;
case 5325132u:goto L51414c;
case 5325167u:goto L51416f;
case 5325180u:goto L51417c;
case 5325183u:goto L51417f;
case 5325192u:goto L514188;
case 5325212u:goto L51419c;
case 5325225u:goto L5141a9;
case 5325238u:goto L5141b6;
case 5325241u:goto L5141b9;
case 5325252u:goto L5141c4;
case 5325282u:goto L5141e2;
case 5325305u:goto L5141f9;
case 5325342u:goto L51421e;
default:goto out_flags;}
L513450:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5321808u);r4=p;}
{u32 x=7848942u,p=r4-4;ST(u32,4,p,x,5321810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5321815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321821u);r4=p;}
{u32 x=r4,y=(316u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5321828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(312u+r4),r0,5321835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5321842u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5321843u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5321844u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5321845u);r4=p;}
r0=LD(u32,4,(8474856u),5321846u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321853u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,5321861u);
r7=r1;
ST(u32,4,(132u+r4),r7,5321869u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(344u+r4),r3,5321878u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5321890u,5321885u);r4=p;pc=t;goto out;}
L5134a2:steps+=18;
ST(u32,4,(84u+r4),r0,5321890u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(69u+r0),((r1>>0)&255u),5321896u);
r0=LD(u32,4,(84u+r4),5321899u);
ST(u32,4,(4u+r0),r0,5321903u);
r0=LD(u32,4,(84u+r4),5321906u);
ST(u32,4,(0u+r0),r0,5321910u);
r0=LD(u32,4,(84u+r4),5321912u);
ST(u32,4,(8u+r0),r0,5321916u);
ST(u32,4,(88u+r4),r3,5321919u);
ST(u8,1,(344u+r4),((r1>>0)&255u),5321923u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5321930u);r4=p;}
{u32 x=8094180u,p=r4-4;ST(u32,4,p,x,5321932u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),15u,5321944u);
ST(u32,4,(276u+r4),r3,5321955u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5321962u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5321974u,5321969u);r4=p;pc=t;goto out;}
L5134f6:steps+=8;
r0=(1668u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5321980u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5321988u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5321993u);r4=p;}
ST(u8,1,(356u+r4),2u,5321994u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5322007u,5322002u);r4=p;pc=t;goto out;}
L513517:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322011u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),3u,5322016u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5322029u,5322024u);r4=p;pc=t;goto out;}
L51352d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5322034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513545;
L513538:steps+=3;
r2=LD(u32,4,(56u+r4),5322040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322044u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322050u,5322045u);r4=p;pc=t;goto out;}
L513542:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513545:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5322055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(76u+r4),r5,5322064u);
ST(u32,4,(72u+r4),r3,5322068u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5322072u);
if(cf)goto L51356b;
L51355e:steps+=3;
r0=LD(u32,4,(28u+r4),5322078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322088u,5322083u);r4=p;pc=t;goto out;}
L513568:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51356b:steps+=6;
ST(u8,1,(344u+r4),1u,5322091u);
{u32 x=LD(u32,4,(272u+r4),5322099u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5322106u);
ST(u32,4,(44u+r4),r3,5322110u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5322114u);
if(cf)goto L513598;
L513588:steps+=3;
r1=LD(u32,4,(252u+r4),5322120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322133u,5322128u);r4=p;pc=t;goto out;}
L513595:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513598:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5322136u);r4=p;}
{u32 x=8051856u,p=r4-4;ST(u32,4,p,x,5322138u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r5,5322150u);
ST(u32,4,(276u+r4),r3,5322157u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5322164u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5322176u,5322171u);r4=p;pc=t;goto out;}
L5135c0:steps+=8;
r2=(68u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322179u);r4=p;}
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322187u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322192u);r4=p;}
ST(u8,1,(356u+r4),4u,5322193u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5322206u,5322201u);r4=p;pc=t;goto out;}
L5135de:steps+=5;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322210u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),5u,5322215u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5322228u,5322223u);r4=p;pc=t;goto out;}
L5135f4:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(76u+r4),5322233u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51360c;
L5135ff:steps+=3;
r0=LD(u32,4,(56u+r4),5322239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322243u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322249u,5322244u);r4=p;pc=t;goto out;}
L513609:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51360c:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5322254u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(76u+r4),r6,5322263u);
ST(u32,4,(72u+r4),r3,5322267u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5322271u);
if(cf)goto L513632;
L513625:steps+=3;
r1=LD(u32,4,(28u+r4),5322277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322287u,5322282u);r4=p;pc=t;goto out;}
L51362f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513632:steps+=6;
ST(u8,1,(344u+r4),1u,5322290u);
{u32 x=LD(u32,4,(272u+r4),5322298u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5322305u);
ST(u32,4,(44u+r4),r3,5322309u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5322313u);
if(cf)goto L51365f;
L51364f:steps+=3;
r2=LD(u32,4,(252u+r4),5322319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322332u,5322327u);r4=p;pc=t;goto out;}
L51365c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51365f:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5322335u);r4=p;}
{u32 x=8091028u,p=r4-4;ST(u32,4,p,x,5322337u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r6,5322349u);
ST(u32,4,(276u+r4),r3,5322356u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5322363u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5322375u,5322370u);r4=p;pc=t;goto out;}
L513687:steps+=8;
r0=(920u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322381u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322389u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322394u);r4=p;}
ST(u8,1,(356u+r4),6u,5322395u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5322408u,5322403u);r4=p;pc=t;goto out;}
L5136a8:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322412u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),7u,5322417u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5322430u,5322425u);r4=p;pc=t;goto out;}
L5136be:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5322435u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5136d6;
L5136c9:steps+=3;
r2=LD(u32,4,(56u+r4),5322441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322445u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322451u,5322446u);r4=p;pc=t;goto out;}
L5136d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5136d6:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5322456u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(76u+r4),r5,5322465u);
ST(u32,4,(72u+r4),r3,5322469u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5322473u);
if(cf)goto L5136fc;
L5136ef:steps+=3;
r0=LD(u32,4,(28u+r4),5322479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322483u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322489u,5322484u);r4=p;pc=t;goto out;}
L5136f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5136fc:steps+=6;
ST(u8,1,(344u+r4),1u,5322492u);
{u32 x=LD(u32,4,(272u+r4),5322500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5322507u);
ST(u32,4,(44u+r4),r3,5322511u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5322515u);
if(cf)goto L513729;
L513719:steps+=3;
r1=LD(u32,4,(252u+r4),5322521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322528u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322534u,5322529u);r4=p;pc=t;goto out;}
L513726:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513729:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5322537u);r4=p;}
{u32 x=8094056u,p=r4-4;ST(u32,4,p,x,5322539u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r5,5322551u);
ST(u32,4,(276u+r4),r3,5322558u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5322565u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5322577u,5322572u);r4=p;pc=t;goto out;}
L513751:steps+=8;
r2=(1636u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322583u);r4=p;}
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322591u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322596u);r4=p;}
ST(u8,1,(356u+r4),8u,5322597u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5322610u,5322605u);r4=p;pc=t;goto out;}
L513772:steps+=5;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322614u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),9u,5322619u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5322632u,5322627u);r4=p;pc=t;goto out;}
L513788:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5322637u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5137a0;
L513793:steps+=3;
r0=LD(u32,4,(56u+r4),5322643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322653u,5322648u);r4=p;pc=t;goto out;}
L51379d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5137a0:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5322658u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(76u+r4),r5,5322667u);
ST(u32,4,(72u+r4),r3,5322671u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5322675u);
if(cf)goto L5137c6;
L5137b9:steps+=3;
r1=LD(u32,4,(28u+r4),5322681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322685u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322691u,5322686u);r4=p;pc=t;goto out;}
L5137c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5137c6:steps+=6;
ST(u8,1,(344u+r4),1u,5322694u);
{u32 x=LD(u32,4,(272u+r4),5322702u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5322709u);
ST(u32,4,(44u+r4),r3,5322713u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5322717u);
if(cf)goto L5137f3;
L5137e3:steps+=3;
r2=LD(u32,4,(252u+r4),5322723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322730u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322736u,5322731u);r4=p;pc=t;goto out;}
L5137f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5137f3:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5322739u);r4=p;}
{u32 x=8093988u,p=r4-4;ST(u32,4,p,x,5322741u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r5,5322753u);
ST(u32,4,(276u+r4),r3,5322760u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5322767u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5322779u,5322774u);r4=p;pc=t;goto out;}
L51381b:steps+=8;
r0=(1608u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322785u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322793u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322798u);r4=p;}
ST(u8,1,(356u+r4),10u,5322799u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5322812u,5322807u);r4=p;pc=t;goto out;}
L51383c:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322816u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),11u,5322821u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5322834u,5322829u);r4=p;pc=t;goto out;}
L513852:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(76u+r4),5322839u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51386a;
L51385d:steps+=3;
r2=LD(u32,4,(56u+r4),5322845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322855u,5322850u);r4=p;pc=t;goto out;}
L513867:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51386a:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5322860u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(76u+r4),r6,5322869u);
ST(u32,4,(72u+r4),r3,5322873u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5322877u);
if(cf)goto L513890;
L513883:steps+=3;
r0=LD(u32,4,(28u+r4),5322883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5322887u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322893u,5322888u);r4=p;pc=t;goto out;}
L51388d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513890:steps+=6;
ST(u8,1,(344u+r4),1u,5322896u);
{u32 x=LD(u32,4,(272u+r4),5322904u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5322911u);
ST(u32,4,(44u+r4),r3,5322915u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5322919u);
if(cf)goto L5138bd;
L5138ad:steps+=3;
r1=LD(u32,4,(252u+r4),5322925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5322932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5322938u,5322933u);r4=p;pc=t;goto out;}
L5138ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5138bd:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5322941u);r4=p;}
{u32 x=8094092u,p=r4-4;ST(u32,4,p,x,5322943u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r6,5322955u);
ST(u32,4,(276u+r4),r3,5322962u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5322969u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5322981u,5322976u);r4=p;pc=t;goto out;}
L5138e5:steps+=6;
ST(u8,1,(344u+r4),12u,5322981u);
r2=LD(u32,4,(1664u+r7),5322989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5322995u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5322996u);r4=p;}
r6=(284u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5323013u,5323008u);r4=p;pc=t;goto out;}
L513905:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323016u);r4=p;}
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323024u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323029u);r4=p;}
ST(u8,1,(356u+r4),13u,5323030u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5323043u,5323038u);r4=p;pc=t;goto out;}
L513923:steps+=5;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323047u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),14u,5323052u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5323065u,5323060u);r4=p;pc=t;goto out;}
L513939:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(76u+r4),5323070u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513951;
L513944:steps+=3;
r0=LD(u32,4,(56u+r4),5323076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323086u,5323081u);r4=p;pc=t;goto out;}
L51394e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513951:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5323091u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(76u+r4),r6,5323100u);
ST(u32,4,(72u+r4),r3,5323104u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5323108u);
if(cf)goto L513977;
L51396a:steps+=3;
r1=LD(u32,4,(28u+r4),5323114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323124u,5323119u);r4=p;pc=t;goto out;}
L513974:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513977:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5323127u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5323134u);
ST(u32,4,(44u+r4),r3,5323138u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5323142u);
if(cf)goto L51399c;
L51398c:steps+=3;
r2=LD(u32,4,(280u+r4),5323148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323155u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323161u,5323156u);r4=p;pc=t;goto out;}
L513999:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51399c:steps+=6;
ST(u8,1,(344u+r4),1u,5323164u);
{u32 x=LD(u32,4,(272u+r4),5323172u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r6,5323179u);
ST(u32,4,(296u+r4),r3,5323186u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5323193u);
if(cf)goto L5139d2;
L5139c2:steps+=3;
r0=LD(u32,4,(252u+r4),5323202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323215u,5323210u);r4=p;pc=t;goto out;}
L5139cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5139d2:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5323218u);r4=p;}
{u32 x=8093960u,p=r4-4;ST(u32,4,p,x,5323220u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r6,5323232u);
ST(u32,4,(276u+r4),r3,5323239u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5323246u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5323258u,5323253u);r4=p;pc=t;goto out;}
L5139fa:steps+=6;
ST(u8,1,(344u+r4),15u,5323258u);
r1=LD(u32,4,(1824u+r7),5323266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323272u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5323273u);r4=p;}
r6=(284u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5323290u,5323285u);r4=p;pc=t;goto out;}
L513a1a:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323293u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323301u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323306u);r4=p;}
ST(u8,1,(356u+r4),16u,5323307u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5323320u,5323315u);r4=p;pc=t;goto out;}
L513a38:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323324u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),17u,5323329u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5323342u,5323337u);r4=p;pc=t;goto out;}
L513a4e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5323347u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513a66;
L513a59:steps+=3;
r2=LD(u32,4,(56u+r4),5323353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323357u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323363u,5323358u);r4=p;pc=t;goto out;}
L513a63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513a66:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5323368u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(76u+r4),r5,5323377u);
ST(u32,4,(72u+r4),r3,5323381u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5323385u);
if(cf)goto L513a8c;
L513a7f:steps+=3;
r0=LD(u32,4,(28u+r4),5323391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323401u,5323396u);r4=p;pc=t;goto out;}
L513a89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513a8c:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5323404u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5323411u);
ST(u32,4,(44u+r4),r3,5323415u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5323419u);
if(cf)goto L513ab1;
L513aa1:steps+=3;
r1=LD(u32,4,(280u+r4),5323425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323432u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323438u,5323433u);r4=p;pc=t;goto out;}
L513aae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513ab1:steps+=6;
ST(u8,1,(344u+r4),1u,5323441u);
{u32 x=LD(u32,4,(272u+r4),5323449u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r5,5323456u);
ST(u32,4,(296u+r4),r3,5323463u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5323470u);
if(cf)goto L513ae7;
L513ad7:steps+=3;
r2=LD(u32,4,(252u+r4),5323479u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323486u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323492u,5323487u);r4=p;pc=t;goto out;}
L513ae4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513ae7:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5323495u);r4=p;}
{u32 x=8093972u,p=r4-4;ST(u32,4,p,x,5323497u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r5,5323509u);
ST(u32,4,(276u+r4),r3,5323516u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5323523u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5323535u,5323530u);r4=p;pc=t;goto out;}
L513b0f:steps+=6;
ST(u8,1,(344u+r4),18u,5323535u);
r0=LD(u32,4,(1828u+r7),5323543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323549u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5323550u);r4=p;}
r6=(284u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5323567u,5323562u);r4=p;pc=t;goto out;}
L513b2f:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323570u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323578u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323583u);r4=p;}
ST(u8,1,(356u+r4),19u,5323584u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5323597u,5323592u);r4=p;pc=t;goto out;}
L513b4d:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323601u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),20u,5323606u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5323619u,5323614u);r4=p;pc=t;goto out;}
L513b63:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5323624u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513b7b;
L513b6e:steps+=3;
r2=LD(u32,4,(56u+r4),5323630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323634u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323640u,5323635u);r4=p;pc=t;goto out;}
L513b78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513b7b:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5323645u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(76u+r4),r5,5323654u);
ST(u32,4,(72u+r4),r3,5323658u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5323662u);
if(cf)goto L513ba1;
L513b94:steps+=3;
r0=LD(u32,4,(28u+r4),5323668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323678u,5323673u);r4=p;pc=t;goto out;}
L513b9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513ba1:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5323681u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5323688u);
ST(u32,4,(44u+r4),r3,5323692u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5323696u);
if(cf)goto L513bc6;
L513bb6:steps+=3;
r1=LD(u32,4,(280u+r4),5323702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323709u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323715u,5323710u);r4=p;pc=t;goto out;}
L513bc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513bc6:steps+=6;
ST(u8,1,(344u+r4),1u,5323718u);
{u32 x=LD(u32,4,(272u+r4),5323726u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r5,5323733u);
ST(u32,4,(296u+r4),r3,5323740u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5323747u);
if(cf)goto L513bfc;
L513bec:steps+=3;
r2=LD(u32,4,(252u+r4),5323756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323763u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323769u,5323764u);r4=p;pc=t;goto out;}
L513bf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513bfc:steps+=3;
{u32 x=LD(u8,1,(1832u+r7),5323772u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8042780u;
if(!zf)goto L513c0e;
L513c09:steps+=1;
r6=8042796u;
L513c0e:steps+=5;
r0=r6;
ST(u32,4,(272u+r4),r5,5323792u);
ST(u32,4,(268u+r4),r3,5323799u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5323806u);
r2=(1u+r0);
L513c28:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5323816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5323816u;goto out_flags;}goto L513c28;}
L513c31:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5323828u);r4=p;}
r1=(256u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5323841u,5323836u);r4=p;pc=t;goto out;}
L513c41:steps+=8;
ST(u8,1,(344u+r4),21u,5323841u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5323849u);r4=p;}
{u32 x=8094184u,p=r4-4;ST(u32,4,p,x,5323851u);r4=p;}
r1=(284u+r4);
ST(u32,4,(308u+r4),r5,5323863u);
ST(u32,4,(304u+r4),r3,5323870u);
ST(u8,1,(288u+r4),((r3>>0)&255u),5323877u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5323889u,5323884u);r4=p;pc=t;goto out;}
L513c71:steps+=8;
r0=(248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323896u);r4=p;}
r1=(280u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323904u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323909u);r4=p;}
ST(u8,1,(356u+r4),22u,5323910u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5323923u,5323918u);r4=p;pc=t;goto out;}
L513c93:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5323927u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),23u,5323932u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5323945u,5323940u);r4=p;pc=t;goto out;}
L513ca9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5323950u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513cc1;
L513cb4:steps+=3;
r2=LD(u32,4,(56u+r4),5323956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5323960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5323966u,5323961u);r4=p;pc=t;goto out;}
L513cbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513cc1:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5323971u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5323980u);
ST(u32,4,(72u+r4),r3,5323984u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5323988u);
if(cf)goto L513ce7;
L513cda:steps+=3;
r0=LD(u32,4,(28u+r4),5323994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5323998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324004u,5323999u);r4=p;pc=t;goto out;}
L513ce4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513ce7:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5324007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5324014u);
ST(u32,4,(44u+r4),r3,5324018u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5324022u);
if(cf)goto L513d0c;
L513cfc:steps+=3;
r1=LD(u32,4,(280u+r4),5324028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324035u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324041u,5324036u);r4=p;pc=t;goto out;}
L513d09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513d0c:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5324044u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5324051u);
ST(u32,4,(296u+r4),r3,5324058u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5324065u);
if(cf)goto L513d3a;
L513d2a:steps+=3;
r2=LD(u32,4,(252u+r4),5324074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324087u,5324082u);r4=p;pc=t;goto out;}
L513d37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513d3a:steps+=10;
ST(u32,4,(328u+r4),r7,5324090u);
ST(u32,4,(324u+r4),r3,5324097u);
ST(u8,1,(308u+r4),((r3>>0)&255u),5324104u);
ST(u8,1,(344u+r4),24u,5324111u);
r0=LD(u32,4,(356u+r4),5324119u);
r5=LD(u32,4,(0u+r0),5324126u);
r7=(352u+r4);
ST(u32,4,(96u+r4),r5,5324135u);
ST(u32,4,(92u+r4),r7,5324139u);
goto L513d79;
L513d71:steps+=2;
r7=LD(u32,4,(92u+r4),5324145u);
r5=LD(u32,4,(96u+r4),5324149u);
L513d79:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(356u+r4),5324155u);
if(zf)goto L513d8f;
L513d84:steps+=3;
r1=(352u+r4);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L513d94;
L513d8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5324180u,5324175u);r4=p;pc=t;goto out;}
L513d94:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514038;
L513d9c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513da5;
L513da0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5324197u,5324192u);r4=p;pc=t;goto out;}
L513da5:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),5324197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513daf;
L513daa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5324207u,5324202u);r4=p;pc=t;goto out;}
L513daf:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5324207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5324209u);r4=p;}
r6=(12u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5324213u);r4=p;}
r1=(260u+r4);
ST(u32,4,(284u+r4),15u,5324221u);
ST(u32,4,(280u+r4),r3,5324232u);
ST(u8,1,(264u+r4),((r3>>0)&255u),5324239u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5324251u,5324246u);r4=p;pc=t;goto out;}
L513ddb:steps+=3;
ST(u8,1,(344u+r4),25u,5324251u);
{u32 x=r5,y=(LD(u32,4,(4u+r7),5324259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L513ded;
L513de8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5324269u,5324264u);r4=p;pc=t;goto out;}
L513ded:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5324269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5324271u);r4=p;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5324275u);r4=p;}
r1=(288u+r4);
ST(u32,4,(312u+r4),15u,5324283u);
ST(u32,4,(308u+r4),r3,5324294u);
ST(u8,1,(292u+r4),((r3>>0)&255u),5324301u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5324313u,5324308u);r4=p;pc=t;goto out;}
L513e19:steps+=6;
ST(u8,1,(344u+r4),26u,5324313u);
r2=LD(u32,4,(296u+r4),5324321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324328u);r4=p;}
{u32 x=8094196u,p=r4-4;ST(u32,4,p,x,5324329u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5324343u,5324338u);r4=p;pc=t;goto out;}
L513e37:steps+=7;
r5=r0;
ST(u8,1,(352u+r4),27u,5324345u);
r0=LD(u32,4,(276u+r4),5324353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324360u);r4=p;}
{u32 x=8094196u,p=r4-4;ST(u32,4,p,x,5324361u);r4=p;}
r6=(120u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5324375u,5324370u);r4=p;pc=t;goto out;}
L513e57:steps+=6;
r1=(264u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324383u);r4=p;}
r6=(188u+r4);
ST(u8,1,(368u+r4),28u,5324391u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5324404u,5324399u);r4=p;pc=t;goto out;}
L513e74:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324404u);r4=p;}
r7=8042820u;
r6=(220u+r4);
ST(u8,1,(372u+r4),29u,5324417u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5324430u,5324425u);r4=p;pc=t;goto out;}
L513e8e:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5324430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324431u);r4=p;}
r6=(256u+r4);
ST(u8,1,(380u+r4),30u,5324439u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5324452u,5324447u);r4=p;pc=t;goto out;}
L513ea4:steps+=6;
r2=(312u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324460u);r4=p;}
r6=(180u+r4);
ST(u8,1,(388u+r4),31u,5324468u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5324481u,5324476u);r4=p;pc=t;goto out;}
L513ec1:steps+=7;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5324484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5324486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324487u);r4=p;}
r1=(316u+r4);
ST(u8,1,(356u+r4),32u,5324495u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5324508u,5324503u);r4=p;pc=t;goto out;}
L513edc:steps+=2;
{u32 x=LD(u32,4,(160u+r4),5324508u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513ef6;
L513ee6:steps+=3;
r0=LD(u32,4,(140u+r4),5324518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324525u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324531u,5324526u);r4=p;pc=t;goto out;}
L513ef3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513ef6:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(244u+r4),5324539u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(160u+r4),r5,5324551u);
ST(u32,4,(156u+r4),r3,5324558u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5324565u);
if(cf)goto L513f2e;
L513f1e:steps+=3;
r1=LD(u32,4,(224u+r4),5324574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324581u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324587u,5324582u);r4=p;pc=t;goto out;}
L513f2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513f2e:steps+=5;
{u32 x=LD(u32,4,(216u+r4),5324590u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r5,5324597u);
ST(u32,4,(240u+r4),r3,5324604u);
ST(u8,1,(224u+r4),((r3>>0)&255u),5324611u);
if(cf)goto L513f5c;
L513f4c:steps+=3;
r2=LD(u32,4,(196u+r4),5324620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324627u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324633u,5324628u);r4=p;pc=t;goto out;}
L513f59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513f5c:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5324636u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r5,5324643u);
ST(u32,4,(212u+r4),r3,5324650u);
ST(u8,1,(196u+r4),((r3>>0)&255u),5324657u);
if(cf)goto L513f8a;
L513f7a:steps+=3;
r0=LD(u32,4,(168u+r4),5324666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324679u,5324674u);r4=p;pc=t;goto out;}
L513f87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513f8a:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5324682u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r5,5324689u);
ST(u32,4,(184u+r4),r3,5324696u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5324703u);
if(cf)goto L513fb5;
L513fa8:steps+=3;
r1=LD(u32,4,(108u+r4),5324712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324722u,5324717u);r4=p;pc=t;goto out;}
L513fb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513fb5:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5324725u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r5,5324729u);
ST(u32,4,(124u+r4),r3,5324736u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5324740u);
if(cf)goto L513fd7;
L513fca:steps+=3;
r2=LD(u32,4,(28u+r4),5324746u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324756u,5324751u);r4=p;pc=t;goto out;}
L513fd4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513fd7:steps+=2;
r6=(92u+r4);
{u32 t=4812240u,p=r4-4;ST(u32,4,p,5324768u,5324763u);r4=p;pc=t;goto out;}
L513fe0:steps+=2;
{u32 x=LD(u32,4,(300u+r4),5324768u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L513ff9;
L513fe9:steps+=3;
r0=LD(u32,4,(280u+r4),5324777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324784u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324790u,5324785u);r4=p;pc=t;goto out;}
L513ff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L513ff9:steps+=6;
ST(u8,1,(344u+r4),24u,5324793u);
{u32 x=LD(u32,4,(272u+r4),5324801u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r5,5324808u);
ST(u32,4,(296u+r4),r3,5324815u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5324822u);
if(cf){if(steps>=X->end){pc=5324145u;goto out_flags;}goto L513d71;}
L514023:steps+=3;
r1=LD(u32,4,(252u+r4),5324835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324842u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324848u,5324843u);r4=p;pc=t;goto out;}
L514030:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5324145u;goto out_flags;}goto L513d71;}
L514038:steps+=3;
{u32 x=8094204u,p=r4-4;ST(u32,4,p,x,5324856u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5324870u,5324865u);r4=p;pc=t;goto out;}
L514046:steps+=8;
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324877u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324882u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5324887u);r4=p;}
ST(u8,1,(356u+r4),33u,5324888u);
{u32 t=4808848u,p=r4-4;ST(u32,4,p,5324901u,5324896u);r4=p;pc=t;goto out;}
L514065:steps+=5;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5324905u);r4=p;}
r3=(96u+r4);
ST(u8,1,(348u+r4),34u,5324910u);
{u32 t=4809072u,p=r4-4;ST(u32,4,p,5324923u,5324918u);r4=p;pc=t;goto out;}
L51407b:steps+=2;
r6=(24u+r4);
{u32 t=4807872u,p=r4-4;ST(u32,4,p,5324932u,5324927u);r4=p;pc=t;goto out;}
L514084:steps+=5;
r3=(r3&4294967040u)|((((u32)(24u))<<0)&255u);
r7=16u;
ST(u8,1,(344u+r4),((r3>>0)&255u),5324939u);
{u32 x=LD(u32,4,(128u+r4),5324946u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5140a8;
L51409b:steps+=3;
r0=LD(u32,4,(108u+r4),5324955u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5324959u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5324965u,5324960u);r4=p;pc=t;goto out;}
L5140a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5140a8:steps+=3;
{u32 x=8094212u,p=r4-4;ST(u32,4,p,x,5324968u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5324982u,5324977u);r4=p;pc=t;goto out;}
L5140b6:steps+=5;
r6=LD(u32,4,(132u+r4),5324982u);
r0=(104u+r4);
r1=r6;
ST(u8,1,(344u+r4),35u,5324995u);
{u32 t=5517776u,p=r4-4;ST(u32,4,p,5325008u,5325003u);r4=p;pc=t;goto out;}
L5140d0:steps+=4;
ST(u8,1,(344u+r4),((r3>>0)&255u),5325008u);
{u32 x=LD(u32,4,(128u+r4),5325015u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5325022u);
if(cf)goto L5140f1;
L5140e4:steps+=3;
r1=LD(u32,4,(108u+r4),5325028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5325038u,5325033u);r4=p;pc=t;goto out;}
L5140ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5140f1:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(23u+r4),5325043u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514188;
L5140fd:steps+=3;
{u32 x=8094212u,p=r4-4;ST(u32,4,p,x,5325053u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5325070u,5325065u);r4=p;pc=t;goto out;}
L51410e:steps+=9;
r0=(80u+r4);
ST(u8,1,(344u+r4),36u,5325074u);
r2=LD(u32,4,(0u+r6),5325082u);
r2=LD(u32,4,(408u+r2),5325084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325090u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325098u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5325103u,5325101u);r4=p;pc=t;goto out;}
L51412f:steps+=3;
{u32 x=LD(u32,4,(272u+r4),5325103u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5325110u);
if(cf)goto L51414c;
L51413c:steps+=3;
r0=LD(u32,4,(252u+r4),5325116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325123u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5325129u,5325124u);r4=p;pc=t;goto out;}
L514149:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51414c:steps+=6;
{u32 x=LD(u32,4,(328u+r4),5325132u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(272u+r4),r6,5325144u);
ST(u32,4,(268u+r4),r3,5325151u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5325158u);
if(cf)goto L51417f;
L51416f:steps+=3;
r1=LD(u32,4,(308u+r4),5325167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5325174u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5325180u,5325175u);r4=p;pc=t;goto out;}
L51417c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51417f:steps+=2;
ST(u32,4,(328u+r4),r6,5325183u);
goto L5141c4;
L514188:steps+=7;
r2=LD(u32,4,(0u+r6),5325192u);
r2=LD(u32,4,(148u+r2),5325194u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5325200u);r4=p;}
r0=(892u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325207u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5325212u,5325210u);r4=p;pc=t;goto out;}
L51419c:steps+=3;
{u32 x=LD(u32,4,(328u+r4),5325212u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5325219u);
if(cf)goto L5141b9;
L5141a9:steps+=3;
r0=LD(u32,4,(308u+r4),5325225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5325232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5325238u,5325233u);r4=p;pc=t;goto out;}
L5141b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5141b9:steps+=1;
ST(u32,4,(328u+r4),15u,5325241u);
L5141c4:steps+=5;
r0=(80u+r4);
ST(u32,4,(324u+r4),r3,5325256u);
ST(u8,1,(308u+r4),((r3>>0)&255u),5325263u);
ST(u8,1,(344u+r4),((r3>>0)&255u),5325270u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5325282u,5325277u);r4=p;pc=t;goto out;}
L5141e2:steps+=3;
r0=(352u+r4);
ST(u32,4,(344u+r4),4294967295u,5325289u);
{u32 t=4808608u,p=r4-4;ST(u32,4,p,5325305u,5325300u);r4=p;pc=t;goto out;}
L5141f9:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5325305u)))<<0)&255u);
r1=LD(u32,4,(336u+r4),5325309u);
ST(u32,4,(0u+X->fs),r1,5325316u);
{u32 x=LD(u32,4,r4,5325323u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5325324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5325325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5325326u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5325327u);r4+=4;r3=x;}
r1=LD(u32,4,(312u+r4),5325328u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5325342u,5325337u);r4=p;pc=t;goto out;}
L51421e:steps+=2;
{u32 x=r4,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5325348u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
