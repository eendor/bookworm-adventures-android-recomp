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
u32 a1_f69a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6923936u:goto L69a6a0;
case 6923954u:goto L69a6b2;
default:goto out_flags;}
L69a6a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6923936u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6923940u);
ST(u32,4,(0u+r4),r6,6923946u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6923954u,6923949u);r4=p;pc=t;goto out;}
L69a6b2:steps+=9;
r0=LD(u32,4,(8u+r4),6923954u);
r1=LD(u32,4,(12u+r4),6923958u);
ST(u32,4,(8u+r6),r0,6923962u);
ST(u32,4,(0u+r6),8149836u,6923965u);
ST(u32,4,(12u+r6),r1,6923971u);
ST(u32,4,(16u+r6),0u,6923974u);
r0=r6;
{u32 x=LD(u32,4,r4,6923983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6923984u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924000u:goto L69a6e0;
case 6924014u:goto L69a6ee;
default:goto out_flags;}
L69a6e0:steps+=5;
r0=LD(u32,4,(8u+r1),6924000u);
r1=LD(u32,4,(12u+r1),6924003u);
r2=LD(u32,4,(4u+r4),6924006u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6924014u,6924012u);r4=p;pc=t;goto out;}
L69a6ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6924016u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924032u:goto L69a700;
case 6924050u:goto L69a712;
default:goto out_flags;}
L69a700:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924032u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924036u);
ST(u32,4,(0u+r4),r6,6924042u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924050u,6924045u);r4=p;pc=t;goto out;}
L69a712:steps+=9;
r0=LD(u32,4,(8u+r4),6924050u);
r1=LD(u32,4,(12u+r4),6924054u);
ST(u32,4,(8u+r6),r0,6924058u);
ST(u32,4,(0u+r6),8149848u,6924061u);
ST(u32,4,(12u+r6),r1,6924067u);
ST(u32,4,(16u+r6),0u,6924070u);
r0=r6;
{u32 x=LD(u32,4,r4,6924079u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924080u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924096u:goto L69a740;
case 6924119u:goto L69a757;
default:goto out_flags;}
L69a740:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924102u);
r1=LD(u32,4,(8u+r1),6924105u);
r2=LD(u32,4,(8u+r5),6924108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924111u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924113u);r4=p;}
{u32 t=6952704u,p=r4-4;ST(u32,4,p,6924119u,6924114u);r4=p;pc=t;goto out;}
L69a757:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924125u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924128u:goto L69a760;
case 6924146u:goto L69a772;
default:goto out_flags;}
L69a760:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924128u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924132u);
ST(u32,4,(0u+r4),r6,6924138u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924146u,6924141u);r4=p;pc=t;goto out;}
L69a772:steps+=9;
r0=LD(u32,4,(8u+r4),6924146u);
r1=LD(u32,4,(12u+r4),6924150u);
ST(u32,4,(8u+r6),r0,6924154u);
ST(u32,4,(0u+r6),8149860u,6924157u);
ST(u32,4,(12u+r6),r1,6924163u);
ST(u32,4,(16u+r6),0u,6924166u);
r0=r6;
{u32 x=LD(u32,4,r4,6924175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924176u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924192u:goto L69a7a0;
case 6924215u:goto L69a7b7;
default:goto out_flags;}
L69a7a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924198u);
r1=LD(u32,4,(8u+r1),6924201u);
r2=LD(u32,4,(8u+r5),6924204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924209u);r4=p;}
{u32 t=6952992u,p=r4-4;ST(u32,4,p,6924215u,6924210u);r4=p;pc=t;goto out;}
L69a7b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924221u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924224u:goto L69a7c0;
case 6924242u:goto L69a7d2;
default:goto out_flags;}
L69a7c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924224u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924228u);
ST(u32,4,(0u+r4),r6,6924234u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924242u,6924237u);r4=p;pc=t;goto out;}
L69a7d2:steps+=9;
r0=LD(u32,4,(8u+r4),6924242u);
r1=LD(u32,4,(12u+r4),6924246u);
ST(u32,4,(8u+r6),r0,6924250u);
ST(u32,4,(0u+r6),8149872u,6924253u);
ST(u32,4,(12u+r6),r1,6924259u);
ST(u32,4,(16u+r6),0u,6924262u);
r0=r6;
{u32 x=LD(u32,4,r4,6924271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924288u:goto L69a800;
case 6924311u:goto L69a817;
default:goto out_flags;}
L69a800:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924294u);
r1=LD(u32,4,(8u+r1),6924297u);
r2=LD(u32,4,(8u+r5),6924300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924305u);r4=p;}
{u32 t=6953248u,p=r4-4;ST(u32,4,p,6924311u,6924306u);r4=p;pc=t;goto out;}
L69a817:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924320u:goto L69a820;
case 6924338u:goto L69a832;
default:goto out_flags;}
L69a820:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924320u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924324u);
ST(u32,4,(0u+r4),r6,6924330u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924338u,6924333u);r4=p;pc=t;goto out;}
L69a832:steps+=9;
r0=LD(u32,4,(8u+r4),6924338u);
r1=LD(u32,4,(12u+r4),6924342u);
ST(u32,4,(8u+r6),r0,6924346u);
ST(u32,4,(0u+r6),8149884u,6924349u);
ST(u32,4,(12u+r6),r1,6924355u);
ST(u32,4,(16u+r6),0u,6924358u);
r0=r6;
{u32 x=LD(u32,4,r4,6924367u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924368u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924384u:goto L69a860;
case 6924407u:goto L69a877;
default:goto out_flags;}
L69a860:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924390u);
r1=LD(u32,4,(8u+r1),6924393u);
r2=LD(u32,4,(8u+r5),6924396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924401u);r4=p;}
{u32 t=6953712u,p=r4-4;ST(u32,4,p,6924407u,6924402u);r4=p;pc=t;goto out;}
L69a877:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924413u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924416u:goto L69a880;
case 6924434u:goto L69a892;
default:goto out_flags;}
L69a880:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924416u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924420u);
ST(u32,4,(0u+r4),r6,6924426u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924434u,6924429u);r4=p;pc=t;goto out;}
L69a892:steps+=9;
r0=LD(u32,4,(8u+r4),6924434u);
r1=LD(u32,4,(12u+r4),6924438u);
ST(u32,4,(8u+r6),r0,6924442u);
ST(u32,4,(0u+r6),8149896u,6924445u);
ST(u32,4,(12u+r6),r1,6924451u);
ST(u32,4,(16u+r6),0u,6924454u);
r0=r6;
{u32 x=LD(u32,4,r4,6924463u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924464u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924480u:goto L69a8c0;
case 6924503u:goto L69a8d7;
default:goto out_flags;}
L69a8c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924486u);
r1=LD(u32,4,(8u+r1),6924489u);
r2=LD(u32,4,(8u+r5),6924492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924497u);r4=p;}
{u32 t=6953840u,p=r4-4;ST(u32,4,p,6924503u,6924498u);r4=p;pc=t;goto out;}
L69a8d7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924512u:goto L69a8e0;
case 6924530u:goto L69a8f2;
default:goto out_flags;}
L69a8e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924512u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924516u);
ST(u32,4,(0u+r4),r6,6924522u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924530u,6924525u);r4=p;pc=t;goto out;}
L69a8f2:steps+=9;
r0=LD(u32,4,(8u+r4),6924530u);
r1=LD(u32,4,(12u+r4),6924534u);
ST(u32,4,(8u+r6),r0,6924538u);
ST(u32,4,(0u+r6),8149908u,6924541u);
ST(u32,4,(12u+r6),r1,6924547u);
ST(u32,4,(16u+r6),0u,6924550u);
r0=r6;
{u32 x=LD(u32,4,r4,6924559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924576u:goto L69a920;
case 6924591u:goto L69a92f;
default:goto out_flags;}
L69a920:steps+=6;
r0=LD(u32,4,(8u+r1),6924576u);
r1=LD(u32,4,(12u+r1),6924579u);
r2=LD(u32,4,(4u+r4),6924582u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924586u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6924591u,6924589u);r4=p;pc=t;goto out;}
L69a92f:steps+=12;
r1=LD(u32,4,(8547524u),6924591u);
r1=LD(u32,4,(120u+r1),6924597u);
r6=LD(u32,4,(8u+r1),6924600u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6924610u);
r0=1u;
ST(u32,4,(8u+r6),r2,6924621u);
{u32 x=LD(u32,4,(8u+r1),6924624u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6924624u);}
{u32 x=LD(u32,4,r4,6924628u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6924629u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924640u:goto L69a960;
case 6924658u:goto L69a972;
default:goto out_flags;}
L69a960:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924640u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924644u);
ST(u32,4,(0u+r4),r6,6924650u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924658u,6924653u);r4=p;pc=t;goto out;}
L69a972:steps+=9;
r0=LD(u32,4,(8u+r4),6924658u);
r1=LD(u32,4,(12u+r4),6924662u);
ST(u32,4,(8u+r6),r0,6924666u);
ST(u32,4,(0u+r6),8149920u,6924669u);
ST(u32,4,(12u+r6),r1,6924675u);
ST(u32,4,(16u+r6),0u,6924678u);
r0=r6;
{u32 x=LD(u32,4,r4,6924687u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924688u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924704u:goto L69a9a0;
case 6924727u:goto L69a9b7;
default:goto out_flags;}
L69a9a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924710u);
r1=LD(u32,4,(8u+r1),6924713u);
r2=LD(u32,4,(8u+r5),6924716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924721u);r4=p;}
{u32 t=6954032u,p=r4-4;ST(u32,4,p,6924727u,6924722u);r4=p;pc=t;goto out;}
L69a9b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69a9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924736u:goto L69a9c0;
case 6924754u:goto L69a9d2;
default:goto out_flags;}
L69a9c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924736u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924740u);
ST(u32,4,(0u+r4),r6,6924746u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924754u,6924749u);r4=p;pc=t;goto out;}
L69a9d2:steps+=9;
r0=LD(u32,4,(8u+r4),6924754u);
r1=LD(u32,4,(12u+r4),6924758u);
ST(u32,4,(8u+r6),r0,6924762u);
ST(u32,4,(0u+r6),8149932u,6924765u);
ST(u32,4,(12u+r6),r1,6924771u);
ST(u32,4,(16u+r6),0u,6924774u);
r0=r6;
{u32 x=LD(u32,4,r4,6924783u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924800u:goto L69aa00;
case 6924823u:goto L69aa17;
default:goto out_flags;}
L69aa00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924806u);
r1=LD(u32,4,(8u+r1),6924809u);
r2=LD(u32,4,(8u+r5),6924812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924817u);r4=p;}
{u32 t=6954256u,p=r4-4;ST(u32,4,p,6924823u,6924818u);r4=p;pc=t;goto out;}
L69aa17:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924828u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924829u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924832u:goto L69aa20;
case 6924850u:goto L69aa32;
default:goto out_flags;}
L69aa20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924832u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924836u);
ST(u32,4,(0u+r4),r6,6924842u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924850u,6924845u);r4=p;pc=t;goto out;}
L69aa32:steps+=9;
r0=LD(u32,4,(8u+r4),6924850u);
r1=LD(u32,4,(12u+r4),6924854u);
ST(u32,4,(8u+r6),r0,6924858u);
ST(u32,4,(0u+r6),8149944u,6924861u);
ST(u32,4,(12u+r6),r1,6924867u);
ST(u32,4,(16u+r6),0u,6924870u);
r0=r6;
{u32 x=LD(u32,4,r4,6924879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924880u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924896u:goto L69aa60;
case 6924919u:goto L69aa77;
default:goto out_flags;}
L69aa60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924902u);
r1=LD(u32,4,(8u+r1),6924905u);
r2=LD(u32,4,(8u+r5),6924908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6924913u);r4=p;}
{u32 t=6954608u,p=r4-4;ST(u32,4,p,6924919u,6924914u);r4=p;pc=t;goto out;}
L69aa77:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6924924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924925u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924928u:goto L69aa80;
case 6924946u:goto L69aa92;
default:goto out_flags;}
L69aa80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924928u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6924932u);
ST(u32,4,(0u+r4),r6,6924938u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6924946u,6924941u);r4=p;pc=t;goto out;}
L69aa92:steps+=9;
r0=LD(u32,4,(8u+r4),6924946u);
r1=LD(u32,4,(12u+r4),6924950u);
ST(u32,4,(8u+r6),r0,6924954u);
ST(u32,4,(0u+r6),8149956u,6924957u);
ST(u32,4,(12u+r6),r1,6924963u);
ST(u32,4,(16u+r6),0u,6924966u);
r0=r6;
{u32 x=LD(u32,4,r4,6924975u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924976u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6924992u:goto L69aac0;
case 6925015u:goto L69aad7;
default:goto out_flags;}
L69aac0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6924998u);
r1=LD(u32,4,(8u+r1),6925001u);
r2=LD(u32,4,(8u+r5),6925004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925009u);r4=p;}
{u32 t=6954768u,p=r4-4;ST(u32,4,p,6925015u,6925010u);r4=p;pc=t;goto out;}
L69aad7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925024u:goto L69aae0;
case 6925042u:goto L69aaf2;
default:goto out_flags;}
L69aae0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925024u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925028u);
ST(u32,4,(0u+r4),r6,6925034u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925042u,6925037u);r4=p;pc=t;goto out;}
L69aaf2:steps+=9;
r0=LD(u32,4,(8u+r4),6925042u);
r1=LD(u32,4,(12u+r4),6925046u);
ST(u32,4,(8u+r6),r0,6925050u);
ST(u32,4,(0u+r6),8149968u,6925053u);
ST(u32,4,(12u+r6),r1,6925059u);
ST(u32,4,(16u+r6),0u,6925062u);
r0=r6;
{u32 x=LD(u32,4,r4,6925071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925072u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925088u:goto L69ab20;
case 6925111u:goto L69ab37;
default:goto out_flags;}
L69ab20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925094u);
r1=LD(u32,4,(8u+r1),6925097u);
r2=LD(u32,4,(8u+r5),6925100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925104u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925105u);r4=p;}
{u32 t=6955168u,p=r4-4;ST(u32,4,p,6925111u,6925106u);r4=p;pc=t;goto out;}
L69ab37:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ab40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925120u:goto L69ab40;
case 6925138u:goto L69ab52;
default:goto out_flags;}
L69ab40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925120u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925124u);
ST(u32,4,(0u+r4),r6,6925130u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925138u,6925133u);r4=p;pc=t;goto out;}
L69ab52:steps+=9;
r0=LD(u32,4,(8u+r4),6925138u);
r1=LD(u32,4,(12u+r4),6925142u);
ST(u32,4,(8u+r6),r0,6925146u);
ST(u32,4,(0u+r6),8149980u,6925149u);
ST(u32,4,(12u+r6),r1,6925155u);
ST(u32,4,(16u+r6),0u,6925158u);
r0=r6;
{u32 x=LD(u32,4,r4,6925167u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925168u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925184u:goto L69ab80;
case 6925207u:goto L69ab97;
default:goto out_flags;}
L69ab80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925190u);
r1=LD(u32,4,(8u+r1),6925193u);
r2=LD(u32,4,(8u+r5),6925196u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925201u);r4=p;}
{u32 t=6955440u,p=r4-4;ST(u32,4,p,6925207u,6925202u);r4=p;pc=t;goto out;}
L69ab97:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925212u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925216u:goto L69aba0;
case 6925234u:goto L69abb2;
default:goto out_flags;}
L69aba0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925216u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925220u);
ST(u32,4,(0u+r4),r6,6925226u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925234u,6925229u);r4=p;pc=t;goto out;}
L69abb2:steps+=9;
r0=LD(u32,4,(8u+r4),6925234u);
r1=LD(u32,4,(12u+r4),6925238u);
ST(u32,4,(8u+r6),r0,6925242u);
ST(u32,4,(0u+r6),8149992u,6925245u);
ST(u32,4,(12u+r6),r1,6925251u);
ST(u32,4,(16u+r6),0u,6925254u);
r0=r6;
{u32 x=LD(u32,4,r4,6925263u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925264u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69abe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925280u:goto L69abe0;
case 6925299u:goto L69abf3;
default:goto out_flags;}
L69abe0:steps+=7;
r0=LD(u32,4,(8u+r1),6925280u);
r1=LD(u32,4,(12u+r1),6925283u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925290u);r4=p;}
r2=LD(u32,4,(8u+r4),6925291u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6925299u,6925297u);r4=p;pc=t;goto out;}
L69abf3:steps+=2;
r0=LD(u32,4,(0u+r0),6925299u);
{pc=LD(u32,4,r4,6925301u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925312u:goto L69ac00;
case 6925330u:goto L69ac12;
default:goto out_flags;}
L69ac00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925312u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925316u);
ST(u32,4,(0u+r4),r6,6925322u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925330u,6925325u);r4=p;pc=t;goto out;}
L69ac12:steps+=9;
r0=LD(u32,4,(8u+r4),6925330u);
r1=LD(u32,4,(12u+r4),6925334u);
ST(u32,4,(8u+r6),r0,6925338u);
ST(u32,4,(0u+r6),8150004u,6925341u);
ST(u32,4,(12u+r6),r1,6925347u);
ST(u32,4,(16u+r6),0u,6925350u);
r0=r6;
{u32 x=LD(u32,4,r4,6925359u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925360u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925376u:goto L69ac40;
case 6925390u:goto L69ac4e;
default:goto out_flags;}
L69ac40:steps+=5;
r0=LD(u32,4,(8u+r1),6925376u);
r1=LD(u32,4,(12u+r1),6925379u);
r2=LD(u32,4,(4u+r4),6925382u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6925390u,6925388u);r4=p;pc=t;goto out;}
L69ac4e:steps+=8;
r1=LD(u32,4,(8547524u),6925390u);
r1=LD(u32,4,(120u+r1),6925396u);
r2=LD(u32,4,(8u+r1),6925399u);
ST(u32,4,(8u+r2),r0,6925402u);
ST(u32,4,(0u+r2),4u,6925405u);
{u32 x=LD(u32,4,(8u+r1),6925411u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6925411u);}
r0=1u;
{pc=LD(u32,4,r4,6925420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925424u:goto L69ac70;
case 6925442u:goto L69ac82;
default:goto out_flags;}
L69ac70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925424u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925428u);
ST(u32,4,(0u+r4),r6,6925434u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925442u,6925437u);r4=p;pc=t;goto out;}
L69ac82:steps+=9;
r0=LD(u32,4,(8u+r4),6925442u);
r1=LD(u32,4,(12u+r4),6925446u);
ST(u32,4,(8u+r6),r0,6925450u);
ST(u32,4,(0u+r6),8150016u,6925453u);
ST(u32,4,(12u+r6),r1,6925459u);
ST(u32,4,(16u+r6),0u,6925462u);
r0=r6;
{u32 x=LD(u32,4,r4,6925471u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925472u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925488u:goto L69acb0;
case 6925502u:goto L69acbe;
default:goto out_flags;}
L69acb0:steps+=5;
r0=LD(u32,4,(8u+r1),6925488u);
r1=LD(u32,4,(12u+r1),6925491u);
r2=LD(u32,4,(4u+r4),6925494u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6925502u,6925500u);r4=p;pc=t;goto out;}
L69acbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6925504u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69acd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925520u:goto L69acd0;
case 6925538u:goto L69ace2;
default:goto out_flags;}
L69acd0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925520u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925524u);
ST(u32,4,(0u+r4),r6,6925530u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925538u,6925533u);r4=p;pc=t;goto out;}
L69ace2:steps+=9;
r0=LD(u32,4,(8u+r4),6925538u);
r1=LD(u32,4,(12u+r4),6925542u);
ST(u32,4,(8u+r6),r0,6925546u);
ST(u32,4,(0u+r6),8150028u,6925549u);
ST(u32,4,(12u+r6),r1,6925555u);
ST(u32,4,(16u+r6),0u,6925558u);
r0=r6;
{u32 x=LD(u32,4,r4,6925567u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925584u:goto L69ad10;
case 6925607u:goto L69ad27;
default:goto out_flags;}
L69ad10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925590u);
r1=LD(u32,4,(8u+r1),6925593u);
r2=LD(u32,4,(8u+r5),6925596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925599u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925601u);r4=p;}
{u32 t=6955968u,p=r4-4;ST(u32,4,p,6925607u,6925602u);r4=p;pc=t;goto out;}
L69ad27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925612u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925613u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ad30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925616u:goto L69ad30;
case 6925634u:goto L69ad42;
default:goto out_flags;}
L69ad30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925616u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925620u);
ST(u32,4,(0u+r4),r6,6925626u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925634u,6925629u);r4=p;pc=t;goto out;}
L69ad42:steps+=9;
r0=LD(u32,4,(8u+r4),6925634u);
r1=LD(u32,4,(12u+r4),6925638u);
ST(u32,4,(8u+r6),r0,6925642u);
ST(u32,4,(0u+r6),8150040u,6925645u);
ST(u32,4,(12u+r6),r1,6925651u);
ST(u32,4,(16u+r6),0u,6925654u);
r0=r6;
{u32 x=LD(u32,4,r4,6925663u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925664u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925680u:goto L69ad70;
case 6925703u:goto L69ad87;
default:goto out_flags;}
L69ad70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925686u);
r1=LD(u32,4,(8u+r1),6925689u);
r2=LD(u32,4,(8u+r5),6925692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925697u);r4=p;}
{u32 t=6956256u,p=r4-4;ST(u32,4,p,6925703u,6925698u);r4=p;pc=t;goto out;}
L69ad87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925709u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ad90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925712u:goto L69ad90;
case 6925730u:goto L69ada2;
default:goto out_flags;}
L69ad90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925712u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925716u);
ST(u32,4,(0u+r4),r6,6925722u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925730u,6925725u);r4=p;pc=t;goto out;}
L69ada2:steps+=9;
r0=LD(u32,4,(8u+r4),6925730u);
r1=LD(u32,4,(12u+r4),6925734u);
ST(u32,4,(8u+r6),r0,6925738u);
ST(u32,4,(0u+r6),8150052u,6925741u);
ST(u32,4,(12u+r6),r1,6925747u);
ST(u32,4,(16u+r6),0u,6925750u);
r0=r6;
{u32 x=LD(u32,4,r4,6925759u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925760u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925776u:goto L69add0;
case 6925799u:goto L69ade7;
default:goto out_flags;}
L69add0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925782u);
r1=LD(u32,4,(8u+r1),6925785u);
r2=LD(u32,4,(8u+r5),6925788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925793u);r4=p;}
{u32 t=6956512u,p=r4-4;ST(u32,4,p,6925799u,6925794u);r4=p;pc=t;goto out;}
L69ade7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925808u:goto L69adf0;
case 6925826u:goto L69ae02;
default:goto out_flags;}
L69adf0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925808u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925812u);
ST(u32,4,(0u+r4),r6,6925818u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925826u,6925821u);r4=p;pc=t;goto out;}
L69ae02:steps+=9;
r0=LD(u32,4,(8u+r4),6925826u);
r1=LD(u32,4,(12u+r4),6925830u);
ST(u32,4,(8u+r6),r0,6925834u);
ST(u32,4,(0u+r6),8150064u,6925837u);
ST(u32,4,(12u+r6),r1,6925843u);
ST(u32,4,(16u+r6),0u,6925846u);
r0=r6;
{u32 x=LD(u32,4,r4,6925855u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ae30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925872u:goto L69ae30;
case 6925895u:goto L69ae47;
default:goto out_flags;}
L69ae30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925878u);
r1=LD(u32,4,(8u+r1),6925881u);
r2=LD(u32,4,(8u+r5),6925884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925889u);r4=p;}
{u32 t=6956976u,p=r4-4;ST(u32,4,p,6925895u,6925890u);r4=p;pc=t;goto out;}
L69ae47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ae50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925904u:goto L69ae50;
case 6925922u:goto L69ae62;
default:goto out_flags;}
L69ae50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925904u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6925908u);
ST(u32,4,(0u+r4),r6,6925914u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6925922u,6925917u);r4=p;pc=t;goto out;}
L69ae62:steps+=9;
r0=LD(u32,4,(8u+r4),6925922u);
r1=LD(u32,4,(12u+r4),6925926u);
ST(u32,4,(8u+r6),r0,6925930u);
ST(u32,4,(0u+r6),8150076u,6925933u);
ST(u32,4,(12u+r6),r1,6925939u);
ST(u32,4,(16u+r6),0u,6925942u);
r0=r6;
{u32 x=LD(u32,4,r4,6925951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6925952u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925968u:goto L69ae90;
case 6925991u:goto L69aea7;
default:goto out_flags;}
L69ae90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6925974u);
r1=LD(u32,4,(8u+r1),6925977u);
r2=LD(u32,4,(8u+r5),6925980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925985u);r4=p;}
{u32 t=6957104u,p=r4-4;ST(u32,4,p,6925991u,6925986u);r4=p;pc=t;goto out;}
L69aea7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6925996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926000u:goto L69aeb0;
case 6926018u:goto L69aec2;
default:goto out_flags;}
L69aeb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926000u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926004u);
ST(u32,4,(0u+r4),r6,6926010u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926018u,6926013u);r4=p;pc=t;goto out;}
L69aec2:steps+=9;
r0=LD(u32,4,(8u+r4),6926018u);
r1=LD(u32,4,(12u+r4),6926022u);
ST(u32,4,(8u+r6),r0,6926026u);
ST(u32,4,(0u+r6),8150088u,6926029u);
ST(u32,4,(12u+r6),r1,6926035u);
ST(u32,4,(16u+r6),0u,6926038u);
r0=r6;
{u32 x=LD(u32,4,r4,6926047u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926048u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926064u:goto L69aef0;
case 6926079u:goto L69aeff;
default:goto out_flags;}
L69aef0:steps+=6;
r0=LD(u32,4,(8u+r1),6926064u);
r1=LD(u32,4,(12u+r1),6926067u);
r2=LD(u32,4,(4u+r4),6926070u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926074u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6926079u,6926077u);r4=p;pc=t;goto out;}
L69aeff:steps+=12;
r1=LD(u32,4,(8547524u),6926079u);
r1=LD(u32,4,(120u+r1),6926085u);
r6=LD(u32,4,(8u+r1),6926088u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6926098u);
r0=1u;
ST(u32,4,(8u+r6),r2,6926109u);
{u32 x=LD(u32,4,(8u+r1),6926112u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6926112u);}
{u32 x=LD(u32,4,r4,6926116u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6926117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926128u:goto L69af30;
case 6926146u:goto L69af42;
default:goto out_flags;}
L69af30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926128u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926132u);
ST(u32,4,(0u+r4),r6,6926138u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926146u,6926141u);r4=p;pc=t;goto out;}
L69af42:steps+=9;
r0=LD(u32,4,(8u+r4),6926146u);
r1=LD(u32,4,(12u+r4),6926150u);
ST(u32,4,(8u+r6),r0,6926154u);
ST(u32,4,(0u+r6),8150100u,6926157u);
ST(u32,4,(12u+r6),r1,6926163u);
ST(u32,4,(16u+r6),0u,6926166u);
r0=r6;
{u32 x=LD(u32,4,r4,6926175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926176u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69af70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926192u:goto L69af70;
case 6926215u:goto L69af87;
default:goto out_flags;}
L69af70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6926192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6926198u);
r1=LD(u32,4,(8u+r1),6926201u);
r2=LD(u32,4,(8u+r5),6926204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926209u);r4=p;}
{u32 t=6957296u,p=r4-4;ST(u32,4,p,6926215u,6926210u);r4=p;pc=t;goto out;}
L69af87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6926220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6926221u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926224u:goto L69af90;
case 6926242u:goto L69afa2;
default:goto out_flags;}
L69af90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926224u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926228u);
ST(u32,4,(0u+r4),r6,6926234u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926242u,6926237u);r4=p;pc=t;goto out;}
L69afa2:steps+=9;
r0=LD(u32,4,(8u+r4),6926242u);
r1=LD(u32,4,(12u+r4),6926246u);
ST(u32,4,(8u+r6),r0,6926250u);
ST(u32,4,(0u+r6),8150112u,6926253u);
ST(u32,4,(12u+r6),r1,6926259u);
ST(u32,4,(16u+r6),0u,6926262u);
r0=r6;
{u32 x=LD(u32,4,r4,6926271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926288u:goto L69afd0;
case 6926311u:goto L69afe7;
default:goto out_flags;}
L69afd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6926288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6926294u);
r1=LD(u32,4,(8u+r1),6926297u);
r2=LD(u32,4,(8u+r5),6926300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926305u);r4=p;}
{u32 t=6957520u,p=r4-4;ST(u32,4,p,6926311u,6926306u);r4=p;pc=t;goto out;}
L69afe7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6926316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6926317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926320u:goto L69aff0;
case 6926338u:goto L69b002;
default:goto out_flags;}
L69aff0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926320u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926324u);
ST(u32,4,(0u+r4),r6,6926330u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926338u,6926333u);r4=p;pc=t;goto out;}
L69b002:steps+=9;
r0=LD(u32,4,(8u+r4),6926338u);
r1=LD(u32,4,(12u+r4),6926342u);
ST(u32,4,(8u+r6),r0,6926346u);
ST(u32,4,(0u+r6),8150124u,6926349u);
ST(u32,4,(12u+r6),r1,6926355u);
ST(u32,4,(16u+r6),0u,6926358u);
r0=r6;
{u32 x=LD(u32,4,r4,6926367u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926368u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926384u:goto L69b030;
case 6926407u:goto L69b047;
default:goto out_flags;}
L69b030:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6926384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6926390u);
r1=LD(u32,4,(8u+r1),6926393u);
r2=LD(u32,4,(8u+r5),6926396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926401u);r4=p;}
{u32 t=6957872u,p=r4-4;ST(u32,4,p,6926407u,6926402u);r4=p;pc=t;goto out;}
L69b047:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6926412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6926413u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926416u:goto L69b050;
case 6926434u:goto L69b062;
default:goto out_flags;}
L69b050:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926416u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926420u);
ST(u32,4,(0u+r4),r6,6926426u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926434u,6926429u);r4=p;pc=t;goto out;}
L69b062:steps+=9;
r0=LD(u32,4,(8u+r4),6926434u);
r1=LD(u32,4,(12u+r4),6926438u);
ST(u32,4,(8u+r6),r0,6926442u);
ST(u32,4,(0u+r6),8150136u,6926445u);
ST(u32,4,(12u+r6),r1,6926451u);
ST(u32,4,(16u+r6),0u,6926454u);
r0=r6;
{u32 x=LD(u32,4,r4,6926463u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926464u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926480u:goto L69b090;
case 6926503u:goto L69b0a7;
default:goto out_flags;}
L69b090:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6926480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6926486u);
r1=LD(u32,4,(8u+r1),6926489u);
r2=LD(u32,4,(8u+r5),6926492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926497u);r4=p;}
{u32 t=6958032u,p=r4-4;ST(u32,4,p,6926503u,6926498u);r4=p;pc=t;goto out;}
L69b0a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6926508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6926509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926512u:goto L69b0b0;
case 6926530u:goto L69b0c2;
default:goto out_flags;}
L69b0b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926512u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926516u);
ST(u32,4,(0u+r4),r6,6926522u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926530u,6926525u);r4=p;pc=t;goto out;}
L69b0c2:steps+=9;
r0=LD(u32,4,(8u+r4),6926530u);
r1=LD(u32,4,(12u+r4),6926534u);
ST(u32,4,(8u+r6),r0,6926538u);
ST(u32,4,(0u+r6),8150148u,6926541u);
ST(u32,4,(12u+r6),r1,6926547u);
ST(u32,4,(16u+r6),0u,6926550u);
r0=r6;
{u32 x=LD(u32,4,r4,6926559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926576u:goto L69b0f0;
case 6926599u:goto L69b107;
default:goto out_flags;}
L69b0f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6926576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6926582u);
r1=LD(u32,4,(8u+r1),6926585u);
r2=LD(u32,4,(8u+r5),6926588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926593u);r4=p;}
{u32 t=6958432u,p=r4-4;ST(u32,4,p,6926599u,6926594u);r4=p;pc=t;goto out;}
L69b107:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6926604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6926605u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926608u:goto L69b110;
case 6926626u:goto L69b122;
default:goto out_flags;}
L69b110:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926608u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926612u);
ST(u32,4,(0u+r4),r6,6926618u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926626u,6926621u);r4=p;pc=t;goto out;}
L69b122:steps+=9;
r0=LD(u32,4,(8u+r4),6926626u);
r1=LD(u32,4,(12u+r4),6926630u);
ST(u32,4,(8u+r6),r0,6926634u);
ST(u32,4,(0u+r6),8150160u,6926637u);
ST(u32,4,(12u+r6),r1,6926643u);
ST(u32,4,(16u+r6),0u,6926646u);
r0=r6;
{u32 x=LD(u32,4,r4,6926655u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926672u:goto L69b150;
case 6926695u:goto L69b167;
default:goto out_flags;}
L69b150:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6926672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6926678u);
r1=LD(u32,4,(8u+r1),6926681u);
r2=LD(u32,4,(8u+r5),6926684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926689u);r4=p;}
{u32 t=6958704u,p=r4-4;ST(u32,4,p,6926695u,6926690u);r4=p;pc=t;goto out;}
L69b167:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6926700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6926701u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926704u:goto L69b170;
case 6926722u:goto L69b182;
default:goto out_flags;}
L69b170:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926704u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926708u);
ST(u32,4,(0u+r4),r6,6926714u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926722u,6926717u);r4=p;pc=t;goto out;}
L69b182:steps+=9;
r0=LD(u32,4,(8u+r4),6926722u);
r1=LD(u32,4,(12u+r4),6926726u);
ST(u32,4,(8u+r6),r0,6926730u);
ST(u32,4,(0u+r6),8150172u,6926733u);
ST(u32,4,(12u+r6),r1,6926739u);
ST(u32,4,(16u+r6),0u,6926742u);
r0=r6;
{u32 x=LD(u32,4,r4,6926751u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926752u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926768u:goto L69b1b0;
case 6926787u:goto L69b1c3;
default:goto out_flags;}
L69b1b0:steps+=7;
r0=LD(u32,4,(8u+r1),6926768u);
r1=LD(u32,4,(12u+r1),6926771u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6926778u);r4=p;}
r2=LD(u32,4,(8u+r4),6926779u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6926787u,6926785u);r4=p;pc=t;goto out;}
L69b1c3:steps+=2;
r0=LD(u32,4,(0u+r0),6926787u);
{pc=LD(u32,4,r4,6926789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926800u:goto L69b1d0;
case 6926818u:goto L69b1e2;
default:goto out_flags;}
L69b1d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926800u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926804u);
ST(u32,4,(0u+r4),r6,6926810u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926818u,6926813u);r4=p;pc=t;goto out;}
L69b1e2:steps+=9;
r0=LD(u32,4,(8u+r4),6926818u);
r1=LD(u32,4,(12u+r4),6926822u);
ST(u32,4,(8u+r6),r0,6926826u);
ST(u32,4,(0u+r6),8150184u,6926829u);
ST(u32,4,(12u+r6),r1,6926835u);
ST(u32,4,(16u+r6),0u,6926838u);
r0=r6;
{u32 x=LD(u32,4,r4,6926847u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926848u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926864u:goto L69b210;
case 6926878u:goto L69b21e;
default:goto out_flags;}
L69b210:steps+=5;
r0=LD(u32,4,(8u+r1),6926864u);
r1=LD(u32,4,(12u+r1),6926867u);
r2=LD(u32,4,(4u+r4),6926870u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6926878u,6926876u);r4=p;pc=t;goto out;}
L69b21e:steps+=8;
r1=LD(u32,4,(8547524u),6926878u);
r1=LD(u32,4,(120u+r1),6926884u);
r2=LD(u32,4,(8u+r1),6926887u);
ST(u32,4,(8u+r2),r0,6926890u);
ST(u32,4,(0u+r2),4u,6926893u);
{u32 x=LD(u32,4,(8u+r1),6926899u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6926899u);}
r0=1u;
{pc=LD(u32,4,r4,6926908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926912u:goto L69b240;
case 6926930u:goto L69b252;
default:goto out_flags;}
L69b240:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6926912u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6926916u);
ST(u32,4,(0u+r4),r6,6926922u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6926930u,6926925u);r4=p;pc=t;goto out;}
L69b252:steps+=9;
r0=LD(u32,4,(8u+r4),6926930u);
r1=LD(u32,4,(12u+r4),6926934u);
ST(u32,4,(8u+r6),r0,6926938u);
ST(u32,4,(0u+r6),8150196u,6926941u);
ST(u32,4,(12u+r6),r1,6926947u);
ST(u32,4,(16u+r6),0u,6926950u);
r0=r6;
{u32 x=LD(u32,4,r4,6926959u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926960u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926976u:goto L69b280;
case 6926990u:goto L69b28e;
default:goto out_flags;}
L69b280:steps+=5;
r0=LD(u32,4,(8u+r1),6926976u);
r1=LD(u32,4,(12u+r1),6926979u);
r2=LD(u32,4,(4u+r4),6926982u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6926990u,6926988u);r4=p;pc=t;goto out;}
L69b28e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6926992u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927008u:goto L69b2a0;
case 6927026u:goto L69b2b2;
default:goto out_flags;}
L69b2a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927008u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927012u);
ST(u32,4,(0u+r4),r6,6927018u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927026u,6927021u);r4=p;pc=t;goto out;}
L69b2b2:steps+=9;
r0=LD(u32,4,(8u+r4),6927026u);
r1=LD(u32,4,(12u+r4),6927030u);
ST(u32,4,(8u+r6),r0,6927034u);
ST(u32,4,(0u+r6),8150208u,6927037u);
ST(u32,4,(12u+r6),r1,6927043u);
ST(u32,4,(16u+r6),0u,6927046u);
r0=r6;
{u32 x=LD(u32,4,r4,6927055u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927056u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927072u:goto L69b2e0;
case 6927095u:goto L69b2f7;
default:goto out_flags;}
L69b2e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927078u);
r1=LD(u32,4,(8u+r1),6927081u);
r2=LD(u32,4,(8u+r5),6927084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927089u);r4=p;}
{u32 t=6959232u,p=r4-4;ST(u32,4,p,6927095u,6927090u);r4=p;pc=t;goto out;}
L69b2f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927104u:goto L69b300;
case 6927122u:goto L69b312;
default:goto out_flags;}
L69b300:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927104u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927108u);
ST(u32,4,(0u+r4),r6,6927114u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927122u,6927117u);r4=p;pc=t;goto out;}
L69b312:steps+=9;
r0=LD(u32,4,(8u+r4),6927122u);
r1=LD(u32,4,(12u+r4),6927126u);
ST(u32,4,(8u+r6),r0,6927130u);
ST(u32,4,(0u+r6),8150220u,6927133u);
ST(u32,4,(12u+r6),r1,6927139u);
ST(u32,4,(16u+r6),0u,6927142u);
r0=r6;
{u32 x=LD(u32,4,r4,6927151u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927152u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927168u:goto L69b340;
case 6927191u:goto L69b357;
default:goto out_flags;}
L69b340:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927174u);
r1=LD(u32,4,(8u+r1),6927177u);
r2=LD(u32,4,(8u+r5),6927180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927185u);r4=p;}
{u32 t=6959520u,p=r4-4;ST(u32,4,p,6927191u,6927186u);r4=p;pc=t;goto out;}
L69b357:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927200u:goto L69b360;
case 6927218u:goto L69b372;
default:goto out_flags;}
L69b360:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927200u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927204u);
ST(u32,4,(0u+r4),r6,6927210u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927218u,6927213u);r4=p;pc=t;goto out;}
L69b372:steps+=9;
r0=LD(u32,4,(8u+r4),6927218u);
r1=LD(u32,4,(12u+r4),6927222u);
ST(u32,4,(8u+r6),r0,6927226u);
ST(u32,4,(0u+r6),8150232u,6927229u);
ST(u32,4,(12u+r6),r1,6927235u);
ST(u32,4,(16u+r6),0u,6927238u);
r0=r6;
{u32 x=LD(u32,4,r4,6927247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927248u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927264u:goto L69b3a0;
case 6927287u:goto L69b3b7;
default:goto out_flags;}
L69b3a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927270u);
r1=LD(u32,4,(8u+r1),6927273u);
r2=LD(u32,4,(8u+r5),6927276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927281u);r4=p;}
{u32 t=6959776u,p=r4-4;ST(u32,4,p,6927287u,6927282u);r4=p;pc=t;goto out;}
L69b3b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927296u:goto L69b3c0;
case 6927314u:goto L69b3d2;
default:goto out_flags;}
L69b3c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927296u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927300u);
ST(u32,4,(0u+r4),r6,6927306u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927314u,6927309u);r4=p;pc=t;goto out;}
L69b3d2:steps+=9;
r0=LD(u32,4,(8u+r4),6927314u);
r1=LD(u32,4,(12u+r4),6927318u);
ST(u32,4,(8u+r6),r0,6927322u);
ST(u32,4,(0u+r6),8150244u,6927325u);
ST(u32,4,(12u+r6),r1,6927331u);
ST(u32,4,(16u+r6),0u,6927334u);
r0=r6;
{u32 x=LD(u32,4,r4,6927343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927344u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927360u:goto L69b400;
case 6927383u:goto L69b417;
default:goto out_flags;}
L69b400:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927366u);
r1=LD(u32,4,(8u+r1),6927369u);
r2=LD(u32,4,(8u+r5),6927372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927377u);r4=p;}
{u32 t=6960240u,p=r4-4;ST(u32,4,p,6927383u,6927378u);r4=p;pc=t;goto out;}
L69b417:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927392u:goto L69b420;
case 6927410u:goto L69b432;
default:goto out_flags;}
L69b420:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927392u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927396u);
ST(u32,4,(0u+r4),r6,6927402u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927410u,6927405u);r4=p;pc=t;goto out;}
L69b432:steps+=9;
r0=LD(u32,4,(8u+r4),6927410u);
r1=LD(u32,4,(12u+r4),6927414u);
ST(u32,4,(8u+r6),r0,6927418u);
ST(u32,4,(0u+r6),8150256u,6927421u);
ST(u32,4,(12u+r6),r1,6927427u);
ST(u32,4,(16u+r6),0u,6927430u);
r0=r6;
{u32 x=LD(u32,4,r4,6927439u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927456u:goto L69b460;
case 6927479u:goto L69b477;
default:goto out_flags;}
L69b460:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927462u);
r1=LD(u32,4,(8u+r1),6927465u);
r2=LD(u32,4,(8u+r5),6927468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927473u);r4=p;}
{u32 t=6960368u,p=r4-4;ST(u32,4,p,6927479u,6927474u);r4=p;pc=t;goto out;}
L69b477:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927488u:goto L69b480;
case 6927506u:goto L69b492;
default:goto out_flags;}
L69b480:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927488u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927492u);
ST(u32,4,(0u+r4),r6,6927498u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927506u,6927501u);r4=p;pc=t;goto out;}
L69b492:steps+=9;
r0=LD(u32,4,(8u+r4),6927506u);
r1=LD(u32,4,(12u+r4),6927510u);
ST(u32,4,(8u+r6),r0,6927514u);
ST(u32,4,(0u+r6),8150268u,6927517u);
ST(u32,4,(12u+r6),r1,6927523u);
ST(u32,4,(16u+r6),0u,6927526u);
r0=r6;
{u32 x=LD(u32,4,r4,6927535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927536u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927552u:goto L69b4c0;
case 6927567u:goto L69b4cf;
default:goto out_flags;}
L69b4c0:steps+=6;
r0=LD(u32,4,(8u+r1),6927552u);
r1=LD(u32,4,(12u+r1),6927555u);
r2=LD(u32,4,(4u+r4),6927558u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927562u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6927567u,6927565u);r4=p;pc=t;goto out;}
L69b4cf:steps+=12;
r1=LD(u32,4,(8547524u),6927567u);
r1=LD(u32,4,(120u+r1),6927573u);
r6=LD(u32,4,(8u+r1),6927576u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6927586u);
r0=1u;
ST(u32,4,(8u+r6),r2,6927597u);
{u32 x=LD(u32,4,(8u+r1),6927600u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6927600u);}
{u32 x=LD(u32,4,r4,6927604u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6927605u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927616u:goto L69b500;
case 6927634u:goto L69b512;
default:goto out_flags;}
L69b500:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927616u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927620u);
ST(u32,4,(0u+r4),r6,6927626u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927634u,6927629u);r4=p;pc=t;goto out;}
L69b512:steps+=9;
r0=LD(u32,4,(8u+r4),6927634u);
r1=LD(u32,4,(12u+r4),6927638u);
ST(u32,4,(8u+r6),r0,6927642u);
ST(u32,4,(0u+r6),8150280u,6927645u);
ST(u32,4,(12u+r6),r1,6927651u);
ST(u32,4,(16u+r6),0u,6927654u);
r0=r6;
{u32 x=LD(u32,4,r4,6927663u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927664u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927680u:goto L69b540;
case 6927703u:goto L69b557;
default:goto out_flags;}
L69b540:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927686u);
r1=LD(u32,4,(8u+r1),6927689u);
r2=LD(u32,4,(8u+r5),6927692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927697u);r4=p;}
{u32 t=6960560u,p=r4-4;ST(u32,4,p,6927703u,6927698u);r4=p;pc=t;goto out;}
L69b557:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927709u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927712u:goto L69b560;
case 6927730u:goto L69b572;
default:goto out_flags;}
L69b560:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927712u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927716u);
ST(u32,4,(0u+r4),r6,6927722u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927730u,6927725u);r4=p;pc=t;goto out;}
L69b572:steps+=9;
r0=LD(u32,4,(8u+r4),6927730u);
r1=LD(u32,4,(12u+r4),6927734u);
ST(u32,4,(8u+r6),r0,6927738u);
ST(u32,4,(0u+r6),8150292u,6927741u);
ST(u32,4,(12u+r6),r1,6927747u);
ST(u32,4,(16u+r6),0u,6927750u);
r0=r6;
{u32 x=LD(u32,4,r4,6927759u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927760u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927776u:goto L69b5a0;
case 6927799u:goto L69b5b7;
default:goto out_flags;}
L69b5a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927782u);
r1=LD(u32,4,(8u+r1),6927785u);
r2=LD(u32,4,(8u+r5),6927788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927793u);r4=p;}
{u32 t=6960784u,p=r4-4;ST(u32,4,p,6927799u,6927794u);r4=p;pc=t;goto out;}
L69b5b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927808u:goto L69b5c0;
case 6927826u:goto L69b5d2;
default:goto out_flags;}
L69b5c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927808u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927812u);
ST(u32,4,(0u+r4),r6,6927818u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927826u,6927821u);r4=p;pc=t;goto out;}
L69b5d2:steps+=9;
r0=LD(u32,4,(8u+r4),6927826u);
r1=LD(u32,4,(12u+r4),6927830u);
ST(u32,4,(8u+r6),r0,6927834u);
ST(u32,4,(0u+r6),8150304u,6927837u);
ST(u32,4,(12u+r6),r1,6927843u);
ST(u32,4,(16u+r6),0u,6927846u);
r0=r6;
{u32 x=LD(u32,4,r4,6927855u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927872u:goto L69b600;
case 6927895u:goto L69b617;
default:goto out_flags;}
L69b600:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927878u);
r1=LD(u32,4,(8u+r1),6927881u);
r2=LD(u32,4,(8u+r5),6927884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927889u);r4=p;}
{u32 t=6961136u,p=r4-4;ST(u32,4,p,6927895u,6927890u);r4=p;pc=t;goto out;}
L69b617:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927904u:goto L69b620;
case 6927922u:goto L69b632;
default:goto out_flags;}
L69b620:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927904u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6927908u);
ST(u32,4,(0u+r4),r6,6927914u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6927922u,6927917u);r4=p;pc=t;goto out;}
L69b632:steps+=9;
r0=LD(u32,4,(8u+r4),6927922u);
r1=LD(u32,4,(12u+r4),6927926u);
ST(u32,4,(8u+r6),r0,6927930u);
ST(u32,4,(0u+r6),8150316u,6927933u);
ST(u32,4,(12u+r6),r1,6927939u);
ST(u32,4,(16u+r6),0u,6927942u);
r0=r6;
{u32 x=LD(u32,4,r4,6927951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927952u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6927968u:goto L69b660;
case 6927991u:goto L69b677;
default:goto out_flags;}
L69b660:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6927974u);
r1=LD(u32,4,(8u+r1),6927977u);
r2=LD(u32,4,(8u+r5),6927980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927985u);r4=p;}
{u32 t=6961296u,p=r4-4;ST(u32,4,p,6927991u,6927986u);r4=p;pc=t;goto out;}
L69b677:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6927996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6927997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928000u:goto L69b680;
case 6928018u:goto L69b692;
default:goto out_flags;}
L69b680:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928000u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928004u);
ST(u32,4,(0u+r4),r6,6928010u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928018u,6928013u);r4=p;pc=t;goto out;}
L69b692:steps+=9;
r0=LD(u32,4,(8u+r4),6928018u);
r1=LD(u32,4,(12u+r4),6928022u);
ST(u32,4,(8u+r6),r0,6928026u);
ST(u32,4,(0u+r6),8150328u,6928029u);
ST(u32,4,(12u+r6),r1,6928035u);
ST(u32,4,(16u+r6),0u,6928038u);
r0=r6;
{u32 x=LD(u32,4,r4,6928047u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928048u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928064u:goto L69b6c0;
case 6928087u:goto L69b6d7;
default:goto out_flags;}
L69b6c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928070u);
r1=LD(u32,4,(8u+r1),6928073u);
r2=LD(u32,4,(8u+r5),6928076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928081u);r4=p;}
{u32 t=6961696u,p=r4-4;ST(u32,4,p,6928087u,6928082u);r4=p;pc=t;goto out;}
L69b6d7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928096u:goto L69b6e0;
case 6928114u:goto L69b6f2;
default:goto out_flags;}
L69b6e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928096u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928100u);
ST(u32,4,(0u+r4),r6,6928106u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928114u,6928109u);r4=p;pc=t;goto out;}
L69b6f2:steps+=9;
r0=LD(u32,4,(8u+r4),6928114u);
r1=LD(u32,4,(12u+r4),6928118u);
ST(u32,4,(8u+r6),r0,6928122u);
ST(u32,4,(0u+r6),8150340u,6928125u);
ST(u32,4,(12u+r6),r1,6928131u);
ST(u32,4,(16u+r6),0u,6928134u);
r0=r6;
{u32 x=LD(u32,4,r4,6928143u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928144u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928160u:goto L69b720;
case 6928183u:goto L69b737;
default:goto out_flags;}
L69b720:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928166u);
r1=LD(u32,4,(8u+r1),6928169u);
r2=LD(u32,4,(8u+r5),6928172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928177u);r4=p;}
{u32 t=6961968u,p=r4-4;ST(u32,4,p,6928183u,6928178u);r4=p;pc=t;goto out;}
L69b737:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928192u:goto L69b740;
case 6928210u:goto L69b752;
default:goto out_flags;}
L69b740:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928192u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928196u);
ST(u32,4,(0u+r4),r6,6928202u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928210u,6928205u);r4=p;pc=t;goto out;}
L69b752:steps+=9;
r0=LD(u32,4,(8u+r4),6928210u);
r1=LD(u32,4,(12u+r4),6928214u);
ST(u32,4,(8u+r6),r0,6928218u);
ST(u32,4,(0u+r6),8150352u,6928221u);
ST(u32,4,(12u+r6),r1,6928227u);
ST(u32,4,(16u+r6),0u,6928230u);
r0=r6;
{u32 x=LD(u32,4,r4,6928239u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928240u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928256u:goto L69b780;
case 6928275u:goto L69b793;
default:goto out_flags;}
L69b780:steps+=7;
r0=LD(u32,4,(8u+r1),6928256u);
r1=LD(u32,4,(12u+r1),6928259u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928266u);r4=p;}
r2=LD(u32,4,(8u+r4),6928267u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6928275u,6928273u);r4=p;pc=t;goto out;}
L69b793:steps+=2;
r0=LD(u32,4,(0u+r0),6928275u);
{pc=LD(u32,4,r4,6928277u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928288u:goto L69b7a0;
case 6928306u:goto L69b7b2;
default:goto out_flags;}
L69b7a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928288u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928292u);
ST(u32,4,(0u+r4),r6,6928298u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928306u,6928301u);r4=p;pc=t;goto out;}
L69b7b2:steps+=9;
r0=LD(u32,4,(8u+r4),6928306u);
r1=LD(u32,4,(12u+r4),6928310u);
ST(u32,4,(8u+r6),r0,6928314u);
ST(u32,4,(0u+r6),8150364u,6928317u);
ST(u32,4,(12u+r6),r1,6928323u);
ST(u32,4,(16u+r6),0u,6928326u);
r0=r6;
{u32 x=LD(u32,4,r4,6928335u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928352u:goto L69b7e0;
case 6928366u:goto L69b7ee;
default:goto out_flags;}
L69b7e0:steps+=5;
r0=LD(u32,4,(8u+r1),6928352u);
r1=LD(u32,4,(12u+r1),6928355u);
r2=LD(u32,4,(4u+r4),6928358u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6928366u,6928364u);r4=p;pc=t;goto out;}
L69b7ee:steps+=8;
r1=LD(u32,4,(8547524u),6928366u);
r1=LD(u32,4,(120u+r1),6928372u);
r2=LD(u32,4,(8u+r1),6928375u);
ST(u32,4,(8u+r2),r0,6928378u);
ST(u32,4,(0u+r2),4u,6928381u);
{u32 x=LD(u32,4,(8u+r1),6928387u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6928387u);}
r0=1u;
{pc=LD(u32,4,r4,6928396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928400u:goto L69b810;
case 6928418u:goto L69b822;
default:goto out_flags;}
L69b810:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928400u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928404u);
ST(u32,4,(0u+r4),r6,6928410u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928418u,6928413u);r4=p;pc=t;goto out;}
L69b822:steps+=9;
r0=LD(u32,4,(8u+r4),6928418u);
r1=LD(u32,4,(12u+r4),6928422u);
ST(u32,4,(8u+r6),r0,6928426u);
ST(u32,4,(0u+r6),8150376u,6928429u);
ST(u32,4,(12u+r6),r1,6928435u);
ST(u32,4,(16u+r6),0u,6928438u);
r0=r6;
{u32 x=LD(u32,4,r4,6928447u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928464u:goto L69b850;
case 6928478u:goto L69b85e;
default:goto out_flags;}
L69b850:steps+=5;
r0=LD(u32,4,(8u+r1),6928464u);
r1=LD(u32,4,(12u+r1),6928467u);
r2=LD(u32,4,(4u+r4),6928470u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6928478u,6928476u);r4=p;pc=t;goto out;}
L69b85e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6928480u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928496u:goto L69b870;
case 6928514u:goto L69b882;
default:goto out_flags;}
L69b870:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928496u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928500u);
ST(u32,4,(0u+r4),r6,6928506u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928514u,6928509u);r4=p;pc=t;goto out;}
L69b882:steps+=9;
r0=LD(u32,4,(8u+r4),6928514u);
r1=LD(u32,4,(12u+r4),6928518u);
ST(u32,4,(8u+r6),r0,6928522u);
ST(u32,4,(0u+r6),8150388u,6928525u);
ST(u32,4,(12u+r6),r1,6928531u);
ST(u32,4,(16u+r6),0u,6928534u);
r0=r6;
{u32 x=LD(u32,4,r4,6928543u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928544u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928560u:goto L69b8b0;
case 6928583u:goto L69b8c7;
default:goto out_flags;}
L69b8b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928566u);
r1=LD(u32,4,(8u+r1),6928569u);
r2=LD(u32,4,(8u+r5),6928572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928577u);r4=p;}
{u32 t=6962496u,p=r4-4;ST(u32,4,p,6928583u,6928578u);r4=p;pc=t;goto out;}
L69b8c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928588u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928589u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928592u:goto L69b8d0;
case 6928610u:goto L69b8e2;
default:goto out_flags;}
L69b8d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928592u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928596u);
ST(u32,4,(0u+r4),r6,6928602u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928610u,6928605u);r4=p;pc=t;goto out;}
L69b8e2:steps+=9;
r0=LD(u32,4,(8u+r4),6928610u);
r1=LD(u32,4,(12u+r4),6928614u);
ST(u32,4,(8u+r6),r0,6928618u);
ST(u32,4,(0u+r6),8150400u,6928621u);
ST(u32,4,(12u+r6),r1,6928627u);
ST(u32,4,(16u+r6),0u,6928630u);
r0=r6;
{u32 x=LD(u32,4,r4,6928639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928656u:goto L69b910;
case 6928679u:goto L69b927;
default:goto out_flags;}
L69b910:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928662u);
r1=LD(u32,4,(8u+r1),6928665u);
r2=LD(u32,4,(8u+r5),6928668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928673u);r4=p;}
{u32 t=6962784u,p=r4-4;ST(u32,4,p,6928679u,6928674u);r4=p;pc=t;goto out;}
L69b927:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928684u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928685u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928688u:goto L69b930;
case 6928706u:goto L69b942;
default:goto out_flags;}
L69b930:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928688u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928692u);
ST(u32,4,(0u+r4),r6,6928698u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928706u,6928701u);r4=p;pc=t;goto out;}
L69b942:steps+=9;
r0=LD(u32,4,(8u+r4),6928706u);
r1=LD(u32,4,(12u+r4),6928710u);
ST(u32,4,(8u+r6),r0,6928714u);
ST(u32,4,(0u+r6),8150412u,6928717u);
ST(u32,4,(12u+r6),r1,6928723u);
ST(u32,4,(16u+r6),0u,6928726u);
r0=r6;
{u32 x=LD(u32,4,r4,6928735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928752u:goto L69b970;
case 6928775u:goto L69b987;
default:goto out_flags;}
L69b970:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928758u);
r1=LD(u32,4,(8u+r1),6928761u);
r2=LD(u32,4,(8u+r5),6928764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928769u);r4=p;}
{u32 t=6963040u,p=r4-4;ST(u32,4,p,6928775u,6928770u);r4=p;pc=t;goto out;}
L69b987:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928784u:goto L69b990;
case 6928802u:goto L69b9a2;
default:goto out_flags;}
L69b990:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928784u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928788u);
ST(u32,4,(0u+r4),r6,6928794u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928802u,6928797u);r4=p;pc=t;goto out;}
L69b9a2:steps+=9;
r0=LD(u32,4,(8u+r4),6928802u);
r1=LD(u32,4,(12u+r4),6928806u);
ST(u32,4,(8u+r6),r0,6928810u);
ST(u32,4,(0u+r6),8150424u,6928813u);
ST(u32,4,(12u+r6),r1,6928819u);
ST(u32,4,(16u+r6),0u,6928822u);
r0=r6;
{u32 x=LD(u32,4,r4,6928831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928848u:goto L69b9d0;
case 6928871u:goto L69b9e7;
default:goto out_flags;}
L69b9d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928854u);
r1=LD(u32,4,(8u+r1),6928857u);
r2=LD(u32,4,(8u+r5),6928860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928865u);r4=p;}
{u32 t=6963504u,p=r4-4;ST(u32,4,p,6928871u,6928866u);r4=p;pc=t;goto out;}
L69b9e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69b9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928880u:goto L69b9f0;
case 6928898u:goto L69ba02;
default:goto out_flags;}
L69b9f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928880u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928884u);
ST(u32,4,(0u+r4),r6,6928890u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928898u,6928893u);r4=p;pc=t;goto out;}
L69ba02:steps+=9;
r0=LD(u32,4,(8u+r4),6928898u);
r1=LD(u32,4,(12u+r4),6928902u);
ST(u32,4,(8u+r6),r0,6928906u);
ST(u32,4,(0u+r6),8150436u,6928909u);
ST(u32,4,(12u+r6),r1,6928915u);
ST(u32,4,(16u+r6),0u,6928918u);
r0=r6;
{u32 x=LD(u32,4,r4,6928927u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928928u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928944u:goto L69ba30;
case 6928967u:goto L69ba47;
default:goto out_flags;}
L69ba30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6928950u);
r1=LD(u32,4,(8u+r1),6928953u);
r2=LD(u32,4,(8u+r5),6928956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6928961u);r4=p;}
{u32 t=6963632u,p=r4-4;ST(u32,4,p,6928967u,6928962u);r4=p;pc=t;goto out;}
L69ba47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6928972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6928973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ba50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6928976u:goto L69ba50;
case 6928994u:goto L69ba62;
default:goto out_flags;}
L69ba50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6928980u);
ST(u32,4,(0u+r4),r6,6928986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6928994u,6928989u);r4=p;pc=t;goto out;}
L69ba62:steps+=9;
r0=LD(u32,4,(8u+r4),6928994u);
r1=LD(u32,4,(12u+r4),6928998u);
ST(u32,4,(8u+r6),r0,6929002u);
ST(u32,4,(0u+r6),8150448u,6929005u);
ST(u32,4,(12u+r6),r1,6929011u);
ST(u32,4,(16u+r6),0u,6929014u);
r0=r6;
{u32 x=LD(u32,4,r4,6929023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929040u:goto L69ba90;
case 6929055u:goto L69ba9f;
default:goto out_flags;}
L69ba90:steps+=6;
r0=LD(u32,4,(8u+r1),6929040u);
r1=LD(u32,4,(12u+r1),6929043u);
r2=LD(u32,4,(4u+r4),6929046u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6929050u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6929055u,6929053u);r4=p;pc=t;goto out;}
L69ba9f:steps+=12;
r1=LD(u32,4,(8547524u),6929055u);
r1=LD(u32,4,(120u+r1),6929061u);
r6=LD(u32,4,(8u+r1),6929064u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6929074u);
r0=1u;
ST(u32,4,(8u+r6),r2,6929085u);
{u32 x=LD(u32,4,(8u+r1),6929088u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6929088u);}
{u32 x=LD(u32,4,r4,6929092u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6929093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929104u:goto L69bad0;
case 6929122u:goto L69bae2;
default:goto out_flags;}
L69bad0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929104u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929108u);
ST(u32,4,(0u+r4),r6,6929114u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929122u,6929117u);r4=p;pc=t;goto out;}
L69bae2:steps+=9;
r0=LD(u32,4,(8u+r4),6929122u);
r1=LD(u32,4,(12u+r4),6929126u);
ST(u32,4,(8u+r6),r0,6929130u);
ST(u32,4,(0u+r6),8150460u,6929133u);
ST(u32,4,(12u+r6),r1,6929139u);
ST(u32,4,(16u+r6),0u,6929142u);
r0=r6;
{u32 x=LD(u32,4,r4,6929151u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929152u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929168u:goto L69bb10;
case 6929191u:goto L69bb27;
default:goto out_flags;}
L69bb10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6929174u);
r1=LD(u32,4,(8u+r1),6929177u);
r2=LD(u32,4,(8u+r5),6929180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929185u);r4=p;}
{u32 t=6963824u,p=r4-4;ST(u32,4,p,6929191u,6929186u);r4=p;pc=t;goto out;}
L69bb27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6929196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6929197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929200u:goto L69bb30;
case 6929218u:goto L69bb42;
default:goto out_flags;}
L69bb30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929200u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929204u);
ST(u32,4,(0u+r4),r6,6929210u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929218u,6929213u);r4=p;pc=t;goto out;}
L69bb42:steps+=9;
r0=LD(u32,4,(8u+r4),6929218u);
r1=LD(u32,4,(12u+r4),6929222u);
ST(u32,4,(8u+r6),r0,6929226u);
ST(u32,4,(0u+r6),8150472u,6929229u);
ST(u32,4,(12u+r6),r1,6929235u);
ST(u32,4,(16u+r6),0u,6929238u);
r0=r6;
{u32 x=LD(u32,4,r4,6929247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929248u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929264u:goto L69bb70;
case 6929287u:goto L69bb87;
default:goto out_flags;}
L69bb70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6929270u);
r1=LD(u32,4,(8u+r1),6929273u);
r2=LD(u32,4,(8u+r5),6929276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929281u);r4=p;}
{u32 t=6964048u,p=r4-4;ST(u32,4,p,6929287u,6929282u);r4=p;pc=t;goto out;}
L69bb87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6929292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6929293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929296u:goto L69bb90;
case 6929314u:goto L69bba2;
default:goto out_flags;}
L69bb90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929296u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929300u);
ST(u32,4,(0u+r4),r6,6929306u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929314u,6929309u);r4=p;pc=t;goto out;}
L69bba2:steps+=9;
r0=LD(u32,4,(8u+r4),6929314u);
r1=LD(u32,4,(12u+r4),6929318u);
ST(u32,4,(8u+r6),r0,6929322u);
ST(u32,4,(0u+r6),8150484u,6929325u);
ST(u32,4,(12u+r6),r1,6929331u);
ST(u32,4,(16u+r6),0u,6929334u);
r0=r6;
{u32 x=LD(u32,4,r4,6929343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929344u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929360u:goto L69bbd0;
case 6929383u:goto L69bbe7;
default:goto out_flags;}
L69bbd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6929366u);
r1=LD(u32,4,(8u+r1),6929369u);
r2=LD(u32,4,(8u+r5),6929372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929377u);r4=p;}
{u32 t=6964400u,p=r4-4;ST(u32,4,p,6929383u,6929378u);r4=p;pc=t;goto out;}
L69bbe7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6929388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6929389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929392u:goto L69bbf0;
case 6929410u:goto L69bc02;
default:goto out_flags;}
L69bbf0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929392u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929396u);
ST(u32,4,(0u+r4),r6,6929402u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929410u,6929405u);r4=p;pc=t;goto out;}
L69bc02:steps+=9;
r0=LD(u32,4,(8u+r4),6929410u);
r1=LD(u32,4,(12u+r4),6929414u);
ST(u32,4,(8u+r6),r0,6929418u);
ST(u32,4,(0u+r6),8150496u,6929421u);
ST(u32,4,(12u+r6),r1,6929427u);
ST(u32,4,(16u+r6),0u,6929430u);
r0=r6;
{u32 x=LD(u32,4,r4,6929439u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929456u:goto L69bc30;
case 6929479u:goto L69bc47;
default:goto out_flags;}
L69bc30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6929462u);
r1=LD(u32,4,(8u+r1),6929465u);
r2=LD(u32,4,(8u+r5),6929468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929473u);r4=p;}
{u32 t=6964560u,p=r4-4;ST(u32,4,p,6929479u,6929474u);r4=p;pc=t;goto out;}
L69bc47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6929484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6929485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929488u:goto L69bc50;
case 6929506u:goto L69bc62;
default:goto out_flags;}
L69bc50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929488u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929492u);
ST(u32,4,(0u+r4),r6,6929498u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929506u,6929501u);r4=p;pc=t;goto out;}
L69bc62:steps+=9;
r0=LD(u32,4,(8u+r4),6929506u);
r1=LD(u32,4,(12u+r4),6929510u);
ST(u32,4,(8u+r6),r0,6929514u);
ST(u32,4,(0u+r6),8150508u,6929517u);
ST(u32,4,(12u+r6),r1,6929523u);
ST(u32,4,(16u+r6),0u,6929526u);
r0=r6;
{u32 x=LD(u32,4,r4,6929535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929536u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929552u:goto L69bc90;
case 6929575u:goto L69bca7;
default:goto out_flags;}
L69bc90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6929558u);
r1=LD(u32,4,(8u+r1),6929561u);
r2=LD(u32,4,(8u+r5),6929564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929567u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929569u);r4=p;}
{u32 t=6964960u,p=r4-4;ST(u32,4,p,6929575u,6929570u);r4=p;pc=t;goto out;}
L69bca7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6929580u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6929581u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929584u:goto L69bcb0;
case 6929602u:goto L69bcc2;
default:goto out_flags;}
L69bcb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929584u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929588u);
ST(u32,4,(0u+r4),r6,6929594u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929602u,6929597u);r4=p;pc=t;goto out;}
L69bcc2:steps+=9;
r0=LD(u32,4,(8u+r4),6929602u);
r1=LD(u32,4,(12u+r4),6929606u);
ST(u32,4,(8u+r6),r0,6929610u);
ST(u32,4,(0u+r6),8150520u,6929613u);
ST(u32,4,(12u+r6),r1,6929619u);
ST(u32,4,(16u+r6),0u,6929622u);
r0=r6;
{u32 x=LD(u32,4,r4,6929631u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929632u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929648u:goto L69bcf0;
case 6929671u:goto L69bd07;
default:goto out_flags;}
L69bcf0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6929654u);
r1=LD(u32,4,(8u+r1),6929657u);
r2=LD(u32,4,(8u+r5),6929660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929665u);r4=p;}
{u32 t=6965232u,p=r4-4;ST(u32,4,p,6929671u,6929666u);r4=p;pc=t;goto out;}
L69bd07:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6929676u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6929677u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929680u:goto L69bd10;
case 6929698u:goto L69bd22;
default:goto out_flags;}
L69bd10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929680u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929684u);
ST(u32,4,(0u+r4),r6,6929690u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929698u,6929693u);r4=p;pc=t;goto out;}
L69bd22:steps+=9;
r0=LD(u32,4,(8u+r4),6929698u);
r1=LD(u32,4,(12u+r4),6929702u);
ST(u32,4,(8u+r6),r0,6929706u);
ST(u32,4,(0u+r6),8150532u,6929709u);
ST(u32,4,(12u+r6),r1,6929715u);
ST(u32,4,(16u+r6),0u,6929718u);
r0=r6;
{u32 x=LD(u32,4,r4,6929727u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929744u:goto L69bd50;
case 6929763u:goto L69bd63;
default:goto out_flags;}
L69bd50:steps+=7;
r0=LD(u32,4,(8u+r1),6929744u);
r1=LD(u32,4,(12u+r1),6929747u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6929754u);r4=p;}
r2=LD(u32,4,(8u+r4),6929755u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6929763u,6929761u);r4=p;pc=t;goto out;}
L69bd63:steps+=2;
r0=LD(u32,4,(0u+r0),6929763u);
{pc=LD(u32,4,r4,6929765u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929776u:goto L69bd70;
case 6929794u:goto L69bd82;
default:goto out_flags;}
L69bd70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929776u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929780u);
ST(u32,4,(0u+r4),r6,6929786u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929794u,6929789u);r4=p;pc=t;goto out;}
L69bd82:steps+=9;
r0=LD(u32,4,(8u+r4),6929794u);
r1=LD(u32,4,(12u+r4),6929798u);
ST(u32,4,(8u+r6),r0,6929802u);
ST(u32,4,(0u+r6),8150544u,6929805u);
ST(u32,4,(12u+r6),r1,6929811u);
ST(u32,4,(16u+r6),0u,6929814u);
r0=r6;
{u32 x=LD(u32,4,r4,6929823u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929824u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929840u:goto L69bdb0;
case 6929854u:goto L69bdbe;
default:goto out_flags;}
L69bdb0:steps+=5;
r0=LD(u32,4,(8u+r1),6929840u);
r1=LD(u32,4,(12u+r1),6929843u);
r2=LD(u32,4,(4u+r4),6929846u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6929854u,6929852u);r4=p;pc=t;goto out;}
L69bdbe:steps+=8;
r1=LD(u32,4,(8547524u),6929854u);
r1=LD(u32,4,(120u+r1),6929860u);
r2=LD(u32,4,(8u+r1),6929863u);
ST(u32,4,(8u+r2),r0,6929866u);
ST(u32,4,(0u+r2),4u,6929869u);
{u32 x=LD(u32,4,(8u+r1),6929875u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6929875u);}
r0=1u;
{pc=LD(u32,4,r4,6929884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929888u:goto L69bde0;
case 6929906u:goto L69bdf2;
default:goto out_flags;}
L69bde0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929888u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929892u);
ST(u32,4,(0u+r4),r6,6929898u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6929906u,6929901u);r4=p;pc=t;goto out;}
L69bdf2:steps+=9;
r0=LD(u32,4,(8u+r4),6929906u);
r1=LD(u32,4,(12u+r4),6929910u);
ST(u32,4,(8u+r6),r0,6929914u);
ST(u32,4,(0u+r6),8150556u,6929917u);
ST(u32,4,(12u+r6),r1,6929923u);
ST(u32,4,(16u+r6),0u,6929926u);
r0=r6;
{u32 x=LD(u32,4,r4,6929935u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6929936u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69be20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929952u:goto L69be20;
case 6929966u:goto L69be2e;
default:goto out_flags;}
L69be20:steps+=5;
r0=LD(u32,4,(8u+r1),6929952u);
r1=LD(u32,4,(12u+r1),6929955u);
r2=LD(u32,4,(4u+r4),6929958u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6929966u,6929964u);r4=p;pc=t;goto out;}
L69be2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6929968u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6929984u:goto L69be40;
case 6930002u:goto L69be52;
default:goto out_flags;}
L69be40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929984u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6929988u);
ST(u32,4,(0u+r4),r6,6929994u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930002u,6929997u);r4=p;pc=t;goto out;}
L69be52:steps+=9;
r0=LD(u32,4,(8u+r4),6930002u);
r1=LD(u32,4,(12u+r4),6930006u);
ST(u32,4,(8u+r6),r0,6930010u);
ST(u32,4,(0u+r6),8150568u,6930013u);
ST(u32,4,(12u+r6),r1,6930019u);
ST(u32,4,(16u+r6),0u,6930022u);
r0=r6;
{u32 x=LD(u32,4,r4,6930031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930032u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930048u:goto L69be80;
case 6930071u:goto L69be97;
default:goto out_flags;}
L69be80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930054u);
r1=LD(u32,4,(8u+r1),6930057u);
r2=LD(u32,4,(8u+r5),6930060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930065u);r4=p;}
{u32 t=6965760u,p=r4-4;ST(u32,4,p,6930071u,6930066u);r4=p;pc=t;goto out;}
L69be97:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930077u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930080u:goto L69bea0;
case 6930098u:goto L69beb2;
default:goto out_flags;}
L69bea0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930080u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930084u);
ST(u32,4,(0u+r4),r6,6930090u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930098u,6930093u);r4=p;pc=t;goto out;}
L69beb2:steps+=9;
r0=LD(u32,4,(8u+r4),6930098u);
r1=LD(u32,4,(12u+r4),6930102u);
ST(u32,4,(8u+r6),r0,6930106u);
ST(u32,4,(0u+r6),8150580u,6930109u);
ST(u32,4,(12u+r6),r1,6930115u);
ST(u32,4,(16u+r6),0u,6930118u);
r0=r6;
{u32 x=LD(u32,4,r4,6930127u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930128u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930144u:goto L69bee0;
case 6930167u:goto L69bef7;
default:goto out_flags;}
L69bee0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930150u);
r1=LD(u32,4,(8u+r1),6930153u);
r2=LD(u32,4,(8u+r5),6930156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930161u);r4=p;}
{u32 t=6966048u,p=r4-4;ST(u32,4,p,6930167u,6930162u);r4=p;pc=t;goto out;}
L69bef7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930176u:goto L69bf00;
case 6930194u:goto L69bf12;
default:goto out_flags;}
L69bf00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930176u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930180u);
ST(u32,4,(0u+r4),r6,6930186u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930194u,6930189u);r4=p;pc=t;goto out;}
L69bf12:steps+=9;
r0=LD(u32,4,(8u+r4),6930194u);
r1=LD(u32,4,(12u+r4),6930198u);
ST(u32,4,(8u+r6),r0,6930202u);
ST(u32,4,(0u+r6),8150592u,6930205u);
ST(u32,4,(12u+r6),r1,6930211u);
ST(u32,4,(16u+r6),0u,6930214u);
r0=r6;
{u32 x=LD(u32,4,r4,6930223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930224u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930240u:goto L69bf40;
case 6930263u:goto L69bf57;
default:goto out_flags;}
L69bf40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930246u);
r1=LD(u32,4,(8u+r1),6930249u);
r2=LD(u32,4,(8u+r5),6930252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930257u);r4=p;}
{u32 t=6966304u,p=r4-4;ST(u32,4,p,6930263u,6930258u);r4=p;pc=t;goto out;}
L69bf57:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930272u:goto L69bf60;
case 6930290u:goto L69bf72;
default:goto out_flags;}
L69bf60:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930272u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930276u);
ST(u32,4,(0u+r4),r6,6930282u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930290u,6930285u);r4=p;pc=t;goto out;}
L69bf72:steps+=9;
r0=LD(u32,4,(8u+r4),6930290u);
r1=LD(u32,4,(12u+r4),6930294u);
ST(u32,4,(8u+r6),r0,6930298u);
ST(u32,4,(0u+r6),8150604u,6930301u);
ST(u32,4,(12u+r6),r1,6930307u);
ST(u32,4,(16u+r6),0u,6930310u);
r0=r6;
{u32 x=LD(u32,4,r4,6930319u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930320u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930336u:goto L69bfa0;
case 6930359u:goto L69bfb7;
default:goto out_flags;}
L69bfa0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930342u);
r1=LD(u32,4,(8u+r1),6930345u);
r2=LD(u32,4,(8u+r5),6930348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930353u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6930359u,6930354u);r4=p;pc=t;goto out;}
L69bfb7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930365u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69bfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930368u:goto L69bfc0;
case 6930386u:goto L69bfd2;
default:goto out_flags;}
L69bfc0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930368u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930372u);
ST(u32,4,(0u+r4),r6,6930378u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930386u,6930381u);r4=p;pc=t;goto out;}
L69bfd2:steps+=9;
r0=LD(u32,4,(8u+r4),6930386u);
r1=LD(u32,4,(12u+r4),6930390u);
ST(u32,4,(8u+r6),r0,6930394u);
ST(u32,4,(0u+r6),8150616u,6930397u);
ST(u32,4,(12u+r6),r1,6930403u);
ST(u32,4,(16u+r6),0u,6930406u);
r0=r6;
{u32 x=LD(u32,4,r4,6930415u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930416u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930432u:goto L69c000;
case 6930455u:goto L69c017;
default:goto out_flags;}
L69c000:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930438u);
r1=LD(u32,4,(8u+r1),6930441u);
r2=LD(u32,4,(8u+r5),6930444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930449u);r4=p;}
{u32 t=6966896u,p=r4-4;ST(u32,4,p,6930455u,6930450u);r4=p;pc=t;goto out;}
L69c017:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930464u:goto L69c020;
case 6930482u:goto L69c032;
default:goto out_flags;}
L69c020:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930464u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930468u);
ST(u32,4,(0u+r4),r6,6930474u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930482u,6930477u);r4=p;pc=t;goto out;}
L69c032:steps+=9;
r0=LD(u32,4,(8u+r4),6930482u);
r1=LD(u32,4,(12u+r4),6930486u);
ST(u32,4,(8u+r6),r0,6930490u);
ST(u32,4,(0u+r6),8150628u,6930493u);
ST(u32,4,(12u+r6),r1,6930499u);
ST(u32,4,(16u+r6),0u,6930502u);
r0=r6;
{u32 x=LD(u32,4,r4,6930511u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930512u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930528u:goto L69c060;
case 6930543u:goto L69c06f;
default:goto out_flags;}
L69c060:steps+=6;
r0=LD(u32,4,(8u+r1),6930528u);
r1=LD(u32,4,(12u+r1),6930531u);
r2=LD(u32,4,(4u+r4),6930534u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6930538u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6930543u,6930541u);r4=p;pc=t;goto out;}
L69c06f:steps+=12;
r1=LD(u32,4,(8547524u),6930543u);
r1=LD(u32,4,(120u+r1),6930549u);
r6=LD(u32,4,(8u+r1),6930552u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6930562u);
r0=1u;
ST(u32,4,(8u+r6),r2,6930573u);
{u32 x=LD(u32,4,(8u+r1),6930576u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6930576u);}
{u32 x=LD(u32,4,r4,6930580u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6930581u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930592u:goto L69c0a0;
case 6930610u:goto L69c0b2;
default:goto out_flags;}
L69c0a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930592u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930596u);
ST(u32,4,(0u+r4),r6,6930602u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930610u,6930605u);r4=p;pc=t;goto out;}
L69c0b2:steps+=9;
r0=LD(u32,4,(8u+r4),6930610u);
r1=LD(u32,4,(12u+r4),6930614u);
ST(u32,4,(8u+r6),r0,6930618u);
ST(u32,4,(0u+r6),8150640u,6930621u);
ST(u32,4,(12u+r6),r1,6930627u);
ST(u32,4,(16u+r6),0u,6930630u);
r0=r6;
{u32 x=LD(u32,4,r4,6930639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930656u:goto L69c0e0;
case 6930679u:goto L69c0f7;
default:goto out_flags;}
L69c0e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930662u);
r1=LD(u32,4,(8u+r1),6930665u);
r2=LD(u32,4,(8u+r5),6930668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930673u);r4=p;}
{u32 t=6967088u,p=r4-4;ST(u32,4,p,6930679u,6930674u);r4=p;pc=t;goto out;}
L69c0f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930684u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930685u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930688u:goto L69c100;
case 6930706u:goto L69c112;
default:goto out_flags;}
L69c100:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930688u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930692u);
ST(u32,4,(0u+r4),r6,6930698u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930706u,6930701u);r4=p;pc=t;goto out;}
L69c112:steps+=9;
r0=LD(u32,4,(8u+r4),6930706u);
r1=LD(u32,4,(12u+r4),6930710u);
ST(u32,4,(8u+r6),r0,6930714u);
ST(u32,4,(0u+r6),8150652u,6930717u);
ST(u32,4,(12u+r6),r1,6930723u);
ST(u32,4,(16u+r6),0u,6930726u);
r0=r6;
{u32 x=LD(u32,4,r4,6930735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930752u:goto L69c140;
case 6930775u:goto L69c157;
default:goto out_flags;}
L69c140:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930758u);
r1=LD(u32,4,(8u+r1),6930761u);
r2=LD(u32,4,(8u+r5),6930764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930769u);r4=p;}
{u32 t=6967312u,p=r4-4;ST(u32,4,p,6930775u,6930770u);r4=p;pc=t;goto out;}
L69c157:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930784u:goto L69c160;
case 6930802u:goto L69c172;
default:goto out_flags;}
L69c160:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930784u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930788u);
ST(u32,4,(0u+r4),r6,6930794u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930802u,6930797u);r4=p;pc=t;goto out;}
L69c172:steps+=9;
r0=LD(u32,4,(8u+r4),6930802u);
r1=LD(u32,4,(12u+r4),6930806u);
ST(u32,4,(8u+r6),r0,6930810u);
ST(u32,4,(0u+r6),8150664u,6930813u);
ST(u32,4,(12u+r6),r1,6930819u);
ST(u32,4,(16u+r6),0u,6930822u);
r0=r6;
{u32 x=LD(u32,4,r4,6930831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930848u:goto L69c1a0;
case 6930871u:goto L69c1b7;
default:goto out_flags;}
L69c1a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930854u);
r1=LD(u32,4,(8u+r1),6930857u);
r2=LD(u32,4,(8u+r5),6930860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930865u);r4=p;}
{u32 t=6967664u,p=r4-4;ST(u32,4,p,6930871u,6930866u);r4=p;pc=t;goto out;}
L69c1b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930880u:goto L69c1c0;
case 6930898u:goto L69c1d2;
default:goto out_flags;}
L69c1c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930880u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930884u);
ST(u32,4,(0u+r4),r6,6930890u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930898u,6930893u);r4=p;pc=t;goto out;}
L69c1d2:steps+=9;
r0=LD(u32,4,(8u+r4),6930898u);
r1=LD(u32,4,(12u+r4),6930902u);
ST(u32,4,(8u+r6),r0,6930906u);
ST(u32,4,(0u+r6),8150676u,6930909u);
ST(u32,4,(12u+r6),r1,6930915u);
ST(u32,4,(16u+r6),0u,6930918u);
r0=r6;
{u32 x=LD(u32,4,r4,6930927u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6930928u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930944u:goto L69c200;
case 6930967u:goto L69c217;
default:goto out_flags;}
L69c200:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6930950u);
r1=LD(u32,4,(8u+r1),6930953u);
r2=LD(u32,4,(8u+r5),6930956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6930961u);r4=p;}
{u32 t=6967824u,p=r4-4;ST(u32,4,p,6930967u,6930962u);r4=p;pc=t;goto out;}
L69c217:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6930972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6930973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6930976u:goto L69c220;
case 6930994u:goto L69c232;
default:goto out_flags;}
L69c220:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6930980u);
ST(u32,4,(0u+r4),r6,6930986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6930994u,6930989u);r4=p;pc=t;goto out;}
L69c232:steps+=9;
r0=LD(u32,4,(8u+r4),6930994u);
r1=LD(u32,4,(12u+r4),6930998u);
ST(u32,4,(8u+r6),r0,6931002u);
ST(u32,4,(0u+r6),8150688u,6931005u);
ST(u32,4,(12u+r6),r1,6931011u);
ST(u32,4,(16u+r6),0u,6931014u);
r0=r6;
{u32 x=LD(u32,4,r4,6931023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931040u:goto L69c260;
case 6931063u:goto L69c277;
default:goto out_flags;}
L69c260:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931046u);
r1=LD(u32,4,(8u+r1),6931049u);
r2=LD(u32,4,(8u+r5),6931052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931057u);r4=p;}
{u32 t=6968224u,p=r4-4;ST(u32,4,p,6931063u,6931058u);r4=p;pc=t;goto out;}
L69c277:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931072u:goto L69c280;
case 6931090u:goto L69c292;
default:goto out_flags;}
L69c280:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931072u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931076u);
ST(u32,4,(0u+r4),r6,6931082u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931090u,6931085u);r4=p;pc=t;goto out;}
L69c292:steps+=9;
r0=LD(u32,4,(8u+r4),6931090u);
r1=LD(u32,4,(12u+r4),6931094u);
ST(u32,4,(8u+r6),r0,6931098u);
ST(u32,4,(0u+r6),8150700u,6931101u);
ST(u32,4,(12u+r6),r1,6931107u);
ST(u32,4,(16u+r6),0u,6931110u);
r0=r6;
{u32 x=LD(u32,4,r4,6931119u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931136u:goto L69c2c0;
case 6931159u:goto L69c2d7;
default:goto out_flags;}
L69c2c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931142u);
r1=LD(u32,4,(8u+r1),6931145u);
r2=LD(u32,4,(8u+r5),6931148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931153u);r4=p;}
{u32 t=6968496u,p=r4-4;ST(u32,4,p,6931159u,6931154u);r4=p;pc=t;goto out;}
L69c2d7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931165u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931168u:goto L69c2e0;
case 6931186u:goto L69c2f2;
default:goto out_flags;}
L69c2e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931168u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931172u);
ST(u32,4,(0u+r4),r6,6931178u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931186u,6931181u);r4=p;pc=t;goto out;}
L69c2f2:steps+=9;
r0=LD(u32,4,(8u+r4),6931186u);
r1=LD(u32,4,(12u+r4),6931190u);
ST(u32,4,(8u+r6),r0,6931194u);
ST(u32,4,(0u+r6),8150712u,6931197u);
ST(u32,4,(12u+r6),r1,6931203u);
ST(u32,4,(16u+r6),0u,6931206u);
r0=r6;
{u32 x=LD(u32,4,r4,6931215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931232u:goto L69c320;
case 6931251u:goto L69c333;
default:goto out_flags;}
L69c320:steps+=7;
r0=LD(u32,4,(8u+r1),6931232u);
r1=LD(u32,4,(12u+r1),6931235u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931242u);r4=p;}
r2=LD(u32,4,(8u+r4),6931243u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6931251u,6931249u);r4=p;pc=t;goto out;}
L69c333:steps+=2;
r0=LD(u32,4,(0u+r0),6931251u);
{pc=LD(u32,4,r4,6931253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931264u:goto L69c340;
case 6931282u:goto L69c352;
default:goto out_flags;}
L69c340:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931264u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931268u);
ST(u32,4,(0u+r4),r6,6931274u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931282u,6931277u);r4=p;pc=t;goto out;}
L69c352:steps+=9;
r0=LD(u32,4,(8u+r4),6931282u);
r1=LD(u32,4,(12u+r4),6931286u);
ST(u32,4,(8u+r6),r0,6931290u);
ST(u32,4,(0u+r6),8150724u,6931293u);
ST(u32,4,(12u+r6),r1,6931299u);
ST(u32,4,(16u+r6),0u,6931302u);
r0=r6;
{u32 x=LD(u32,4,r4,6931311u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931312u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931328u:goto L69c380;
case 6931342u:goto L69c38e;
default:goto out_flags;}
L69c380:steps+=5;
r0=LD(u32,4,(8u+r1),6931328u);
r1=LD(u32,4,(12u+r1),6931331u);
r2=LD(u32,4,(4u+r4),6931334u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6931342u,6931340u);r4=p;pc=t;goto out;}
L69c38e:steps+=8;
r1=LD(u32,4,(8547524u),6931342u);
r1=LD(u32,4,(120u+r1),6931348u);
r2=LD(u32,4,(8u+r1),6931351u);
ST(u32,4,(8u+r2),r0,6931354u);
ST(u32,4,(0u+r2),4u,6931357u);
{u32 x=LD(u32,4,(8u+r1),6931363u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6931363u);}
r0=1u;
{pc=LD(u32,4,r4,6931372u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931376u:goto L69c3b0;
case 6931394u:goto L69c3c2;
default:goto out_flags;}
L69c3b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931376u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931380u);
ST(u32,4,(0u+r4),r6,6931386u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931394u,6931389u);r4=p;pc=t;goto out;}
L69c3c2:steps+=9;
r0=LD(u32,4,(8u+r4),6931394u);
r1=LD(u32,4,(12u+r4),6931398u);
ST(u32,4,(8u+r6),r0,6931402u);
ST(u32,4,(0u+r6),8150736u,6931405u);
ST(u32,4,(12u+r6),r1,6931411u);
ST(u32,4,(16u+r6),0u,6931414u);
r0=r6;
{u32 x=LD(u32,4,r4,6931423u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931424u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931440u:goto L69c3f0;
case 6931454u:goto L69c3fe;
default:goto out_flags;}
L69c3f0:steps+=5;
r0=LD(u32,4,(8u+r1),6931440u);
r1=LD(u32,4,(12u+r1),6931443u);
r2=LD(u32,4,(4u+r4),6931446u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6931454u,6931452u);r4=p;pc=t;goto out;}
L69c3fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6931456u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931472u:goto L69c410;
case 6931490u:goto L69c422;
default:goto out_flags;}
L69c410:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931472u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931476u);
ST(u32,4,(0u+r4),r6,6931482u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931490u,6931485u);r4=p;pc=t;goto out;}
L69c422:steps+=9;
r0=LD(u32,4,(8u+r4),6931490u);
r1=LD(u32,4,(12u+r4),6931494u);
ST(u32,4,(8u+r6),r0,6931498u);
ST(u32,4,(0u+r6),8150748u,6931501u);
ST(u32,4,(12u+r6),r1,6931507u);
ST(u32,4,(16u+r6),0u,6931510u);
r0=r6;
{u32 x=LD(u32,4,r4,6931519u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931520u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931536u:goto L69c450;
case 6931559u:goto L69c467;
default:goto out_flags;}
L69c450:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931542u);
r1=LD(u32,4,(8u+r1),6931545u);
r2=LD(u32,4,(8u+r5),6931548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931551u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931552u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931553u);r4=p;}
{u32 t=6969024u,p=r4-4;ST(u32,4,p,6931559u,6931554u);r4=p;pc=t;goto out;}
L69c467:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931564u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931568u:goto L69c470;
case 6931586u:goto L69c482;
default:goto out_flags;}
L69c470:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931568u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931572u);
ST(u32,4,(0u+r4),r6,6931578u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931586u,6931581u);r4=p;pc=t;goto out;}
L69c482:steps+=9;
r0=LD(u32,4,(8u+r4),6931586u);
r1=LD(u32,4,(12u+r4),6931590u);
ST(u32,4,(8u+r6),r0,6931594u);
ST(u32,4,(0u+r6),8150760u,6931597u);
ST(u32,4,(12u+r6),r1,6931603u);
ST(u32,4,(16u+r6),0u,6931606u);
r0=r6;
{u32 x=LD(u32,4,r4,6931615u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931616u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931632u:goto L69c4b0;
case 6931655u:goto L69c4c7;
default:goto out_flags;}
L69c4b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931638u);
r1=LD(u32,4,(8u+r1),6931641u);
r2=LD(u32,4,(8u+r5),6931644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931648u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931649u);r4=p;}
{u32 t=6969312u,p=r4-4;ST(u32,4,p,6931655u,6931650u);r4=p;pc=t;goto out;}
L69c4c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931661u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931664u:goto L69c4d0;
case 6931682u:goto L69c4e2;
default:goto out_flags;}
L69c4d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931664u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931668u);
ST(u32,4,(0u+r4),r6,6931674u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931682u,6931677u);r4=p;pc=t;goto out;}
L69c4e2:steps+=9;
r0=LD(u32,4,(8u+r4),6931682u);
r1=LD(u32,4,(12u+r4),6931686u);
ST(u32,4,(8u+r6),r0,6931690u);
ST(u32,4,(0u+r6),8150772u,6931693u);
ST(u32,4,(12u+r6),r1,6931699u);
ST(u32,4,(16u+r6),0u,6931702u);
r0=r6;
{u32 x=LD(u32,4,r4,6931711u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931712u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931728u:goto L69c510;
case 6931751u:goto L69c527;
default:goto out_flags;}
L69c510:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931734u);
r1=LD(u32,4,(8u+r1),6931737u);
r2=LD(u32,4,(8u+r5),6931740u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931745u);r4=p;}
{u32 t=6969568u,p=r4-4;ST(u32,4,p,6931751u,6931746u);r4=p;pc=t;goto out;}
L69c527:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931757u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931760u:goto L69c530;
case 6931778u:goto L69c542;
default:goto out_flags;}
L69c530:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931760u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931764u);
ST(u32,4,(0u+r4),r6,6931770u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931778u,6931773u);r4=p;pc=t;goto out;}
L69c542:steps+=9;
r0=LD(u32,4,(8u+r4),6931778u);
r1=LD(u32,4,(12u+r4),6931782u);
ST(u32,4,(8u+r6),r0,6931786u);
ST(u32,4,(0u+r6),8150784u,6931789u);
ST(u32,4,(12u+r6),r1,6931795u);
ST(u32,4,(16u+r6),0u,6931798u);
r0=r6;
{u32 x=LD(u32,4,r4,6931807u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931808u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931824u:goto L69c570;
case 6931847u:goto L69c587;
default:goto out_flags;}
L69c570:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931830u);
r1=LD(u32,4,(8u+r1),6931833u);
r2=LD(u32,4,(8u+r5),6931836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931841u);r4=p;}
{u32 t=6970032u,p=r4-4;ST(u32,4,p,6931847u,6931842u);r4=p;pc=t;goto out;}
L69c587:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931856u:goto L69c590;
case 6931874u:goto L69c5a2;
default:goto out_flags;}
L69c590:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931856u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931860u);
ST(u32,4,(0u+r4),r6,6931866u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931874u,6931869u);r4=p;pc=t;goto out;}
L69c5a2:steps+=9;
r0=LD(u32,4,(8u+r4),6931874u);
r1=LD(u32,4,(12u+r4),6931878u);
ST(u32,4,(8u+r6),r0,6931882u);
ST(u32,4,(0u+r6),8150796u,6931885u);
ST(u32,4,(12u+r6),r1,6931891u);
ST(u32,4,(16u+r6),0u,6931894u);
r0=r6;
{u32 x=LD(u32,4,r4,6931903u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6931904u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931920u:goto L69c5d0;
case 6931943u:goto L69c5e7;
default:goto out_flags;}
L69c5d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6931926u);
r1=LD(u32,4,(8u+r1),6931929u);
r2=LD(u32,4,(8u+r5),6931932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6931937u);r4=p;}
{u32 t=6970160u,p=r4-4;ST(u32,4,p,6931943u,6931938u);r4=p;pc=t;goto out;}
L69c5e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6931948u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931949u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6931952u:goto L69c5f0;
case 6931970u:goto L69c602;
default:goto out_flags;}
L69c5f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931952u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6931956u);
ST(u32,4,(0u+r4),r6,6931962u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6931970u,6931965u);r4=p;pc=t;goto out;}
L69c602:steps+=9;
r0=LD(u32,4,(8u+r4),6931970u);
r1=LD(u32,4,(12u+r4),6931974u);
ST(u32,4,(8u+r6),r0,6931978u);
ST(u32,4,(0u+r6),8150808u,6931981u);
ST(u32,4,(12u+r6),r1,6931987u);
ST(u32,4,(16u+r6),0u,6931990u);
r0=r6;
{u32 x=LD(u32,4,r4,6931999u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932000u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932016u:goto L69c630;
case 6932031u:goto L69c63f;
default:goto out_flags;}
L69c630:steps+=6;
r0=LD(u32,4,(8u+r1),6932016u);
r1=LD(u32,4,(12u+r1),6932019u);
r2=LD(u32,4,(4u+r4),6932022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932026u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6932031u,6932029u);r4=p;pc=t;goto out;}
L69c63f:steps+=12;
r1=LD(u32,4,(8547524u),6932031u);
r1=LD(u32,4,(120u+r1),6932037u);
r6=LD(u32,4,(8u+r1),6932040u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6932050u);
r0=1u;
ST(u32,4,(8u+r6),r2,6932061u);
{u32 x=LD(u32,4,(8u+r1),6932064u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6932064u);}
{u32 x=LD(u32,4,r4,6932068u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932080u:goto L69c670;
case 6932098u:goto L69c682;
default:goto out_flags;}
L69c670:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932080u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932084u);
ST(u32,4,(0u+r4),r6,6932090u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932098u,6932093u);r4=p;pc=t;goto out;}
L69c682:steps+=9;
r0=LD(u32,4,(8u+r4),6932098u);
r1=LD(u32,4,(12u+r4),6932102u);
ST(u32,4,(8u+r6),r0,6932106u);
ST(u32,4,(0u+r6),8150820u,6932109u);
ST(u32,4,(12u+r6),r1,6932115u);
ST(u32,4,(16u+r6),0u,6932118u);
r0=r6;
{u32 x=LD(u32,4,r4,6932127u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932128u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932144u:goto L69c6b0;
case 6932167u:goto L69c6c7;
default:goto out_flags;}
L69c6b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6932150u);
r1=LD(u32,4,(8u+r1),6932153u);
r2=LD(u32,4,(8u+r5),6932156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932161u);r4=p;}
{u32 t=6970352u,p=r4-4;ST(u32,4,p,6932167u,6932162u);r4=p;pc=t;goto out;}
L69c6c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6932172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6932173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932176u:goto L69c6d0;
case 6932194u:goto L69c6e2;
default:goto out_flags;}
L69c6d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932176u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932180u);
ST(u32,4,(0u+r4),r6,6932186u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932194u,6932189u);r4=p;pc=t;goto out;}
L69c6e2:steps+=9;
r0=LD(u32,4,(8u+r4),6932194u);
r1=LD(u32,4,(12u+r4),6932198u);
ST(u32,4,(8u+r6),r0,6932202u);
ST(u32,4,(0u+r6),8150832u,6932205u);
ST(u32,4,(12u+r6),r1,6932211u);
ST(u32,4,(16u+r6),0u,6932214u);
r0=r6;
{u32 x=LD(u32,4,r4,6932223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932224u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932240u:goto L69c710;
case 6932263u:goto L69c727;
default:goto out_flags;}
L69c710:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6932246u);
r1=LD(u32,4,(8u+r1),6932249u);
r2=LD(u32,4,(8u+r5),6932252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932257u);r4=p;}
{u32 t=6970576u,p=r4-4;ST(u32,4,p,6932263u,6932258u);r4=p;pc=t;goto out;}
L69c727:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6932268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6932269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932272u:goto L69c730;
case 6932290u:goto L69c742;
default:goto out_flags;}
L69c730:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932272u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932276u);
ST(u32,4,(0u+r4),r6,6932282u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932290u,6932285u);r4=p;pc=t;goto out;}
L69c742:steps+=9;
r0=LD(u32,4,(8u+r4),6932290u);
r1=LD(u32,4,(12u+r4),6932294u);
ST(u32,4,(8u+r6),r0,6932298u);
ST(u32,4,(0u+r6),8150844u,6932301u);
ST(u32,4,(12u+r6),r1,6932307u);
ST(u32,4,(16u+r6),0u,6932310u);
r0=r6;
{u32 x=LD(u32,4,r4,6932319u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932320u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932336u:goto L69c770;
case 6932359u:goto L69c787;
default:goto out_flags;}
L69c770:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6932342u);
r1=LD(u32,4,(8u+r1),6932345u);
r2=LD(u32,4,(8u+r5),6932348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932353u);r4=p;}
{u32 t=6970928u,p=r4-4;ST(u32,4,p,6932359u,6932354u);r4=p;pc=t;goto out;}
L69c787:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6932364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6932365u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932368u:goto L69c790;
case 6932386u:goto L69c7a2;
default:goto out_flags;}
L69c790:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932368u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932372u);
ST(u32,4,(0u+r4),r6,6932378u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932386u,6932381u);r4=p;pc=t;goto out;}
L69c7a2:steps+=9;
r0=LD(u32,4,(8u+r4),6932386u);
r1=LD(u32,4,(12u+r4),6932390u);
ST(u32,4,(8u+r6),r0,6932394u);
ST(u32,4,(0u+r6),8150856u,6932397u);
ST(u32,4,(12u+r6),r1,6932403u);
ST(u32,4,(16u+r6),0u,6932406u);
r0=r6;
{u32 x=LD(u32,4,r4,6932415u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932416u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932432u:goto L69c7d0;
case 6932455u:goto L69c7e7;
default:goto out_flags;}
L69c7d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6932438u);
r1=LD(u32,4,(8u+r1),6932441u);
r2=LD(u32,4,(8u+r5),6932444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932449u);r4=p;}
{u32 t=6971088u,p=r4-4;ST(u32,4,p,6932455u,6932450u);r4=p;pc=t;goto out;}
L69c7e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6932460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6932461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932464u:goto L69c7f0;
case 6932482u:goto L69c802;
default:goto out_flags;}
L69c7f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932464u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932468u);
ST(u32,4,(0u+r4),r6,6932474u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932482u,6932477u);r4=p;pc=t;goto out;}
L69c802:steps+=9;
r0=LD(u32,4,(8u+r4),6932482u);
r1=LD(u32,4,(12u+r4),6932486u);
ST(u32,4,(8u+r6),r0,6932490u);
ST(u32,4,(0u+r6),8150868u,6932493u);
ST(u32,4,(12u+r6),r1,6932499u);
ST(u32,4,(16u+r6),0u,6932502u);
r0=r6;
{u32 x=LD(u32,4,r4,6932511u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932512u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932528u:goto L69c830;
case 6932551u:goto L69c847;
default:goto out_flags;}
L69c830:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6932534u);
r1=LD(u32,4,(8u+r1),6932537u);
r2=LD(u32,4,(8u+r5),6932540u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932545u);r4=p;}
{u32 t=6971488u,p=r4-4;ST(u32,4,p,6932551u,6932546u);r4=p;pc=t;goto out;}
L69c847:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6932556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6932557u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932560u:goto L69c850;
case 6932578u:goto L69c862;
default:goto out_flags;}
L69c850:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932560u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932564u);
ST(u32,4,(0u+r4),r6,6932570u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932578u,6932573u);r4=p;pc=t;goto out;}
L69c862:steps+=9;
r0=LD(u32,4,(8u+r4),6932578u);
r1=LD(u32,4,(12u+r4),6932582u);
ST(u32,4,(8u+r6),r0,6932586u);
ST(u32,4,(0u+r6),8150880u,6932589u);
ST(u32,4,(12u+r6),r1,6932595u);
ST(u32,4,(16u+r6),0u,6932598u);
r0=r6;
{u32 x=LD(u32,4,r4,6932607u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932608u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932624u:goto L69c890;
case 6932647u:goto L69c8a7;
default:goto out_flags;}
L69c890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6932630u);
r1=LD(u32,4,(8u+r1),6932633u);
r2=LD(u32,4,(8u+r5),6932636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932639u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932640u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932641u);r4=p;}
{u32 t=6971760u,p=r4-4;ST(u32,4,p,6932647u,6932642u);r4=p;pc=t;goto out;}
L69c8a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6932652u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6932653u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932656u:goto L69c8b0;
case 6932674u:goto L69c8c2;
default:goto out_flags;}
L69c8b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932656u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932660u);
ST(u32,4,(0u+r4),r6,6932666u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932674u,6932669u);r4=p;pc=t;goto out;}
L69c8c2:steps+=9;
r0=LD(u32,4,(8u+r4),6932674u);
r1=LD(u32,4,(12u+r4),6932678u);
ST(u32,4,(8u+r6),r0,6932682u);
ST(u32,4,(0u+r6),8150892u,6932685u);
ST(u32,4,(12u+r6),r1,6932691u);
ST(u32,4,(16u+r6),0u,6932694u);
r0=r6;
{u32 x=LD(u32,4,r4,6932703u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932704u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932720u:goto L69c8f0;
case 6932739u:goto L69c903;
default:goto out_flags;}
L69c8f0:steps+=7;
r0=LD(u32,4,(8u+r1),6932720u);
r1=LD(u32,4,(12u+r1),6932723u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6932730u);r4=p;}
r2=LD(u32,4,(8u+r4),6932731u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6932739u,6932737u);r4=p;pc=t;goto out;}
L69c903:steps+=2;
r0=LD(u32,4,(0u+r0),6932739u);
{pc=LD(u32,4,r4,6932741u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932752u:goto L69c910;
case 6932770u:goto L69c922;
default:goto out_flags;}
L69c910:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6932752u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6932756u);
ST(u32,4,(0u+r4),r6,6932762u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6932770u,6932765u);r4=p;pc=t;goto out;}
L69c922:steps+=9;
r0=LD(u32,4,(8u+r4),6932770u);
r1=LD(u32,4,(12u+r4),6932774u);
ST(u32,4,(8u+r6),r0,6932778u);
ST(u32,4,(0u+r6),8150904u,6932781u);
ST(u32,4,(12u+r6),r1,6932787u);
ST(u32,4,(16u+r6),0u,6932790u);
r0=r6;
{u32 x=LD(u32,4,r4,6932799u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932800u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932816u:goto L69c950;
case 6932830u:goto L69c95e;
default:goto out_flags;}
L69c950:steps+=5;
r0=LD(u32,4,(8u+r1),6932816u);
r1=LD(u32,4,(12u+r1),6932819u);
r2=LD(u32,4,(4u+r4),6932822u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6932830u,6932828u);r4=p;pc=t;goto out;}
L69c95e:steps+=8;
r1=LD(u32,4,(8547524u),6932830u);
r1=LD(u32,4,(120u+r1),6932836u);
r2=LD(u32,4,(8u+r1),6932839u);
ST(u32,4,(8u+r2),r0,6932842u);
ST(u32,4,(0u+r2),4u,6932845u);
{u32 x=LD(u32,4,(8u+r1),6932851u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6932851u);}
r0=1u;
{pc=LD(u32,4,r4,6932860u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932864u:goto L69c980;
case 6932880u:goto L69c990;
case 6932886u:goto L69c996;
case 6932889u:goto L69c999;
default:goto out_flags;}
L69c980:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6932864u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932869u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6932872u);
if(zf)goto L69c999;
L69c990:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6932886u,6932881u);r4=p;pc=t;goto out;}
L69c996:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c999:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6932891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932896u:goto L69c9a0;
case 6932912u:goto L69c9b0;
case 6932918u:goto L69c9b6;
case 6932921u:goto L69c9b9;
default:goto out_flags;}
L69c9a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6932896u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932901u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6932904u);
if(zf)goto L69c9b9;
L69c9b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932912u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6932918u,6932913u);r4=p;pc=t;goto out;}
L69c9b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c9b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6932923u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932924u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932928u:goto L69c9c0;
case 6932944u:goto L69c9d0;
case 6932950u:goto L69c9d6;
case 6932953u:goto L69c9d9;
default:goto out_flags;}
L69c9c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6932928u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932933u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6932936u);
if(zf)goto L69c9d9;
L69c9d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6932950u,6932945u);r4=p;pc=t;goto out;}
L69c9d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c9d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6932955u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69c9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932960u:goto L69c9e0;
case 6932976u:goto L69c9f0;
case 6932982u:goto L69c9f6;
case 6932985u:goto L69c9f9;
default:goto out_flags;}
L69c9e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6932960u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932965u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6932968u);
if(zf)goto L69c9f9;
L69c9f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932976u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6932982u,6932977u);r4=p;pc=t;goto out;}
L69c9f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c9f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6932987u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ca00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6932992u:goto L69ca00;
case 6933008u:goto L69ca10;
case 6933014u:goto L69ca16;
case 6933017u:goto L69ca19;
default:goto out_flags;}
L69ca00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6932992u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932997u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933000u);
if(zf)goto L69ca19;
L69ca10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933008u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933014u,6933009u);r4=p;pc=t;goto out;}
L69ca16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933019u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933020u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ca20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933024u:goto L69ca20;
case 6933040u:goto L69ca30;
case 6933046u:goto L69ca36;
case 6933049u:goto L69ca39;
default:goto out_flags;}
L69ca20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933024u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933029u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933032u);
if(zf)goto L69ca39;
L69ca30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933046u,6933041u);r4=p;pc=t;goto out;}
L69ca36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933052u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933056u:goto L69ca40;
case 6933072u:goto L69ca50;
case 6933078u:goto L69ca56;
case 6933081u:goto L69ca59;
default:goto out_flags;}
L69ca40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933056u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933061u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933064u);
if(zf)goto L69ca59;
L69ca50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933078u,6933073u);r4=p;pc=t;goto out;}
L69ca56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933083u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933084u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ca60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933088u:goto L69ca60;
case 6933104u:goto L69ca70;
case 6933110u:goto L69ca76;
case 6933113u:goto L69ca79;
default:goto out_flags;}
L69ca60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933093u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933096u);
if(zf)goto L69ca79;
L69ca70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933110u,6933105u);r4=p;pc=t;goto out;}
L69ca76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933116u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933120u:goto L69ca80;
case 6933136u:goto L69ca90;
case 6933142u:goto L69ca96;
case 6933145u:goto L69ca99;
default:goto out_flags;}
L69ca80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933120u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933125u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933128u);
if(zf)goto L69ca99;
L69ca90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933142u,6933137u);r4=p;pc=t;goto out;}
L69ca96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933148u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69caa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933152u:goto L69caa0;
case 6933168u:goto L69cab0;
case 6933174u:goto L69cab6;
case 6933177u:goto L69cab9;
default:goto out_flags;}
L69caa0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933152u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933157u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933160u);
if(zf)goto L69cab9;
L69cab0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933168u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933174u,6933169u);r4=p;pc=t;goto out;}
L69cab6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cab9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933180u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933184u:goto L69cac0;
case 6933200u:goto L69cad0;
case 6933206u:goto L69cad6;
case 6933209u:goto L69cad9;
default:goto out_flags;}
L69cac0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933184u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933189u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933192u);
if(zf)goto L69cad9;
L69cad0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933200u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933206u,6933201u);r4=p;pc=t;goto out;}
L69cad6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cad9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933211u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933212u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933216u:goto L69cae0;
case 6933232u:goto L69caf0;
case 6933238u:goto L69caf6;
case 6933241u:goto L69caf9;
default:goto out_flags;}
L69cae0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933216u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933221u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933224u);
if(zf)goto L69caf9;
L69caf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933238u,6933233u);r4=p;pc=t;goto out;}
L69caf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69caf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933243u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933244u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933248u:goto L69cb00;
case 6933264u:goto L69cb10;
case 6933270u:goto L69cb16;
case 6933273u:goto L69cb19;
default:goto out_flags;}
L69cb00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933248u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933253u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933256u);
if(zf)goto L69cb19;
L69cb10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933264u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933270u,6933265u);r4=p;pc=t;goto out;}
L69cb16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cb19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933275u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933276u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933280u:goto L69cb20;
case 6933296u:goto L69cb30;
case 6933302u:goto L69cb36;
case 6933305u:goto L69cb39;
default:goto out_flags;}
L69cb20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933280u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933285u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933288u);
if(zf)goto L69cb39;
L69cb30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933302u,6933297u);r4=p;pc=t;goto out;}
L69cb36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cb39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933308u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933312u:goto L69cb40;
case 6933328u:goto L69cb50;
case 6933334u:goto L69cb56;
case 6933337u:goto L69cb59;
default:goto out_flags;}
L69cb40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933312u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933317u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933320u);
if(zf)goto L69cb59;
L69cb50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933328u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933334u,6933329u);r4=p;pc=t;goto out;}
L69cb56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cb59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933339u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933340u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933344u:goto L69cb60;
case 6933360u:goto L69cb70;
case 6933366u:goto L69cb76;
case 6933369u:goto L69cb79;
default:goto out_flags;}
L69cb60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933344u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933349u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933352u);
if(zf)goto L69cb79;
L69cb70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933366u,6933361u);r4=p;pc=t;goto out;}
L69cb76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cb79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933371u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933372u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933376u:goto L69cb80;
case 6933392u:goto L69cb90;
case 6933398u:goto L69cb96;
case 6933401u:goto L69cb99;
default:goto out_flags;}
L69cb80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933376u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933381u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933384u);
if(zf)goto L69cb99;
L69cb90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933398u,6933393u);r4=p;pc=t;goto out;}
L69cb96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cb99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933404u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933408u:goto L69cba0;
case 6933424u:goto L69cbb0;
case 6933430u:goto L69cbb6;
case 6933433u:goto L69cbb9;
default:goto out_flags;}
L69cba0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933408u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933413u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933416u);
if(zf)goto L69cbb9;
L69cbb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933430u,6933425u);r4=p;pc=t;goto out;}
L69cbb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cbb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933436u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933440u:goto L69cbc0;
case 6933456u:goto L69cbd0;
case 6933462u:goto L69cbd6;
case 6933465u:goto L69cbd9;
default:goto out_flags;}
L69cbc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933440u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933445u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933448u);
if(zf)goto L69cbd9;
L69cbd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933456u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933462u,6933457u);r4=p;pc=t;goto out;}
L69cbd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cbd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933467u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933468u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933472u:goto L69cbe0;
case 6933488u:goto L69cbf0;
case 6933494u:goto L69cbf6;
case 6933497u:goto L69cbf9;
default:goto out_flags;}
L69cbe0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933472u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933477u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933480u);
if(zf)goto L69cbf9;
L69cbf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933488u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933494u,6933489u);r4=p;pc=t;goto out;}
L69cbf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cbf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933500u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933504u:goto L69cc00;
case 6933520u:goto L69cc10;
case 6933526u:goto L69cc16;
case 6933529u:goto L69cc19;
default:goto out_flags;}
L69cc00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933504u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933509u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933512u);
if(zf)goto L69cc19;
L69cc10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933520u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933526u,6933521u);r4=p;pc=t;goto out;}
L69cc16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cc19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933531u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933532u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933536u:goto L69cc20;
case 6933552u:goto L69cc30;
case 6933558u:goto L69cc36;
case 6933561u:goto L69cc39;
default:goto out_flags;}
L69cc20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933536u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933541u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933544u);
if(zf)goto L69cc39;
L69cc30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933552u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933558u,6933553u);r4=p;pc=t;goto out;}
L69cc36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cc39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933563u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933564u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933568u:goto L69cc40;
case 6933584u:goto L69cc50;
case 6933590u:goto L69cc56;
case 6933593u:goto L69cc59;
default:goto out_flags;}
L69cc40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933568u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933573u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933576u);
if(zf)goto L69cc59;
L69cc50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933584u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933590u,6933585u);r4=p;pc=t;goto out;}
L69cc56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cc59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933596u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933600u:goto L69cc60;
case 6933616u:goto L69cc70;
case 6933622u:goto L69cc76;
case 6933625u:goto L69cc79;
default:goto out_flags;}
L69cc60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933600u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933605u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933608u);
if(zf)goto L69cc79;
L69cc70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933622u,6933617u);r4=p;pc=t;goto out;}
L69cc76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cc79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933627u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933628u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933632u:goto L69cc80;
case 6933648u:goto L69cc90;
case 6933654u:goto L69cc96;
case 6933657u:goto L69cc99;
default:goto out_flags;}
L69cc80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933632u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933637u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933640u);
if(zf)goto L69cc99;
L69cc90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933654u,6933649u);r4=p;pc=t;goto out;}
L69cc96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cc99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933660u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933664u:goto L69cca0;
case 6933680u:goto L69ccb0;
case 6933686u:goto L69ccb6;
case 6933689u:goto L69ccb9;
default:goto out_flags;}
L69cca0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933664u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933669u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933672u);
if(zf)goto L69ccb9;
L69ccb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933686u,6933681u);r4=p;pc=t;goto out;}
L69ccb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ccb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ccc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933696u:goto L69ccc0;
case 6933712u:goto L69ccd0;
case 6933718u:goto L69ccd6;
case 6933721u:goto L69ccd9;
default:goto out_flags;}
L69ccc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933696u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933701u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933704u);
if(zf)goto L69ccd9;
L69ccd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933718u,6933713u);r4=p;pc=t;goto out;}
L69ccd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ccd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933723u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933724u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933728u:goto L69cce0;
case 6933744u:goto L69ccf0;
case 6933750u:goto L69ccf6;
case 6933753u:goto L69ccf9;
default:goto out_flags;}
L69cce0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933728u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933733u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933736u);
if(zf)goto L69ccf9;
L69ccf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933744u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933750u,6933745u);r4=p;pc=t;goto out;}
L69ccf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ccf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933755u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933760u:goto L69cd00;
case 6933776u:goto L69cd10;
case 6933782u:goto L69cd16;
case 6933785u:goto L69cd19;
default:goto out_flags;}
L69cd00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933760u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933765u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933768u);
if(zf)goto L69cd19;
L69cd10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933782u,6933777u);r4=p;pc=t;goto out;}
L69cd16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933792u:goto L69cd20;
case 6933808u:goto L69cd30;
case 6933814u:goto L69cd36;
case 6933817u:goto L69cd39;
default:goto out_flags;}
L69cd20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933792u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933797u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933800u);
if(zf)goto L69cd39;
L69cd30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933814u,6933809u);r4=p;pc=t;goto out;}
L69cd36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933819u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933820u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933824u:goto L69cd40;
case 6933840u:goto L69cd50;
case 6933846u:goto L69cd56;
case 6933849u:goto L69cd59;
default:goto out_flags;}
L69cd40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933829u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933832u);
if(zf)goto L69cd59;
L69cd50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933846u,6933841u);r4=p;pc=t;goto out;}
L69cd56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933851u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933856u:goto L69cd60;
case 6933872u:goto L69cd70;
case 6933878u:goto L69cd76;
case 6933881u:goto L69cd79;
default:goto out_flags;}
L69cd60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933861u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933864u);
if(zf)goto L69cd79;
L69cd70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933878u,6933873u);r4=p;pc=t;goto out;}
L69cd76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933888u:goto L69cd80;
case 6933904u:goto L69cd90;
case 6933910u:goto L69cd96;
case 6933913u:goto L69cd99;
default:goto out_flags;}
L69cd80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933888u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933893u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933896u);
if(zf)goto L69cd99;
L69cd90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933904u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933910u,6933905u);r4=p;pc=t;goto out;}
L69cd96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933915u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933916u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933920u:goto L69cda0;
case 6933936u:goto L69cdb0;
case 6933942u:goto L69cdb6;
case 6933945u:goto L69cdb9;
default:goto out_flags;}
L69cda0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933920u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933925u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933928u);
if(zf)goto L69cdb9;
L69cdb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933942u,6933937u);r4=p;pc=t;goto out;}
L69cdb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cdb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933948u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933952u:goto L69cdc0;
case 6933968u:goto L69cdd0;
case 6933974u:goto L69cdd6;
case 6933977u:goto L69cdd9;
default:goto out_flags;}
L69cdc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933952u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933957u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933960u);
if(zf)goto L69cdd9;
L69cdd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6933974u,6933969u);r4=p;pc=t;goto out;}
L69cdd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cdd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6933979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6933980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6933984u:goto L69cde0;
case 6934000u:goto L69cdf0;
case 6934006u:goto L69cdf6;
case 6934009u:goto L69cdf9;
default:goto out_flags;}
L69cde0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6933984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933989u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6933992u);
if(zf)goto L69cdf9;
L69cdf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934006u,6934001u);r4=p;pc=t;goto out;}
L69cdf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cdf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934011u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ce00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934016u:goto L69ce00;
case 6934032u:goto L69ce10;
case 6934038u:goto L69ce16;
case 6934041u:goto L69ce19;
default:goto out_flags;}
L69ce00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934016u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934021u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934024u);
if(zf)goto L69ce19;
L69ce10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934038u,6934033u);r4=p;pc=t;goto out;}
L69ce16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ce19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ce20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934048u:goto L69ce20;
case 6934064u:goto L69ce30;
case 6934070u:goto L69ce36;
case 6934073u:goto L69ce39;
default:goto out_flags;}
L69ce20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934053u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934056u);
if(zf)goto L69ce39;
L69ce30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934070u,6934065u);r4=p;pc=t;goto out;}
L69ce36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ce39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934080u:goto L69ce40;
case 6934096u:goto L69ce50;
case 6934102u:goto L69ce56;
case 6934105u:goto L69ce59;
default:goto out_flags;}
L69ce40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934080u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934085u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934088u);
if(zf)goto L69ce59;
L69ce50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934102u,6934097u);r4=p;pc=t;goto out;}
L69ce56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ce59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934112u:goto L69ce60;
case 6934128u:goto L69ce70;
case 6934134u:goto L69ce76;
case 6934137u:goto L69ce79;
default:goto out_flags;}
L69ce60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934117u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934120u);
if(zf)goto L69ce79;
L69ce70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934134u,6934129u);r4=p;pc=t;goto out;}
L69ce76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ce79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ce80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934144u:goto L69ce80;
case 6934160u:goto L69ce90;
case 6934166u:goto L69ce96;
case 6934169u:goto L69ce99;
default:goto out_flags;}
L69ce80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934149u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934152u);
if(zf)goto L69ce99;
L69ce90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934166u,6934161u);r4=p;pc=t;goto out;}
L69ce96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ce99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934176u:goto L69cea0;
case 6934192u:goto L69ceb0;
case 6934198u:goto L69ceb6;
case 6934201u:goto L69ceb9;
default:goto out_flags;}
L69cea0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934176u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934181u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934184u);
if(zf)goto L69ceb9;
L69ceb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934192u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934198u,6934193u);r4=p;pc=t;goto out;}
L69ceb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ceb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934208u:goto L69cec0;
case 6934224u:goto L69ced0;
case 6934230u:goto L69ced6;
case 6934233u:goto L69ced9;
default:goto out_flags;}
L69cec0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934208u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934213u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934216u);
if(zf)goto L69ced9;
L69ced0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934230u,6934225u);r4=p;pc=t;goto out;}
L69ced6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ced9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934236u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934240u:goto L69cee0;
case 6934256u:goto L69cef0;
case 6934262u:goto L69cef6;
case 6934265u:goto L69cef9;
default:goto out_flags;}
L69cee0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934245u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934248u);
if(zf)goto L69cef9;
L69cef0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934262u,6934257u);r4=p;pc=t;goto out;}
L69cef6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cef9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934272u:goto L69cf00;
case 6934288u:goto L69cf10;
case 6934294u:goto L69cf16;
case 6934297u:goto L69cf19;
default:goto out_flags;}
L69cf00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934277u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934280u);
if(zf)goto L69cf19;
L69cf10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934294u,6934289u);r4=p;pc=t;goto out;}
L69cf16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cf19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934304u:goto L69cf20;
case 6934320u:goto L69cf30;
case 6934326u:goto L69cf36;
case 6934329u:goto L69cf39;
default:goto out_flags;}
L69cf20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934304u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934309u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934312u);
if(zf)goto L69cf39;
L69cf30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934326u,6934321u);r4=p;pc=t;goto out;}
L69cf36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cf39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934332u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934336u:goto L69cf40;
case 6934352u:goto L69cf50;
case 6934358u:goto L69cf56;
case 6934361u:goto L69cf59;
default:goto out_flags;}
L69cf40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934336u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934341u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934344u);
if(zf)goto L69cf59;
L69cf50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934358u,6934353u);r4=p;pc=t;goto out;}
L69cf56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cf59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934363u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934364u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934368u:goto L69cf60;
case 6934384u:goto L69cf70;
case 6934390u:goto L69cf76;
case 6934393u:goto L69cf79;
default:goto out_flags;}
L69cf60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934373u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934376u);
if(zf)goto L69cf79;
L69cf70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934390u,6934385u);r4=p;pc=t;goto out;}
L69cf76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cf79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934400u:goto L69cf80;
case 6934416u:goto L69cf90;
case 6934422u:goto L69cf96;
case 6934425u:goto L69cf99;
default:goto out_flags;}
L69cf80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934405u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934408u);
if(zf)goto L69cf99;
L69cf90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934416u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934422u,6934417u);r4=p;pc=t;goto out;}
L69cf96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cf99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934432u:goto L69cfa0;
case 6934448u:goto L69cfb0;
case 6934454u:goto L69cfb6;
case 6934457u:goto L69cfb9;
default:goto out_flags;}
L69cfa0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934437u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934440u);
if(zf)goto L69cfb9;
L69cfb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934448u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934454u,6934449u);r4=p;pc=t;goto out;}
L69cfb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cfb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934459u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934460u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934464u:goto L69cfc0;
case 6934480u:goto L69cfd0;
case 6934486u:goto L69cfd6;
case 6934489u:goto L69cfd9;
default:goto out_flags;}
L69cfc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934469u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934472u);
if(zf)goto L69cfd9;
L69cfd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934486u,6934481u);r4=p;pc=t;goto out;}
L69cfd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cfd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934492u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69cfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934496u:goto L69cfe0;
case 6934512u:goto L69cff0;
case 6934518u:goto L69cff6;
case 6934521u:goto L69cff9;
default:goto out_flags;}
L69cfe0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934496u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934501u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934504u);
if(zf)goto L69cff9;
L69cff0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934518u,6934513u);r4=p;pc=t;goto out;}
L69cff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cff9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934523u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934524u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934528u:goto L69d000;
case 6934544u:goto L69d010;
case 6934550u:goto L69d016;
case 6934553u:goto L69d019;
default:goto out_flags;}
L69d000:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934528u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934533u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934536u);
if(zf)goto L69d019;
L69d010:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934550u,6934545u);r4=p;pc=t;goto out;}
L69d016:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d019:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934560u:goto L69d020;
case 6934576u:goto L69d030;
case 6934582u:goto L69d036;
case 6934585u:goto L69d039;
default:goto out_flags;}
L69d020:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934565u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934568u);
if(zf)goto L69d039;
L69d030:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934582u,6934577u);r4=p;pc=t;goto out;}
L69d036:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d039:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934587u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934588u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934592u:goto L69d040;
case 6934608u:goto L69d050;
case 6934614u:goto L69d056;
case 6934617u:goto L69d059;
default:goto out_flags;}
L69d040:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934597u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934600u);
if(zf)goto L69d059;
L69d050:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934614u,6934609u);r4=p;pc=t;goto out;}
L69d056:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d059:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934624u:goto L69d060;
case 6934640u:goto L69d070;
case 6934646u:goto L69d076;
case 6934649u:goto L69d079;
default:goto out_flags;}
L69d060:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934624u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934629u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934632u);
if(zf)goto L69d079;
L69d070:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934646u,6934641u);r4=p;pc=t;goto out;}
L69d076:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d079:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934656u:goto L69d080;
case 6934672u:goto L69d090;
case 6934678u:goto L69d096;
case 6934681u:goto L69d099;
default:goto out_flags;}
L69d080:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934656u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934661u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934664u);
if(zf)goto L69d099;
L69d090:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934678u,6934673u);r4=p;pc=t;goto out;}
L69d096:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d099:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934684u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934688u:goto L69d0a0;
case 6934704u:goto L69d0b0;
case 6934710u:goto L69d0b6;
case 6934713u:goto L69d0b9;
default:goto out_flags;}
L69d0a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934688u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934693u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934696u);
if(zf)goto L69d0b9;
L69d0b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934710u,6934705u);r4=p;pc=t;goto out;}
L69d0b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d0b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934715u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934716u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934720u:goto L69d0c0;
case 6934736u:goto L69d0d0;
case 6934742u:goto L69d0d6;
case 6934745u:goto L69d0d9;
default:goto out_flags;}
L69d0c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934720u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934725u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934728u);
if(zf)goto L69d0d9;
L69d0d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934742u,6934737u);r4=p;pc=t;goto out;}
L69d0d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d0d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934748u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934752u:goto L69d0e0;
case 6934768u:goto L69d0f0;
case 6934774u:goto L69d0f6;
case 6934777u:goto L69d0f9;
default:goto out_flags;}
L69d0e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934752u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934757u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934760u);
if(zf)goto L69d0f9;
L69d0f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934768u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934774u,6934769u);r4=p;pc=t;goto out;}
L69d0f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d0f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934784u:goto L69d100;
case 6934800u:goto L69d110;
case 6934806u:goto L69d116;
case 6934809u:goto L69d119;
default:goto out_flags;}
L69d100:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934784u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934789u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934792u);
if(zf)goto L69d119;
L69d110:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934806u,6934801u);r4=p;pc=t;goto out;}
L69d116:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d119:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934816u:goto L69d120;
case 6934832u:goto L69d130;
case 6934838u:goto L69d136;
case 6934841u:goto L69d139;
default:goto out_flags;}
L69d120:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934821u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934824u);
if(zf)goto L69d139;
L69d130:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934838u,6934833u);r4=p;pc=t;goto out;}
L69d136:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d139:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934843u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934848u:goto L69d140;
case 6934864u:goto L69d150;
case 6934870u:goto L69d156;
case 6934873u:goto L69d159;
default:goto out_flags;}
L69d140:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934848u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934853u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934856u);
if(zf)goto L69d159;
L69d150:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934870u,6934865u);r4=p;pc=t;goto out;}
L69d156:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d159:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934880u:goto L69d160;
case 6934896u:goto L69d170;
case 6934902u:goto L69d176;
case 6934905u:goto L69d179;
default:goto out_flags;}
L69d160:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934885u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934888u);
if(zf)goto L69d179;
L69d170:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934902u,6934897u);r4=p;pc=t;goto out;}
L69d176:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d179:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934912u:goto L69d180;
case 6934928u:goto L69d190;
case 6934934u:goto L69d196;
case 6934937u:goto L69d199;
default:goto out_flags;}
L69d180:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934912u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934917u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934920u);
if(zf)goto L69d199;
L69d190:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934934u,6934929u);r4=p;pc=t;goto out;}
L69d196:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d199:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934944u:goto L69d1a0;
case 6934960u:goto L69d1b0;
case 6934966u:goto L69d1b6;
case 6934969u:goto L69d1b9;
default:goto out_flags;}
L69d1a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934949u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934952u);
if(zf)goto L69d1b9;
L69d1b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934966u,6934961u);r4=p;pc=t;goto out;}
L69d1b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d1b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6934971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6934972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6934976u:goto L69d1c0;
case 6934992u:goto L69d1d0;
case 6934998u:goto L69d1d6;
case 6935001u:goto L69d1d9;
default:goto out_flags;}
L69d1c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6934976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934981u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6934984u);
if(zf)goto L69d1d9;
L69d1d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934992u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6934998u,6934993u);r4=p;pc=t;goto out;}
L69d1d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d1d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935008u:goto L69d1e0;
case 6935024u:goto L69d1f0;
case 6935030u:goto L69d1f6;
case 6935033u:goto L69d1f9;
default:goto out_flags;}
L69d1e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935008u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935013u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935016u);
if(zf)goto L69d1f9;
L69d1f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935030u,6935025u);r4=p;pc=t;goto out;}
L69d1f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d1f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935035u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935036u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935040u:goto L69d200;
case 6935056u:goto L69d210;
case 6935062u:goto L69d216;
case 6935065u:goto L69d219;
default:goto out_flags;}
L69d200:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935040u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935045u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935048u);
if(zf)goto L69d219;
L69d210:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935062u,6935057u);r4=p;pc=t;goto out;}
L69d216:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d219:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935067u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935068u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935072u:goto L69d220;
case 6935088u:goto L69d230;
case 6935094u:goto L69d236;
case 6935097u:goto L69d239;
default:goto out_flags;}
L69d220:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935072u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935077u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935080u);
if(zf)goto L69d239;
L69d230:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935088u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935094u,6935089u);r4=p;pc=t;goto out;}
L69d236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d239:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935100u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935104u:goto L69d240;
case 6935120u:goto L69d250;
case 6935126u:goto L69d256;
case 6935129u:goto L69d259;
default:goto out_flags;}
L69d240:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935104u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935109u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935112u);
if(zf)goto L69d259;
L69d250:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935126u,6935121u);r4=p;pc=t;goto out;}
L69d256:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d259:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935136u:goto L69d260;
case 6935152u:goto L69d270;
case 6935158u:goto L69d276;
case 6935161u:goto L69d279;
default:goto out_flags;}
L69d260:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935136u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935141u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935144u);
if(zf)goto L69d279;
L69d270:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935152u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935158u,6935153u);r4=p;pc=t;goto out;}
L69d276:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d279:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935163u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935164u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935168u:goto L69d280;
case 6935184u:goto L69d290;
case 6935190u:goto L69d296;
case 6935193u:goto L69d299;
default:goto out_flags;}
L69d280:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935168u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935173u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935176u);
if(zf)goto L69d299;
L69d290:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935190u,6935185u);r4=p;pc=t;goto out;}
L69d296:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d299:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935195u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935196u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935200u:goto L69d2a0;
case 6935216u:goto L69d2b0;
case 6935222u:goto L69d2b6;
case 6935225u:goto L69d2b9;
default:goto out_flags;}
L69d2a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935200u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935205u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935208u);
if(zf)goto L69d2b9;
L69d2b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935216u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935222u,6935217u);r4=p;pc=t;goto out;}
L69d2b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d2b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935227u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935228u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935232u:goto L69d2c0;
case 6935248u:goto L69d2d0;
case 6935254u:goto L69d2d6;
case 6935257u:goto L69d2d9;
default:goto out_flags;}
L69d2c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935232u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935237u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935240u);
if(zf)goto L69d2d9;
L69d2d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935254u,6935249u);r4=p;pc=t;goto out;}
L69d2d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d2d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935259u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935260u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935264u:goto L69d2e0;
case 6935280u:goto L69d2f0;
case 6935286u:goto L69d2f6;
case 6935289u:goto L69d2f9;
default:goto out_flags;}
L69d2e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935264u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935269u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935272u);
if(zf)goto L69d2f9;
L69d2f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935280u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935286u,6935281u);r4=p;pc=t;goto out;}
L69d2f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d2f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935296u:goto L69d300;
case 6935312u:goto L69d310;
case 6935318u:goto L69d316;
case 6935321u:goto L69d319;
default:goto out_flags;}
L69d300:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935296u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935301u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935304u);
if(zf)goto L69d319;
L69d310:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935318u,6935313u);r4=p;pc=t;goto out;}
L69d316:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d319:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935324u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935328u:goto L69d320;
case 6935344u:goto L69d330;
case 6935350u:goto L69d336;
case 6935353u:goto L69d339;
default:goto out_flags;}
L69d320:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935328u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935333u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935336u);
if(zf)goto L69d339;
L69d330:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935344u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935350u,6935345u);r4=p;pc=t;goto out;}
L69d336:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d339:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935355u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935356u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935360u:goto L69d340;
case 6935376u:goto L69d350;
case 6935382u:goto L69d356;
case 6935385u:goto L69d359;
default:goto out_flags;}
L69d340:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935360u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935365u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935368u);
if(zf)goto L69d359;
L69d350:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935382u,6935377u);r4=p;pc=t;goto out;}
L69d356:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d359:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935387u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935392u:goto L69d360;
case 6935408u:goto L69d370;
case 6935414u:goto L69d376;
case 6935417u:goto L69d379;
default:goto out_flags;}
L69d360:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935392u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935397u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935400u);
if(zf)goto L69d379;
L69d370:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935414u,6935409u);r4=p;pc=t;goto out;}
L69d376:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d379:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935419u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935424u:goto L69d380;
case 6935440u:goto L69d390;
case 6935446u:goto L69d396;
case 6935449u:goto L69d399;
default:goto out_flags;}
L69d380:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935424u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935429u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935432u);
if(zf)goto L69d399;
L69d390:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935446u,6935441u);r4=p;pc=t;goto out;}
L69d396:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d399:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935451u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935452u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935456u:goto L69d3a0;
case 6935472u:goto L69d3b0;
case 6935478u:goto L69d3b6;
case 6935481u:goto L69d3b9;
default:goto out_flags;}
L69d3a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935461u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935464u);
if(zf)goto L69d3b9;
L69d3b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935478u,6935473u);r4=p;pc=t;goto out;}
L69d3b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d3b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935484u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935488u:goto L69d3c0;
case 6935504u:goto L69d3d0;
case 6935510u:goto L69d3d6;
case 6935513u:goto L69d3d9;
default:goto out_flags;}
L69d3c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935493u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935496u);
if(zf)goto L69d3d9;
L69d3d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935510u,6935505u);r4=p;pc=t;goto out;}
L69d3d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d3d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935515u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935516u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935520u:goto L69d3e0;
case 6935536u:goto L69d3f0;
case 6935542u:goto L69d3f6;
case 6935545u:goto L69d3f9;
default:goto out_flags;}
L69d3e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935525u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935528u);
if(zf)goto L69d3f9;
L69d3f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935536u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935542u,6935537u);r4=p;pc=t;goto out;}
L69d3f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d3f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935547u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935548u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935552u:goto L69d400;
case 6935568u:goto L69d410;
case 6935574u:goto L69d416;
case 6935577u:goto L69d419;
default:goto out_flags;}
L69d400:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935552u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935557u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935560u);
if(zf)goto L69d419;
L69d410:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935574u,6935569u);r4=p;pc=t;goto out;}
L69d416:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d419:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935579u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935580u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935584u:goto L69d420;
case 6935600u:goto L69d430;
case 6935606u:goto L69d436;
case 6935609u:goto L69d439;
default:goto out_flags;}
L69d420:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935584u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935589u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935592u);
if(zf)goto L69d439;
L69d430:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935606u,6935601u);r4=p;pc=t;goto out;}
L69d436:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d439:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935611u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935616u:goto L69d440;
case 6935632u:goto L69d450;
case 6935638u:goto L69d456;
case 6935641u:goto L69d459;
default:goto out_flags;}
L69d440:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935621u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935624u);
if(zf)goto L69d459;
L69d450:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935638u,6935633u);r4=p;pc=t;goto out;}
L69d456:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d459:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935643u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935644u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935648u:goto L69d460;
case 6935664u:goto L69d470;
case 6935670u:goto L69d476;
case 6935673u:goto L69d479;
default:goto out_flags;}
L69d460:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935653u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935656u);
if(zf)goto L69d479;
L69d470:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935670u,6935665u);r4=p;pc=t;goto out;}
L69d476:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d479:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935680u:goto L69d480;
case 6935696u:goto L69d490;
case 6935702u:goto L69d496;
case 6935705u:goto L69d499;
default:goto out_flags;}
L69d480:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935680u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935685u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935688u);
if(zf)goto L69d499;
L69d490:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935702u,6935697u);r4=p;pc=t;goto out;}
L69d496:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d499:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935707u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935712u:goto L69d4a0;
case 6935728u:goto L69d4b0;
case 6935734u:goto L69d4b6;
case 6935737u:goto L69d4b9;
default:goto out_flags;}
L69d4a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935712u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935717u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935720u);
if(zf)goto L69d4b9;
L69d4b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935734u,6935729u);r4=p;pc=t;goto out;}
L69d4b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d4b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935739u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935740u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935744u:goto L69d4c0;
case 6935760u:goto L69d4d0;
case 6935766u:goto L69d4d6;
case 6935769u:goto L69d4d9;
default:goto out_flags;}
L69d4c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935749u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935752u);
if(zf)goto L69d4d9;
L69d4d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935766u,6935761u);r4=p;pc=t;goto out;}
L69d4d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d4d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935776u:goto L69d4e0;
case 6935792u:goto L69d4f0;
case 6935798u:goto L69d4f6;
case 6935801u:goto L69d4f9;
default:goto out_flags;}
L69d4e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935776u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935781u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935784u);
if(zf)goto L69d4f9;
L69d4f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935792u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935798u,6935793u);r4=p;pc=t;goto out;}
L69d4f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d4f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935803u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935804u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935808u:goto L69d500;
case 6935824u:goto L69d510;
case 6935830u:goto L69d516;
case 6935833u:goto L69d519;
default:goto out_flags;}
L69d500:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935813u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935816u);
if(zf)goto L69d519;
L69d510:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935830u,6935825u);r4=p;pc=t;goto out;}
L69d516:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d519:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935836u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935840u:goto L69d520;
case 6935856u:goto L69d530;
case 6935862u:goto L69d536;
case 6935865u:goto L69d539;
default:goto out_flags;}
L69d520:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935840u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935845u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935848u);
if(zf)goto L69d539;
L69d530:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935862u,6935857u);r4=p;pc=t;goto out;}
L69d536:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d539:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935872u:goto L69d540;
case 6935888u:goto L69d550;
case 6935894u:goto L69d556;
case 6935897u:goto L69d559;
default:goto out_flags;}
L69d540:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935872u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935877u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935880u);
if(zf)goto L69d559;
L69d550:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935894u,6935889u);r4=p;pc=t;goto out;}
L69d556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d559:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935904u:goto L69d560;
case 6935920u:goto L69d570;
case 6935926u:goto L69d576;
case 6935929u:goto L69d579;
default:goto out_flags;}
L69d560:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935909u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935912u);
if(zf)goto L69d579;
L69d570:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935926u,6935921u);r4=p;pc=t;goto out;}
L69d576:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d579:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935936u:goto L69d580;
case 6935952u:goto L69d590;
case 6935958u:goto L69d596;
case 6935961u:goto L69d599;
default:goto out_flags;}
L69d580:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935936u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935941u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935944u);
if(zf)goto L69d599;
L69d590:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935958u,6935953u);r4=p;pc=t;goto out;}
L69d596:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d599:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6935968u:goto L69d5a0;
case 6935984u:goto L69d5b0;
case 6935990u:goto L69d5b6;
case 6935993u:goto L69d5b9;
default:goto out_flags;}
L69d5a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6935968u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935973u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6935976u);
if(zf)goto L69d5b9;
L69d5b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6935990u,6935985u);r4=p;pc=t;goto out;}
L69d5b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d5b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6935995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935996u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936000u:goto L69d5c0;
case 6936016u:goto L69d5d0;
case 6936022u:goto L69d5d6;
case 6936025u:goto L69d5d9;
default:goto out_flags;}
L69d5c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936000u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936005u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936008u);
if(zf)goto L69d5d9;
L69d5d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936022u,6936017u);r4=p;pc=t;goto out;}
L69d5d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d5d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936028u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936032u:goto L69d5e0;
case 6936048u:goto L69d5f0;
case 6936054u:goto L69d5f6;
case 6936057u:goto L69d5f9;
default:goto out_flags;}
L69d5e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936032u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936037u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936040u);
if(zf)goto L69d5f9;
L69d5f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936048u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936054u,6936049u);r4=p;pc=t;goto out;}
L69d5f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d5f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936060u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936064u:goto L69d600;
case 6936080u:goto L69d610;
case 6936086u:goto L69d616;
case 6936089u:goto L69d619;
default:goto out_flags;}
L69d600:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936064u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936069u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936072u);
if(zf)goto L69d619;
L69d610:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936086u,6936081u);r4=p;pc=t;goto out;}
L69d616:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d619:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936096u:goto L69d620;
case 6936112u:goto L69d630;
case 6936118u:goto L69d636;
case 6936121u:goto L69d639;
default:goto out_flags;}
L69d620:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936096u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936101u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936104u);
if(zf)goto L69d639;
L69d630:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936118u,6936113u);r4=p;pc=t;goto out;}
L69d636:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d639:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936123u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936124u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936128u:goto L69d640;
case 6936144u:goto L69d650;
case 6936150u:goto L69d656;
case 6936153u:goto L69d659;
default:goto out_flags;}
L69d640:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936128u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936133u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936136u);
if(zf)goto L69d659;
L69d650:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936144u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936150u,6936145u);r4=p;pc=t;goto out;}
L69d656:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d659:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936155u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936156u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936160u:goto L69d660;
case 6936176u:goto L69d670;
case 6936182u:goto L69d676;
case 6936185u:goto L69d679;
default:goto out_flags;}
L69d660:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936160u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936165u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936168u);
if(zf)goto L69d679;
L69d670:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936182u,6936177u);r4=p;pc=t;goto out;}
L69d676:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d679:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936188u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936192u:goto L69d680;
case 6936208u:goto L69d690;
case 6936214u:goto L69d696;
case 6936217u:goto L69d699;
default:goto out_flags;}
L69d680:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6936192u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936197u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6936200u);
if(zf)goto L69d699;
L69d690:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6936214u,6936209u);r4=p;pc=t;goto out;}
L69d696:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d699:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6936219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6936220u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936224u:goto L69d6a0;
default:goto out_flags;}
L69d6a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936224u);
{pc=LD(u32,4,r4,6936230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936240u:goto L69d6b0;
default:goto out_flags;}
L69d6b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936240u);
{pc=LD(u32,4,r4,6936246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936256u:goto L69d6c0;
default:goto out_flags;}
L69d6c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936256u);
{pc=LD(u32,4,r4,6936262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936272u:goto L69d6d0;
default:goto out_flags;}
L69d6d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936272u);
{pc=LD(u32,4,r4,6936278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936288u:goto L69d6e0;
default:goto out_flags;}
L69d6e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936288u);
{pc=LD(u32,4,r4,6936294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936304u:goto L69d6f0;
default:goto out_flags;}
L69d6f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936304u);
{pc=LD(u32,4,r4,6936310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936320u:goto L69d700;
default:goto out_flags;}
L69d700:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936320u);
{pc=LD(u32,4,r4,6936326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936336u:goto L69d710;
default:goto out_flags;}
L69d710:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936336u);
{pc=LD(u32,4,r4,6936342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936352u:goto L69d720;
default:goto out_flags;}
L69d720:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936352u);
{pc=LD(u32,4,r4,6936358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936368u:goto L69d730;
default:goto out_flags;}
L69d730:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936368u);
{pc=LD(u32,4,r4,6936374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936384u:goto L69d740;
default:goto out_flags;}
L69d740:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936384u);
{pc=LD(u32,4,r4,6936390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936400u:goto L69d750;
default:goto out_flags;}
L69d750:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936400u);
{pc=LD(u32,4,r4,6936406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936416u:goto L69d760;
default:goto out_flags;}
L69d760:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936416u);
{pc=LD(u32,4,r4,6936422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936432u:goto L69d770;
default:goto out_flags;}
L69d770:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936432u);
{pc=LD(u32,4,r4,6936438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936448u:goto L69d780;
default:goto out_flags;}
L69d780:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936448u);
{pc=LD(u32,4,r4,6936454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936464u:goto L69d790;
default:goto out_flags;}
L69d790:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936464u);
{pc=LD(u32,4,r4,6936470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936480u:goto L69d7a0;
default:goto out_flags;}
L69d7a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936480u);
{pc=LD(u32,4,r4,6936486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936496u:goto L69d7b0;
default:goto out_flags;}
L69d7b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936496u);
{pc=LD(u32,4,r4,6936502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936512u:goto L69d7c0;
default:goto out_flags;}
L69d7c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936512u);
{pc=LD(u32,4,r4,6936518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936528u:goto L69d7d0;
default:goto out_flags;}
L69d7d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936528u);
{pc=LD(u32,4,r4,6936534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936544u:goto L69d7e0;
default:goto out_flags;}
L69d7e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936544u);
{pc=LD(u32,4,r4,6936550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936560u:goto L69d7f0;
default:goto out_flags;}
L69d7f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936560u);
{pc=LD(u32,4,r4,6936566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936576u:goto L69d800;
default:goto out_flags;}
L69d800:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936576u);
{pc=LD(u32,4,r4,6936582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936592u:goto L69d810;
default:goto out_flags;}
L69d810:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936592u);
{pc=LD(u32,4,r4,6936598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936608u:goto L69d820;
default:goto out_flags;}
L69d820:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936608u);
{pc=LD(u32,4,r4,6936614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936624u:goto L69d830;
default:goto out_flags;}
L69d830:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936624u);
{pc=LD(u32,4,r4,6936630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936640u:goto L69d840;
default:goto out_flags;}
L69d840:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936640u);
{pc=LD(u32,4,r4,6936646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936656u:goto L69d850;
default:goto out_flags;}
L69d850:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936656u);
{pc=LD(u32,4,r4,6936662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936672u:goto L69d860;
default:goto out_flags;}
L69d860:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936672u);
{pc=LD(u32,4,r4,6936678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936688u:goto L69d870;
default:goto out_flags;}
L69d870:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936688u);
{pc=LD(u32,4,r4,6936694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936704u:goto L69d880;
default:goto out_flags;}
L69d880:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936704u);
{pc=LD(u32,4,r4,6936710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936720u:goto L69d890;
default:goto out_flags;}
L69d890:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936720u);
{pc=LD(u32,4,r4,6936726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936736u:goto L69d8a0;
default:goto out_flags;}
L69d8a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936736u);
{pc=LD(u32,4,r4,6936742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936752u:goto L69d8b0;
default:goto out_flags;}
L69d8b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936752u);
{pc=LD(u32,4,r4,6936758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936768u:goto L69d8c0;
default:goto out_flags;}
L69d8c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936768u);
{pc=LD(u32,4,r4,6936774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936784u:goto L69d8d0;
default:goto out_flags;}
L69d8d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936784u);
{pc=LD(u32,4,r4,6936790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936800u:goto L69d8e0;
default:goto out_flags;}
L69d8e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936800u);
{pc=LD(u32,4,r4,6936806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936816u:goto L69d8f0;
default:goto out_flags;}
L69d8f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936816u);
{pc=LD(u32,4,r4,6936822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936832u:goto L69d900;
default:goto out_flags;}
L69d900:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936832u);
{pc=LD(u32,4,r4,6936838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936848u:goto L69d910;
default:goto out_flags;}
L69d910:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936848u);
{pc=LD(u32,4,r4,6936854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936864u:goto L69d920;
default:goto out_flags;}
L69d920:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936864u);
{pc=LD(u32,4,r4,6936870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936880u:goto L69d930;
default:goto out_flags;}
L69d930:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936880u);
{pc=LD(u32,4,r4,6936886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936896u:goto L69d940;
default:goto out_flags;}
L69d940:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936896u);
{pc=LD(u32,4,r4,6936902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936912u:goto L69d950;
default:goto out_flags;}
L69d950:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936912u);
{pc=LD(u32,4,r4,6936918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936928u:goto L69d960;
default:goto out_flags;}
L69d960:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936928u);
{pc=LD(u32,4,r4,6936934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936944u:goto L69d970;
default:goto out_flags;}
L69d970:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936944u);
{pc=LD(u32,4,r4,6936950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936960u:goto L69d980;
default:goto out_flags;}
L69d980:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936960u);
{pc=LD(u32,4,r4,6936966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936976u:goto L69d990;
default:goto out_flags;}
L69d990:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936976u);
{pc=LD(u32,4,r4,6936982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6936992u:goto L69d9a0;
default:goto out_flags;}
L69d9a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6936992u);
{pc=LD(u32,4,r4,6936998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937008u:goto L69d9b0;
default:goto out_flags;}
L69d9b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937008u);
{pc=LD(u32,4,r4,6937014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937024u:goto L69d9c0;
default:goto out_flags;}
L69d9c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937024u);
{pc=LD(u32,4,r4,6937030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937040u:goto L69d9d0;
default:goto out_flags;}
L69d9d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937040u);
{pc=LD(u32,4,r4,6937046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937056u:goto L69d9e0;
default:goto out_flags;}
L69d9e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937056u);
{pc=LD(u32,4,r4,6937062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69d9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937072u:goto L69d9f0;
default:goto out_flags;}
L69d9f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937072u);
{pc=LD(u32,4,r4,6937078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937088u:goto L69da00;
default:goto out_flags;}
L69da00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937088u);
{pc=LD(u32,4,r4,6937094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937104u:goto L69da10;
default:goto out_flags;}
L69da10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937104u);
{pc=LD(u32,4,r4,6937110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937120u:goto L69da20;
default:goto out_flags;}
L69da20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937120u);
{pc=LD(u32,4,r4,6937126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937136u:goto L69da30;
default:goto out_flags;}
L69da30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937136u);
{pc=LD(u32,4,r4,6937142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937152u:goto L69da40;
default:goto out_flags;}
L69da40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937152u);
{pc=LD(u32,4,r4,6937158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937168u:goto L69da50;
default:goto out_flags;}
L69da50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937168u);
{pc=LD(u32,4,r4,6937174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937184u:goto L69da60;
default:goto out_flags;}
L69da60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937184u);
{pc=LD(u32,4,r4,6937190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937200u:goto L69da70;
default:goto out_flags;}
L69da70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937200u);
{pc=LD(u32,4,r4,6937206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937216u:goto L69da80;
default:goto out_flags;}
L69da80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937216u);
{pc=LD(u32,4,r4,6937222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69da90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937232u:goto L69da90;
default:goto out_flags;}
L69da90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937232u);
{pc=LD(u32,4,r4,6937238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69daa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937248u:goto L69daa0;
default:goto out_flags;}
L69daa0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937248u);
{pc=LD(u32,4,r4,6937254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937264u:goto L69dab0;
default:goto out_flags;}
L69dab0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937264u);
{pc=LD(u32,4,r4,6937270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937280u:goto L69dac0;
default:goto out_flags;}
L69dac0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937280u);
{pc=LD(u32,4,r4,6937286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937296u:goto L69dad0;
default:goto out_flags;}
L69dad0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937296u);
{pc=LD(u32,4,r4,6937302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937312u:goto L69dae0;
default:goto out_flags;}
L69dae0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937312u);
{pc=LD(u32,4,r4,6937318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69daf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937328u:goto L69daf0;
default:goto out_flags;}
L69daf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937328u);
{pc=LD(u32,4,r4,6937334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937344u:goto L69db00;
default:goto out_flags;}
L69db00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937344u);
{pc=LD(u32,4,r4,6937350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937360u:goto L69db10;
default:goto out_flags;}
L69db10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937360u);
{pc=LD(u32,4,r4,6937366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937376u:goto L69db20;
default:goto out_flags;}
L69db20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937376u);
{pc=LD(u32,4,r4,6937382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937392u:goto L69db30;
default:goto out_flags;}
L69db30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937392u);
{pc=LD(u32,4,r4,6937398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937408u:goto L69db40;
default:goto out_flags;}
L69db40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937408u);
{pc=LD(u32,4,r4,6937414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937424u:goto L69db50;
default:goto out_flags;}
L69db50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937424u);
{pc=LD(u32,4,r4,6937430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937440u:goto L69db60;
default:goto out_flags;}
L69db60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937440u);
{pc=LD(u32,4,r4,6937446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937456u:goto L69db70;
default:goto out_flags;}
L69db70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937456u);
{pc=LD(u32,4,r4,6937462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937472u:goto L69db80;
default:goto out_flags;}
L69db80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937472u);
{pc=LD(u32,4,r4,6937478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69db90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937488u:goto L69db90;
default:goto out_flags;}
L69db90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937488u);
{pc=LD(u32,4,r4,6937494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937504u:goto L69dba0;
default:goto out_flags;}
L69dba0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937504u);
{pc=LD(u32,4,r4,6937510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937520u:goto L69dbb0;
default:goto out_flags;}
L69dbb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937520u);
{pc=LD(u32,4,r4,6937526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937536u:goto L69dbc0;
default:goto out_flags;}
L69dbc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937536u);
{pc=LD(u32,4,r4,6937542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937552u:goto L69dbd0;
default:goto out_flags;}
L69dbd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937552u);
{pc=LD(u32,4,r4,6937558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937568u:goto L69dbe0;
default:goto out_flags;}
L69dbe0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937568u);
{pc=LD(u32,4,r4,6937574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937584u:goto L69dbf0;
default:goto out_flags;}
L69dbf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937584u);
{pc=LD(u32,4,r4,6937590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937600u:goto L69dc00;
default:goto out_flags;}
L69dc00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937600u);
{pc=LD(u32,4,r4,6937606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937616u:goto L69dc10;
default:goto out_flags;}
L69dc10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937616u);
{pc=LD(u32,4,r4,6937622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937632u:goto L69dc20;
default:goto out_flags;}
L69dc20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937632u);
{pc=LD(u32,4,r4,6937638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937648u:goto L69dc30;
default:goto out_flags;}
L69dc30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937648u);
{pc=LD(u32,4,r4,6937654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937664u:goto L69dc40;
default:goto out_flags;}
L69dc40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937664u);
{pc=LD(u32,4,r4,6937670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937680u:goto L69dc50;
default:goto out_flags;}
L69dc50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937680u);
{pc=LD(u32,4,r4,6937686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937696u:goto L69dc60;
default:goto out_flags;}
L69dc60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937696u);
{pc=LD(u32,4,r4,6937702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937712u:goto L69dc70;
default:goto out_flags;}
L69dc70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937712u);
{pc=LD(u32,4,r4,6937718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937728u:goto L69dc80;
default:goto out_flags;}
L69dc80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937728u);
{pc=LD(u32,4,r4,6937734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937744u:goto L69dc90;
default:goto out_flags;}
L69dc90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937744u);
{pc=LD(u32,4,r4,6937750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937760u:goto L69dca0;
default:goto out_flags;}
L69dca0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937760u);
{pc=LD(u32,4,r4,6937766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937776u:goto L69dcb0;
default:goto out_flags;}
L69dcb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937776u);
{pc=LD(u32,4,r4,6937782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937792u:goto L69dcc0;
default:goto out_flags;}
L69dcc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937792u);
{pc=LD(u32,4,r4,6937798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937808u:goto L69dcd0;
default:goto out_flags;}
L69dcd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937808u);
{pc=LD(u32,4,r4,6937814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937824u:goto L69dce0;
default:goto out_flags;}
L69dce0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937824u);
{pc=LD(u32,4,r4,6937830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937840u:goto L69dcf0;
default:goto out_flags;}
L69dcf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937840u);
{pc=LD(u32,4,r4,6937846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937856u:goto L69dd00;
default:goto out_flags;}
L69dd00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937856u);
{pc=LD(u32,4,r4,6937862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937872u:goto L69dd10;
default:goto out_flags;}
L69dd10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937872u);
{pc=LD(u32,4,r4,6937878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937888u:goto L69dd20;
default:goto out_flags;}
L69dd20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6937888u);
{pc=LD(u32,4,r4,6937894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937952u:goto L69dd60;
case 6938044u:goto L69ddbc;
case 6938048u:goto L69ddc0;
case 6938053u:goto L69ddc5;
case 6938061u:goto L69ddcd;
case 6938066u:goto L69ddd2;
case 6938070u:goto L69ddd6;
case 6938078u:goto L69ddde;
case 6938080u:goto L69dde0;
case 6938091u:goto L69ddeb;
case 6938098u:goto L69ddf2;
case 6938100u:goto L69ddf4;
case 6938104u:goto L69ddf8;
case 6938119u:goto L69de07;
case 6938128u:goto L69de10;
case 6938137u:goto L69de19;
case 6938150u:goto L69de26;
case 6938165u:goto L69de35;
case 6938172u:goto L69de3c;
case 6938182u:goto L69de46;
case 6938185u:goto L69de49;
case 6938214u:goto L69de66;
default:goto out_flags;}
L69dd60:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6937952u);r4=p;}
{u32 x=7942328u,p=r4-4;ST(u32,4,p,x,6937954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6937959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937965u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6937969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6937976u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937980u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6937981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6937983u);r4=p;}
r0=LD(u32,4,(8474856u),6937984u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937991u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6937996u);
r5=LD(u32,4,(68u+r4),6938002u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6938008u);
ST(u32,4,(40u+r4),r3,6938016u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6938020u);
ST(u32,4,(60u+r4),r3,6938024u);
r0=LD(u32,4,(8547524u),6938028u);
r7=LD(u32,4,(120u+r0),6938033u);
r6=LD(u32,4,(12u+r7),6938036u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6938039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ddf8;
L69ddbc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ddf8;
L69ddc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6938048u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ddcd;
L69ddc5:steps+=3;
r6=LD(u32,4,(8u+r6),6938053u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69ddf4;
L69ddcd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6938066u,6938061u);r4=p;pc=t;goto out;}
L69ddd2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ddde;
L69ddd6:steps+=3;
r6=LD(u32,4,(8u+r6),6938070u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69dde0;
L69ddde:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69dde0:steps+=4;
r0=LD(u32,4,(16u+r7),6938080u);
r1=LD(u32,4,(60u+r0),6938083u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6938086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ddf4;
L69ddeb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6938098u,6938093u);r4=p;pc=t;goto out;}
L69ddf2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69ddf4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69de07;
L69ddf8:steps+=5;
r2=LD(u32,4,(7980676u),6938104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6938110u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6938111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938113u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6938119u,6938114u);r4=p;pc=t;goto out;}
L69de07:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L69de10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6938128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6938128u;goto out_flags;}goto L69de10;}
L69de19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938140u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6938150u,6938145u);r4=p;pc=t;goto out;}
L69de26:steps+=5;
r1=LD(u32,4,(76u+r4),6938150u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938158u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6938161u),p=r4-4;ST(u32,4,p,6938165u,6938161u);r4=p;pc=t;goto out;}
L69de35:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6938165u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69de49;
L69de3c:steps+=3;
r2=LD(u32,4,(24u+r4),6938172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6938176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6938182u,6938177u);r4=p;pc=t;goto out;}
L69de46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69de49:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6938187u);
ST(u32,4,(0u+X->fs),r1,6938191u);
{u32 x=LD(u32,4,r4,6938198u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6938199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6938200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6938201u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6938202u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6938203u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6938214u,6938209u);r4=p;pc=t;goto out;}
L69de66:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6938217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6938224u:goto L69de70;
case 6938239u:goto L69de7f;
case 6938262u:goto L69de96;
default:goto out_flags;}
L69de70:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938231u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6938232u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6938239u,6938234u);r4=p;pc=t;goto out;}
L69de7f:steps+=7;
r1=LD(u32,4,(12u+r4),6938239u);
r2=LD(u32,4,(20u+r4),6938243u);
r0=LD(u32,4,(28u+r4),6938247u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938254u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6938258u),p=r4-4;ST(u32,4,p,6938262u,6938258u);r4=p;pc=t;goto out;}
L69de96:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6938267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ded0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6938320u:goto L69ded0;
case 6938348u:goto L69deec;
case 6938352u:goto L69def0;
case 6938357u:goto L69def5;
case 6938366u:goto L69defe;
case 6938370u:goto L69df02;
case 6938377u:goto L69df09;
case 6938385u:goto L69df11;
case 6938389u:goto L69df15;
case 6938394u:goto L69df1a;
case 6938403u:goto L69df23;
case 6938407u:goto L69df27;
case 6938422u:goto L69df36;
case 6938426u:goto L69df3a;
case 6938439u:goto L69df47;
default:goto out_flags;}
L69ded0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6938326u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938335u);r4=p;}
r6=LD(u32,4,(120u+r0),6938336u);
r0=LD(u32,4,(12u+r6),6938339u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938345u);r4=p;}
if(!cf)goto L69df36;
L69deec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df36;
L69def0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938352u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df02;
L69def5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938366u,6938361u);r4=p;pc=t;goto out;}
L69defe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df36;
L69df02:steps+=3;
r3=LD(u32,4,(8u+r0),6938370u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69df3a;
L69df09:steps+=3;
r0=LD(u32,4,(12u+r6),6938377u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69df27;
L69df11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df27;
L69df15:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938389u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df3a;
L69df1a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938403u,6938398u);r4=p;pc=t;goto out;}
L69df23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69df3a;
L69df27:steps+=5;
r1=LD(u32,4,(7980672u),6938407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938413u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6938414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938416u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6938422u,6938417u);r4=p;pc=t;goto out;}
L69df36:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6938377u;goto out_flags;}goto L69df09;}
L69df3a:steps+=5;
r2=LD(u32,4,(8u+r5),6938426u);
r0=LD(u32,4,(16u+r5),6938429u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938432u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6938436u),p=r4-4;ST(u32,4,p,6938439u,6938436u);r4=p;pc=t;goto out;}
L69df47:steps+=7;
{u32 x=LD(u32,4,r4,6938439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6938440u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6938443u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6938446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6938447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69df50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6938448u:goto L69df50;
case 6938468u:goto L69df64;
case 6938472u:goto L69df68;
case 6938477u:goto L69df6d;
case 6938485u:goto L69df75;
case 6938490u:goto L69df7a;
case 6938494u:goto L69df7e;
case 6938502u:goto L69df86;
case 6938504u:goto L69df88;
case 6938515u:goto L69df93;
case 6938522u:goto L69df9a;
case 6938526u:goto L69df9e;
case 6938541u:goto L69dfad;
case 6938556u:goto L69dfbc;
default:goto out_flags;}
L69df50:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938448u);r4=p;}
r0=LD(u32,4,(8547524u),6938449u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938456u);r4=p;}
r7=LD(u32,4,(120u+r0),6938457u);
r6=LD(u32,4,(12u+r7),6938460u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6938463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69df9e;
L69df64:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df9e;
L69df68:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6938472u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69df75;
L69df6d:steps+=3;
r6=LD(u32,4,(8u+r6),6938477u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69df9a;
L69df75:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6938490u,6938485u);r4=p;pc=t;goto out;}
L69df7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69df86;
L69df7e:steps+=3;
r6=LD(u32,4,(8u+r6),6938494u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69df88;
L69df86:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69df88:steps+=4;
r0=LD(u32,4,(16u+r7),6938504u);
r1=LD(u32,4,(60u+r0),6938507u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6938510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69df9a;
L69df93:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6938522u,6938517u);r4=p;pc=t;goto out;}
L69df9a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69dfad;
L69df9e:steps+=5;
r2=LD(u32,4,(7980676u),6938526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6938532u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6938533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938535u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6938541u,6938536u);r4=p;pc=t;goto out;}
L69dfad:steps+=5;
r0=LD(u32,4,(28u+r4),6938541u);
r1=LD(u32,4,(20u+r4),6938545u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938549u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6938552u),p=r4-4;ST(u32,4,p,6938556u,6938552u);r4=p;pc=t;goto out;}
L69dfbc:steps+=6;
{u32 x=LD(u32,4,r4,6938556u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6938557u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6938560u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6938561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6938562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69dfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6938592u:goto L69dfe0;
case 6938607u:goto L69dfef;
case 6938630u:goto L69e006;
default:goto out_flags;}
L69dfe0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938599u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6938600u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6938607u,6938602u);r4=p;pc=t;goto out;}
L69dfef:steps+=7;
r1=LD(u32,4,(12u+r4),6938607u);
r2=LD(u32,4,(20u+r4),6938611u);
r0=LD(u32,4,(28u+r4),6938615u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938622u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6938626u),p=r4-4;ST(u32,4,p,6938630u,6938626u);r4=p;pc=t;goto out;}
L69e006:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6938635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6938640u:goto L69e010;
case 6938670u:goto L69e02e;
case 6938674u:goto L69e032;
case 6938679u:goto L69e037;
case 6938688u:goto L69e040;
case 6938692u:goto L69e044;
case 6938703u:goto L69e04f;
case 6938711u:goto L69e057;
case 6938715u:goto L69e05b;
case 6938720u:goto L69e060;
case 6938729u:goto L69e069;
case 6938733u:goto L69e06d;
case 6938748u:goto L69e07c;
case 6938754u:goto L69e082;
case 6938774u:goto L69e096;
case 6938778u:goto L69e09a;
case 6938783u:goto L69e09f;
case 6938792u:goto L69e0a8;
case 6938796u:goto L69e0ac;
case 6938807u:goto L69e0b7;
case 6938818u:goto L69e0c2;
case 6938822u:goto L69e0c6;
case 6938827u:goto L69e0cb;
case 6938836u:goto L69e0d4;
case 6938840u:goto L69e0d8;
case 6938854u:goto L69e0e6;
case 6938860u:goto L69e0ec;
case 6938880u:goto L69e100;
case 6938884u:goto L69e104;
case 6938889u:goto L69e109;
case 6938898u:goto L69e112;
case 6938902u:goto L69e116;
case 6938913u:goto L69e121;
case 6938924u:goto L69e12c;
case 6938928u:goto L69e130;
case 6938933u:goto L69e135;
case 6938942u:goto L69e13e;
case 6938946u:goto L69e142;
case 6938961u:goto L69e151;
case 6938967u:goto L69e157;
case 6938986u:goto L69e16a;
case 6938990u:goto L69e16e;
case 6938995u:goto L69e173;
case 6939004u:goto L69e17c;
case 6939008u:goto L69e180;
case 6939015u:goto L69e187;
case 6939026u:goto L69e192;
case 6939030u:goto L69e196;
case 6939035u:goto L69e19b;
case 6939044u:goto L69e1a4;
case 6939048u:goto L69e1a8;
case 6939063u:goto L69e1b7;
case 6939091u:goto L69e1d3;
default:goto out_flags;}
L69e010:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6938646u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938655u);r4=p;}
r6=LD(u32,4,(120u+r0),6938656u);
r0=LD(u32,4,(12u+r6),6938659u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938667u);r4=p;}
if(!cf)goto L69e07c;
L69e02e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e07c;
L69e032:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938674u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e044;
L69e037:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938688u,6938683u);r4=p;pc=t;goto out;}
L69e040:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e07c;
L69e044:steps+=4;
r0=LD(u32,4,(8u+r0),6938692u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6938697u);
if(!zf)goto L69e082;
L69e04f:steps+=3;
r0=LD(u32,4,(12u+r6),6938703u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e06d;
L69e057:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e06d;
L69e05b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938715u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e082;
L69e060:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938729u,6938724u);r4=p;pc=t;goto out;}
L69e069:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e082;
L69e06d:steps+=5;
r1=LD(u32,4,(7980672u),6938733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938739u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6938740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938742u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6938748u,6938743u);r4=p;pc=t;goto out;}
L69e07c:steps+=2;
ST(u32,4,(20u+r4),r3,6938748u);
{if(steps>=X->end){pc=6938703u;goto out_flags;}goto L69e04f;}
L69e082:steps+=6;
r2=LD(u32,4,(8547524u),6938754u);
r6=LD(u32,4,(120u+r2),6938760u);
r0=LD(u32,4,(12u+r6),6938763u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e0e6;
L69e096:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e0e6;
L69e09a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938778u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e0ac;
L69e09f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938792u,6938787u);r4=p;pc=t;goto out;}
L69e0a8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e0e6;
L69e0ac:steps+=4;
r0=LD(u32,4,(8u+r0),6938796u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6938801u);
if(!zf)goto L69e0ec;
L69e0b7:steps+=4;
r0=LD(u32,4,(12u+r6),6938807u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e0d8;
L69e0c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e0d8;
L69e0c6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938822u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e0ec;
L69e0cb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938836u,6938831u);r4=p;pc=t;goto out;}
L69e0d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e0ec;
L69e0d8:steps+=5;
r0=LD(u32,4,(7980672u),6938840u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938845u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6938846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938848u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6938854u,6938849u);r4=p;pc=t;goto out;}
L69e0e6:steps+=2;
ST(u32,4,(16u+r4),r3,6938854u);
{if(steps>=X->end){pc=6938807u;goto out_flags;}goto L69e0b7;}
L69e0ec:steps+=6;
r1=LD(u32,4,(8547524u),6938860u);
r6=LD(u32,4,(120u+r1),6938866u);
r0=LD(u32,4,(12u+r6),6938869u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e151;
L69e100:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e151;
L69e104:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938884u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e116;
L69e109:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938898u,6938893u);r4=p;pc=t;goto out;}
L69e112:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e151;
L69e116:steps+=4;
r0=LD(u32,4,(8u+r0),6938902u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6938907u);
if(!zf)goto L69e157;
L69e121:steps+=4;
r0=LD(u32,4,(12u+r6),6938913u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e142;
L69e12c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e142;
L69e130:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938928u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e157;
L69e135:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6938942u,6938937u);r4=p;pc=t;goto out;}
L69e13e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e157;
L69e142:steps+=5;
r2=LD(u32,4,(7980672u),6938946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6938952u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6938953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938955u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6938961u,6938956u);r4=p;pc=t;goto out;}
L69e151:steps+=2;
ST(u32,4,(12u+r4),r3,6938961u);
{if(steps>=X->end){pc=6938913u;goto out_flags;}goto L69e121;}
L69e157:steps+=6;
r0=LD(u32,4,(8547524u),6938967u);
r6=LD(u32,4,(120u+r0),6938972u);
r0=LD(u32,4,(12u+r6),6938975u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6938981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e187;
L69e16a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e187;
L69e16e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6938990u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e180;
L69e173:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6939004u,6938999u);r4=p;pc=t;goto out;}
L69e17c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e187;
L69e180:steps+=3;
r3=LD(u32,4,(8u+r0),6939008u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e1b7;
L69e187:steps+=4;
r0=LD(u32,4,(12u+r6),6939015u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6939021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e1a8;
L69e192:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e1a8;
L69e196:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6939030u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e1b7;
L69e19b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6939044u,6939039u);r4=p;pc=t;goto out;}
L69e1a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e1b7;
L69e1a8:steps+=5;
r1=LD(u32,4,(7980672u),6939048u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939054u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6939055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939057u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6939063u,6939058u);r4=p;pc=t;goto out;}
L69e1b7:steps+=11;
r2=LD(u32,4,(12u+r4),6939063u);
r0=LD(u32,4,(16u+r4),6939067u);
r1=LD(u32,4,(20u+r4),6939071u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6939076u);r4=p;}
r2=LD(u32,4,(16u+r5),6939077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939080u);r4=p;}
r0=LD(u32,4,(8u+r5),6939081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939084u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6939088u),p=r4-4;ST(u32,4,p,6939091u,6939088u);r4=p;pc=t;goto out;}
L69e1d3:steps+=7;
{u32 x=LD(u32,4,r4,6939091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939092u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6939095u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6939098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6939099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939104u:goto L69e1e0;
case 6939119u:goto L69e1ef;
case 6939142u:goto L69e206;
default:goto out_flags;}
L69e1e0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939111u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939112u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6939119u,6939114u);r4=p;pc=t;goto out;}
L69e1ef:steps+=7;
r1=LD(u32,4,(12u+r4),6939119u);
r2=LD(u32,4,(20u+r4),6939123u);
r0=LD(u32,4,(28u+r4),6939127u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939134u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6939138u),p=r4-4;ST(u32,4,p,6939142u,6939138u);r4=p;pc=t;goto out;}
L69e206:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6939147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939200u:goto L69e240;
case 6939228u:goto L69e25c;
case 6939232u:goto L69e260;
case 6939237u:goto L69e265;
case 6939246u:goto L69e26e;
case 6939250u:goto L69e272;
case 6939257u:goto L69e279;
case 6939265u:goto L69e281;
case 6939269u:goto L69e285;
case 6939274u:goto L69e28a;
case 6939283u:goto L69e293;
case 6939287u:goto L69e297;
case 6939302u:goto L69e2a6;
case 6939306u:goto L69e2aa;
case 6939319u:goto L69e2b7;
default:goto out_flags;}
L69e240:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6939206u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939215u);r4=p;}
r6=LD(u32,4,(120u+r0),6939216u);
r0=LD(u32,4,(12u+r6),6939219u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6939222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939225u);r4=p;}
if(!cf)goto L69e2a6;
L69e25c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e2a6;
L69e260:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6939232u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e272;
L69e265:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6939246u,6939241u);r4=p;pc=t;goto out;}
L69e26e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e2a6;
L69e272:steps+=3;
r3=LD(u32,4,(8u+r0),6939250u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e2aa;
L69e279:steps+=3;
r0=LD(u32,4,(12u+r6),6939257u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6939260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e297;
L69e281:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e297;
L69e285:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6939269u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e2aa;
L69e28a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6939283u,6939278u);r4=p;pc=t;goto out;}
L69e293:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e2aa;
L69e297:steps+=5;
r1=LD(u32,4,(7980672u),6939287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939293u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939296u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6939302u,6939297u);r4=p;pc=t;goto out;}
L69e2a6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6939257u;goto out_flags;}goto L69e279;}
L69e2aa:steps+=5;
r2=LD(u32,4,(8u+r5),6939306u);
r0=LD(u32,4,(16u+r5),6939309u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939312u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6939316u),p=r4-4;ST(u32,4,p,6939319u,6939316u);r4=p;pc=t;goto out;}
L69e2b7:steps+=7;
{u32 x=LD(u32,4,r4,6939319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939320u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6939323u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6939326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6939327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939392u:goto L69e300;
case 6939408u:goto L69e310;
case 6939412u:goto L69e314;
case 6939417u:goto L69e319;
case 6939432u:goto L69e328;
case 6939437u:goto L69e32d;
case 6939441u:goto L69e331;
case 6939447u:goto L69e337;
case 6939452u:goto L69e33c;
case 6939458u:goto L69e342;
case 6939465u:goto L69e349;
case 6939467u:goto L69e34b;
case 6939487u:goto L69e35f;
default:goto out_flags;}
L69e300:steps+=5;
r0=LD(u32,4,(8547524u),6939392u);
r0=LD(u32,4,(120u+r0),6939397u);
r1=LD(u32,4,(12u+r0),6939400u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6939403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e319;
L69e310:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e319;
L69e314:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6939412u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e328;
L69e319:steps+=5;
r1=LD(u32,4,(7980660u),6939417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939423u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939426u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6939432u,6939427u);r4=p;pc=t;goto out;}
L69e328:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6939432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e349;
L69e32d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e349;
L69e331:steps+=3;
r0=LD(u32,4,(0u+r1),6939441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e349;
L69e337:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e342;
L69e33c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6939452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e349;
L69e342:steps+=2;
r0=1u;
goto L69e34b;
L69e349:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e34b:steps+=7;
r1=LD(u32,4,(12u+r4),6939467u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6939473u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6939482u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6939483u),p=r4-4;ST(u32,4,p,6939487u,6939483u);r4=p;pc=t;goto out;}
L69e35f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6939489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939504u:goto L69e370;
case 6939524u:goto L69e384;
case 6939528u:goto L69e388;
case 6939533u:goto L69e38d;
case 6939541u:goto L69e395;
case 6939546u:goto L69e39a;
case 6939550u:goto L69e39e;
case 6939558u:goto L69e3a6;
case 6939560u:goto L69e3a8;
case 6939571u:goto L69e3b3;
case 6939578u:goto L69e3ba;
case 6939582u:goto L69e3be;
case 6939597u:goto L69e3cd;
case 6939612u:goto L69e3dc;
default:goto out_flags;}
L69e370:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939504u);r4=p;}
r0=LD(u32,4,(8547524u),6939505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939512u);r4=p;}
r7=LD(u32,4,(120u+r0),6939513u);
r6=LD(u32,4,(12u+r7),6939516u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6939519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e3be;
L69e384:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e3be;
L69e388:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6939528u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e395;
L69e38d:steps+=3;
r6=LD(u32,4,(8u+r6),6939533u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e3ba;
L69e395:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6939546u,6939541u);r4=p;pc=t;goto out;}
L69e39a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e3a6;
L69e39e:steps+=3;
r6=LD(u32,4,(8u+r6),6939550u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e3a8;
L69e3a6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69e3a8:steps+=4;
r0=LD(u32,4,(16u+r7),6939560u);
r1=LD(u32,4,(60u+r0),6939563u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6939566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e3ba;
L69e3b3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6939578u,6939573u);r4=p;pc=t;goto out;}
L69e3ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e3cd;
L69e3be:steps+=5;
r2=LD(u32,4,(7980676u),6939582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6939588u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939591u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6939597u,6939592u);r4=p;pc=t;goto out;}
L69e3cd:steps+=5;
r0=LD(u32,4,(28u+r4),6939597u);
r1=LD(u32,4,(20u+r4),6939601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939605u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6939608u),p=r4-4;ST(u32,4,p,6939612u,6939608u);r4=p;pc=t;goto out;}
L69e3dc:steps+=6;
{u32 x=LD(u32,4,r4,6939612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939613u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6939616u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6939617u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6939618u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939696u:goto L69e430;
case 6939724u:goto L69e44c;
case 6939728u:goto L69e450;
case 6939733u:goto L69e455;
case 6939742u:goto L69e45e;
case 6939746u:goto L69e462;
case 6939753u:goto L69e469;
case 6939761u:goto L69e471;
case 6939765u:goto L69e475;
case 6939770u:goto L69e47a;
case 6939779u:goto L69e483;
case 6939783u:goto L69e487;
case 6939798u:goto L69e496;
case 6939802u:goto L69e49a;
case 6939815u:goto L69e4a7;
default:goto out_flags;}
L69e430:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6939702u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939711u);r4=p;}
r6=LD(u32,4,(120u+r0),6939712u);
r0=LD(u32,4,(12u+r6),6939715u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6939718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939721u);r4=p;}
if(!cf)goto L69e496;
L69e44c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e496;
L69e450:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6939728u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e462;
L69e455:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6939742u,6939737u);r4=p;pc=t;goto out;}
L69e45e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e496;
L69e462:steps+=3;
r3=LD(u32,4,(8u+r0),6939746u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e49a;
L69e469:steps+=3;
r0=LD(u32,4,(12u+r6),6939753u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6939756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e487;
L69e471:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e487;
L69e475:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6939765u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e49a;
L69e47a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6939779u,6939774u);r4=p;pc=t;goto out;}
L69e483:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e49a;
L69e487:steps+=5;
r1=LD(u32,4,(7980672u),6939783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939789u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939792u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6939798u,6939793u);r4=p;pc=t;goto out;}
L69e496:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6939753u;goto out_flags;}goto L69e469;}
L69e49a:steps+=5;
r2=LD(u32,4,(8u+r5),6939802u);
r0=LD(u32,4,(16u+r5),6939805u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939808u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6939812u),p=r4-4;ST(u32,4,p,6939815u,6939812u);r4=p;pc=t;goto out;}
L69e4a7:steps+=7;
{u32 x=LD(u32,4,r4,6939815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939816u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6939819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6939822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6939823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939824u:goto L69e4b0;
case 6939839u:goto L69e4bf;
case 6939862u:goto L69e4d6;
default:goto out_flags;}
L69e4b0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939831u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939832u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6939839u,6939834u);r4=p;pc=t;goto out;}
L69e4bf:steps+=7;
r1=LD(u32,4,(12u+r4),6939839u);
r2=LD(u32,4,(20u+r4),6939843u);
r0=LD(u32,4,(28u+r4),6939847u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939854u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6939858u),p=r4-4;ST(u32,4,p,6939862u,6939858u);r4=p;pc=t;goto out;}
L69e4d6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6939867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939904u:goto L69e500;
case 6939919u:goto L69e50f;
case 6939942u:goto L69e526;
default:goto out_flags;}
L69e500:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939911u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939912u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6939919u,6939914u);r4=p;pc=t;goto out;}
L69e50f:steps+=7;
r1=LD(u32,4,(12u+r4),6939919u);
r2=LD(u32,4,(20u+r4),6939923u);
r0=LD(u32,4,(28u+r4),6939927u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939934u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),6939938u),p=r4-4;ST(u32,4,p,6939942u,6939938u);r4=p;pc=t;goto out;}
L69e526:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6939947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6939952u:goto L69e530;
case 6939972u:goto L69e544;
case 6939976u:goto L69e548;
case 6939981u:goto L69e54d;
case 6939989u:goto L69e555;
case 6939994u:goto L69e55a;
case 6939998u:goto L69e55e;
case 6940006u:goto L69e566;
case 6940008u:goto L69e568;
case 6940019u:goto L69e573;
case 6940026u:goto L69e57a;
case 6940030u:goto L69e57e;
case 6940045u:goto L69e58d;
case 6940067u:goto L69e5a3;
case 6940074u:goto L69e5aa;
case 6940080u:goto L69e5b0;
case 6940097u:goto L69e5c1;
default:goto out_flags;}
L69e530:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939952u);r4=p;}
r0=LD(u32,4,(8547524u),6939953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939960u);r4=p;}
r7=LD(u32,4,(120u+r0),6939961u);
r6=LD(u32,4,(12u+r7),6939964u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6939967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e57e;
L69e544:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e57e;
L69e548:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6939976u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e555;
L69e54d:steps+=3;
r6=LD(u32,4,(8u+r6),6939981u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e57a;
L69e555:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6939994u,6939989u);r4=p;pc=t;goto out;}
L69e55a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e566;
L69e55e:steps+=3;
r6=LD(u32,4,(8u+r6),6939998u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e568;
L69e566:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69e568:steps+=4;
r0=LD(u32,4,(16u+r7),6940008u);
r1=LD(u32,4,(60u+r0),6940011u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6940014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e57a;
L69e573:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6940026u,6940021u);r4=p;pc=t;goto out;}
L69e57a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e58d;
L69e57e:steps+=5;
r2=LD(u32,4,(7980676u),6940030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6940036u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6940037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940039u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6940045u,6940040u);r4=p;pc=t;goto out;}
L69e58d:steps+=7;
r0=LD(u32,4,(8547524u),6940045u);
r0=LD(u32,4,(120u+r0),6940050u);
r1=LD(u32,4,(8u+r0),6940053u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6940056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69e5aa;
L69e5a3:steps+=2;
r0=7982216u;
goto L69e5b0;
L69e5aa:steps+=2;
r0=LD(u32,4,(12u+r0),6940074u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e5b0:steps+=6;
r2=LD(u32,4,(28u+r4),6940080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940084u);r4=p;}
r0=LD(u32,4,(24u+r4),6940085u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940089u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(32u+r4),6940093u),p=r4-4;ST(u32,4,p,6940097u,6940093u);r4=p;pc=t;goto out;}
L69e5c1:steps+=6;
{u32 x=LD(u32,4,r4,6940097u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940098u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6940101u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6940102u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6940103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940160u:goto L69e600;
case 6940180u:goto L69e614;
case 6940184u:goto L69e618;
case 6940189u:goto L69e61d;
case 6940197u:goto L69e625;
case 6940202u:goto L69e62a;
case 6940206u:goto L69e62e;
case 6940214u:goto L69e636;
case 6940216u:goto L69e638;
case 6940227u:goto L69e643;
case 6940234u:goto L69e64a;
case 6940238u:goto L69e64e;
case 6940253u:goto L69e65d;
case 6940268u:goto L69e66c;
default:goto out_flags;}
L69e600:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6940160u);r4=p;}
r0=LD(u32,4,(8547524u),6940161u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940168u);r4=p;}
r7=LD(u32,4,(120u+r0),6940169u);
r6=LD(u32,4,(12u+r7),6940172u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6940175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e64e;
L69e614:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e64e;
L69e618:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6940184u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e625;
L69e61d:steps+=3;
r6=LD(u32,4,(8u+r6),6940189u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e64a;
L69e625:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6940202u,6940197u);r4=p;pc=t;goto out;}
L69e62a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e636;
L69e62e:steps+=3;
r6=LD(u32,4,(8u+r6),6940206u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e638;
L69e636:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69e638:steps+=4;
r0=LD(u32,4,(16u+r7),6940216u);
r1=LD(u32,4,(60u+r0),6940219u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6940222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e64a;
L69e643:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6940234u,6940229u);r4=p;pc=t;goto out;}
L69e64a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e65d;
L69e64e:steps+=5;
r2=LD(u32,4,(7980676u),6940238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6940244u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6940245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940247u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6940253u,6940248u);r4=p;pc=t;goto out;}
L69e65d:steps+=5;
r0=LD(u32,4,(28u+r4),6940253u);
r1=LD(u32,4,(20u+r4),6940257u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940261u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6940264u),p=r4-4;ST(u32,4,p,6940268u,6940264u);r4=p;pc=t;goto out;}
L69e66c:steps+=6;
{u32 x=LD(u32,4,r4,6940268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940269u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6940272u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6940273u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6940274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940336u:goto L69e6b0;
case 6940364u:goto L69e6cc;
case 6940368u:goto L69e6d0;
case 6940373u:goto L69e6d5;
case 6940382u:goto L69e6de;
case 6940386u:goto L69e6e2;
case 6940393u:goto L69e6e9;
case 6940401u:goto L69e6f1;
case 6940405u:goto L69e6f5;
case 6940410u:goto L69e6fa;
case 6940419u:goto L69e703;
case 6940423u:goto L69e707;
case 6940438u:goto L69e716;
case 6940442u:goto L69e71a;
case 6940455u:goto L69e727;
default:goto out_flags;}
L69e6b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6940336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6940342u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940350u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940351u);r4=p;}
r6=LD(u32,4,(120u+r0),6940352u);
r0=LD(u32,4,(12u+r6),6940355u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6940358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940361u);r4=p;}
if(!cf)goto L69e716;
L69e6cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e716;
L69e6d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6940368u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6e2;
L69e6d5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6940382u,6940377u);r4=p;pc=t;goto out;}
L69e6de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e716;
L69e6e2:steps+=3;
r3=LD(u32,4,(8u+r0),6940386u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e71a;
L69e6e9:steps+=3;
r0=LD(u32,4,(12u+r6),6940393u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6940396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e707;
L69e6f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e707;
L69e6f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6940405u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e71a;
L69e6fa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6940419u,6940414u);r4=p;pc=t;goto out;}
L69e703:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e71a;
L69e707:steps+=5;
r1=LD(u32,4,(7980672u),6940423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6940429u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6940430u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940432u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6940438u,6940433u);r4=p;pc=t;goto out;}
L69e716:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6940393u;goto out_flags;}goto L69e6e9;}
L69e71a:steps+=5;
r2=LD(u32,4,(8u+r5),6940442u);
r0=LD(u32,4,(16u+r5),6940445u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940448u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6940452u),p=r4-4;ST(u32,4,p,6940455u,6940452u);r4=p;pc=t;goto out;}
L69e727:steps+=7;
{u32 x=LD(u32,4,r4,6940455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940456u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6940459u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6940462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6940463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940528u:goto L69e770;
case 6940544u:goto L69e780;
case 6940548u:goto L69e784;
case 6940553u:goto L69e789;
case 6940568u:goto L69e798;
case 6940573u:goto L69e79d;
case 6940577u:goto L69e7a1;
case 6940583u:goto L69e7a7;
case 6940588u:goto L69e7ac;
case 6940594u:goto L69e7b2;
case 6940601u:goto L69e7b9;
case 6940603u:goto L69e7bb;
case 6940623u:goto L69e7cf;
default:goto out_flags;}
L69e770:steps+=5;
r0=LD(u32,4,(8547524u),6940528u);
r0=LD(u32,4,(120u+r0),6940533u);
r1=LD(u32,4,(12u+r0),6940536u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6940539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e789;
L69e780:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e789;
L69e784:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6940548u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e798;
L69e789:steps+=5;
r1=LD(u32,4,(7980660u),6940553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6940559u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6940560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940562u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6940568u,6940563u);r4=p;pc=t;goto out;}
L69e798:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6940568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e7b9;
L69e79d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e7b9;
L69e7a1:steps+=3;
r0=LD(u32,4,(0u+r1),6940577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e7b9;
L69e7a7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e7b2;
L69e7ac:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6940588u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e7b9;
L69e7b2:steps+=2;
r0=1u;
goto L69e7bb;
L69e7b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e7bb:steps+=7;
r1=LD(u32,4,(12u+r4),6940603u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6940609u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6940618u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6940619u),p=r4-4;ST(u32,4,p,6940623u,6940619u);r4=p;pc=t;goto out;}
L69e7cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6940625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940640u:goto L69e7e0;
case 6940700u:goto L69e81c;
case 6940704u:goto L69e820;
case 6940709u:goto L69e825;
case 6940718u:goto L69e82e;
case 6940722u:goto L69e832;
case 6940729u:goto L69e839;
case 6940737u:goto L69e841;
case 6940741u:goto L69e845;
case 6940746u:goto L69e84a;
case 6940755u:goto L69e853;
case 6940759u:goto L69e857;
case 6940774u:goto L69e866;
case 6940778u:goto L69e86a;
case 6940795u:goto L69e87b;
case 6940813u:goto L69e88d;
case 6940818u:goto L69e892;
case 6940821u:goto L69e895;
case 6940836u:goto L69e8a4;
case 6940845u:goto L69e8ad;
case 6940855u:goto L69e8b7;
case 6940858u:goto L69e8ba;
default:goto out_flags;}
L69e7e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6940640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6940646u);r4=p;}
{u32 x=7942280u,p=r4-4;ST(u32,4,p,x,6940648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6940653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940659u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940665u);r4=p;}
r0=LD(u32,4,(8474856u),6940666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940673u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6940678u);
r0=LD(u32,4,(8547524u),6940684u);
r6=LD(u32,4,(120u+r0),6940689u);
r0=LD(u32,4,(12u+r6),6940692u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6940695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e866;
L69e81c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e866;
L69e820:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6940704u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e832;
L69e825:steps+=2;
r7=(20u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6940718u,6940713u);r4=p;pc=t;goto out;}
L69e82e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e866;
L69e832:steps+=3;
r3=LD(u32,4,(8u+r0),6940722u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e86a;
L69e839:steps+=3;
r0=LD(u32,4,(12u+r6),6940729u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6940732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e857;
L69e841:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e857;
L69e845:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6940741u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e86a;
L69e84a:steps+=2;
r7=(36u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6940755u,6940750u);r4=p;pc=t;goto out;}
L69e853:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e86a;
L69e857:steps+=5;
r1=LD(u32,4,(7980672u),6940759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6940765u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6940766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940768u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6940774u,6940769u);r4=p;pc=t;goto out;}
L69e866:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6940729u;goto out_flags;}goto L69e839;}
L69e86a:steps+=7;
r0=LD(u32,4,(8u+r5),6940778u);
r1=LD(u32,4,(16u+r5),6940781u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940784u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6940789u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6940792u),p=r4-4;ST(u32,4,p,6940795u,6940792u);r4=p;pc=t;goto out;}
L69e87b:steps+=4;
r6=16u;
ST(u32,4,(96u+r4),0u,6940800u);
{u32 x=LD(u32,4,(24u+r0),6940808u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e892;
L69e88d:steps+=2;
r0=LD(u32,4,(4u+r0),6940813u);
goto L69e895;
L69e892:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e895:steps+=4;
r2=LD(u32,4,(8547524u),6940821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940827u);r4=p;}
r0=LD(u32,4,(120u+r2),6940828u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6940836u,6940831u);r4=p;pc=t;goto out;}
L69e8a4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),6940839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e8ba;
L69e8ad:steps+=3;
r0=LD(u32,4,(60u+r4),6940845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6940855u,6940850u);r4=p;pc=t;goto out;}
L69e8b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69e8ba:steps+=10;
r0=1u;
r1=LD(u32,4,(88u+r4),6940863u);
ST(u32,4,(0u+X->fs),r1,6940867u);
{u32 x=LD(u32,4,r4,6940874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6940875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6940877u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6940880u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6940881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69e8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940896u:goto L69e8e0;
case 6940988u:goto L69e93c;
case 6940992u:goto L69e940;
case 6940997u:goto L69e945;
case 6941005u:goto L69e94d;
case 6941010u:goto L69e952;
case 6941014u:goto L69e956;
case 6941022u:goto L69e95e;
case 6941024u:goto L69e960;
case 6941035u:goto L69e96b;
case 6941042u:goto L69e972;
case 6941044u:goto L69e974;
case 6941048u:goto L69e978;
case 6941063u:goto L69e987;
case 6941072u:goto L69e990;
case 6941081u:goto L69e999;
case 6941094u:goto L69e9a6;
case 6941117u:goto L69e9bd;
case 6941121u:goto L69e9c1;
case 6941128u:goto L69e9c8;
case 6941143u:goto L69e9d7;
case 6941153u:goto L69e9e1;
case 6941157u:goto L69e9e5;
case 6941163u:goto L69e9eb;
case 6941168u:goto L69e9f0;
case 6941173u:goto L69e9f5;
case 6941180u:goto L69e9fc;
case 6941182u:goto L69e9fe;
case 6941204u:goto L69ea14;
case 6941234u:goto L69ea32;
case 6941244u:goto L69ea3c;
case 6941247u:goto L69ea3f;
case 6941279u:goto L69ea5f;
default:goto out_flags;}
L69e8e0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6940896u);r4=p;}
{u32 x=7942232u,p=r4-4;ST(u32,4,p,x,6940898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6940903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940909u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6940913u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6940920u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940924u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6940925u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940926u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940927u);r4=p;}
r0=LD(u32,4,(8474856u),6940928u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940935u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6940940u);
r5=LD(u32,4,(68u+r4),6940946u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6940952u);
ST(u32,4,(40u+r4),r3,6940960u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6940964u);
ST(u32,4,(60u+r4),r3,6940968u);
r0=LD(u32,4,(8547524u),6940972u);
r7=LD(u32,4,(120u+r0),6940977u);
r6=LD(u32,4,(12u+r7),6940980u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6940983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e978;
L69e93c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e978;
L69e940:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6940992u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e94d;
L69e945:steps+=3;
r6=LD(u32,4,(8u+r6),6940997u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e974;
L69e94d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6941010u,6941005u);r4=p;pc=t;goto out;}
L69e952:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e95e;
L69e956:steps+=3;
r6=LD(u32,4,(8u+r6),6941014u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69e960;
L69e95e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69e960:steps+=4;
r0=LD(u32,4,(16u+r7),6941024u);
r1=LD(u32,4,(60u+r0),6941027u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6941030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e974;
L69e96b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6941042u,6941037u);r4=p;pc=t;goto out;}
L69e972:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69e974:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e987;
L69e978:steps+=5;
r2=LD(u32,4,(7980676u),6941048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6941054u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6941055u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941057u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6941063u,6941058u);r4=p;pc=t;goto out;}
L69e987:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L69e990:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6941072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6941072u;goto out_flags;}goto L69e990;}
L69e999:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941084u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6941094u,6941089u);r4=p;pc=t;goto out;}
L69e9a6:steps+=7;
r0=LD(u32,4,(8547524u),6941094u);
r1=LD(u32,4,(120u+r0),6941099u);
r0=LD(u32,4,(12u+r1),6941102u);
r6=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6941112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e9c8;
L69e9bd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e9c8;
L69e9c1:steps+=3;
r0=LD(u32,4,(0u+r0),6941121u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e9d7;
L69e9c8:steps+=5;
r2=LD(u32,4,(7980660u),6941128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6941134u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6941135u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941137u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6941143u,6941138u);r4=p;pc=t;goto out;}
L69e9d7:steps+=4;
r0=LD(u32,4,(12u+r1),6941143u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6941148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69e9fc;
L69e9e1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e9fc;
L69e9e5:steps+=3;
r1=LD(u32,4,(0u+r0),6941157u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e9fc;
L69e9eb:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e9f5;
L69e9f0:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6941168u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e9fc;
L69e9f5:steps+=2;
r0=1u;
goto L69e9fe;
L69e9fc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e9fe:steps+=8;
r2=LD(u32,4,(76u+r4),6941182u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941196u);r4=p;}
r1=(0u+r2+(r5<<0));
{u32 t=LD(u32,4,(80u+r4),6941200u),p=r4-4;ST(u32,4,p,6941204u,6941200u);r4=p;pc=t;goto out;}
L69ea14:steps+=8;
r1=LD(u32,4,(8547524u),6941204u);
r1=LD(u32,4,(120u+r1),6941210u);
r2=LD(u32,4,(8u+r1),6941213u);
ST(u32,4,(0u+r2),4u,6941216u);
ST(u32,4,(8u+r2),r0,6941222u);
{u32 x=LD(u32,4,(8u+r1),6941225u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6941225u);}
{u32 x=LD(u32,4,(44u+r4),6941228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ea3f;
L69ea32:steps+=3;
r2=LD(u32,4,(24u+r4),6941234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6941238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6941244u,6941239u);r4=p;pc=t;goto out;}
L69ea3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ea3f:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),6941252u);
ST(u32,4,(0u+X->fs),r1,6941256u);
{u32 x=LD(u32,4,r4,6941263u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6941265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6941266u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6941267u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6941268u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6941279u,6941274u);r4=p;pc=t;goto out;}
L69ea5f:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6941282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f69ea70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6941296u:goto L69ea70;
case 6941377u:goto L69eac1;
case 6941381u:goto L69eac5;
case 6941386u:goto L69eaca;
case 6941395u:goto L69ead3;
case 6941399u:goto L69ead7;
case 6941410u:goto L69eae2;
case 6941418u:goto L69eaea;
case 6941422u:goto L69eaee;
case 6941427u:goto L69eaf3;
case 6941436u:goto L69eafc;
case 6941440u:goto L69eb00;
case 6941455u:goto L69eb0f;
case 6941461u:goto L69eb15;
case 6941500u:goto L69eb3c;
case 6941504u:goto L69eb40;
case 6941509u:goto L69eb45;
case 6941517u:goto L69eb4d;
case 6941522u:goto L69eb52;
case 6941526u:goto L69eb56;
case 6941534u:goto L69eb5e;
case 6941536u:goto L69eb60;
case 6941547u:goto L69eb6b;
case 6941554u:goto L69eb72;
case 6941556u:goto L69eb74;
case 6941560u:goto L69eb78;
case 6941575u:goto L69eb87;
case 6941584u:goto L69eb90;
case 6941593u:goto L69eb99;
case 6941606u:goto L69eba6;
case 6941629u:goto L69ebbd;
case 6941636u:goto L69ebc4;
case 6941646u:goto L69ebce;
case 6941649u:goto L69ebd1;
case 6941677u:goto L69ebed;
default:goto out_flags;}
L69ea70:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6941296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6941302u);r4=p;}
{u32 x=7942184u,p=r4-4;ST(u32,4,p,x,6941304u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6941309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941315u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6941319u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6941326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941332u);r4=p;}
r0=LD(u32,4,(8474856u),6941333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941340u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6941345u);
r0=LD(u32,4,(8u+r5),6941351u);
r1=LD(u32,4,(8547524u),6941354u);
r6=LD(u32,4,(120u+r1),6941360u);
ST(u32,4,(24u+r4),r0,6941363u);
r0=LD(u32,4,(12u+r6),6941367u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6941372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69eb0f;
L69eac1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb0f;
L69eac5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6941381u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ead7;
L69eaca:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6941395u,6941390u);r4=p;pc=t;goto out;}
L69ead3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb0f;
L69ead7:steps+=4;
r0=LD(u32,4,(8u+r0),6941399u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6941404u);
if(!zf)goto L69eb15;
L69eae2:steps+=3;
r0=LD(u32,4,(12u+r6),6941410u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6941413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69eb00;
L69eaea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb00;
L69eaee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6941422u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb15;
L69eaf3:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6941436u,6941431u);r4=p;pc=t;goto out;}
L69eafc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb15;
L69eb00:steps+=5;
r2=LD(u32,4,(7980672u),6941440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6941446u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6941447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941449u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6941455u,6941450u);r4=p;pc=t;goto out;}
L69eb0f:steps+=2;
ST(u32,4,(20u+r4),r3,6941455u);
{if(steps>=X->end){pc=6941410u;goto out_flags;}goto L69eae2;}
L69eb15:steps+=10;
ST(u32,4,(84u+r4),15u,6941461u);
ST(u32,4,(80u+r4),r3,6941469u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6941473u);
ST(u32,4,(104u+r4),r3,6941477u);
r0=LD(u32,4,(8547524u),6941481u);
r7=LD(u32,4,(120u+r0),6941486u);
r6=LD(u32,4,(12u+r7),6941489u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6941495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69eb78;
L69eb3c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb78;
L69eb40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6941504u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb4d;
L69eb45:steps+=3;
r6=LD(u32,4,(8u+r6),6941509u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69eb74;
L69eb4d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6941522u,6941517u);r4=p;pc=t;goto out;}
L69eb52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb5e;
L69eb56:steps+=3;
r6=LD(u32,4,(8u+r6),6941526u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69eb60;
L69eb5e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69eb60:steps+=4;
r0=LD(u32,4,(16u+r7),6941536u);
r1=LD(u32,4,(60u+r0),6941539u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6941542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69eb74;
L69eb6b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6941554u,6941549u);r4=p;pc=t;goto out;}
L69eb72:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69eb74:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb87;
L69eb78:steps+=5;
r2=LD(u32,4,(7980676u),6941560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6941566u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6941567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941569u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6941575u,6941570u);r4=p;pc=t;goto out;}
L69eb87:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L69eb90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6941584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6941584u;goto out_flags;}goto L69eb90;}
L69eb99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941596u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6941606u,6941601u);r4=p;pc=t;goto out;}
L69eba6:steps+=8;
r1=LD(u32,4,(20u+r4),6941606u);
r2=LD(u32,4,(16u+r5),6941610u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941617u);r4=p;}
r0=LD(u32,4,(28u+r4),6941618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941622u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6941626u),p=r4-4;ST(u32,4,p,6941629u,6941626u);r4=p;pc=t;goto out;}
L69ebbd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6941629u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ebd1;
L69ebc4:steps+=3;
r1=LD(u32,4,(64u+r4),6941636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6941646u,6941641u);r4=p;pc=t;goto out;}
L69ebce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ebd1:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6941651u);
ST(u32,4,(0u+X->fs),r1,6941655u);
{u32 x=LD(u32,4,r4,6941662u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6941664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6941665u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6941666u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6941677u,6941672u);r4=p;pc=t;goto out;}
L69ebed:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6941679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6941680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
