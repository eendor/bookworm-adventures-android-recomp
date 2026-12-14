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
u32 a1_f40a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235424u:goto L40a0a0;
case 4235441u:goto L40a0b1;
default:goto out_flags;}
L40a0a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235424u);r4=p;}
r0=LD(u32,4,(12u+r4),4235425u);
r1=LD(u32,4,(8u+r4),4235429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235435u);r4=p;}
{u32 t=4236736u,p=r4-4;ST(u32,4,p,4235441u,4235436u);r4=p;pc=t;goto out;}
L40a0b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4235444u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235456u:goto L40a0c0;
case 4235473u:goto L40a0d1;
default:goto out_flags;}
L40a0c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235456u);r4=p;}
r0=LD(u32,4,(12u+r4),4235457u);
r1=LD(u32,4,(8u+r4),4235461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235467u);r4=p;}
{u32 t=4237200u,p=r4-4;ST(u32,4,p,4235473u,4235468u);r4=p;pc=t;goto out;}
L40a0d1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4235476u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235552u:goto L40a120;
case 4235569u:goto L40a131;
default:goto out_flags;}
L40a120:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235552u);r4=p;}
r0=LD(u32,4,(12u+r4),4235553u);
r1=LD(u32,4,(8u+r4),4235557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235563u);r4=p;}
{u32 t=4237392u,p=r4-4;ST(u32,4,p,4235569u,4235564u);r4=p;pc=t;goto out;}
L40a131:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4235572u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235584u:goto L40a140;
case 4235601u:goto L40a151;
default:goto out_flags;}
L40a140:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235584u);r4=p;}
r0=LD(u32,4,(12u+r4),4235585u);
r1=LD(u32,4,(8u+r4),4235589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235595u);r4=p;}
{u32 t=4237504u,p=r4-4;ST(u32,4,p,4235601u,4235596u);r4=p;pc=t;goto out;}
L40a151:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4235604u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235648u:goto L40a180;
case 4235654u:goto L40a186;
case 4235663u:goto L40a18f;
case 4235666u:goto L40a192;
case 4235722u:goto L40a1ca;
default:goto out_flags;}
L40a180:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4235648u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a192;
L40a186:steps+=3;
r0=LD(u32,4,(4u+r6),4235654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4235663u,4235658u);r4=p;pc=t;goto out;}
L40a18f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a192:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4235668u);
ST(u32,4,(20u+r6),r0,4235675u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4235678u);
{pc=LD(u32,4,r4,4235681u);r4+=4;goto out;}
L40a1ca:steps+=1;
{pc=LD(u32,4,r4,4235722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235744u:goto L40a1e0;
case 4235750u:goto L40a1e6;
case 4235759u:goto L40a1ef;
case 4235762u:goto L40a1f2;
default:goto out_flags;}
L40a1e0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4235744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a1f2;
L40a1e6:steps+=3;
r0=LD(u32,4,(4u+r6),4235750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4235759u,4235754u);r4=p;pc=t;goto out;}
L40a1ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a1f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4235764u);
ST(u32,4,(20u+r6),r0,4235771u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4235774u);
{pc=LD(u32,4,r4,4235777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235808u:goto L40a220;
default:goto out_flags;}
L40a220:steps+=6;
r1=LD(u32,4,(4u+r4),4235808u);
ST(u32,4,(4u+r0),r1,4235812u);
r1=LD(u32,4,(8u+r4),4235815u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4235821u);
{pc=LD(u32,4,r4,4235823u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235840u:goto L40a240;
default:goto out_flags;}
L40a240:steps+=6;
r1=LD(u32,4,(4u+r4),4235840u);
ST(u32,4,(4u+r0),r1,4235844u);
r1=LD(u32,4,(8u+r4),4235847u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4235853u);
{pc=LD(u32,4,r4,4235855u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235872u:goto L40a260;
default:goto out_flags;}
L40a260:steps+=6;
r1=LD(u32,4,(4u+r4),4235872u);
ST(u32,4,(4u+r0),r1,4235876u);
r1=LD(u32,4,(8u+r4),4235879u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4235885u);
{pc=LD(u32,4,r4,4235887u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235904u:goto L40a280;
case 4235936u:goto L40a2a0;
case 4235948u:goto L40a2ac;
case 4235958u:goto L40a2b6;
case 4235960u:goto L40a2b8;
default:goto out_flags;}
L40a280:steps+=2;
r0=LD(u32,4,(0u+r0),4235904u);
{pc=LD(u32,4,r4,4235906u);r4+=4;goto out;}
L40a2a0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4235936u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4235938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4235940u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4235948u,4235943u);r4=p;pc=t;goto out;}
L40a2ac:steps+=4;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235936u;goto out_flags;}goto L40a2a0;}
L40a2b6:steps+=1;
r0=r7;
L40a2b8:steps+=3;
{u32 x=LD(u32,4,r4,4235960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4235961u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4235962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235968u:goto L40a2c0;
default:goto out_flags;}
L40a2c0:steps+=3;
ST(u32,4,(0u+r0),4221088u,4235968u);
r0=LD(u32,4,(4u+r4),4235974u);
{pc=LD(u32,4,r4,4235978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235984u:goto L40a2d0;
default:goto out_flags;}
L40a2d0:steps+=2;
r0=LD(u32,4,(0u+r0),4235984u);
{pc=LD(u32,4,r4,4235986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236000u:goto L40a2e0;
case 4236080u:goto L40a330;
case 4236085u:goto L40a335;
case 4236099u:goto L40a343;
case 4236126u:goto L40a35e;
case 4236138u:goto L40a36a;
case 4236149u:goto L40a375;
case 4236159u:goto L40a37f;
case 4236160u:goto L40a380;
case 4236165u:goto L40a385;
case 4236172u:goto L40a38c;
case 4236181u:goto L40a395;
case 4236187u:goto L40a39b;
case 4236196u:goto L40a3a4;
case 4236199u:goto L40a3a7;
case 4236225u:goto L40a3c1;
case 4236256u:goto L40a3e0;
case 4236270u:goto L40a3ee;
case 4236274u:goto L40a3f2;
case 4236276u:goto L40a3f4;
default:goto out_flags;}
L40a2e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4236000u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4236003u);r4=p;}
{u32 x=7813257u,p=r4-4;ST(u32,4,p,x,4236005u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4236010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236016u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4236020u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4236027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236033u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4236037u);
ST(u32,4,(4294967280u+r5),r4,4236043u);
r6=r2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
ST(u32,4,(4294967244u+r5),r6,4236052u);
ST(u32,4,(4294967240u+r5),r6,4236055u);
ST(u32,4,(4294967272u+r5),15u,4236058u);
ST(u32,4,(4294967268u+r5),r3,4236065u);
ST(u8,1,(4294967252u+r5),((r3>>0)&255u),4236068u);
ST(u32,4,(4294967292u+r5),r3,4236071u);
ST(u8,1,(4294967292u+r5),1u,4236074u);
r7=r7;
L40a330:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4236080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a395;
L40a335:steps+=5;
ST(u32,4,(4294967236u+r5),r6,4236085u);
ST(u32,4,(4294967232u+r5),r6,4236088u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),2u,4236093u);
if(zf)goto L40a35e;
L40a343:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4236099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236101u);r4=p;}
r0=(4294967248u+r5);
ST(u32,4,(24u+r6),15u,4236105u);
ST(u32,4,(20u+r6),r3,4236112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236115u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4236118u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4236126u,4236121u);r4=p;pc=t;goto out;}
L40a35e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236126u);r4=p;}
r1=r7;
ST(u8,1,(4294967292u+r5),1u,4236129u);
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4236138u,4236133u);r4=p;pc=t;goto out;}
L40a36a:steps+=4;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967244u+r5),r6,4236141u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4236080u;goto out_flags;}goto L40a330;}
L40a375:steps+=4;
r6=LD(u32,4,(4294967240u+r5),4236149u);
r7=LD(u32,4,(4294967244u+r5),4236152u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a38c;
L40a37f:steps+=1;

L40a380:steps+=1;
{u32 t=4235648u,p=r4-4;ST(u32,4,p,4236165u,4236160u);r4=p;pc=t;goto out;}
L40a385:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236160u;goto out_flags;}goto L40a380;}
L40a38c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236175u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4236181u,4236176u);r4=p;pc=t;goto out;}
L40a395:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),4236181u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a3a7;
L40a39b:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4236187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236190u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4236196u,4236191u);r4=p;pc=t;goto out;}
L40a3a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a3a7:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4236201u);
ST(u32,4,(0u+X->fs),r1,4236204u);
{u32 x=LD(u32,4,r4,4236211u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4236212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4236213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4236214u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4236215u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4236225u,4236220u);r4=p;pc=t;goto out;}
L40a3c1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4236227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4236228u);r4+=4;goto out;}
L40a3e0:steps+=5;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236262u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4236270u,4236265u);r4=p;pc=t;goto out;}
L40a3ee:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236256u;goto out_flags;}goto L40a3e0;}
L40a3f2:steps+=1;
r0=r7;
L40a3f4:steps+=3;
{u32 x=LD(u32,4,r4,4236276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4236277u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4236278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236288u:goto L40a400;
case 4236315u:goto L40a41b;
default:goto out_flags;}
L40a400:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236288u);r4=p;}
r1=LD(u32,4,(12u+r4),4236289u);
ST(u8,1,(0u+r4),0u,4236293u);
r0=LD(u32,4,(0u+r4),4236297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236300u);r4=p;}
r0=LD(u32,4,(16u+r4),4236301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236305u);r4=p;}
r1=LD(u32,4,(16u+r4),4236306u);
{u32 t=4238992u,p=r4-4;ST(u32,4,p,4236315u,4236310u);r4=p;pc=t;goto out;}
L40a41b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4236318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236320u:goto L40a420;
case 4236341u:goto L40a435;
case 4236343u:goto L40a437;
case 4236377u:goto L40a459;
default:goto out_flags;}
L40a420:steps+=10;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236330u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a459;
L40a435:steps+=1;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L40a437:steps+=11;
r7=LD(u32,4,(4294967280u+r1),4236343u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4236351u);
r7=LD(u32,4,(4u+r1),4236354u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4236357u);
r7=LD(u32,4,(8u+r1),4236361u);
ST(u32,4,(8u+r2+(r1<<0)),r7,4236364u);
r7=LD(u32,4,(12u+r1),4236368u);
ST(u32,4,(12u+r2+(r1<<0)),r7,4236371u);
if(!zf){if(steps>=X->end){pc=4236343u;goto out_flags;}goto L40a437;}
L40a459:steps+=2;
{u32 x=LD(u32,4,r4,4236377u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4236378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236384u:goto L40a460;
case 4236476u:goto L40a4bc;
case 4236480u:goto L40a4c0;
case 4236485u:goto L40a4c5;
case 4236493u:goto L40a4cd;
case 4236498u:goto L40a4d2;
case 4236502u:goto L40a4d6;
case 4236510u:goto L40a4de;
case 4236512u:goto L40a4e0;
case 4236523u:goto L40a4eb;
case 4236530u:goto L40a4f2;
case 4236532u:goto L40a4f4;
case 4236536u:goto L40a4f8;
case 4236551u:goto L40a507;
case 4236560u:goto L40a510;
case 4236569u:goto L40a519;
case 4236582u:goto L40a526;
case 4236617u:goto L40a549;
case 4236627u:goto L40a553;
case 4236634u:goto L40a55a;
case 4236644u:goto L40a564;
case 4236647u:goto L40a567;
case 4236676u:goto L40a584;
default:goto out_flags;}
L40a460:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4236384u);r4=p;}
{u32 x=7941304u,p=r4-4;ST(u32,4,p,x,4236386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4236391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236397u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4236401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4236408u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236412u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4236413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236415u);r4=p;}
r0=LD(u32,4,(8474856u),4236416u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236423u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4236428u);
r5=LD(u32,4,(76u+r4),4236434u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4236440u);
ST(u32,4,(48u+r4),r3,4236448u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4236452u);
ST(u32,4,(68u+r4),r3,4236456u);
r0=LD(u32,4,(8547524u),4236460u);
r7=LD(u32,4,(120u+r0),4236465u);
r6=LD(u32,4,(12u+r7),4236468u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4236471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a4f8;
L40a4bc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a4f8;
L40a4c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4236480u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a4cd;
L40a4c5:steps+=3;
r6=LD(u32,4,(8u+r6),4236485u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40a4f4;
L40a4cd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4236498u,4236493u);r4=p;pc=t;goto out;}
L40a4d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a4de;
L40a4d6:steps+=3;
r6=LD(u32,4,(8u+r6),4236502u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40a4e0;
L40a4de:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40a4e0:steps+=4;
r0=LD(u32,4,(16u+r7),4236512u);
r1=LD(u32,4,(60u+r0),4236515u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4236518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a4f4;
L40a4eb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4236530u,4236525u);r4=p;pc=t;goto out;}
L40a4f2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L40a4f4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a507;
L40a4f8:steps+=5;
r2=LD(u32,4,(7980676u),4236536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4236542u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4236543u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236545u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4236551u,4236546u);r4=p;pc=t;goto out;}
L40a507:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L40a510:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4236560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4236560u;goto out_flags;}goto L40a510;}
L40a519:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236572u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4236582u,4236577u);r4=p;pc=t;goto out;}
L40a526:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4236587u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4236591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236593u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4236598u);
ST(u32,4,(20u+r1),r3,4236605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236608u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4236609u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4236617u,4236612u);r4=p;pc=t;goto out;}
L40a549:steps+=3;
r1=LD(u32,4,(112u+r4),4236617u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4236623u),p=r4-4;ST(u32,4,p,4236627u,4236623u);r4=p;pc=t;goto out;}
L40a553:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4236627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a567;
L40a55a:steps+=3;
r2=LD(u32,4,(32u+r4),4236634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4236638u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4236644u,4236639u);r4=p;pc=t;goto out;}
L40a564:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a567:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4236649u);
ST(u32,4,(0u+X->fs),r1,4236653u);
{u32 x=LD(u32,4,r4,4236660u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4236661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4236662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4236663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4236664u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4236665u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4236676u,4236671u);r4=p;pc=t;goto out;}
L40a584:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4236679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236688u:goto L40a590;
case 4236703u:goto L40a59f;
case 4236726u:goto L40a5b6;
default:goto out_flags;}
L40a590:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236695u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4236696u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,4236703u,4236698u);r4=p;pc=t;goto out;}
L40a59f:steps+=7;
r1=LD(u32,4,(12u+r4),4236703u);
r2=LD(u32,4,(20u+r4),4236707u);
r0=LD(u32,4,(28u+r4),4236711u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236718u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),4236722u),p=r4-4;ST(u32,4,p,4236726u,4236722u);r4=p;pc=t;goto out;}
L40a5b6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4236731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4236736u:goto L40a5c0;
case 4236766u:goto L40a5de;
case 4236770u:goto L40a5e2;
case 4236775u:goto L40a5e7;
case 4236784u:goto L40a5f0;
case 4236788u:goto L40a5f4;
case 4236799u:goto L40a5ff;
case 4236807u:goto L40a607;
case 4236811u:goto L40a60b;
case 4236816u:goto L40a610;
case 4236825u:goto L40a619;
case 4236829u:goto L40a61d;
case 4236844u:goto L40a62c;
case 4236850u:goto L40a632;
case 4236870u:goto L40a646;
case 4236874u:goto L40a64a;
case 4236879u:goto L40a64f;
case 4236888u:goto L40a658;
case 4236892u:goto L40a65c;
case 4236903u:goto L40a667;
case 4236914u:goto L40a672;
case 4236918u:goto L40a676;
case 4236923u:goto L40a67b;
case 4236932u:goto L40a684;
case 4236936u:goto L40a688;
case 4236950u:goto L40a696;
case 4236956u:goto L40a69c;
case 4236976u:goto L40a6b0;
case 4236980u:goto L40a6b4;
case 4236985u:goto L40a6b9;
case 4236994u:goto L40a6c2;
case 4236998u:goto L40a6c6;
case 4237009u:goto L40a6d1;
case 4237020u:goto L40a6dc;
case 4237024u:goto L40a6e0;
case 4237029u:goto L40a6e5;
case 4237038u:goto L40a6ee;
case 4237042u:goto L40a6f2;
case 4237057u:goto L40a701;
case 4237063u:goto L40a707;
case 4237082u:goto L40a71a;
case 4237086u:goto L40a71e;
case 4237091u:goto L40a723;
case 4237100u:goto L40a72c;
case 4237104u:goto L40a730;
case 4237111u:goto L40a737;
case 4237122u:goto L40a742;
case 4237126u:goto L40a746;
case 4237131u:goto L40a74b;
case 4237140u:goto L40a754;
case 4237144u:goto L40a758;
case 4237159u:goto L40a767;
case 4237187u:goto L40a783;
default:goto out_flags;}
L40a5c0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4236736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4236742u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4236750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236751u);r4=p;}
r6=LD(u32,4,(120u+r0),4236752u);
r0=LD(u32,4,(12u+r6),4236755u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4236760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4236763u);r4=p;}
if(!cf)goto L40a62c;
L40a5de:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a62c;
L40a5e2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4236770u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a5f4;
L40a5e7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4236784u,4236779u);r4=p;pc=t;goto out;}
L40a5f0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a62c;
L40a5f4:steps+=4;
r0=LD(u32,4,(8u+r0),4236788u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4236793u);
if(!zf)goto L40a632;
L40a5ff:steps+=3;
r0=LD(u32,4,(12u+r6),4236799u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4236802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a61d;
L40a607:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a61d;
L40a60b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4236811u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a632;
L40a610:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4236825u,4236820u);r4=p;pc=t;goto out;}
L40a619:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a632;
L40a61d:steps+=5;
r1=LD(u32,4,(7980672u),4236829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4236835u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4236836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236838u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4236844u,4236839u);r4=p;pc=t;goto out;}
L40a62c:steps+=2;
ST(u32,4,(20u+r4),r3,4236844u);
{if(steps>=X->end){pc=4236799u;goto out_flags;}goto L40a5ff;}
L40a632:steps+=6;
r2=LD(u32,4,(8547524u),4236850u);
r6=LD(u32,4,(120u+r2),4236856u);
r0=LD(u32,4,(12u+r6),4236859u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4236865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a696;
L40a646:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a696;
L40a64a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4236874u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a65c;
L40a64f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4236888u,4236883u);r4=p;pc=t;goto out;}
L40a658:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a696;
L40a65c:steps+=4;
r0=LD(u32,4,(8u+r0),4236892u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4236897u);
if(!zf)goto L40a69c;
L40a667:steps+=4;
r0=LD(u32,4,(12u+r6),4236903u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4236909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a688;
L40a672:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a688;
L40a676:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4236918u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a69c;
L40a67b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4236932u,4236927u);r4=p;pc=t;goto out;}
L40a684:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a69c;
L40a688:steps+=5;
r0=LD(u32,4,(7980672u),4236936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4236941u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4236942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4236944u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4236950u,4236945u);r4=p;pc=t;goto out;}
L40a696:steps+=2;
ST(u32,4,(16u+r4),r3,4236950u);
{if(steps>=X->end){pc=4236903u;goto out_flags;}goto L40a667;}
L40a69c:steps+=6;
r1=LD(u32,4,(8547524u),4236956u);
r6=LD(u32,4,(120u+r1),4236962u);
r0=LD(u32,4,(12u+r6),4236965u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4236971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a701;
L40a6b0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a701;
L40a6b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4236980u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a6c6;
L40a6b9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4236994u,4236989u);r4=p;pc=t;goto out;}
L40a6c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a701;
L40a6c6:steps+=4;
r0=LD(u32,4,(8u+r0),4236998u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4237003u);
if(!zf)goto L40a707;
L40a6d1:steps+=4;
r0=LD(u32,4,(12u+r6),4237009u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a6f2;
L40a6dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a6f2;
L40a6e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a707;
L40a6e5:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237038u,4237033u);r4=p;pc=t;goto out;}
L40a6ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a707;
L40a6f2:steps+=5;
r2=LD(u32,4,(7980672u),4237042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237048u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4237049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237051u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237057u,4237052u);r4=p;pc=t;goto out;}
L40a701:steps+=2;
ST(u32,4,(12u+r4),r3,4237057u);
{if(steps>=X->end){pc=4237009u;goto out_flags;}goto L40a6d1;}
L40a707:steps+=6;
r0=LD(u32,4,(8547524u),4237063u);
r6=LD(u32,4,(120u+r0),4237068u);
r0=LD(u32,4,(12u+r6),4237071u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a737;
L40a71a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a737;
L40a71e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237086u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a730;
L40a723:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237100u,4237095u);r4=p;pc=t;goto out;}
L40a72c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a737;
L40a730:steps+=3;
r3=LD(u32,4,(8u+r0),4237104u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a767;
L40a737:steps+=4;
r0=LD(u32,4,(12u+r6),4237111u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a758;
L40a742:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a758;
L40a746:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237126u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a767;
L40a74b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237140u,4237135u);r4=p;pc=t;goto out;}
L40a754:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a767;
L40a758:steps+=5;
r1=LD(u32,4,(7980672u),4237144u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237150u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4237151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237153u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237159u,4237154u);r4=p;pc=t;goto out;}
L40a767:steps+=11;
r2=LD(u32,4,(12u+r4),4237159u);
r0=LD(u32,4,(16u+r4),4237163u);
r1=LD(u32,4,(20u+r4),4237167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237171u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237172u);r4=p;}
r2=LD(u32,4,(16u+r5),4237173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237176u);r4=p;}
r0=LD(u32,4,(8u+r5),4237177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237180u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4237184u),p=r4-4;ST(u32,4,p,4237187u,4237184u);r4=p;pc=t;goto out;}
L40a783:steps+=7;
{u32 x=LD(u32,4,r4,4237187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237188u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4237191u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4237194u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4237195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237200u:goto L40a790;
case 4237228u:goto L40a7ac;
case 4237232u:goto L40a7b0;
case 4237237u:goto L40a7b5;
case 4237246u:goto L40a7be;
case 4237250u:goto L40a7c2;
case 4237257u:goto L40a7c9;
case 4237265u:goto L40a7d1;
case 4237269u:goto L40a7d5;
case 4237274u:goto L40a7da;
case 4237283u:goto L40a7e3;
case 4237287u:goto L40a7e7;
case 4237302u:goto L40a7f6;
case 4237306u:goto L40a7fa;
case 4237319u:goto L40a807;
default:goto out_flags;}
L40a790:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4237200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4237206u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237215u);r4=p;}
r6=LD(u32,4,(120u+r0),4237216u);
r0=LD(u32,4,(12u+r6),4237219u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4237225u);r4=p;}
if(!cf)goto L40a7f6;
L40a7ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a7f6;
L40a7b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237232u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a7c2;
L40a7b5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237246u,4237241u);r4=p;pc=t;goto out;}
L40a7be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a7f6;
L40a7c2:steps+=3;
r3=LD(u32,4,(8u+r0),4237250u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a7fa;
L40a7c9:steps+=3;
r0=LD(u32,4,(12u+r6),4237257u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a7e7;
L40a7d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a7e7;
L40a7d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237269u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a7fa;
L40a7da:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237283u,4237278u);r4=p;pc=t;goto out;}
L40a7e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a7fa;
L40a7e7:steps+=5;
r1=LD(u32,4,(7980672u),4237287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237293u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4237294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237296u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237302u,4237297u);r4=p;pc=t;goto out;}
L40a7f6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4237257u;goto out_flags;}goto L40a7c9;}
L40a7fa:steps+=5;
r2=LD(u32,4,(8u+r5),4237306u);
r0=LD(u32,4,(16u+r5),4237309u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237312u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4237316u),p=r4-4;ST(u32,4,p,4237319u,4237316u);r4=p;pc=t;goto out;}
L40a807:steps+=7;
{u32 x=LD(u32,4,r4,4237319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237320u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4237323u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4237326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4237327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237392u:goto L40a850;
case 4237408u:goto L40a860;
case 4237412u:goto L40a864;
case 4237417u:goto L40a869;
case 4237432u:goto L40a878;
case 4237437u:goto L40a87d;
case 4237441u:goto L40a881;
case 4237447u:goto L40a887;
case 4237452u:goto L40a88c;
case 4237458u:goto L40a892;
case 4237465u:goto L40a899;
case 4237467u:goto L40a89b;
case 4237487u:goto L40a8af;
default:goto out_flags;}
L40a850:steps+=5;
r0=LD(u32,4,(8547524u),4237392u);
r0=LD(u32,4,(120u+r0),4237397u);
r1=LD(u32,4,(12u+r0),4237400u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4237403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a869;
L40a860:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a869;
L40a864:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4237412u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a878;
L40a869:steps+=5;
r1=LD(u32,4,(7980660u),4237417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237423u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4237424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237426u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237432u,4237427u);r4=p;pc=t;goto out;}
L40a878:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4237432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a899;
L40a87d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a899;
L40a881:steps+=3;
r0=LD(u32,4,(0u+r1),4237441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a899;
L40a887:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a892;
L40a88c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4237452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a899;
L40a892:steps+=2;
r0=1u;
goto L40a89b;
L40a899:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40a89b:steps+=7;
r1=LD(u32,4,(12u+r4),4237467u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4237473u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237482u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4237483u),p=r4-4;ST(u32,4,p,4237487u,4237483u);r4=p;pc=t;goto out;}
L40a8af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4237489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237504u:goto L40a8c0;
case 4237532u:goto L40a8dc;
case 4237536u:goto L40a8e0;
case 4237541u:goto L40a8e5;
case 4237550u:goto L40a8ee;
case 4237554u:goto L40a8f2;
case 4237565u:goto L40a8fd;
case 4237573u:goto L40a905;
case 4237577u:goto L40a909;
case 4237582u:goto L40a90e;
case 4237591u:goto L40a917;
case 4237595u:goto L40a91b;
case 4237610u:goto L40a92a;
case 4237620u:goto L40a934;
case 4237640u:goto L40a948;
case 4237644u:goto L40a94c;
case 4237649u:goto L40a951;
case 4237658u:goto L40a95a;
case 4237662u:goto L40a95e;
case 4237669u:goto L40a965;
case 4237680u:goto L40a970;
case 4237684u:goto L40a974;
case 4237689u:goto L40a979;
case 4237698u:goto L40a982;
case 4237702u:goto L40a986;
case 4237716u:goto L40a994;
case 4237720u:goto L40a998;
case 4237740u:goto L40a9ac;
case 4237744u:goto L40a9b0;
case 4237751u:goto L40a9b7;
case 4237766u:goto L40a9c6;
case 4237777u:goto L40a9d1;
case 4237781u:goto L40a9d5;
case 4237787u:goto L40a9db;
case 4237792u:goto L40a9e0;
case 4237798u:goto L40a9e6;
case 4237805u:goto L40a9ed;
case 4237807u:goto L40a9ef;
case 4237831u:goto L40aa07;
default:goto out_flags;}
L40a8c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4237504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4237510u);
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237519u);r4=p;}
r6=LD(u32,4,(120u+r0),4237520u);
r0=LD(u32,4,(12u+r6),4237523u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4237529u);r4=p;}
if(!cf)goto L40a92a;
L40a8dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a92a;
L40a8e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237536u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a8f2;
L40a8e5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237550u,4237545u);r4=p;pc=t;goto out;}
L40a8ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a92a;
L40a8f2:steps+=4;
r0=LD(u32,4,(8u+r0),4237554u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4237559u);
if(!zf)goto L40a934;
L40a8fd:steps+=3;
r0=LD(u32,4,(12u+r6),4237565u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a91b;
L40a905:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a91b;
L40a909:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237577u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a934;
L40a90e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237591u,4237586u);r4=p;pc=t;goto out;}
L40a917:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a934;
L40a91b:steps+=5;
r1=LD(u32,4,(7980672u),4237595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237601u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4237602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237604u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237610u,4237605u);r4=p;pc=t;goto out;}
L40a92a:steps+=2;
ST(u32,4,(12u+r4),0u,4237610u);
{if(steps>=X->end){pc=4237565u;goto out_flags;}goto L40a8fd;}
L40a934:steps+=6;
r2=LD(u32,4,(8547524u),4237620u);
r6=LD(u32,4,(120u+r2),4237626u);
r0=LD(u32,4,(12u+r6),4237629u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a994;
L40a948:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a994;
L40a94c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237644u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a95e;
L40a951:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237658u,4237653u);r4=p;pc=t;goto out;}
L40a95a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a994;
L40a95e:steps+=3;
r3=LD(u32,4,(8u+r0),4237662u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a998;
L40a965:steps+=4;
r0=LD(u32,4,(12u+r6),4237669u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4237675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a986;
L40a970:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a986;
L40a974:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4237684u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a998;
L40a979:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4237698u,4237693u);r4=p;pc=t;goto out;}
L40a982:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a998;
L40a986:steps+=5;
r0=LD(u32,4,(7980672u),4237702u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237707u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4237708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4237710u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237716u,4237711u);r4=p;pc=t;goto out;}
L40a994:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4237669u;goto out_flags;}goto L40a965;}
L40a998:steps+=6;
r1=LD(u32,4,(8547524u),4237720u);
r1=LD(u32,4,(120u+r1),4237726u);
r0=LD(u32,4,(12u+r1),4237729u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4237735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a9b7;
L40a9ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a9b7;
L40a9b0:steps+=3;
r0=LD(u32,4,(0u+r0),4237744u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a9c6;
L40a9b7:steps+=5;
r2=LD(u32,4,(7980660u),4237751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4237757u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4237758u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237760u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4237766u,4237761u);r4=p;pc=t;goto out;}
L40a9c6:steps+=4;
r0=LD(u32,4,(12u+r1),4237766u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4237772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40a9ed;
L40a9d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a9ed;
L40a9d5:steps+=3;
r1=LD(u32,4,(0u+r0),4237781u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a9ed;
L40a9db:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40a9e6;
L40a9e0:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4237792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a9ed;
L40a9e6:steps+=2;
r0=1u;
goto L40a9ef;
L40a9ed:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40a9ef:steps+=10;
r1=LD(u32,4,(12u+r4),4237807u);
r2=LD(u32,4,(16u+r5),4237811u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237819u);r4=p;}
r0=LD(u32,4,(8u+r5),4237820u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4237823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237824u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4237828u),p=r4-4;ST(u32,4,p,4237831u,4237828u);r4=p;pc=t;goto out;}
L40aa07:steps+=7;
{u32 x=LD(u32,4,r4,4237831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4237832u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4237835u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4237838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4237839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237840u:goto L40aa10;
default:goto out_flags;}
L40aa10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4237840u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4237841u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4237845u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4237846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40aa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4237872u:goto L40aa30;
case 4237925u:goto L40aa65;
case 4237951u:goto L40aa7f;
case 4237986u:goto L40aaa2;
case 4238042u:goto L40aada;
case 4238082u:goto L40ab02;
default:goto out_flags;}
L40aa30:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4237872u);r4=p;}
{u32 x=7797777u,p=r4-4;ST(u32,4,p,x,4237874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4237879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237885u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4237889u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237896u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4237901u);
ST(u32,4,(4u+r4),r1,4237907u);
ST(u32,4,(8u+r4),r1,4237911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4237919u);
if(zf)goto L40aa7f;
L40aa65:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4237925u);r4=p;}
ST(u32,4,(20u+r1),r0,4237927u);
ST(u32,4,(24u+r1),15u,4237930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237937u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4237938u);
r0=LD(u32,4,(36u+r4),4237941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4237945u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4237951u,4237946u);r4=p;pc=t;goto out;}
L40aa7f:steps+=5;
r1=LD(u32,4,(12u+r4),4237951u);
ST(u32,4,(0u+X->fs),r1,4237955u);
{u32 x=LD(u32,4,r4,4237962u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4237966u);r4+=4;goto out;}
L40aaa2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4237988u);
ST(u32,4,(20u+r6),r0,4237995u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4237998u);
{pc=LD(u32,4,r4,4238001u);r4+=4;goto out;}
L40aada:steps+=1;
{pc=LD(u32,4,r4,4238042u);r4+=4;goto out;}
L40ab02:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4238084u);
ST(u32,4,(20u+r6),r0,4238091u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4238094u);
{pc=LD(u32,4,r4,4238097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238112u:goto L40ab20;
case 4238128u:goto L40ab30;
case 4238134u:goto L40ab36;
case 4238143u:goto L40ab3f;
case 4238146u:goto L40ab42;
case 4238194u:goto L40ab72;
case 4238242u:goto L40aba2;
case 4238272u:goto L40abc0;
case 4238278u:goto L40abc6;
case 4238287u:goto L40abcf;
case 4238290u:goto L40abd2;
default:goto out_flags;}
L40ab20:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,4238114u);
ST(u32,4,(20u+r0),r1,4238121u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4238124u);
{pc=LD(u32,4,r4,4238127u);r4+=4;goto out;}
L40ab30:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4238128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ab42;
L40ab36:steps+=3;
r0=LD(u32,4,(4u+r6),4238134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4238143u,4238138u);r4=p;pc=t;goto out;}
L40ab3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ab42:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4238148u);
ST(u32,4,(20u+r6),r0,4238155u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4238158u);
{pc=LD(u32,4,r4,4238161u);r4+=4;goto out;}
L40ab72:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4238196u);
ST(u32,4,(24u+r6),15u,4238199u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4238206u);
r0=r6;
{pc=LD(u32,4,r4,4238211u);r4+=4;goto out;}
L40aba2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4238244u);
ST(u32,4,(24u+r6),15u,4238247u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4238254u);
r0=r6;
{pc=LD(u32,4,r4,4238259u);r4+=4;goto out;}
L40abc0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4238272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40abd2;
L40abc6:steps+=3;
r0=LD(u32,4,(4u+r6),4238278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4238287u,4238282u);r4=p;pc=t;goto out;}
L40abcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40abd2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4238292u);
ST(u32,4,(20u+r6),r0,4238299u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4238302u);
{pc=LD(u32,4,r4,4238305u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238448u:goto L40ac70;
default:goto out_flags;}
L40ac70:steps+=5;
r0=LD(u32,4,(4u+r4),4238448u);
ST(u32,4,(0u+r1),r0,4238452u);
r0=LD(u32,4,(8u+r4),4238454u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4238460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238464u:goto L40ac80;
default:goto out_flags;}
L40ac80:steps+=5;
r0=LD(u32,4,(4u+r4),4238464u);
ST(u32,4,(0u+r1),r0,4238468u);
r0=LD(u32,4,(8u+r4),4238470u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4238476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238480u:goto L40ac90;
default:goto out_flags;}
L40ac90:steps+=5;
r0=LD(u32,4,(4u+r4),4238480u);
ST(u32,4,(0u+r1),r0,4238484u);
r0=LD(u32,4,(8u+r4),4238486u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4238492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238512u:goto L40acb0;
case 4238539u:goto L40accb;
case 4238549u:goto L40acd5;
case 4238582u:goto L40acf6;
case 4238583u:goto L40acf7;
default:goto out_flags;}
L40acb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238512u);r4=p;}
r1=LD(u32,4,(8u+r4),4238513u);
ST(u8,1,(0u+r4),0u,4238517u);
r0=LD(u32,4,(0u+r4),4238521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238524u);r4=p;}
r0=LD(u32,4,(16u+r4),4238525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238529u);r4=p;}
r1=LD(u32,4,(16u+r4),4238530u);
{u32 t=4238992u,p=r4-4;ST(u32,4,p,4238539u,4238534u);r4=p;pc=t;goto out;}
L40accb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238542u);r4+=4;goto out;}
L40acd5:steps+=12;
r6=LD(u32,4,(4294967280u+r1),4238549u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,4238560u);
r6=LD(u32,4,(4u+r1),4238562u);
ST(u32,4,(4u+r0),r6,4238565u);
r6=LD(u32,4,(8u+r1),4238568u);
ST(u32,4,(8u+r0),r6,4238571u);
r6=LD(u32,4,(12u+r1),4238574u);
ST(u32,4,(12u+r0),r6,4238577u);
if(!zf){if(steps>=X->end){pc=4238549u;goto out_flags;}goto L40acd5;}
L40acf6:steps+=1;
{u32 x=LD(u32,4,r4,4238582u);r4+=4;r6=x;}
L40acf7:steps+=1;
{pc=LD(u32,4,r4,4238583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ad00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238592u:goto L40ad00;
case 4238671u:goto L40ad4f;
case 4238701u:goto L40ad6d;
case 4238716u:goto L40ad7c;
case 4238727u:goto L40ad87;
case 4238731u:goto L40ad8b;
case 4238745u:goto L40ad99;
case 4238749u:goto L40ad9d;
case 4238755u:goto L40ada3;
case 4238763u:goto L40adab;
case 4238782u:goto L40adbe;
case 4238796u:goto L40adcc;
case 4238801u:goto L40add1;
case 4238806u:goto L40add6;
case 4238810u:goto L40adda;
case 4238815u:goto L40addf;
case 4238817u:goto L40ade1;
case 4238830u:goto L40adee;
case 4238840u:goto L40adf8;
case 4238843u:goto L40adfb;
case 4238862u:goto L40ae0e;
case 4238865u:goto L40ae11;
case 4238879u:goto L40ae1f;
default:goto out_flags;}
L40ad00:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4238592u);r4=p;}
{u32 x=7910480u,p=r4-4;ST(u32,4,p,x,4238594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4238599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238605u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4238609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4238611u);r4=p;}
r0=LD(u32,4,(8474856u),4238612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238619u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4238624u);
r5=LD(u32,4,(96u+r4),4238630u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4238634u);r4=p;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,4238636u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4238645u);
ST(u32,4,(52u+r4),0u,4238653u);
ST(u8,1,(36u+r4),0u,4238661u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4238671u,4238666u);r4=p;pc=t;goto out;}
L40ad4f:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),0u,4238673u);
r6=LD(u32,4,(8547524u),4238681u);
r1=LD(u32,4,(120u+r6),4238687u);
r0=(120u+r6);
ST(u32,4,(20u+r4),r0,4238693u);
r0=r5;
if(((sf^of)|zf))goto L40add1;
L40ad6d:steps+=5;
r2=LD(u32,4,(12u+r1),4238701u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),4238711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40add6;
L40ad7c:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4238716u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),4238721u);
if(!cf)goto L40ad8b;
L40ad87:steps+=1;
r7=(28u+r4);
L40ad8b:steps+=5;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238735u);r4=p;}
r0=r5;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4238745u,4238740u);r4=p;pc=t;goto out;}
L40ad99:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40adab;
L40ad9d:steps+=3;
r0=LD(u32,4,(0u+r0),4238749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40adab;
L40ada3:steps+=3;
r1=LD(u32,4,(96u+r4),4238755u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L40ade1;
L40adab:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4238767u);r4=p;}
r7=8157836u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,4238782u,4238777u);r4=p;pc=t;goto out;}
L40adbe:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,4238785u);
{u32 x=LD(u32,4,(24u+r0),4238790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ae0e;
L40adcc:steps+=2;
r0=LD(u32,4,(4u+r0),4238796u);
goto L40ae11;
L40add1:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,4238806u,4238801u);r4=p;pc=t;goto out;}
L40add6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4238716u;goto out_flags;}goto L40ad7c;}
L40adda:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4238810u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238716u;goto out_flags;}goto L40ad7c;}
L40addf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40ade1:steps+=4;
{u32 x=LD(u32,4,(48u+r4),4238817u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(100u+r4),4238822u);
ST(u32,4,(0u+r2),r0,4238826u);
if(cf)goto L40adfb;
L40adee:steps+=3;
r0=LD(u32,4,(28u+r4),4238830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4238840u,4238835u);r4=p;pc=t;goto out;}
L40adf8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40adfb:steps+=8;
r1=LD(u32,4,(80u+r4),4238843u);
ST(u32,4,(0u+X->fs),r1,4238847u);
{u32 x=LD(u32,4,r4,4238854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4238855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4238856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4238857u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4238861u);r4+=4;goto out;}
L40ae0e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40ae11:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4238865u);r4=p;}
r0=LD(u32,4,(24u+r4),4238866u);
r1=LD(u32,4,(0u+r0),4238870u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4238872u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238873u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4238879u,4238874u);r4=p;pc=t;goto out;}
L40ae1f:steps+=1;
X->fpc=4238879u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238880u:goto L40ae20;
case 4238986u:goto L40ae8a;
default:goto out_flags;}
L40ae20:steps+=40;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4238880u);r4=p;}
r0=LD(u32,4,(8474856u),4238881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,4238888u);
r0=LD(u32,4,(8u+r4),4238891u);
r2=LD(u32,4,(4u+r0),4238895u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4238898u);r4=p;}
r3=LD(u32,4,(16u+r0),4238899u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4238902u);r4=p;}
r5=LD(u32,4,(4u+r1),4238903u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238906u);r4=p;}
r6=LD(u32,4,(8u+r0),4238907u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4238910u);r4=p;}
r7=LD(u32,4,(12u+r0),4238911u);
ST(u32,4,(4u+r0),r5,4238914u);
r5=LD(u32,4,(8u+r1),4238917u);
ST(u32,4,(8u+r0),r5,4238920u);
r5=LD(u32,4,(12u+r1),4238923u);
ST(u32,4,(12u+r0),r5,4238926u);
r5=LD(u32,4,(16u+r1),4238929u);
ST(u32,4,(16u+r0),r5,4238932u);
ST(u32,4,(4u+r1),r2,4238935u);
ST(u32,4,(8u+r1),r6,4238938u);
r6=LD(u32,4,(20u+r1),4238941u);
ST(u32,4,(12u+r1),r7,4238944u);
ST(u32,4,(16u+r1),r3,4238947u);
r2=LD(u32,4,(20u+r0),4238950u);
ST(u32,4,(20u+r0),r6,4238953u);
r6=LD(u32,4,(24u+r1),4238956u);
ST(u32,4,(20u+r1),r2,4238959u);
r2=LD(u32,4,(24u+r0),4238962u);
{u32 x=LD(u32,4,r4,4238965u);r4+=4;r7=x;}
ST(u32,4,(24u+r0),r6,4238966u);
{u32 x=LD(u32,4,r4,4238969u);r4+=4;r6=x;}
ST(u32,4,(24u+r1),r2,4238970u);
r1=LD(u32,4,(8u+r4),4238973u);
{u32 x=LD(u32,4,r4,4238977u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4238978u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4238986u,4238981u);r4=p;pc=t;goto out;}
L40ae8a:steps+=2;
{u32 x=LD(u32,4,r4,4238986u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4238987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4238992u:goto L40ae90;
case 4238996u:goto L40ae94;
case 4238997u:goto L40ae95;
case 4239001u:goto L40ae99;
case 4239023u:goto L40aeaf;
case 4239033u:goto L40aeb9;
case 4239034u:goto L40aeba;
default:goto out_flags;}
L40ae90:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40aeba;
L40ae94:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4238996u);r4=p;}
L40ae95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40aeaf;
L40ae99:steps+=8;
r6=LD(u32,4,(0u+r1),4239001u);
ST(u32,4,(0u+r0),r6,4239003u);
r6=LD(u32,4,(4u+r1),4239005u);
ST(u32,4,(4u+r0),r6,4239008u);
r6=LD(u32,4,(8u+r1),4239011u);
ST(u32,4,(8u+r0),r6,4239014u);
r6=LD(u32,4,(12u+r1),4239017u);
ST(u32,4,(12u+r0),r6,4239020u);
L40aeaf:steps+=4;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4238997u;goto out_flags;}goto L40ae95;}
L40aeb9:steps+=1;
{u32 x=LD(u32,4,r4,4239033u);r4+=4;r6=x;}
L40aeba:steps+=1;
{pc=LD(u32,4,r4,4239034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239040u:goto L40aec0;
case 4239056u:goto L40aed0;
case 4239072u:goto L40aee0;
case 4239088u:goto L40aef0;
case 4239104u:goto L40af00;
default:goto out_flags;}
L40aec0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4239042u);r4+=4;goto out;}
L40aed0:steps+=1;
{pc=LD(u32,4,r4,4239056u);r4+=8;goto out;}
L40aee0:steps+=1;
{pc=LD(u32,4,r4,4239072u);r4+=8;goto out;}
L40aef0:steps+=1;
{pc=LD(u32,4,r4,4239088u);r4+=8;goto out;}
L40af00:steps+=1;
{pc=LD(u32,4,r4,4239104u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40af10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239120u:goto L40af10;
default:goto out_flags;}
L40af10:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4239122u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40af20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239136u:goto L40af20;
default:goto out_flags;}
L40af20:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4239138u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239152u:goto L40af30;
case 4239168u:goto L40af40;
case 4239184u:goto L40af50;
case 4239200u:goto L40af60;
case 4239216u:goto L40af70;
case 4239232u:goto L40af80;
default:goto out_flags;}
L40af30:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4239154u);r4+=12;goto out;}
L40af40:steps+=1;
{pc=LD(u32,4,r4,4239168u);r4+=16;goto out;}
L40af50:steps+=1;
{pc=LD(u32,4,r4,4239184u);r4+=16;goto out;}
L40af60:steps+=1;
{pc=LD(u32,4,r4,4239200u);r4+=8;goto out;}
L40af70:steps+=1;
{pc=LD(u32,4,r4,4239216u);r4+=16;goto out;}
L40af80:steps+=1;
{pc=LD(u32,4,r4,4239232u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239248u:goto L40af90;
default:goto out_flags;}
L40af90:steps+=3;
ST(u32,4,(0u+r0),r1,4239248u);
ST(u32,4,(4u+r0),r2,4239250u);
{pc=LD(u32,4,r4,4239253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40afa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239264u:goto L40afa0;
default:goto out_flags;}
L40afa0:steps+=2;
ST(u32,4,(0u+r0),r1,4239264u);
{pc=LD(u32,4,r4,4239266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239312u:goto L40afd0;
default:goto out_flags;}
L40afd0:steps+=2;
r0=8039236u;
{pc=LD(u32,4,r4,4239317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40afe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239328u:goto L40afe0;
default:goto out_flags;}
L40afe0:steps+=2;
r0=8039236u;
{pc=LD(u32,4,r4,4239333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239344u:goto L40aff0;
default:goto out_flags;}
L40aff0:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4239349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239360u:goto L40b000;
case 4239384u:goto L40b018;
case 4239396u:goto L40b024;
case 4239408u:goto L40b030;
case 4239418u:goto L40b03a;
default:goto out_flags;}
L40b000:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239360u);r4=p;}
r0=LD(u32,4,(8u+r4),4239361u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239365u);r4=p;}
r6=LD(u32,4,(196u+r0),4239366u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239372u);r4=p;}
r7=LD(u32,4,(20u+r4),4239373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239378u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,4239384u,4239379u);r4=p;pc=t;goto out;}
L40b018:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239390u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,4239396u,4239391u);r4=p;pc=t;goto out;}
L40b024:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4239401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239402u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,4239408u,4239403u);r4=p;pc=t;goto out;}
L40b030:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239412u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,4239418u,4239413u);r4=p;pc=t;goto out;}
L40b03a:steps+=5;
{u32 x=LD(u32,4,r4,4239418u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4239421u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4239422u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4239423u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239424u:goto L40b040;
case 4239436u:goto L40b04c;
case 4239444u:goto L40b054;
case 4239455u:goto L40b05f;
case 4239468u:goto L40b06c;
case 4239481u:goto L40b079;
case 4239485u:goto L40b07d;
case 4239494u:goto L40b086;
default:goto out_flags;}
L40b040:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4239424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239425u);r4=p;}
r6=LD(u32,4,(12u+r4),4239426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4239430u);r4=p;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,4239436u,4239431u);r4=p;pc=t;goto out;}
L40b04c:steps+=2;
r3=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,4239444u,4239439u);r4=p;pc=t;goto out;}
L40b054:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,4239455u,4239450u);r4=p;pc=t;goto out;}
L40b05f:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,4239468u,4239463u);r4=p;pc=t;goto out;}
L40b06c:steps+=4;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6673216u,p=r4-4;ST(u32,4,p,4239481u,4239476u);r4=p;pc=t;goto out;}
L40b079:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b086;
L40b07d:steps+=5;
{u32 x=r0,y=(4294967120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4239490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4239491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4239492u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4239493u);r4+=4;goto out;}
L40b086:steps+=5;
{u32 x=LD(u32,4,r4,4239494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4239495u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4239498u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4239499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239504u:goto L40b090;
case 4239514u:goto L40b09a;
case 4239526u:goto L40b0a6;
default:goto out_flags;}
L40b090:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239504u);r4=p;}
{u32 x=LD(u32,4,(140u+r1),4239505u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b0a6;
L40b09a:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239514u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7119440u,p=r4-4;ST(u32,4,p,4239526u,4239521u);r4=p;pc=t;goto out;}
L40b0a6:steps+=2;
{u32 x=LD(u32,4,r4,4239526u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4239527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239536u:goto L40b0b0;
case 4239582u:goto L40b0de;
case 4239675u:goto L40b13b;
case 4239681u:goto L40b141;
case 4239718u:goto L40b166;
case 4239742u:goto L40b17e;
case 4239749u:goto L40b185;
case 4239759u:goto L40b18f;
case 4239762u:goto L40b192;
default:goto out_flags;}
L40b0b0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4239536u);r4=p;}
{u32 x=7937600u,p=r4-4;ST(u32,4,p,x,4239538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4239543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239549u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239553u);r4=p;}
r0=LD(u32,4,(8474856u),4239554u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239561u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4239566u);
r6=LD(u32,4,(68u+r4),4239572u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239576u);r4=p;}
{u32 t=4244336u,p=r4-4;ST(u32,4,p,4239582u,4239577u);r4=p;pc=t;goto out;}
L40b0de:steps+=15;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),0u,4239584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239592u);r4=p;}
r0=4239504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239598u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239603u);r4=p;}
ST(u32,4,(0u+r6),8040252u,4239604u);
ST(u32,4,(136u+r6),8040652u,4239610u);
ST(u32,4,(176u+r6),8040692u,4239620u);
ST(u32,4,(180u+r6),8040732u,4239630u);
ST(u32,4,(184u+r6),8040752u,4239640u);
ST(u32,4,(188u+r6),8040760u,4239650u);
ST(u32,4,(192u+r6),8040768u,4239660u);
{u32 t=4247856u,p=r4-4;ST(u32,4,p,4239675u,4239670u);r4=p;pc=t;goto out;}
L40b13b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4239675u);r4=p;}
{u32 t=4254528u,p=r4-4;ST(u32,4,p,4239681u,4239676u);r4=p;pc=t;goto out;}
L40b141:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4239681u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4239683u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4239692u);
ST(u32,4,(48u+r4),0u,4239700u);
ST(u8,1,(32u+r4),0u,4239708u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4239718u,4239713u);r4=p;pc=t;goto out;}
L40b166:steps+=5;
{u32 x=4239424u,p=r4-4;ST(u32,4,p,x,4239718u);r4=p;}
{u32 x=4239360u,p=r4-4;ST(u32,4,p,x,4239723u);r4=p;}
r1=(28u+r4);
ST(u8,1,(68u+r4),1u,4239732u);
{u32 t=7154496u,p=r4-4;ST(u32,4,p,4239742u,4239737u);r4=p;pc=t;goto out;}
L40b17e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4239742u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b192;
L40b185:steps+=3;
r1=LD(u32,4,(24u+r4),4239749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4239759u,4239754u);r4=p;pc=t;goto out;}
L40b18f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b192:steps+=7;
r0=r6;
r1=LD(u32,4,(52u+r4),4239764u);
ST(u32,4,(0u+X->fs),r1,4239768u);
{u32 x=LD(u32,4,r4,4239775u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4239776u);r4+=4;r6=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4239780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239792u:goto L40b1b0;
case 4239800u:goto L40b1b8;
case 4239807u:goto L40b1bf;
case 4239813u:goto L40b1c5;
case 4239816u:goto L40b1c8;
case 4239824u:goto L40b1d0;
case 4239830u:goto L40b1d6;
default:goto out_flags;}
L40b1b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239792u);r4=p;}
r6=r1;
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4239800u,4239795u);r4=p;pc=t;goto out;}
L40b1b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4239800u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b1c8;
L40b1bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4239807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4239813u,4239808u);r4=p;pc=t;goto out;}
L40b1c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b1c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4239818u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4239819u);r4+=8;goto out;}
L40b1d0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4239824u);r4=p;}
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4239830u,4239825u);r4=p;pc=t;goto out;}
L40b1d6:steps+=2;
{u32 x=LD(u32,4,r4,4239830u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4239831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239840u:goto L40b1e0;
default:goto out_flags;}
L40b1e0:steps+=2;
r0=8039288u;
{pc=LD(u32,4,r4,4239845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239856u:goto L40b1f0;
default:goto out_flags;}
L40b1f0:steps+=2;
r0=8039288u;
{pc=LD(u32,4,r4,4239861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239872u:goto L40b200;
default:goto out_flags;}
L40b200:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4239877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239888u:goto L40b210;
default:goto out_flags;}
L40b210:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4239890u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239904u:goto L40b220;
default:goto out_flags;}
L40b220:steps+=3;
r0=LD(u32,4,(4u+r4),4239904u);
ST(u32,4,(244u+r1),r0,4239908u);
{pc=LD(u32,4,r4,4239914u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239920u:goto L40b230;
default:goto out_flags;}
L40b230:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4239920u)))<<0)&255u);
ST(u8,1,(248u+r1),((r0>>0)&255u),4239924u);
{pc=LD(u32,4,r4,4239930u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239936u:goto L40b240;
default:goto out_flags;}
L40b240:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4239936u)))<<0)&255u);
ST(u8,1,(249u+r1),((r0>>0)&255u),4239940u);
{pc=LD(u32,4,r4,4239946u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239952u:goto L40b250;
default:goto out_flags;}
L40b250:steps+=2;
r0=LD(u32,4,(2376u+r0),4239952u);
{pc=LD(u32,4,r4,4239958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4239984u:goto L40b270;
default:goto out_flags;}
L40b270:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(235u+r0),4239984u)))<<0)&255u);
{pc=LD(u32,4,r4,4239990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240016u:goto L40b290;
case 4240021u:goto L40b295;
case 4240026u:goto L40b29a;
case 4240029u:goto L40b29d;
default:goto out_flags;}
L40b290:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b29d;
L40b295:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b29d;
L40b29a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4240028u);r4+=4;goto out;}
L40b29d:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4240034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240048u:goto L40b2b0;
case 4240096u:goto L40b2e0;
case 4240299u:goto L40b3ab;
case 4240305u:goto L40b3b1;
case 4240316u:goto L40b3bc;
case 4240322u:goto L40b3c2;
case 4240328u:goto L40b3c8;
case 4240334u:goto L40b3ce;
case 4240345u:goto L40b3d9;
case 4240356u:goto L40b3e4;
case 4240367u:goto L40b3ef;
case 4240386u:goto L40b402;
case 4240394u:goto L40b40a;
case 4240430u:goto L40b42e;
case 4240446u:goto L40b43e;
case 4240453u:goto L40b445;
case 4240455u:goto L40b447;
case 4240457u:goto L40b449;
case 4240492u:goto L40b46c;
default:goto out_flags;}
L40b2b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4240048u);r4=p;}
{u32 x=7941263u,p=r4-4;ST(u32,4,p,x,4240050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4240055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240061u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240067u);r4=p;}
r0=LD(u32,4,(8474856u),4240068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240075u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4240080u);
r6=LD(u32,4,(40u+r4),4240086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240090u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,4240096u,4240091u);r4=p;pc=t;goto out;}
L40b2e0:steps+=52;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4240098u);
ST(u32,4,(0u+r6),8041324u,4240102u);
ST(u32,4,(136u+r6),8041724u,4240108u);
ST(u32,4,(176u+r6),8041764u,4240118u);
ST(u32,4,(180u+r6),8041804u,4240128u);
ST(u32,4,(184u+r6),8041824u,4240138u);
ST(u32,4,(188u+r6),8041832u,4240148u);
ST(u32,4,(192u+r6),8041840u,4240158u);
ST(u32,4,(208u+r6),r3,4240168u);
ST(u32,4,(212u+r6),r3,4240174u);
ST(u32,4,(216u+r6),r3,4240180u);
ST(u32,4,(224u+r6),r3,4240186u);
ST(u32,4,(228u+r6),r3,4240192u);
ST(u32,4,(232u+r6),r3,4240198u);
ST(u8,1,(32u+r4),2u,4240204u);
r0=LD(u32,4,(44u+r4),4240209u);
ST(u32,4,(236u+r6),r0,4240213u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240221u);r4=p;}
r0=4239904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240227u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240232u);r4=p;}
r2=4239936u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4240238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240239u);r4=p;}
r0=4239920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240245u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240248u);r4=p;}
r0=4243104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240254u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240257u);r4=p;}
r0=4240976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240263u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240266u);r4=p;}
r0=4242384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240272u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240275u);r4=p;}
r0=4242560u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240281u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240282u);r4=p;}
r0=4243712u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240288u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240293u);r4=p;}
{u32 t=4248576u,p=r4-4;ST(u32,4,p,4240299u,4240294u);r4=p;pc=t;goto out;}
L40b3ab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240299u);r4=p;}
{u32 t=4254880u,p=r4-4;ST(u32,4,p,4240305u,4240300u);r4=p;pc=t;goto out;}
L40b3b1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240305u);r4=p;}
r7=8039324u;
{u32 t=4255216u,p=r4-4;ST(u32,4,p,4240316u,4240311u);r4=p;pc=t;goto out;}
L40b3bc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240316u);r4=p;}
{u32 t=4255552u,p=r4-4;ST(u32,4,p,4240322u,4240317u);r4=p;pc=t;goto out;}
L40b3c2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240322u);r4=p;}
{u32 t=4255888u,p=r4-4;ST(u32,4,p,4240328u,4240323u);r4=p;pc=t;goto out;}
L40b3c8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240328u);r4=p;}
{u32 t=4256224u,p=r4-4;ST(u32,4,p,4240334u,4240329u);r4=p;pc=t;goto out;}
L40b3ce:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240334u);r4=p;}
r7=8039396u;
{u32 t=4256560u,p=r4-4;ST(u32,4,p,4240345u,4240340u);r4=p;pc=t;goto out;}
L40b3d9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240345u);r4=p;}
r7=8039416u;
{u32 t=4256560u,p=r4-4;ST(u32,4,p,4240356u,4240351u);r4=p;pc=t;goto out;}
L40b3e4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240356u);r4=p;}
r7=8039436u;
{u32 t=4255216u,p=r4-4;ST(u32,4,p,4240367u,4240362u);r4=p;pc=t;goto out;}
L40b3ef:steps+=5;
ST(u8,1,(249u+r6),((r3>>0)&255u),4240367u);
ST(u8,1,(90u+r6),1u,4240373u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4240377u);r4=p;}
r1=r6;
{u32 t=5357056u,p=r4-4;ST(u32,4,p,4240386u,4240381u);r4=p;pc=t;goto out;}
L40b402:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240386u);r4=p;}
r1=r6;
{u32 t=5356048u,p=r4-4;ST(u32,4,p,4240394u,4240389u);r4=p;pc=t;goto out;}
L40b40a:steps+=6;
{u32 x=LD(u32,4,(72u+r6),4240394u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4240394u);}
{u32 x=156u,p=r4-4;ST(u32,4,p,x,4240398u);r4=p;}
ST(u32,4,(240u+r6),r3,4240403u);
ST(u32,4,(244u+r6),9998u,4240409u);
ST(u8,1,(248u+r6),((r3>>0)&255u),4240419u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4240430u,4240425u);r4=p;pc=t;goto out;}
L40b42e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,4240433u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),3u,4240439u);
if(zf)goto L40b447;
L40b43e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240447u);r4=p;}
{u32 t=4726688u,p=r4-4;ST(u32,4,p,4240453u,4240448u);r4=p;pc=t;goto out;}
L40b445:steps+=1;
goto L40b449;
L40b447:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40b449:steps+=10;
{u32 x=600u,p=r4-4;ST(u32,4,p,x,4240457u);r4=p;}
ST(u8,1,(36u+r4),2u,4240462u);
{u32 x=800u,p=r4-4;ST(u32,4,p,x,4240467u);r4=p;}
ST(u32,4,(252u+r6),r0,4240472u);
r2=LD(u32,4,(0u+r0),4240478u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240480u);r4=p;}
r1=r0;
r0=LD(u32,4,(160u+r2),4240483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240489u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4240492u,4240490u);r4=p;pc=t;goto out;}
L40b46c:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),4240494u);
ST(u32,4,(0u+X->fs),r1,4240498u);
{u32 x=LD(u32,4,r4,4240505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240508u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4240512u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240528u:goto L40b490;
case 4240537u:goto L40b499;
case 4240544u:goto L40b4a0;
case 4240550u:goto L40b4a6;
case 4240553u:goto L40b4a9;
default:goto out_flags;}
L40b490:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240528u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240531u);r4=p;}
{u32 t=4240560u,p=r4-4;ST(u32,4,p,4240537u,4240532u);r4=p;pc=t;goto out;}
L40b499:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4240537u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b4a9;
L40b4a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4240550u,4240545u);r4=p;pc=t;goto out;}
L40b4a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b4a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4240555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4240556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240560u:goto L40b4b0;
case 4240677u:goto L40b525;
case 4240687u:goto L40b52f;
case 4240702u:goto L40b53e;
case 4240706u:goto L40b542;
case 4240721u:goto L40b551;
case 4240726u:goto L40b556;
case 4240739u:goto L40b563;
case 4240747u:goto L40b56b;
case 4240752u:goto L40b570;
case 4240762u:goto L40b57a;
case 4240770u:goto L40b582;
case 4240780u:goto L40b58c;
case 4240786u:goto L40b592;
case 4240789u:goto L40b595;
case 4240817u:goto L40b5b1;
case 4240823u:goto L40b5b7;
case 4240826u:goto L40b5ba;
case 4240859u:goto L40b5db;
default:goto out_flags;}
L40b4b0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4240560u);r4=p;}
{u32 x=7898788u,p=r4-4;ST(u32,4,p,x,4240562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4240567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240573u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240576u);r4=p;}
r0=LD(u32,4,(8474856u),4240577u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240584u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4240589u);
r6=LD(u32,4,(32u+r4),4240595u);
ST(u32,4,(0u+r6),8041324u,4240599u);
ST(u32,4,(136u+r6),8041724u,4240605u);
ST(u32,4,(176u+r6),8041764u,4240615u);
ST(u32,4,(180u+r6),8041804u,4240625u);
ST(u32,4,(184u+r6),8041824u,4240635u);
ST(u32,4,(188u+r6),8041832u,4240645u);
ST(u32,4,(192u+r6),8041840u,4240655u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),2u,4240667u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L40b525:steps+=3;
r1=LD(u32,4,(208u+r6),4240677u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b570;
L40b52f:steps+=5;
r0=LD(u32,4,(212u+r6),4240687u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40b570;
L40b53e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b551;
L40b542:steps+=5;
r0=LD(u32,4,(212u+r6),4240706u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b556;
L40b551:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4240726u,4240721u);r4=p;pc=t;goto out;}
L40b556:steps+=4;
r0=LD(u32,4,(208u+r6),4240726u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4240732u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b56b;
L40b563:steps+=4;
r2=LD(u32,4,(0u+r1),4240739u);
r0=LD(u32,4,(0u+r2),4240741u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4240743u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4240747u,4240745u);r4=p;pc=t;goto out;}
L40b56b:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4240677u;goto out_flags;}goto L40b525;}
L40b570:steps+=3;
r1=LD(u32,4,(252u+r6),4240752u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b582;
L40b57a:steps+=4;
r2=LD(u32,4,(0u+r1),4240762u);
r0=LD(u32,4,(0u+r2),4240764u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4240766u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4240770u,4240768u);r4=p;pc=t;goto out;}
L40b582:steps+=3;
r0=LD(u32,4,(224u+r6),4240770u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b595;
L40b58c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4240786u,4240781u);r4=p;pc=t;goto out;}
L40b592:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b595:steps+=6;
ST(u32,4,(224u+r6),r3,4240789u);
ST(u32,4,(228u+r6),r3,4240795u);
ST(u32,4,(232u+r6),r3,4240801u);
r0=LD(u32,4,(208u+r6),4240807u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b5ba;
L40b5b1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4240817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4240823u,4240818u);r4=p;pc=t;goto out;}
L40b5b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40b5ba:steps+=6;
r1=r6;
ST(u32,4,(208u+r6),r3,4240828u);
ST(u32,4,(212u+r6),r3,4240834u);
ST(u32,4,(216u+r6),r3,4240840u);
ST(u32,4,(24u+r4),4294967295u,4240846u);
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4240859u,4240854u);r4=p;pc=t;goto out;}
L40b5db:steps+=8;
r1=LD(u32,4,(16u+r4),4240859u);
ST(u32,4,(0u+X->fs),r1,4240863u);
{u32 x=LD(u32,4,r4,4240870u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4240871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240872u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4240873u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4240877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240880u:goto L40b5f0;
case 4240894u:goto L40b5fe;
case 4240910u:goto L40b60e;
default:goto out_flags;}
L40b5f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240881u);r4=p;}
r7=LD(u32,4,(12u+r4),4240882u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240886u);r4=p;}
r6=r1;
{u32 t=5348016u,p=r4-4;ST(u32,4,p,4240894u,4240889u);r4=p;pc=t;goto out;}
L40b5fe:steps+=6;
r1=LD(u32,4,(252u+r6),4240894u);
r0=LD(u32,4,(0u+r7),4240900u);
r2=LD(u32,4,(16u+r0),4240902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240905u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4240910u,4240908u);r4=p;pc=t;goto out;}
L40b60e:steps+=3;
{u32 x=LD(u32,4,r4,4240910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240911u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4240912u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240928u:goto L40b620;
case 4240942u:goto L40b62e;
case 4240958u:goto L40b63e;
default:goto out_flags;}
L40b620:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240928u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240929u);r4=p;}
r7=LD(u32,4,(12u+r4),4240930u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240934u);r4=p;}
r6=r1;
{u32 t=5347904u,p=r4-4;ST(u32,4,p,4240942u,4240937u);r4=p;pc=t;goto out;}
L40b62e:steps+=6;
r1=LD(u32,4,(252u+r6),4240942u);
r0=LD(u32,4,(0u+r7),4240948u);
r2=LD(u32,4,(12u+r0),4240950u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4240953u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4240958u,4240956u);r4=p;pc=t;goto out;}
L40b63e:steps+=3;
{u32 x=LD(u32,4,r4,4240958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4240959u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4240960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4240976u:goto L40b650;
case 4240992u:goto L40b660;
case 4241002u:goto L40b66a;
case 4241017u:goto L40b679;
case 4241021u:goto L40b67d;
case 4241036u:goto L40b68c;
case 4241041u:goto L40b691;
case 4241058u:goto L40b6a2;
case 4241063u:goto L40b6a7;
case 4241069u:goto L40b6ad;
case 4241084u:goto L40b6bc;
case 4241089u:goto L40b6c1;
case 4241104u:goto L40b6d0;
default:goto out_flags;}
L40b650:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4240976u);r4=p;}
r3=LD(u32,4,(8u+r4),4240977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4240981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4240982u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L40b660;
L40b660:steps+=3;
r1=LD(u32,4,(208u+r6),4240992u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b6d0;
L40b66a:steps+=5;
r0=LD(u32,4,(212u+r6),4241002u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40b6d0;
L40b679:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b68c;
L40b67d:steps+=5;
r0=LD(u32,4,(212u+r6),4241021u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b691;
L40b68c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241041u,4241036u);r4=p;pc=t;goto out;}
L40b691:steps+=4;
r0=LD(u32,4,(208u+r6),4241041u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4241047u);
{u32 x=LD(u32,4,(204u+r1),4241050u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b6a7;
L40b6a2:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4240992u;goto out_flags;}goto L40b660;}
L40b6a7:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b6bc;
L40b6ad:steps+=5;
r0=LD(u32,4,(212u+r6),4241069u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b6c1;
L40b6bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241089u,4241084u);r4=p;pc=t;goto out;}
L40b6c1:steps+=6;
r2=LD(u32,4,(208u+r6),4241089u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4241095u);
{u32 x=LD(u32,4,r4,4241098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241100u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4241101u);r4+=8;goto out;}
L40b6d0:steps+=5;
{u32 x=LD(u32,4,r4,4241104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241105u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4241108u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4241109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241120u:goto L40b6e0;
case 4241139u:goto L40b6f3;
case 4241148u:goto L40b6fc;
case 4241157u:goto L40b705;
case 4241164u:goto L40b70c;
case 4241166u:goto L40b70e;
case 4241179u:goto L40b71b;
case 4241192u:goto L40b728;
case 4241205u:goto L40b735;
case 4241216u:goto L40b740;
case 4241226u:goto L40b74a;
case 4241241u:goto L40b759;
case 4241245u:goto L40b75d;
case 4241260u:goto L40b76c;
case 4241265u:goto L40b771;
case 4241283u:goto L40b783;
case 4241298u:goto L40b792;
case 4241307u:goto L40b79b;
case 4241316u:goto L40b7a4;
case 4241322u:goto L40b7aa;
case 4241331u:goto L40b7b3;
case 4241336u:goto L40b7b8;
case 4241338u:goto L40b7ba;
default:goto out_flags;}
L40b6e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241120u);r4=p;}
r6=r1;
r1=LD(u32,4,(236u+r6),4241123u);
r0=LD(u32,4,(2088u+r1),4241129u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b71b;
L40b6f3:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4241139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b70c;
L40b6fc:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4241148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b70c;
L40b705:steps+=2;
r0=1u;
goto L40b70e;
L40b70c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40b70e:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b7ba;
L40b71b:steps+=2;
{u32 x=LD(u8,1,(248u+r6),4241179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b7ba;
L40b728:steps+=2;
{u32 x=LD(u32,4,(2208u+r1),4241192u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b7ba;
L40b735:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241205u);r4=p;}
r3=LD(u32,4,(12u+r4),4241206u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241210u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L40b740:steps+=3;
r1=LD(u32,4,(208u+r6),4241216u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b7b8;
L40b74a:steps+=5;
r0=LD(u32,4,(212u+r6),4241226u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40b7b8;
L40b759:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b76c;
L40b75d:steps+=5;
r0=LD(u32,4,(212u+r6),4241245u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b771;
L40b76c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241265u,4241260u);r4=p;pc=t;goto out;}
L40b771:steps+=4;
r0=LD(u32,4,(208u+r6),4241265u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4241271u);
{u32 x=LD(u8,1,(242u+r0),4241274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b792;
L40b783:steps+=3;
r1=LD(u32,4,(8546708u),4241283u);
{u32 x=LD(u32,4,(812u+r1),4241289u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40b7b3;
L40b792:steps+=2;
{u32 x=LD(u8,1,(240u+r0),4241298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b7b3;
L40b79b:steps+=3;
r0=LD(u32,4,(68u+r0),4241307u);
{u32 x=LD(u32,4,(16u+r0),4241310u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b7aa;
L40b7a4:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4241316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b7b3;
L40b7aa:steps+=4;
r1=LD(u32,4,(16u+r0),4241322u);
r2=LD(u32,4,(20u+r0),4241325u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241328u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4241331u,4241329u);r4=p;pc=t;goto out;}
L40b7b3:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4241216u;goto out_flags;}goto L40b740;}
L40b7b8:steps+=2;
{u32 x=LD(u32,4,r4,4241336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241337u);r4+=4;r3=x;}
L40b7ba:steps+=2;
{u32 x=LD(u32,4,r4,4241338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4241339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241344u:goto L40b7c0;
case 4241362u:goto L40b7d2;
case 4241379u:goto L40b7e3;
case 4241395u:goto L40b7f3;
case 4241404u:goto L40b7fc;
case 4241422u:goto L40b80e;
case 4241426u:goto L40b812;
case 4241442u:goto L40b822;
case 4241451u:goto L40b82b;
case 4241463u:goto L40b837;
case 4241468u:goto L40b83c;
case 4241477u:goto L40b845;
case 4241491u:goto L40b853;
case 4241496u:goto L40b858;
case 4241507u:goto L40b863;
default:goto out_flags;}
L40b7c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241345u);r4=p;}
r6=r1;
r0=LD(u32,4,(208u+r6),4241348u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b863;
L40b7d2:steps+=4;
r1=LD(u32,4,(212u+r6),4241362u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L40b863;
L40b7e3:steps+=4;
r2=LD(u32,4,(236u+r6),4241379u);
r0=LD(u32,4,(2376u+r2),4241385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b7fc;
L40b7f3:steps+=2;
{u32 x=LD(u8,1,(235u+r0),4241395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b863;
L40b7fc:steps+=5;
r0=r2;
r1=LD(u32,4,(2372u+r0),4241406u);
r2=LD(u32,4,(0u+r1),4241412u);
r0=LD(u32,4,(368u+r2),4241414u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4241422u,4241420u);r4=p;pc=t;goto out;}
L40b80e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b863;
L40b812:steps+=4;
r1=LD(u32,4,(236u+r6),4241426u);
r0=LD(u32,4,(2376u+r1),4241432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b83c;
L40b822:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4241442u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40b83c;
L40b82b:steps+=3;
{u32 x=9999u,p=r4-4;ST(u32,4,p,x,4241451u);r4=p;}
r1=r6;
{u32 t=5358768u,p=r4-4;ST(u32,4,p,4241463u,4241458u);r4=p;pc=t;goto out;}
L40b837:steps+=3;
{u32 x=LD(u32,4,r4,4241463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241464u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4241465u);r4+=8;goto out;}
L40b83c:steps+=2;
{u32 x=LD(u32,4,(812u+r1),4241468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40b858;
L40b845:steps+=4;
r0=LD(u32,4,(244u+r6),4241477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241483u);r4=p;}
r1=r6;
{u32 t=5358768u,p=r4-4;ST(u32,4,p,4241491u,4241486u);r4=p;pc=t;goto out;}
L40b853:steps+=3;
{u32 x=LD(u32,4,r4,4241491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4241493u);r4+=8;goto out;}
L40b858:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4241499u);r4=p;}
r1=r6;
{u32 t=5358768u,p=r4-4;ST(u32,4,p,4241507u,4241502u);r4=p;pc=t;goto out;}
L40b863:steps+=3;
{u32 x=LD(u32,4,r4,4241507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241508u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4241509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40b870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241520u:goto L40b870;
case 4241555u:goto L40b893;
case 4241568u:goto L40b8a0;
case 4241578u:goto L40b8aa;
case 4241588u:goto L40b8b4;
case 4241601u:goto L40b8c1;
case 4241616u:goto L40b8d0;
case 4241627u:goto L40b8db;
case 4241643u:goto L40b8eb;
case 4241647u:goto L40b8ef;
case 4241659u:goto L40b8fb;
case 4241664u:goto L40b900;
case 4241683u:goto L40b913;
case 4241687u:goto L40b917;
case 4241694u:goto L40b91e;
case 4241706u:goto L40b92a;
case 4241711u:goto L40b92f;
case 4241721u:goto L40b939;
case 4241729u:goto L40b941;
case 4241737u:goto L40b949;
case 4241742u:goto L40b94e;
case 4241764u:goto L40b964;
case 4241782u:goto L40b976;
case 4241789u:goto L40b97d;
case 4241797u:goto L40b985;
case 4241812u:goto L40b994;
case 4241819u:goto L40b99b;
case 4241831u:goto L40b9a7;
case 4241835u:goto L40b9ab;
case 4241847u:goto L40b9b7;
case 4241852u:goto L40b9bc;
case 4241863u:goto L40b9c7;
case 4241868u:goto L40b9cc;
case 4241875u:goto L40b9d3;
case 4241880u:goto L40b9d8;
case 4241888u:goto L40b9e0;
case 4241893u:goto L40b9e5;
case 4241909u:goto L40b9f5;
case 4241916u:goto L40b9fc;
case 4241926u:goto L40ba06;
case 4241944u:goto L40ba18;
case 4241955u:goto L40ba23;
default:goto out_flags;}
L40b870:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4241520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4241530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241532u);r4=p;}
r7=r1;
r0=LD(u32,4,(236u+r7),4241535u);
r0=LD(u32,4,(2376u+r0),4241541u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4241549u);
if(zf)goto L40b8a0;
L40b893:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4241555u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L40ba23;
L40b8a0:steps+=2;
{u32 x=LD(u8,1,(84u+r7),4241568u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ba23;
L40b8aa:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4241578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ba23;
L40b8b4:steps+=2;
{u32 x=LD(u8,1,(249u+r7),4241588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ba23;
L40b8c1:steps+=3;
ST(u8,1,(8546540u),1u,4241601u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(204u+r7);
L40b8d0:steps+=3;
r1=LD(u32,4,(4u+r6),4241616u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b985;
L40b8db:steps+=5;
r0=LD(u32,4,(8u+r6),4241627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40b985;
L40b8eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b8fb;
L40b8ef:steps+=5;
r0=LD(u32,4,(8u+r6),4241647u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b900;
L40b8fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241664u,4241659u);r4=p;pc=t;goto out;}
L40b900:steps+=5;
r0=LD(u32,4,(4u+r6),4241664u);
r3=(0u+(r5<<2));
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4241676u);
{u32 t=4208112u,p=r4-4;ST(u32,4,p,4241683u,4241678u);r4=p;pc=t;goto out;}
L40b913:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b97d;
L40b917:steps+=3;
r1=LD(u32,4,(4u+r6),4241687u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b92a;
L40b91e:steps+=5;
r0=LD(u32,4,(8u+r6),4241694u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b92f;
L40b92a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241711u,4241706u);r4=p;pc=t;goto out;}
L40b92f:steps+=4;
r0=LD(u32,4,(4u+r6),4241711u);
r1=LD(u32,4,(0u+r3+(r0<<0)),4241714u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b941;
L40b939:steps+=4;
r2=LD(u32,4,(0u+r1),4241721u);
r0=LD(u32,4,(0u+r2),4241723u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4241725u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4241729u,4241727u);r4=p;pc=t;goto out;}
L40b941:steps+=3;
r7=LD(u32,4,(4u+r6),4241729u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4241732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40b94e;
L40b949:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241742u,4241737u);r4=p;pc=t;goto out;}
L40b94e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4241742u);r4=p;}
r3=(36u+r4);
r0=(28u+r4);
ST(u32,4,(28u+r4),r6,4241751u);
ST(u32,4,(32u+r4),r7,4241755u);
{u32 t=4248832u,p=r4-4;ST(u32,4,p,4241764u,4241759u);r4=p;pc=t;goto out;}
L40b964:steps+=7;
r1=LD(u32,4,(4u+r0),4241764u);
r2=LD(u32,4,(0u+r0),4241767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241769u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4241770u);r4=p;}
r3=(48u+r4);
r7=r6;
{u32 t=4248384u,p=r4-4;ST(u32,4,p,4241782u,4241777u);r4=p;pc=t;goto out;}
L40b976:steps+=2;
r7=LD(u32,4,(20u+r4),4241782u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L40b97d:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4241616u;goto out_flags;}goto L40b8d0;}
L40b985:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u8,1,(8546540u),0u,4241799u);
{u32 x=r7,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L40b994:steps+=3;
r1=LD(u32,4,(4u+r7),4241812u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b9cc;
L40b99b:steps+=5;
r0=LD(u32,4,(8u+r7),4241819u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40b9cc;
L40b9a7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40b9b7;
L40b9ab:steps+=5;
r0=LD(u32,4,(8u+r7),4241835u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40b9bc;
L40b9b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241852u,4241847u);r4=p;pc=t;goto out;}
L40b9bc:steps+=3;
r0=LD(u32,4,(4u+r7),4241852u);
r3=(0u+r0+(r5<<2));
{u32 t=4248288u,p=r4-4;ST(u32,4,p,4241863u,4241858u);r4=p;pc=t;goto out;}
L40b9c7:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4241812u;goto out_flags;}goto L40b994;}
L40b9cc:steps+=3;
r5=LD(u32,4,(8u+r7),4241868u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40b9d8;
L40b9d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241880u,4241875u);r4=p;pc=t;goto out;}
L40b9d8:steps+=3;
r3=LD(u32,4,(4u+r7),4241880u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4241883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40b9e5;
L40b9e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4241893u,4241888u);r4=p;pc=t;goto out;}
L40b9e5:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4241893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4241896u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4241901u);r4=p;}
r3=r7;
{u32 t=4250480u,p=r4-4;ST(u32,4,p,4241909u,4241904u);r4=p;pc=t;goto out;}
L40b9f5:steps+=3;
r0=LD(u32,4,(4u+r6),4241909u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ba06;
L40b9fc:steps+=4;
r2=LD(u32,4,(8u+r6),4241916u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L40ba23;
L40ba06:steps+=6;
r6=LD(u32,4,(20u+r4),4241926u);
r0=LD(u32,4,(0u+r6),4241930u);
r2=LD(u32,4,(148u+r0),4241932u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4241938u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4241944u,4241942u);r4=p;pc=t;goto out;}
L40ba18:steps+=5;
r0=LD(u32,4,(0u+r6),4241944u);
r2=LD(u32,4,(124u+r0),4241946u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4241949u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4241955u,4241953u);r4=p;pc=t;goto out;}
L40ba23:steps+=7;
{u32 x=LD(u32,4,r4,4241955u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4241956u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4241957u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4241958u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4241961u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4241962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4241968u:goto L40ba30;
case 4241995u:goto L40ba4b;
case 4242008u:goto L40ba58;
case 4242021u:goto L40ba65;
case 4242034u:goto L40ba72;
case 4242049u:goto L40ba81;
case 4242056u:goto L40ba88;
case 4242068u:goto L40ba94;
case 4242072u:goto L40ba98;
case 4242084u:goto L40baa4;
case 4242089u:goto L40baa9;
case 4242097u:goto L40bab1;
case 4242117u:goto L40bac5;
case 4242122u:goto L40baca;
case 4242144u:goto L40bae0;
case 4242154u:goto L40baea;
case 4242169u:goto L40baf9;
case 4242173u:goto L40bafd;
case 4242188u:goto L40bb0c;
case 4242193u:goto L40bb11;
case 4242207u:goto L40bb1f;
case 4242218u:goto L40bb2a;
case 4242232u:goto L40bb38;
case 4242237u:goto L40bb3d;
case 4242251u:goto L40bb4b;
case 4242256u:goto L40bb50;
case 4242264u:goto L40bb58;
case 4242293u:goto L40bb75;
case 4242306u:goto L40bb82;
case 4242309u:goto L40bb85;
case 4242319u:goto L40bb8f;
case 4242326u:goto L40bb96;
case 4242336u:goto L40bba0;
case 4242350u:goto L40bbae;
case 4242361u:goto L40bbb9;
default:goto out_flags;}
L40ba30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4241968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(236u+r7),4241974u);
r0=LD(u32,4,(2376u+r1),4241980u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4241991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4241992u);r4=p;}
if(zf)goto L40ba58;
L40ba4b:steps+=2;
{u32 x=LD(u32,4,(252u+r0),4241995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L40bbb9;
L40ba58:steps+=2;
{u32 x=LD(u8,1,(249u+r7),4242008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bbb9;
L40ba65:steps+=2;
{u32 x=LD(u32,4,(2208u+r1),4242021u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bbb9;
L40ba72:steps+=3;
ST(u8,1,(8546540u),1u,4242034u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(204u+r7);
L40ba81:steps+=3;
r1=LD(u32,4,(4u+r6),4242049u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40baca;
L40ba88:steps+=5;
r0=LD(u32,4,(8u+r6),4242056u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40baca;
L40ba94:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40baa4;
L40ba98:steps+=5;
r0=LD(u32,4,(8u+r6),4242072u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40baa9;
L40baa4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242089u,4242084u);r4=p;pc=t;goto out;}
L40baa9:steps+=2;
r0=LD(u32,4,(16u+r5),4242089u);
{u32 t=4240016u,p=r4-4;ST(u32,4,p,4242097u,4242092u);r4=p;pc=t;goto out;}
L40bab1:steps+=8;
r1=LD(u32,4,(8u+r5),4242097u);
r2=LD(u32,4,(4u+r6),4242100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242103u);r4=p;}
r0=LD(u32,4,(12u+r5),4242104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242107u);r4=p;}
r0=LD(u32,4,(0u+r2+(r3<<2)),4242108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242111u);r4=p;}
{u32 t=4211456u,p=r4-4;ST(u32,4,p,4242117u,4242112u);r4=p;pc=t;goto out;}
L40bac5:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4242049u;goto out_flags;}goto L40ba81;}
L40baca:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(8546540u),0u,4242124u);
ST(u32,4,(8u+r4),r3,4242131u);
goto L40bae0;
L40bae0:steps+=3;
r1=LD(u32,4,(224u+r7),4242144u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bb2a;
L40baea:steps+=5;
r0=LD(u32,4,(228u+r7),4242154u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40bb2a;
L40baf9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bb0c;
L40bafd:steps+=5;
r0=LD(u32,4,(228u+r7),4242173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bb11;
L40bb0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242193u,4242188u);r4=p;pc=t;goto out;}
L40bb11:steps+=3;
r0=LD(u32,4,(224u+r7),4242193u);
r3=(0u+r0+(r3<<2));
{u32 t=4248288u,p=r4-4;ST(u32,4,p,4242207u,4242202u);r4=p;pc=t;goto out;}
L40bb1f:steps+=3;
{u32 x=LD(u32,4,(8u+r4),4242207u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,4242207u);}
r3=LD(u32,4,(8u+r4),4242212u);
{if(steps>=X->end){pc=4242144u;goto out_flags;}goto L40bae0;}
L40bb2a:steps+=4;
r0=LD(u32,4,(228u+r7),4242218u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,4242226u);
if((cf|zf))goto L40bb3d;
L40bb38:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242237u,4242232u);r4=p;pc=t;goto out;}
L40bb3d:steps+=3;
r3=LD(u32,4,(224u+r7),4242237u);
{u32 x=r3,y=(LD(u32,4,(228u+r7),4242243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40bb50;
L40bb4b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242256u,4242251u);r4=p;pc=t;goto out;}
L40bb50:steps+=3;
r1=LD(u32,4,(8u+r4),4242256u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bb8f;
L40bb58:steps+=8;
r0=LD(u32,4,(228u+r7),4242264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r3<<0));
ST(u32,4,(12u+r4),r2,4242287u);
if(((sf^of)|zf))goto L40bb85;
L40bb75:steps+=6;
r0=LD(u32,4,(8u+r4),4242293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242297u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242300u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4242306u,4242301u);r4=p;pc=t;goto out;}
L40bb82:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bb85:steps+=2;
r1=LD(u32,4,(12u+r4),4242309u);
ST(u32,4,(228u+r7),r1,4242313u);
L40bb8f:steps+=3;
r0=LD(u32,4,(4u+r6),4242319u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bba0;
L40bb96:steps+=4;
r2=LD(u32,4,(8u+r6),4242326u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L40bbb9;
L40bba0:steps+=5;
r0=LD(u32,4,(0u+r7),4242336u);
r2=LD(u32,4,(148u+r0),4242338u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4242344u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4242350u,4242348u);r4=p;pc=t;goto out;}
L40bbae:steps+=5;
r0=LD(u32,4,(0u+r7),4242350u);
r2=LD(u32,4,(124u+r0),4242352u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4242355u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4242361u,4242359u);r4=p;pc=t;goto out;}
L40bbb9:steps+=5;
{u32 x=LD(u32,4,r4,4242361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4242362u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4242365u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4242366u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40bbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4242384u:goto L40bbd0;
case 4242401u:goto L40bbe1;
case 4242411u:goto L40bbeb;
case 4242426u:goto L40bbfa;
case 4242430u:goto L40bbfe;
case 4242445u:goto L40bc0d;
case 4242450u:goto L40bc12;
case 4242471u:goto L40bc27;
case 4242475u:goto L40bc2b;
case 4242480u:goto L40bc30;
case 4242490u:goto L40bc3a;
case 4242505u:goto L40bc49;
case 4242510u:goto L40bc4e;
case 4242534u:goto L40bc66;
default:goto out_flags;}
L40bbd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4242384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242390u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242391u);r4=p;}
r3=LD(u32,4,(12u+r5),4242392u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242396u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L40bbe1:steps+=3;
r1=LD(u32,4,(208u+r6),4242401u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bc66;
L40bbeb:steps+=5;
r0=LD(u32,4,(212u+r6),4242411u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40bc66;
L40bbfa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bc0d;
L40bbfe:steps+=5;
r0=LD(u32,4,(212u+r6),4242430u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bc12;
L40bc0d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242450u,4242445u);r4=p;pc=t;goto out;}
L40bc12:steps+=7;
r0=LD(u32,4,(208u+r6),4242450u);
r1=LD(u32,4,(8u+r5),4242456u);
r0=(0u+r0+(r7<<2));
r0=LD(u32,4,(0u+r0),4242462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242465u);r4=p;}
{u32 t=4211872u,p=r4-4;ST(u32,4,p,4242471u,4242466u);r4=p;pc=t;goto out;}
L40bc27:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40bc30;
L40bc2b:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4242401u;goto out_flags;}goto L40bbe1;}
L40bc30:steps+=3;
r1=LD(u32,4,(208u+r6),4242480u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bc49;
L40bc3a:steps+=5;
r0=LD(u32,4,(212u+r6),4242490u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bc4e;
L40bc49:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242510u,4242505u);r4=p;pc=t;goto out;}
L40bc4e:steps+=9;
r2=LD(u32,4,(208u+r6),4242510u);
r0=LD(u32,4,(0u+r2+(r7<<2)),4242516u);
r0=LD(u32,4,(204u+r0),4242519u);
{u32 x=LD(u32,4,r4,4242525u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4242526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4242527u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4242530u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4242531u);r4+=12;goto out;}
L40bc66:steps+=7;
{u32 x=LD(u32,4,r4,4242534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4242535u);r4+=4;r6=x;}
r0=4294934529u;
{u32 x=LD(u32,4,r4,4242541u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4242544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4242545u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40bc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4242560u:goto L40bc80;
case 4242621u:goto L40bcbd;
case 4242655u:goto L40bcdf;
case 4242688u:goto L40bd00;
case 4242717u:goto L40bd1d;
case 4242724u:goto L40bd24;
case 4242734u:goto L40bd2e;
case 4242737u:goto L40bd31;
case 4242769u:goto L40bd51;
case 4242779u:goto L40bd5b;
case 4242787u:goto L40bd63;
case 4242800u:goto L40bd70;
case 4242814u:goto L40bd7e;
case 4242833u:goto L40bd91;
case 4242837u:goto L40bd95;
case 4242852u:goto L40bda4;
case 4242857u:goto L40bda9;
case 4242874u:goto L40bdba;
case 4242879u:goto L40bdbf;
case 4242885u:goto L40bdc5;
case 4242900u:goto L40bdd4;
case 4242905u:goto L40bdd9;
case 4242918u:goto L40bde6;
case 4242926u:goto L40bdee;
case 4242940u:goto L40bdfc;
case 4242945u:goto L40be01;
case 4242956u:goto L40be0c;
case 4242964u:goto L40be14;
case 4242969u:goto L40be19;
case 4242976u:goto L40be20;
case 4242987u:goto L40be2b;
case 4243000u:goto L40be38;
case 4243003u:goto L40be3b;
case 4243010u:goto L40be42;
case 4243012u:goto L40be44;
case 4243022u:goto L40be4e;
case 4243035u:goto L40be5b;
case 4243049u:goto L40be69;
case 4243059u:goto L40be73;
case 4243069u:goto L40be7d;
default:goto out_flags;}
L40bc80:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4242560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4242566u);r4=p;}
{u32 x=7813200u,p=r4-4;ST(u32,4,p,x,4242568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4242573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242579u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4242583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4242584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242585u);r4=p;}
r0=LD(u32,4,(8474856u),4242586u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242593u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4242598u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8546540u),4242608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bd63;
L40bcbd:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4242621u);r4=p;}
r3=15u;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4242628u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r3,4242637u);
ST(u32,4,(76u+r4),r7,4242641u);
ST(u8,1,(60u+r4),0u,4242645u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4242655u,4242650u);r4=p;pc=t;goto out;}
L40bcdf:steps+=8;
ST(u32,4,(88u+r4),r7,4242655u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4242659u);r4=p;}
{u32 x=8039460u,p=r4-4;ST(u32,4,p,x,4242661u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r3,4242670u);
ST(u32,4,(48u+r4),r7,4242674u);
ST(u8,1,(32u+r4),0u,4242678u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4242688u,4242683u);r4=p;pc=t;goto out;}
L40bd00:steps+=10;
ST(u8,1,(88u+r4),1u,4242688u);
r1=LD(u32,4,(236u+r6),4242693u);
r0=LD(u32,4,(0u+r1),4242699u);
r0=LD(u32,4,(120u+r0),4242701u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242704u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4242709u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4242714u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4242717u,4242715u);r4=p;pc=t;goto out;}
L40bd1d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4242717u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bd31;
L40bd24:steps+=3;
r1=LD(u32,4,(24u+r4),4242724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4242734u,4242729u);r4=p;pc=t;goto out;}
L40bd2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bd31:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4242737u);
{u32 x=LD(u32,4,(72u+r4),4242745u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,4242750u);
ST(u32,4,(40u+r4),r7,4242754u);
ST(u8,1,(24u+r4),0u,4242758u);
if(cf)goto L40be44;
L40bd51:steps+=3;
r2=LD(u32,4,(52u+r4),4242769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4242773u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4242779u,4242774u);r4=p;pc=t;goto out;}
L40bd5b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L40be44;
L40bd63:steps+=2;
r3=LD(u32,4,(8u+r5),4242787u);
goto L40bd70;
L40bd70:steps+=3;
r1=LD(u32,4,(208u+r6),4242800u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40be42;
L40bd7e:steps+=5;
r0=LD(u32,4,(212u+r6),4242814u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40be42;
L40bd91:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bda4;
L40bd95:steps+=5;
r0=LD(u32,4,(212u+r6),4242837u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bda9;
L40bda4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242857u,4242852u);r4=p;pc=t;goto out;}
L40bda9:steps+=4;
r0=LD(u32,4,(208u+r6),4242857u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4242863u);
{u32 x=LD(u32,4,(204u+r1),4242866u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bdbf;
L40bdba:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4242800u;goto out_flags;}goto L40bd70;}
L40bdbf:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bdd4;
L40bdc5:steps+=5;
r0=LD(u32,4,(212u+r6),4242885u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bdd9;
L40bdd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242905u,4242900u);r4=p;pc=t;goto out;}
L40bdd9:steps+=4;
r2=LD(u32,4,(208u+r6),4242905u);
r1=LD(u32,4,(0u+r2+(r7<<2)),4242911u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bdee;
L40bde6:steps+=4;
r0=LD(u32,4,(0u+r1),4242918u);
r2=LD(u32,4,(0u+r0),4242920u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4242922u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4242926u,4242924u);r4=p;pc=t;goto out;}
L40bdee:steps+=3;
r3=LD(u32,4,(208u+r6),4242926u);
{u32 x=r3,y=(LD(u32,4,(212u+r6),4242932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40be01;
L40bdfc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242945u,4242940u);r4=p;pc=t;goto out;}
L40be01:steps+=3;
r7=(0u+r3+(r7<<2));
{u32 x=r7,y=(LD(u32,4,(212u+r6),4242948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40be14;
L40be0c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(208u+r6),4242956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40be19;
L40be14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4242969u,4242964u);r4=p;pc=t;goto out;}
L40be19:steps+=6;
r0=LD(u32,4,(212u+r6),4242969u);
r1=(4u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40be3b;
goto L40be2b;
L40be20:steps+=10;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4242979u;if(X->exec(X->cpu,3,347892350976ull,17179869432ull,0ull)){X->fault=3;*X->steps=steps;return 4242979u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(51412672u+r5),4242982u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4242988u;if(X->exec(X->cpu,3,66821101191168ull,17179869376ull,0ull)){X->fault=3;*X->steps=steps;return 4242988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242994u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4243000u,4242995u);r4=p;pc=t;goto out;}
L40be2b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4242992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4242993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4242994u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4243000u,4242995u);r4=p;pc=t;goto out;}
L40be38:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40be3b:steps+=1;
{u32 x=LD(u32,4,(212u+r6),4243003u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r6),z,4243003u);}
L40be42:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L40be44:steps+=3;
r0=LD(u32,4,(208u+r6),4243012u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40be5b;
L40be4e:steps+=4;
r1=LD(u32,4,(212u+r6),4243022u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L40be7d;
L40be5b:steps+=5;
r2=LD(u32,4,(0u+r6),4243035u);
r0=LD(u32,4,(148u+r2),4243037u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4243043u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4243049u,4243047u);r4=p;pc=t;goto out;}
L40be69:steps+=5;
r2=LD(u32,4,(0u+r6),4243049u);
r0=LD(u32,4,(124u+r2),4243051u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243054u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4243059u,4243057u);r4=p;pc=t;goto out;}
L40be73:steps+=1;
ST(u32,4,(244u+r6),9998u,4243059u);
L40be7d:steps+=9;
r1=LD(u32,4,(80u+r4),4243069u);
ST(u32,4,(0u+X->fs),r1,4243073u);
{u32 x=LD(u32,4,r4,4243080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4243081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243083u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4243086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4243087u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40bea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4243104u:goto L40bea0;
case 4243158u:goto L40bed6;
case 4243191u:goto L40bef7;
case 4243223u:goto L40bf17;
case 4243252u:goto L40bf34;
case 4243259u:goto L40bf3b;
case 4243269u:goto L40bf45;
case 4243272u:goto L40bf48;
case 4243299u:goto L40bf63;
case 4243309u:goto L40bf6d;
case 4243312u:goto L40bf70;
case 4243324u:goto L40bf7c;
case 4243335u:goto L40bf87;
case 4243349u:goto L40bf95;
case 4243359u:goto L40bf9f;
case 4243386u:goto L40bfba;
case 4243405u:goto L40bfcd;
case 4243408u:goto L40bfd0;
case 4243418u:goto L40bfda;
case 4243433u:goto L40bfe9;
case 4243437u:goto L40bfed;
case 4243452u:goto L40bffc;
case 4243457u:goto L40c001;
case 4243470u:goto L40c00e;
case 4243478u:goto L40c016;
default:goto out_flags;}
L40bea0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4243104u);r4=p;}
{u32 x=7813152u,p=r4-4;ST(u32,4,p,x,4243106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4243111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243117u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243123u);r4=p;}
r0=LD(u32,4,(8474856u),4243124u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243131u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4243136u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8546540u),4243146u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bfcd;
L40bed6:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4243158u);r4=p;}
r7=15u;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4243165u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r7,4243174u);
ST(u32,4,(72u+r4),r3,4243178u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4243182u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4243191u,4243186u);r4=p;pc=t;goto out;}
L40bef7:steps+=8;
ST(u32,4,(80u+r4),r3,4243191u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4243195u);r4=p;}
{u32 x=8039460u,p=r4-4;ST(u32,4,p,x,4243197u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r7,4243206u);
ST(u32,4,(44u+r4),r3,4243210u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4243214u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4243223u,4243218u);r4=p;pc=t;goto out;}
L40bf17:steps+=10;
ST(u8,1,(80u+r4),1u,4243223u);
r1=LD(u32,4,(236u+r6),4243228u);
r0=LD(u32,4,(0u+r1),4243234u);
r0=LD(u32,4,(120u+r0),4243236u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243239u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243244u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243249u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4243252u,4243250u);r4=p;pc=t;goto out;}
L40bf34:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4243252u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40bf48;
L40bf3b:steps+=3;
r1=LD(u32,4,(20u+r4),4243259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4243269u,4243264u);r4=p;pc=t;goto out;}
L40bf45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bf48:steps+=6;
ST(u32,4,(80u+r4),4294967295u,4243272u);
{u32 x=LD(u32,4,(68u+r4),4243280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,4243285u);
ST(u32,4,(36u+r4),r3,4243289u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4243293u);
if(cf)goto L40bf70;
L40bf63:steps+=3;
r2=LD(u32,4,(48u+r4),4243299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243303u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4243309u,4243304u);r4=p;pc=t;goto out;}
L40bf6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40bf70:steps+=3;
ST(u32,4,(68u+r4),r7,4243312u);
ST(u32,4,(64u+r4),r3,4243316u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4243320u);
L40bf7c:steps+=2;
r0=(204u+r6);
{u32 t=4248448u,p=r4-4;ST(u32,4,p,4243335u,4243330u);r4=p;pc=t;goto out;}
L40bf87:steps+=5;
r2=LD(u32,4,(0u+r6),4243335u);
r0=LD(u32,4,(148u+r2),4243337u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4243343u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4243349u,4243347u);r4=p;pc=t;goto out;}
L40bf95:steps+=5;
r2=LD(u32,4,(0u+r6),4243349u);
r0=LD(u32,4,(124u+r2),4243351u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243354u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4243359u,4243357u);r4=p;pc=t;goto out;}
L40bf9f:steps+=4;
r7=LD(u32,4,(252u+r6),4243359u);
{u32 x=r7,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(244u+r6),9998u,4243371u);
{u32 t=4248512u,p=r4-4;ST(u32,4,p,4243386u,4243381u);r4=p;pc=t;goto out;}
L40bfba:steps+=8;
r1=LD(u32,4,(72u+r4),4243386u);
ST(u32,4,(0u+X->fs),r1,4243390u);
{u32 x=LD(u32,4,r4,4243397u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4243398u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243399u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243400u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4243404u);r4+=4;goto out;}
L40bfcd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L40bfd0:steps+=3;
r1=LD(u32,4,(208u+r6),4243408u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4243324u;goto out_flags;}goto L40bf7c;}
L40bfda:steps+=5;
r0=LD(u32,4,(212u+r6),4243418u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4243324u;goto out_flags;}goto L40bf7c;}
L40bfe9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40bffc;
L40bfed:steps+=5;
r0=LD(u32,4,(212u+r6),4243437u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c001;
L40bffc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4243457u,4243452u);r4=p;pc=t;goto out;}
L40c001:steps+=4;
r0=LD(u32,4,(208u+r6),4243457u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4243463u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c016;
L40c00e:steps+=4;
r2=LD(u32,4,(0u+r1),4243470u);
r0=LD(u32,4,(0u+r2),4243472u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4243474u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4243478u,4243476u);r4=p;pc=t;goto out;}
L40c016:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4243408u;goto out_flags;}goto L40bfd0;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4243488u:goto L40c020;
case 4243508u:goto L40c034;
case 4243540u:goto L40c054;
case 4243541u:goto L40c055;
default:goto out_flags;}
L40c020:steps+=4;
r0=LD(u32,4,(240u+r1),4243488u);
r2=LD(u32,4,(8546708u),4243494u);
{u32 x=r0,y=(LD(u32,4,(1156u+r2),4243500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40c055;
L40c034:steps+=11;
r0=LD(u32,4,(40u+r1),4243508u);
r2=LD(u32,4,(12u+r4),4243511u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243516u);r4=p;}
r2=LD(u32,4,(12u+r4),4243517u);
ST(u32,4,(240u+r1),r0,4243521u);
r0=LD(u32,4,(16u+r4),4243527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243531u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4243532u);r4=p;}
r7=r1;
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4243540u,4243535u);r4=p;pc=t;goto out;}
L40c054:steps+=1;
{u32 x=LD(u32,4,r4,4243540u);r4+=4;r7=x;}
L40c055:steps+=1;
{pc=LD(u32,4,r4,4243541u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4243552u:goto L40c060;
case 4243584u:goto L40c080;
case 4243593u:goto L40c089;
case 4243616u:goto L40c0a0;
case 4243626u:goto L40c0aa;
case 4243641u:goto L40c0b9;
case 4243645u:goto L40c0bd;
case 4243660u:goto L40c0cc;
case 4243665u:goto L40c0d1;
case 4243684u:goto L40c0e4;
case 4243689u:goto L40c0e9;
default:goto out_flags;}
L40c060:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4243552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4243558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243560u);r4=p;}
r6=r1;
r0=LD(u32,4,(240u+r6),4243563u);
r1=LD(u32,4,(8546708u),4243569u);
{u32 x=r0,y=(LD(u32,4,(1156u+r1),4243575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243581u);r4=p;}
if(!(sf^of))goto L40c0e9;
L40c080:steps+=2;
{u32 x=LD(u8,1,(249u+r6),4243584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c0e9;
L40c089:steps+=5;
r2=LD(u32,4,(40u+r6),4243593u);
r3=LD(u32,4,(12u+r5),4243596u);
ST(u32,4,(240u+r6),r2,4243599u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L40c0a0;
L40c0a0:steps+=3;
r1=LD(u32,4,(208u+r6),4243616u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c0e9;
L40c0aa:steps+=5;
r0=LD(u32,4,(212u+r6),4243626u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40c0e9;
L40c0b9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c0cc;
L40c0bd:steps+=5;
r0=LD(u32,4,(212u+r6),4243645u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c0d1;
L40c0cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4243665u,4243660u);r4=p;pc=t;goto out;}
L40c0d1:steps+=5;
r2=LD(u32,4,(208u+r6),4243665u);
r1=LD(u32,4,(8u+r5),4243671u);
r2=LD(u32,4,(0u+r2+(r7<<2)),4243674u);
r0=r3;
{u32 t=4213280u,p=r4-4;ST(u32,4,p,4243684u,4243679u);r4=p;pc=t;goto out;}
L40c0e4:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4243616u;goto out_flags;}goto L40c0a0;}
L40c0e9:steps+=6;
{u32 x=LD(u32,4,r4,4243689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4243690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4243691u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4243694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4243695u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4243712u:goto L40c100;
case 4243776u:goto L40c140;
case 4243783u:goto L40c147;
case 4243795u:goto L40c153;
case 4243799u:goto L40c157;
case 4243811u:goto L40c163;
case 4243816u:goto L40c168;
case 4243833u:goto L40c179;
case 4243838u:goto L40c17e;
case 4243844u:goto L40c184;
case 4243856u:goto L40c190;
case 4243861u:goto L40c195;
case 4243871u:goto L40c19f;
case 4243888u:goto L40c1b0;
case 4243895u:goto L40c1b7;
case 4243907u:goto L40c1c3;
case 4243911u:goto L40c1c7;
case 4243923u:goto L40c1d3;
case 4243928u:goto L40c1d8;
case 4243945u:goto L40c1e9;
case 4243950u:goto L40c1ee;
case 4243956u:goto L40c1f4;
case 4243968u:goto L40c200;
case 4243973u:goto L40c205;
case 4243983u:goto L40c20f;
case 4243990u:goto L40c216;
case 4243999u:goto L40c21f;
case 4244022u:goto L40c236;
case 4244032u:goto L40c240;
case 4244049u:goto L40c251;
case 4244064u:goto L40c260;
case 4244066u:goto L40c262;
case 4244088u:goto L40c278;
case 4244097u:goto L40c281;
case 4244104u:goto L40c288;
case 4244108u:goto L40c28c;
case 4244116u:goto L40c294;
case 4244120u:goto L40c298;
case 4244132u:goto L40c2a4;
case 4244145u:goto L40c2b1;
case 4244152u:goto L40c2b8;
case 4244157u:goto L40c2bd;
case 4244173u:goto L40c2cd;
case 4244180u:goto L40c2d4;
case 4244184u:goto L40c2d8;
case 4244192u:goto L40c2e0;
case 4244196u:goto L40c2e4;
case 4244208u:goto L40c2f0;
case 4244221u:goto L40c2fd;
case 4244228u:goto L40c304;
case 4244233u:goto L40c309;
case 4244247u:goto L40c317;
case 4244252u:goto L40c31c;
case 4244267u:goto L40c32b;
case 4244281u:goto L40c339;
default:goto out_flags;}
L40c100:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4243712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4243718u);r4=p;}
{u32 x=7941179u,p=r4-4;ST(u32,4,p,x,4243720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4243725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243731u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4243735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4243736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4243737u);r4=p;}
r0=LD(u32,4,(8474856u),4243738u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4243745u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4243750u);
ST(u32,4,(24u+r4),r1,4243756u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4243762u);
r7=(204u+r1);
r4=(0u+r4);
L40c140:steps+=3;
r1=LD(u32,4,(4u+r7),4243776u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c19f;
L40c147:steps+=5;
r0=LD(u32,4,(8u+r7),4243783u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40c19f;
L40c153:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c163;
L40c157:steps+=5;
r0=LD(u32,4,(8u+r7),4243799u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c168;
L40c163:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4243816u,4243811u);r4=p;pc=t;goto out;}
L40c168:steps+=5;
r0=LD(u32,4,(4u+r7),4243816u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4243819u);
r2=LD(u32,4,(8u+r5),4243822u);
{u32 x=LD(u32,4,(204u+r1),4243825u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c17e;
L40c179:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4243776u;goto out_flags;}goto L40c140;}
L40c17e:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c190;
L40c184:steps+=5;
r0=LD(u32,4,(8u+r7),4243844u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c195;
L40c190:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4243861u,4243856u);r4=p;pc=t;goto out;}
L40c195:steps+=3;
r0=LD(u32,4,(4u+r7),4243861u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4243864u);
ST(u32,4,(20u+r4),r1,4243867u);
L40c19f:steps+=4;
r6=LD(u32,4,(24u+r4),4243871u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40c1b0;
L40c1b0:steps+=3;
r1=LD(u32,4,(4u+r6),4243888u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c20f;
L40c1b7:steps+=5;
r0=LD(u32,4,(8u+r6),4243895u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40c20f;
L40c1c3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c1d3;
L40c1c7:steps+=5;
r0=LD(u32,4,(8u+r6),4243911u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c1d8;
L40c1d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4243928u,4243923u);r4=p;pc=t;goto out;}
L40c1d8:steps+=5;
r2=LD(u32,4,(4u+r6),4243928u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4243931u);
r1=LD(u32,4,(8u+r5),4243934u);
{u32 x=LD(u32,4,(204u+r0),4243937u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c1ee;
L40c1e9:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4243888u;goto out_flags;}goto L40c1b0;}
L40c1ee:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c200;
L40c1f4:steps+=5;
r0=LD(u32,4,(8u+r6),4243956u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40c205;
L40c200:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4243973u,4243968u);r4=p;pc=t;goto out;}
L40c205:steps+=3;
r2=LD(u32,4,(4u+r6),4243973u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4243976u);
ST(u32,4,(20u+r4),r0,4243979u);
L40c20f:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4243983u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c236;
L40c216:steps+=2;
{u32 x=LD(u8,1,(8546540u),4243990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c236;
L40c21f:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),4244001u);
ST(u32,4,(0u+X->fs),r1,4244005u);
{u32 x=LD(u32,4,r4,4244012u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244015u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4244018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4244019u);r4+=12;goto out;}
L40c236:steps+=2;
{u32 x=280u,p=r4-4;ST(u32,4,p,x,4244022u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4244032u,4244027u);r4=p;pc=t;goto out;}
L40c240:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4244035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,4244043u);
if(zf)goto L40c262;
L40c251:steps+=6;
r1=LD(u32,4,(8u+r5),4244049u);
r2=LD(u32,4,(24u+r4),4244052u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4244057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244058u);r4=p;}
{u32 t=4205456u,p=r4-4;ST(u32,4,p,4244064u,4244059u);r4=p;pc=t;goto out;}
L40c260:steps+=1;
r3=r0;
L40c262:steps+=7;
ST(u32,4,(48u+r4),4294967295u,4244066u);
r0=LD(u32,4,(0u+r3),4244074u);
r2=LD(u32,4,(12u+r0),4244076u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4244079u);r4=p;}
r1=r3;
ST(u32,4,(24u+r4),r3,4244082u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4244088u,4244086u);r4=p;pc=t;goto out;}
L40c278:steps+=2;
{u32 x=LD(u8,1,(8546540u),4244088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c2cd;
L40c281:steps+=3;
r2=LD(u32,4,(4u+r7),4244097u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c28c;
L40c288:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40c294;
L40c28c:steps+=3;
r1=LD(u32,4,(8u+r7),4244108u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40c294:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c2b1;
L40c298:steps+=5;
r0=LD(u32,4,(12u+r7),4244120u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40c2b1;
L40c2a4:steps+=5;
r0=LD(u32,4,(8u+r7),4244132u);
ST(u32,4,(0u+r0),r3,4244135u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4244140u);
goto L40c31c;
L40c2b1:steps+=3;
r6=LD(u32,4,(8u+r7),4244145u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40c2bd;
L40c2b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4244157u,4244152u);r4=p;pc=t;goto out;}
L40c2bd:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244158u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244163u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244168u);r4=p;}
r0=r7;
goto L40c317;
L40c2cd:steps+=3;
r2=LD(u32,4,(4u+r6),4244173u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40c2d8;
L40c2d4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40c2e0;
L40c2d8:steps+=3;
r1=LD(u32,4,(8u+r6),4244184u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40c2e0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40c2fd;
L40c2e4:steps+=5;
r0=LD(u32,4,(12u+r6),4244196u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40c2fd;
L40c2f0:steps+=5;
r0=LD(u32,4,(8u+r6),4244208u);
ST(u32,4,(0u+r0),r3,4244211u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4244216u);
goto L40c31c;
L40c2fd:steps+=3;
r7=LD(u32,4,(8u+r6),4244221u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40c309;
L40c304:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4244233u,4244228u);r4=p;pc=t;goto out;}
L40c309:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244234u);r4=p;}
r2=(28u+r4);
r0=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4244243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244244u);r4=p;}
r0=r6;
L40c317:steps+=1;
{u32 t=4250336u,p=r4-4;ST(u32,4,p,4244252u,4244247u);r4=p;pc=t;goto out;}
L40c31c:steps+=6;
r6=LD(u32,4,(24u+r4),4244252u);
r2=LD(u32,4,(0u+r6),4244256u);
r0=LD(u32,4,(124u+r2),4244258u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4244261u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4244267u,4244265u);r4=p;pc=t;goto out;}
L40c32b:steps+=5;
r2=LD(u32,4,(0u+r6),4244267u);
r0=LD(u32,4,(148u+r2),4244269u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4244275u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4244281u,4244279u);r4=p;pc=t;goto out;}
L40c339:steps+=10;
r0=r3;
r1=LD(u32,4,(40u+r4),4244283u);
ST(u32,4,(0u+X->fs),r1,4244287u);
{u32 x=LD(u32,4,r4,4244294u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244297u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4244300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4244301u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244304u:goto L40c350;
default:goto out_flags;}
L40c350:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,4244309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244320u:goto L40c360;
default:goto out_flags;}
L40c360:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4244325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244336u:goto L40c370;
case 4244380u:goto L40c39c;
case 4244400u:goto L40c3b0;
case 4244564u:goto L40c454;
default:goto out_flags;}
L40c370:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4244336u);r4=p;}
{u32 x=7937542u,p=r4-4;ST(u32,4,p,x,4244338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4244343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244351u);r4=p;}
r0=LD(u32,4,(8474856u),4244352u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244359u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4244364u);
r6=LD(u32,4,(28u+r4),4244370u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244374u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4244380u,4244375u);r4=p;pc=t;goto out;}
L40c39c:steps+=4;
r7=(136u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244386u);r4=p;}
ST(u32,4,(24u+r4),0u,4244387u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,4244400u,4244395u);r4=p;pc=t;goto out;}
L40c3b0:steps+=19;
ST(u8,1,(20u+r4),1u,4244400u);
ST(u32,4,(180u+r6),8040108u,4244405u);
ST(u32,4,(184u+r6),8040128u,4244415u);
ST(u32,4,(188u+r6),8040152u,4244425u);
ST(u32,4,(192u+r6),8040136u,4244435u);
ST(u32,4,(176u+r6),8040160u,4244445u);
ST(u32,4,(180u+r6),8040200u,4244455u);
ST(u32,4,(184u+r6),8040220u,4244465u);
ST(u32,4,(188u+r6),8040228u,4244475u);
ST(u32,4,(192u+r6),8040236u,4244485u);
r0=r6;
ST(u32,4,(0u+r6),8040788u,4244497u);
ST(u32,4,(0u+r7),8041188u,4244503u);
ST(u32,4,(176u+r6),8041228u,4244509u);
ST(u32,4,(180u+r6),8041268u,4244519u);
ST(u32,4,(184u+r6),8041288u,4244529u);
ST(u32,4,(188u+r6),8041296u,4244539u);
ST(u32,4,(192u+r6),8041304u,4244549u);
{u32 t=4249072u,p=r4-4;ST(u32,4,p,4244564u,4244559u);r4=p;pc=t;goto out;}
L40c454:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4244566u);
ST(u32,4,(0u+X->fs),r1,4244570u);
{u32 x=LD(u32,4,r4,4244577u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244579u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244583u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244592u:goto L40c470;
case 4244718u:goto L40c4ee;
case 4244729u:goto L40c4f9;
case 4244741u:goto L40c505;
case 4244748u:goto L40c50c;
default:goto out_flags;}
L40c470:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4244592u);r4=p;}
{u32 x=7894177u,p=r4-4;ST(u32,4,p,x,4244594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4244599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244605u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244610u);r4=p;}
r0=LD(u32,4,(8474856u),4244611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4244618u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4244623u);
r6=r1;
ST(u32,4,(20u+r4),r6,4244631u);
r7=(136u+r6);
r0=(176u+r6);
ST(u32,4,(0u+r6),8040788u,4244647u);
ST(u32,4,(0u+r7),8041188u,4244653u);
ST(u32,4,(0u+r0),8041228u,4244659u);
ST(u32,4,(180u+r6),8041268u,4244665u);
ST(u32,4,(184u+r6),8041288u,4244675u);
ST(u32,4,(188u+r6),8041296u,4244685u);
ST(u32,4,(192u+r6),8041304u,4244695u);
ST(u32,4,(32u+r4),1u,4244705u);
{u32 t=6673056u,p=r4-4;ST(u32,4,p,4244718u,4244713u);r4=p;pc=t;goto out;}
L40c4ee:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4244718u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4244720u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4244729u,4244724u);r4=p;pc=t;goto out;}
L40c4f9:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,4244731u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,4244741u,4244736u);r4=p;pc=t;goto out;}
L40c505:steps+=2;
r1=r6;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4244748u,4244743u);r4=p;pc=t;goto out;}
L40c50c:steps+=7;
r1=LD(u32,4,(24u+r4),4244748u);
ST(u32,4,(0u+X->fs),r1,4244752u);
{u32 x=LD(u32,4,r4,4244759u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4244760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244761u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4244765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244768u:goto L40c520;
default:goto out_flags;}
L40c520:steps+=2;
r0=(4294967120u+r1);
{pc=LD(u32,4,r4,4244774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244784u:goto L40c530;
default:goto out_flags;}
L40c530:steps+=2;
r0=(4294967120u+r1);
{pc=LD(u32,4,r4,4244790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244800u:goto L40c540;
case 4244841u:goto L40c569;
default:goto out_flags;}
L40c540:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4244800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4244806u);
r0=LD(u32,4,(32u+r0),4244812u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4244821u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4244829u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4244838u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4244841u,4244839u);r4=p;pc=t;goto out;}
L40c569:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4244843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4244844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244848u:goto L40c570;
case 4244902u:goto L40c5a6;
case 4244923u:goto L40c5bb;
default:goto out_flags;}
L40c570:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4244848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4244860u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4244863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244865u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(200u+r7),r0,4244877u);
ST(u32,4,(16u+r4),r1,4244883u);
ST(u32,4,(20u+r4),r0,4244887u);
r3=(136u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,4244902u,4244897u);r4=p;pc=t;goto out;}
L40c5a6:steps+=8;
r0=LD(u32,4,(0u+r3),4244902u);
r2=LD(u32,4,(32u+r0),4244904u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4244907u);r4=p;}
{u32 x=8039528u,p=r4-4;ST(u32,4,p,x,4244909u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4244918u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4244923u,4244921u);r4=p;pc=t;goto out;}
L40c5bb:steps+=7;
ST(u32,4,(200u+r7),0u,4244923u);
{u32 x=LD(u32,4,r4,4244933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4244934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4244935u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4244938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4244939u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4244944u:goto L40c5d0;
case 4244998u:goto L40c606;
case 4245019u:goto L40c61b;
case 4245040u:goto L40c630;
default:goto out_flags;}
L40c5d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4244944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4244956u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4244959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4244960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4244961u);r4=p;}
r7=r1;
r1=8039512u;
r6=(16u+r4);
ST(u32,4,(200u+r7),r0,4244973u);
ST(u32,4,(16u+r4),r1,4244979u);
ST(u32,4,(20u+r4),r0,4244983u);
r3=(136u+r7);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,4244998u,4244993u);r4=p;pc=t;goto out;}
L40c606:steps+=8;
r0=LD(u32,4,(0u+r3),4244998u);
r2=LD(u32,4,(32u+r0),4245000u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4245003u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,4245005u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245014u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4245019u,4245017u);r4=p;pc=t;goto out;}
L40c61b:steps+=7;
ST(u32,4,(200u+r7),0u,4245019u);
{u32 x=LD(u32,4,r4,4245029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4245031u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245034u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245035u);r4+=8;goto out;}
L40c630:steps+=1;
{pc=LD(u32,4,r4,4245040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245056u:goto L40c640;
default:goto out_flags;}
L40c640:steps+=1;
{pc=5356032u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245072u:goto L40c650;
case 4245168u:goto L40c6b0;
case 4245178u:goto L40c6ba;
default:goto out_flags;}
L40c650:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245084u);r4=p;}
r6=LD(u32,4,(8547524u),4245085u);
r0=LD(u32,4,(120u+r6),4245091u);
r2=LD(u32,4,(8u+r0),4245094u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245097u);r4=p;}
r7=LD(u32,4,(8u+r5),4245098u);
ST(u32,4,(8u+r2),r7,4245101u);
ST(u32,4,(0u+r2),4u,4245104u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4245115u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245115u);}
r0=LD(u32,4,(120u+r6),4245118u);
r2=LD(u32,4,(8u+r0),4245121u);
r6=LD(u32,4,(12u+r5),4245124u);
ST(u32,4,(0u+r2),4u,4245127u);
ST(u32,4,(8u+r2),r6,4245133u);
{u32 x=LD(u32,4,(8u+r0),4245136u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245136u);}
r0=LD(u32,4,(136u+r1),4245139u);
r0=LD(u32,4,(32u+r0),4245145u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4245148u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039548u,p=r4-4;ST(u32,4,p,x,4245156u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245165u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4245168u,4245166u);r4=p;pc=t;goto out;}
L40c6b0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245172u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4245178u,4245173u);r4=p;pc=t;goto out;}
L40c6ba:steps+=5;
{u32 x=LD(u32,4,r4,4245178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245179u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245182u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245183u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245200u:goto L40c6d0;
case 4245241u:goto L40c6f9;
case 4245248u:goto L40c700;
default:goto out_flags;}
L40c6d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4245206u);
r0=LD(u32,4,(32u+r0),4245212u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4245221u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039564u,p=r4-4;ST(u32,4,p,x,4245229u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245238u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4245241u,4245239u);r4=p;pc=t;goto out;}
L40c6f9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4245243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245244u);r4+=4;goto out;}
L40c700:steps+=1;
{pc=LD(u32,4,r4,4245248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245264u:goto L40c710;
case 4245305u:goto L40c739;
case 4245312u:goto L40c740;
default:goto out_flags;}
L40c710:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4245270u);
r0=LD(u32,4,(32u+r0),4245276u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4245285u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039576u,p=r4-4;ST(u32,4,p,x,4245293u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245302u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4245305u,4245303u);r4=p;pc=t;goto out;}
L40c739:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4245307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245308u);r4+=4;goto out;}
L40c740:steps+=1;
{pc=LD(u32,4,r4,4245312u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245328u:goto L40c750;
case 4245424u:goto L40c7b0;
case 4245440u:goto L40c7c0;
default:goto out_flags;}
L40c750:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245340u);r4=p;}
r6=LD(u32,4,(8547524u),4245341u);
r0=LD(u32,4,(120u+r6),4245347u);
r2=LD(u32,4,(8u+r0),4245350u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245353u);r4=p;}
r7=LD(u32,4,(8u+r5),4245354u);
ST(u32,4,(8u+r2),r7,4245357u);
ST(u32,4,(0u+r2),4u,4245360u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4245371u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245371u);}
r0=LD(u32,4,(120u+r6),4245374u);
r2=LD(u32,4,(8u+r0),4245377u);
r6=LD(u32,4,(12u+r5),4245380u);
ST(u32,4,(0u+r2),4u,4245383u);
ST(u32,4,(8u+r2),r6,4245389u);
{u32 x=LD(u32,4,(8u+r0),4245392u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245392u);}
r0=LD(u32,4,(136u+r1),4245395u);
r0=LD(u32,4,(32u+r0),4245401u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4245404u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039588u,p=r4-4;ST(u32,4,p,x,4245412u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245421u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4245424u,4245422u);r4=p;pc=t;goto out;}
L40c7b0:steps+=5;
{u32 x=LD(u32,4,r4,4245424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245425u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245429u);r4+=12;goto out;}
L40c7c0:steps+=1;
{pc=LD(u32,4,r4,4245440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245456u:goto L40c7d0;
case 4245552u:goto L40c830;
case 4245568u:goto L40c840;
default:goto out_flags;}
L40c7d0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245468u);r4=p;}
r6=LD(u32,4,(8547524u),4245469u);
r0=LD(u32,4,(120u+r6),4245475u);
r2=LD(u32,4,(8u+r0),4245478u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245481u);r4=p;}
r7=LD(u32,4,(8u+r5),4245482u);
ST(u32,4,(8u+r2),r7,4245485u);
ST(u32,4,(0u+r2),4u,4245488u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4245499u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245499u);}
r0=LD(u32,4,(120u+r6),4245502u);
r2=LD(u32,4,(8u+r0),4245505u);
r6=LD(u32,4,(12u+r5),4245508u);
ST(u32,4,(0u+r2),4u,4245511u);
ST(u32,4,(8u+r2),r6,4245517u);
{u32 x=LD(u32,4,(8u+r0),4245520u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245520u);}
r0=LD(u32,4,(136u+r1),4245523u);
r0=LD(u32,4,(32u+r0),4245529u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4245532u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039600u,p=r4-4;ST(u32,4,p,x,4245540u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245549u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4245552u,4245550u);r4=p;pc=t;goto out;}
L40c830:steps+=5;
{u32 x=LD(u32,4,r4,4245552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4245553u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245557u);r4+=12;goto out;}
L40c840:steps+=1;
{pc=LD(u32,4,r4,4245568u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245584u:goto L40c850;
case 4245633u:goto L40c881;
case 4245648u:goto L40c890;
default:goto out_flags;}
L40c850:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),4245590u);
r2=LD(u32,4,(16u+r5),4245593u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245603u);r4=p;}
r0=LD(u32,4,(12u+r5),4245604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245607u);r4=p;}
r2=LD(u32,4,(8u+r5),4245608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245612u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,4245613u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,4245633u,4245628u);r4=p;pc=t;goto out;}
L40c881:steps+=4;
{u32 x=LD(u32,4,r4,4245633u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245637u);r4+=20;goto out;}
L40c890:steps+=1;
{pc=LD(u32,4,r4,4245648u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245664u:goto L40c8a0;
case 4245713u:goto L40c8d1;
case 4245728u:goto L40c8e0;
default:goto out_flags;}
L40c8a0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),4245670u);
r2=LD(u32,4,(16u+r5),4245673u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4245682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245683u);r4=p;}
r0=LD(u32,4,(12u+r5),4245684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245687u);r4=p;}
r2=LD(u32,4,(8u+r5),4245688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4245692u);r4=p;}
{u32 x=8039624u,p=r4-4;ST(u32,4,p,x,4245693u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,4245713u,4245708u);r4=p;pc=t;goto out;}
L40c8d1:steps+=4;
{u32 x=LD(u32,4,r4,4245713u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245717u);r4+=20;goto out;}
L40c8e0:steps+=1;
{pc=LD(u32,4,r4,4245728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245744u:goto L40c8f0;
case 4245813u:goto L40c935;
case 4245824u:goto L40c940;
default:goto out_flags;}
L40c8f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4245750u);
r0=LD(u32,4,(120u+r0),4245755u);
r2=LD(u32,4,(8u+r0),4245758u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245767u);r4=p;}
r6=LD(u32,4,(8u+r5),4245768u);
ST(u32,4,(0u+r2),4u,4245771u);
ST(u32,4,(8u+r2),r6,4245777u);
{u32 x=LD(u32,4,(8u+r0),4245780u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245780u);}
r2=LD(u32,4,(136u+r1),4245784u);
r2=LD(u32,4,(32u+r2),4245790u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4245793u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039632u,p=r4-4;ST(u32,4,p,x,4245801u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4245810u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4245813u,4245811u);r4=p;pc=t;goto out;}
L40c935:steps+=4;
{u32 x=LD(u32,4,r4,4245813u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245816u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245817u);r4+=8;goto out;}
L40c940:steps+=1;
{pc=LD(u32,4,r4,4245824u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245840u:goto L40c950;
case 4245890u:goto L40c982;
case 4245914u:goto L40c99a;
default:goto out_flags;}
L40c950:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4245852u)))<<0)&255u);
r2=LD(u32,4,(8547524u),4245855u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245861u);r4=p;}
r6=(136u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),4245872u);
r0=LD(u32,4,(120u+r2),4245876u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245879u);r4=p;}
ST(u8,1,(9u+r4),0u,4245880u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4245890u,4245885u);r4=p;pc=t;goto out;}
L40c982:steps+=9;
r0=LD(u32,4,(0u+r6),4245890u);
r2=LD(u32,4,(32u+r0),4245892u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4245898u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,4245900u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4245909u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4245914u,4245912u);r4=p;pc=t;goto out;}
L40c99a:steps+=4;
{u32 x=LD(u32,4,r4,4245914u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4245917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4245918u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245936u:goto L40c9b0;
default:goto out_flags;}
L40c9b0:steps+=1;
{pc=5357264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40c9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4245952u:goto L40c9c0;
case 4246021u:goto L40ca05;
case 4246032u:goto L40ca10;
default:goto out_flags;}
L40c9c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4245952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4245958u);
r0=LD(u32,4,(120u+r0),4245963u);
r2=LD(u32,4,(8u+r0),4245966u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4245975u);r4=p;}
r6=LD(u32,4,(8u+r5),4245976u);
ST(u32,4,(0u+r2),4u,4245979u);
ST(u32,4,(8u+r2),r6,4245985u);
{u32 x=LD(u32,4,(8u+r0),4245988u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4245988u);}
r2=LD(u32,4,(136u+r1),4245992u);
r2=LD(u32,4,(32u+r2),4245998u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4246001u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039652u,p=r4-4;ST(u32,4,p,x,4246009u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246018u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4246021u,4246019u);r4=p;pc=t;goto out;}
L40ca05:steps+=4;
{u32 x=LD(u32,4,r4,4246021u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246025u);r4+=8;goto out;}
L40ca10:steps+=1;
{pc=LD(u32,4,r4,4246032u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ca20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246048u:goto L40ca20;
case 4246117u:goto L40ca65;
default:goto out_flags;}
L40ca20:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4246054u);
r0=LD(u32,4,(120u+r0),4246059u);
r2=LD(u32,4,(8u+r0),4246062u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246071u);r4=p;}
r6=LD(u32,4,(8u+r5),4246072u);
ST(u32,4,(0u+r2),4u,4246075u);
ST(u32,4,(8u+r2),r6,4246081u);
{u32 x=LD(u32,4,(8u+r0),4246084u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246084u);}
r2=LD(u32,4,(136u+r1),4246088u);
r2=LD(u32,4,(32u+r2),4246094u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4246097u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039660u,p=r4-4;ST(u32,4,p,x,4246105u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4246117u,4246115u);r4=p;pc=t;goto out;}
L40ca65:steps+=4;
{u32 x=LD(u32,4,r4,4246117u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ca70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246128u:goto L40ca70;
default:goto out_flags;}
L40ca70:steps+=1;
{pc=5357184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246144u:goto L40ca80;
case 4246185u:goto L40caa9;
default:goto out_flags;}
L40ca80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4246150u);
r0=LD(u32,4,(32u+r0),4246156u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4246165u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,4246173u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246182u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4246185u,4246183u);r4=p;pc=t;goto out;}
L40caa9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4246187u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246192u:goto L40cab0;
default:goto out_flags;}
L40cab0:steps+=1;
{pc=5357200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246208u:goto L40cac0;
case 4246249u:goto L40cae9;
default:goto out_flags;}
L40cac0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4246214u);
r0=LD(u32,4,(32u+r0),4246220u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4246229u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,4246237u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4246249u,4246247u);r4=p;pc=t;goto out;}
L40cae9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4246251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40caf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246256u:goto L40caf0;
default:goto out_flags;}
L40caf0:steps+=1;
{pc=5357040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246272u:goto L40cb00;
case 4246313u:goto L40cb29;
case 4246322u:goto L40cb32;
case 4246336u:goto L40cb40;
default:goto out_flags;}
L40cb00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(136u+r1),4246278u);
r0=LD(u32,4,(32u+r0),4246284u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4246293u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,4246301u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246310u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4246313u,4246311u);r4=p;pc=t;goto out;}
L40cb29:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4246316u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4246322u,4246317u);r4=p;pc=t;goto out;}
L40cb32:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4246324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246325u);r4+=4;goto out;}
L40cb40:steps+=1;
{pc=LD(u32,4,r4,4246336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246352u:goto L40cb50;
case 4246442u:goto L40cbaa;
case 4246464u:goto L40cbc0;
default:goto out_flags;}
L40cb50:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246364u);r4=p;}
r6=LD(u32,4,(8547524u),4246365u);
r0=LD(u32,4,(120u+r6),4246371u);
r2=LD(u32,4,(8u+r0),4246374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246377u);r4=p;}
r7=LD(u32,4,(8u+r5),4246378u);
ST(u32,4,(8u+r2),r7,4246381u);
ST(u32,4,(0u+r2),4u,4246384u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4246395u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246395u);}
r0=LD(u32,4,(120u+r6),4246398u);
r2=LD(u32,4,(8u+r0),4246401u);
r6=LD(u32,4,(12u+r5),4246404u);
ST(u32,4,(0u+r2),4u,4246407u);
ST(u32,4,(8u+r2),r6,4246413u);
{u32 x=LD(u32,4,(8u+r0),4246416u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246416u);}
r0=LD(u32,4,(4294967256u+r1),4246419u);
r0=LD(u32,4,(32u+r0),4246422u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4246425u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,4246430u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246439u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4246442u,4246440u);r4=p;pc=t;goto out;}
L40cbaa:steps+=5;
{u32 x=LD(u32,4,r4,4246442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246443u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246447u);r4+=12;goto out;}
L40cbc0:steps+=1;
{pc=LD(u32,4,r4,4246464u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246480u:goto L40cbd0;
case 4246543u:goto L40cc0f;
case 4246560u:goto L40cc20;
default:goto out_flags;}
L40cbd0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4246486u);
r0=LD(u32,4,(120u+r0),4246491u);
r2=LD(u32,4,(8u+r0),4246494u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246503u);r4=p;}
r6=LD(u32,4,(8u+r5),4246504u);
ST(u32,4,(0u+r2),4u,4246507u);
ST(u32,4,(8u+r2),r6,4246513u);
{u32 x=LD(u32,4,(8u+r0),4246516u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246516u);}
r2=LD(u32,4,(4294967256u+r1),4246520u);
r2=LD(u32,4,(32u+r2),4246523u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4246526u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039716u,p=r4-4;ST(u32,4,p,x,4246531u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246540u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4246543u,4246541u);r4=p;pc=t;goto out;}
L40cc0f:steps+=4;
{u32 x=LD(u32,4,r4,4246543u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246546u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246547u);r4+=8;goto out;}
L40cc20:steps+=1;
{pc=LD(u32,4,r4,4246560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246576u:goto L40cc30;
case 4246670u:goto L40cc8e;
case 4246688u:goto L40cca0;
default:goto out_flags;}
L40cc30:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246588u);r4=p;}
r6=LD(u32,4,(8547524u),4246589u);
r0=LD(u32,4,(120u+r6),4246595u);
r2=LD(u32,4,(8u+r0),4246598u);
ST(u32,4,(0u+r2),4u,4246601u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246607u);r4=p;}
r7=LD(u32,4,(8u+r5),4246608u);
ST(u32,4,(8u+r2),r7,4246611u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4246621u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246621u);}
r0=LD(u32,4,(120u+r6),4246624u);
r6=LD(u32,4,(8u+r0),4246627u);
{u32 x=r1,y=(4294967244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(12u+r5),4246633u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4246636u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4246645u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,4246647u);r4=p;}
ST(u32,4,(8u+r6),r2,4246652u);
{u32 x=LD(u32,4,(8u+r0),4246655u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246655u);}
r0=LD(u32,4,(0u+r1),4246658u);
r0=LD(u32,4,(32u+r0),4246660u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246667u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4246670u,4246668u);r4=p;pc=t;goto out;}
L40cc8e:steps+=5;
{u32 x=LD(u32,4,r4,4246670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4246671u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246674u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246675u);r4+=12;goto out;}
L40cca0:steps+=1;
{pc=LD(u32,4,r4,4246688u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ccb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246704u:goto L40ccb0;
case 4246767u:goto L40ccef;
case 4246784u:goto L40cd00;
default:goto out_flags;}
L40ccb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4246710u);
r0=LD(u32,4,(120u+r0),4246715u);
r2=LD(u32,4,(8u+r0),4246718u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246727u);r4=p;}
r6=LD(u32,4,(8u+r5),4246728u);
ST(u32,4,(0u+r2),4u,4246731u);
ST(u32,4,(8u+r2),r6,4246737u);
{u32 x=LD(u32,4,(8u+r0),4246740u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246740u);}
r2=LD(u32,4,(4294967256u+r1),4246744u);
r2=LD(u32,4,(32u+r2),4246747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4246750u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039748u,p=r4-4;ST(u32,4,p,x,4246755u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246764u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4246767u,4246765u);r4=p;pc=t;goto out;}
L40ccef:steps+=4;
{u32 x=LD(u32,4,r4,4246767u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246771u);r4+=8;goto out;}
L40cd00:steps+=1;
{pc=LD(u32,4,r4,4246784u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246800u:goto L40cd10;
case 4246863u:goto L40cd4f;
case 4246880u:goto L40cd60;
default:goto out_flags;}
L40cd10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4246806u);
r0=LD(u32,4,(120u+r0),4246811u);
r2=LD(u32,4,(8u+r0),4246814u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246823u);r4=p;}
r6=LD(u32,4,(8u+r5),4246824u);
ST(u32,4,(0u+r2),4u,4246827u);
ST(u32,4,(8u+r2),r6,4246833u);
{u32 x=LD(u32,4,(8u+r0),4246836u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4246836u);}
r2=LD(u32,4,(4294967256u+r1),4246840u);
r2=LD(u32,4,(32u+r2),4246843u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4246846u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039768u,p=r4-4;ST(u32,4,p,x,4246851u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246860u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4246863u,4246861u);r4=p;pc=t;goto out;}
L40cd4f:steps+=4;
{u32 x=LD(u32,4,r4,4246863u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246866u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246867u);r4+=8;goto out;}
L40cd60:steps+=1;
{pc=LD(u32,4,r4,4246880u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246896u:goto L40cd70;
case 4246938u:goto L40cd9a;
case 4246960u:goto L40cdb0;
default:goto out_flags;}
L40cd70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),4246902u);
r2=LD(u32,4,(12u+r5),4246905u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4246914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246915u);r4=p;}
r0=LD(u32,4,(8u+r5),4246916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4246919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4246920u);r4=p;}
{u32 x=8039788u,p=r4-4;ST(u32,4,p,x,4246921u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4246938u,4246933u);r4=p;pc=t;goto out;}
L40cd9a:steps+=4;
{u32 x=LD(u32,4,r4,4246938u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4246941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4246942u);r4+=16;goto out;}
L40cdb0:steps+=1;
{pc=LD(u32,4,r4,4246960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4246976u:goto L40cdc0;
case 4247039u:goto L40cdff;
case 4247056u:goto L40ce10;
default:goto out_flags;}
L40cdc0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4246976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4246982u);
r0=LD(u32,4,(120u+r0),4246987u);
r2=LD(u32,4,(8u+r0),4246990u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4246999u);r4=p;}
r6=LD(u32,4,(8u+r5),4247000u);
ST(u32,4,(0u+r2),4u,4247003u);
ST(u32,4,(8u+r2),r6,4247009u);
{u32 x=LD(u32,4,(8u+r0),4247012u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4247012u);}
r2=LD(u32,4,(4294967256u+r1),4247016u);
r2=LD(u32,4,(32u+r2),4247019u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4247022u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039804u,p=r4-4;ST(u32,4,p,x,4247027u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247036u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4247039u,4247037u);r4=p;pc=t;goto out;}
L40cdff:steps+=4;
{u32 x=LD(u32,4,r4,4247039u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247043u);r4+=8;goto out;}
L40ce10:steps+=1;
{pc=LD(u32,4,r4,4247056u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ce20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247072u:goto L40ce20;
case 4247110u:goto L40ce46;
case 4247120u:goto L40ce50;
default:goto out_flags;}
L40ce20:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4247078u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4247078u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),4247081u);
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247090u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4247094u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4247094u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247097u);r4=p;}
{u32 x=r1,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4257440u,p=r4-4;ST(u32,4,p,4247110u,4247105u);r4=p;pc=t;goto out;}
L40ce46:steps+=4;
{u32 x=LD(u32,4,r4,4247110u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247114u);r4+=16;goto out;}
L40ce50:steps+=1;
{pc=LD(u32,4,r4,4247120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247136u:goto L40ce60;
case 4247189u:goto L40ce95;
case 4247210u:goto L40ceaa;
default:goto out_flags;}
L40ce60:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247150u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,4247156u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4247164u);r4=p;}
ST(u32,4,(20u+r1),r0,4247166u);
ST(u32,4,(24u+r1),15u,4247169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247176u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4247177u);
r0=LD(u32,4,(12u+r5),4247180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247183u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4247189u,4247184u);r4=p;pc=t;goto out;}
L40ce95:steps+=6;
r1=LD(u32,4,(8u+r5),4247189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247192u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039836u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,4247210u,4247205u);r4=p;pc=t;goto out;}
L40ceaa:steps+=6;
{u32 x=LD(u32,4,r4,4247210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4247211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4247212u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247215u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247232u:goto L40cec0;
default:goto out_flags;}
L40cec0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4247234u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247248u:goto L40ced0;
case 4247338u:goto L40cf2a;
case 4247348u:goto L40cf34;
default:goto out_flags;}
L40ced0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247260u);r4=p;}
r6=LD(u32,4,(8547524u),4247261u);
r0=LD(u32,4,(120u+r6),4247267u);
r2=LD(u32,4,(8u+r0),4247270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247273u);r4=p;}
r7=LD(u32,4,(8u+r5),4247274u);
ST(u32,4,(8u+r2),r7,4247277u);
ST(u32,4,(0u+r2),4u,4247280u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4247291u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4247291u);}
r0=LD(u32,4,(120u+r6),4247294u);
r2=LD(u32,4,(8u+r0),4247297u);
r6=LD(u32,4,(12u+r5),4247300u);
ST(u32,4,(0u+r2),4u,4247303u);
ST(u32,4,(8u+r2),r6,4247309u);
{u32 x=LD(u32,4,(8u+r0),4247312u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4247312u);}
r0=LD(u32,4,(4294967252u+r1),4247315u);
r0=LD(u32,4,(32u+r0),4247318u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4247321u);r4=p;}
{u32 x=r1,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039852u,p=r4-4;ST(u32,4,p,x,4247326u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247335u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4247338u,4247336u);r4=p;pc=t;goto out;}
L40cf2a:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247342u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4247348u,4247343u);r4=p;pc=t;goto out;}
L40cf34:steps+=5;
{u32 x=LD(u32,4,r4,4247348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4247349u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247352u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247353u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247360u:goto L40cf40;
default:goto out_flags;}
L40cf40:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4247362u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247376u:goto L40cf50;
case 4247446u:goto L40cf96;
case 4247470u:goto L40cfae;
case 4247480u:goto L40cfb8;
default:goto out_flags;}
L40cf50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),4247388u)))<<0)&255u);
r2=LD(u32,4,(8547524u),4247391u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247397u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),4247398u);
r0=LD(u32,4,(120u+r2),4247402u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),4247408u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247411u);r4=p;}
r7=LD(u32,4,(8u+r5),4247412u);
ST(u32,4,(0u+r1),4u,4247415u);
ST(u32,4,(8u+r1),r7,4247421u);
{u32 x=LD(u32,4,(8u+r0),4247424u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4247424u);}
r0=LD(u32,4,(120u+r2),4247428u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247435u);r4=p;}
ST(u8,1,(17u+r4),0u,4247436u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4247446u,4247441u);r4=p;pc=t;goto out;}
L40cf96:steps+=9;
r2=LD(u32,4,(0u+r6),4247446u);
r2=LD(u32,4,(32u+r2),4247448u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4247454u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,4247456u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247465u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4247470u,4247468u);r4=p;pc=t;goto out;}
L40cfae:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247474u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4247480u,4247475u);r4=p;pc=t;goto out;}
L40cfb8:steps+=5;
{u32 x=LD(u32,4,r4,4247480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4247481u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247485u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247488u:goto L40cfc0;
default:goto out_flags;}
L40cfc0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4247490u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40cfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247504u:goto L40cfd0;
case 4247557u:goto L40d005;
case 4247578u:goto L40d01a;
case 4247584u:goto L40d020;
case 4247600u:goto L40d030;
default:goto out_flags;}
L40cfd0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247518u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,4247524u);
r6=r1;
r1=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4247532u);r4=p;}
ST(u32,4,(20u+r1),r0,4247534u);
ST(u32,4,(24u+r1),15u,4247537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247544u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4247545u);
r0=LD(u32,4,(12u+r5),4247548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247551u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4247557u,4247552u);r4=p;pc=t;goto out;}
L40d005:steps+=6;
r1=LD(u32,4,(8u+r5),4247557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247560u);r4=p;}
{u32 x=r6,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=8039876u;
r7=(48u+r4);
{u32 t=4257520u,p=r4-4;ST(u32,4,p,4247578u,4247573u);r4=p;pc=t;goto out;}
L40d01a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247578u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4247584u,4247579u);r4=p;pc=t;goto out;}
L40d020:steps+=6;
{u32 x=LD(u32,4,r4,4247584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4247585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4247586u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247589u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247590u);r4+=12;goto out;}
L40d030:steps+=1;
{pc=LD(u32,4,r4,4247600u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247616u:goto L40d040;
case 4247658u:goto L40d06a;
case 4247680u:goto L40d080;
default:goto out_flags;}
L40d040:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),4247622u);
r2=LD(u32,4,(12u+r5),4247625u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247635u);r4=p;}
r0=LD(u32,4,(8u+r5),4247636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247640u);r4=p;}
{u32 x=8039888u,p=r4-4;ST(u32,4,p,x,4247641u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4247658u,4247653u);r4=p;pc=t;goto out;}
L40d06a:steps+=4;
{u32 x=LD(u32,4,r4,4247658u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247662u);r4+=16;goto out;}
L40d080:steps+=1;
{pc=LD(u32,4,r4,4247680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247696u:goto L40d090;
case 4247759u:goto L40d0cf;
case 4247776u:goto L40d0e0;
default:goto out_flags;}
L40d090:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4247702u);
r0=LD(u32,4,(120u+r0),4247707u);
r2=LD(u32,4,(8u+r0),4247710u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247719u);r4=p;}
r6=LD(u32,4,(8u+r5),4247720u);
ST(u32,4,(0u+r2),4u,4247723u);
ST(u32,4,(8u+r2),r6,4247729u);
{u32 x=LD(u32,4,(8u+r0),4247732u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4247732u);}
r2=LD(u32,4,(4294967240u+r1),4247736u);
r2=LD(u32,4,(32u+r2),4247739u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4247742u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039900u,p=r4-4;ST(u32,4,p,x,4247747u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247756u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4247759u,4247757u);r4=p;pc=t;goto out;}
L40d0cf:steps+=4;
{u32 x=LD(u32,4,r4,4247759u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247763u);r4+=8;goto out;}
L40d0e0:steps+=1;
{pc=LD(u32,4,r4,4247776u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247792u:goto L40d0f0;
case 4247834u:goto L40d11a;
default:goto out_flags;}
L40d0f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),4247798u);
r2=LD(u32,4,(12u+r5),4247801u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247811u);r4=p;}
r0=LD(u32,4,(8u+r5),4247812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4247815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247816u);r4=p;}
{u32 x=8039912u,p=r4-4;ST(u32,4,p,x,4247817u);r4=p;}
{u32 x=r1,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(24u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4247834u,4247829u);r4=p;pc=t;goto out;}
L40d11a:steps+=4;
{u32 x=LD(u32,4,r4,4247834u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247837u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247838u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247856u:goto L40d130;
case 4247903u:goto L40d15f;
case 4247914u:goto L40d16a;
case 4247938u:goto L40d182;
case 4247947u:goto L40d18b;
case 4247964u:goto L40d19c;
case 4247992u:goto L40d1b8;
case 4248001u:goto L40d1c1;
case 4248018u:goto L40d1d2;
case 4248045u:goto L40d1ed;
case 4248052u:goto L40d1f4;
case 4248062u:goto L40d1fe;
case 4248065u:goto L40d201;
case 4248088u:goto L40d218;
case 4248098u:goto L40d222;
case 4248101u:goto L40d225;
default:goto out_flags;}
L40d130:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4247856u);r4=p;}
{u32 x=7898720u,p=r4-4;ST(u32,4,p,x,4247858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4247863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247869u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247874u);r4=p;}
r0=LD(u32,4,(8474856u),4247875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247882u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4247887u);
r5=LD(u32,4,(84u+r4),4247893u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247897u);r4=p;}
{u32 t=4249936u,p=r4-4;ST(u32,4,p,4247903u,4247898u);r4=p;pc=t;goto out;}
L40d15f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4247905u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d225;
L40d16a:steps+=5;
r0=8039248u;
ST(u32,4,(64u+r4),15u,4247919u);
ST(u32,4,(60u+r4),r3,4247927u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4247931u);
r2=(1u+r0);
L40d182:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4247938u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4247938u;goto out_flags;}goto L40d182;}
L40d18b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4247949u);r4=p;}
{u32 x=8039248u,p=r4-4;ST(u32,4,p,x,4247950u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4247964u,4247959u);r4=p;pc=t;goto out;}
L40d19c:steps+=6;
ST(u32,4,(76u+r4),r3,4247964u);
r0=8039236u;
ST(u32,4,(36u+r4),15u,4247973u);
ST(u32,4,(32u+r4),r3,4247981u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4247985u);
r2=(1u+r0);
L40d1b8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4247992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4247992u;goto out_flags;}goto L40d1b8;}
L40d1c1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248003u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4248004u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4248018u,4248013u);r4=p;pc=t;goto out;}
L40d1d2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248018u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4248023u);
r1=LD(u32,4,(8547524u),4248028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248034u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248035u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4248045u,4248040u);r4=p;pc=t;goto out;}
L40d1ed:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4248045u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40d201;
L40d1f4:steps+=3;
r2=LD(u32,4,(16u+r4),4248052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4248062u,4248057u);r4=p;pc=t;goto out;}
L40d1fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d201:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4248065u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4248070u);
ST(u32,4,(32u+r4),r3,4248078u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4248082u);
if(cf)goto L40d225;
L40d218:steps+=3;
r0=LD(u32,4,(44u+r4),4248088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248092u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4248098u,4248093u);r4=p;pc=t;goto out;}
L40d222:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d225:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4248103u);
ST(u32,4,(0u+X->fs),r1,4248107u);
{u32 x=LD(u32,4,r4,4248114u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4248115u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4248116u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4248120u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248128u:goto L40d240;
case 4248144u:goto L40d250;
case 4248151u:goto L40d257;
case 4248157u:goto L40d25d;
case 4248160u:goto L40d260;
default:goto out_flags;}
L40d240:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4248130u);
ST(u32,4,(8u+r0),r1,4248133u);
ST(u32,4,(12u+r0),r1,4248136u);
{pc=LD(u32,4,r4,4248139u);r4+=4;goto out;}
L40d250:steps+=3;
r0=LD(u32,4,(4u+r6),4248144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d260;
L40d257:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248151u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4248157u,4248152u);r4=p;pc=t;goto out;}
L40d25d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d260:steps+=4;
ST(u32,4,(4u+r6),0u,4248160u);
ST(u32,4,(8u+r6),0u,4248167u);
ST(u32,4,(12u+r6),0u,4248174u);
{pc=LD(u32,4,r4,4248181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248192u:goto L40d280;
case 4248207u:goto L40d28f;
case 4248212u:goto L40d294;
case 4248234u:goto L40d2aa;
case 4248275u:goto L40d2d3;
case 4248280u:goto L40d2d8;
default:goto out_flags;}
L40d280:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248192u);r4=p;}
r3=LD(u32,4,(4u+r7),4248193u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4248196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4248199u);
if((cf|zf))goto L40d294;
L40d28f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248212u,4248207u);r4=p;pc=t;goto out;}
L40d294:steps+=5;
ST(u32,4,(4u+r6),r3,4248212u);
ST(u32,4,(0u+r6),r7,4248215u);
r0=r6;
{u32 x=LD(u32,4,r4,4248219u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4248220u);r4+=4;goto out;}
L40d2aa:steps+=4;
r0=LD(u32,4,(8u+r0),4248234u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4248242u);r4+=4;goto out;}
L40d2d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248280u,4248275u);r4=p;pc=t;goto out;}
L40d2d8:steps+=3;
r0=LD(u32,4,(4u+r6),4248280u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4248286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248288u:goto L40d2e0;
case 4248299u:goto L40d2eb;
case 4248303u:goto L40d2ef;
case 4248311u:goto L40d2f7;
case 4248315u:goto L40d2fb;
case 4248327u:goto L40d307;
case 4248345u:goto L40d319;
case 4248352u:goto L40d320;
case 4248357u:goto L40d325;
case 4248372u:goto L40d334;
default:goto out_flags;}
L40d2e0:steps+=5;
r1=LD(u32,4,(4u+r6),4248288u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248296u);r4=p;}
if(!zf)goto L40d2ef;
L40d2eb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L40d2f7;
L40d2ef:steps+=3;
r2=LD(u32,4,(8u+r6),4248303u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L40d2f7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d319;
L40d2fb:steps+=5;
r0=LD(u32,4,(12u+r6),4248315u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d319;
L40d307:steps+=8;
r0=LD(u32,4,(8u+r6),4248327u);
r1=LD(u32,4,(0u+r3),4248330u);
ST(u32,4,(0u+r0),r1,4248332u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4248337u);
{u32 x=LD(u32,4,r4,4248340u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4248344u);r4+=4;goto out;}
L40d319:steps+=3;
r7=LD(u32,4,(8u+r6),4248345u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40d325;
L40d320:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248357u,4248352u);r4=p;pc=t;goto out;}
L40d325:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248359u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248364u);r4=p;}
r0=r6;
{u32 t=4250336u,p=r4-4;ST(u32,4,p,4248372u,4248367u);r4=p;pc=t;goto out;}
L40d334:steps+=3;
{u32 x=LD(u32,4,r4,4248372u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4248376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248384u:goto L40d340;
case 4248404u:goto L40d354;
case 4248417u:goto L40d361;
case 4248420u:goto L40d364;
default:goto out_flags;}
L40d340:steps+=8;
r0=LD(u32,4,(8u+r7),4248384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248387u);r4=p;}
r6=LD(u32,4,(12u+r4),4248388u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40d364;
L40d354:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248411u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4248417u,4248412u);r4=p;pc=t;goto out;}
L40d361:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d364:steps+=7;
r0=LD(u32,4,(8u+r4),4248420u);
{u32 x=LD(u32,4,(8u+r7),4248424u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4248424u);}
ST(u32,4,(0u+r3),r0,4248428u);
ST(u32,4,(4u+r3),r6,4248430u);
r0=r3;
{u32 x=LD(u32,4,r4,4248435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4248436u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248448u:goto L40d380;
case 4248470u:goto L40d396;
case 4248475u:goto L40d39b;
case 4248483u:goto L40d3a3;
case 4248488u:goto L40d3a8;
case 4248502u:goto L40d3b6;
default:goto out_flags;}
L40d380:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4248448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248458u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248461u);r4=p;}
r7=LD(u32,4,(8u+r3),4248462u);
{u32 x=LD(u32,4,(4u+r3),4248465u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40d39b;
L40d396:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248475u,4248470u);r4=p;pc=t;goto out;}
L40d39b:steps+=3;
r6=LD(u32,4,(4u+r3),4248475u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4248478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40d3a8;
L40d3a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248488u,4248483u);r4=p;pc=t;goto out;}
L40d3a8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248490u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248491u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248496u);r4=p;}
{u32 t=4250480u,p=r4-4;ST(u32,4,p,4248502u,4248497u);r4=p;pc=t;goto out;}
L40d3b6:steps+=6;
{u32 x=LD(u32,4,r4,4248502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4248503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4248504u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4248507u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4248508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248512u:goto L40d3c0;
case 4248528u:goto L40d3d0;
case 4248533u:goto L40d3d5;
case 4248541u:goto L40d3dd;
case 4248546u:goto L40d3e2;
case 4248550u:goto L40d3e6;
case 4248562u:goto L40d3f2;
case 4248565u:goto L40d3f5;
default:goto out_flags;}
L40d3c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4248512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248518u);r4=p;}
r3=LD(u32,4,(8u+r7),4248519u);
{u32 x=LD(u32,4,(4u+r7),4248522u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248525u);r4=p;}
if((cf|zf))goto L40d3d5;
L40d3d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248533u,4248528u);r4=p;pc=t;goto out;}
L40d3d5:steps+=3;
r6=LD(u32,4,(4u+r7),4248533u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4248536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40d3e2;
L40d3dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248546u,4248541u);r4=p;pc=t;goto out;}
L40d3e2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d3f5;
L40d3e6:steps+=4;
r2=r6;
r6=LD(u32,4,(8u+r7),4248552u);
r1=r3;
{u32 t=4264320u,p=r4-4;ST(u32,4,p,4248562u,4248557u);r4=p;pc=t;goto out;}
L40d3f2:steps+=1;
ST(u32,4,(8u+r7),r0,4248562u);
L40d3f5:steps+=5;
{u32 x=LD(u32,4,r4,4248565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4248566u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4248569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4248570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248576u:goto L40d400;
case 4248623u:goto L40d42f;
case 4248634u:goto L40d43a;
case 4248658u:goto L40d452;
case 4248667u:goto L40d45b;
case 4248684u:goto L40d46c;
case 4248720u:goto L40d490;
case 4248747u:goto L40d4ab;
case 4248754u:goto L40d4b2;
case 4248764u:goto L40d4bc;
case 4248767u:goto L40d4bf;
case 4248790u:goto L40d4d6;
case 4248800u:goto L40d4e0;
case 4248803u:goto L40d4e3;
default:goto out_flags;}
L40d400:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4248576u);r4=p;}
{u32 x=7898672u,p=r4-4;ST(u32,4,p,x,4248578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4248583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248589u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4248594u);r4=p;}
r0=LD(u32,4,(8474856u),4248595u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248602u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4248607u);
r5=LD(u32,4,(84u+r4),4248613u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4248617u);r4=p;}
{u32 t=4250880u,p=r4-4;ST(u32,4,p,4248623u,4248618u);r4=p;pc=t;goto out;}
L40d42f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4248625u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d4e3;
L40d43a:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,4248639u);
ST(u32,4,(60u+r4),r3,4248647u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4248651u);
r2=(1u+r0);
L40d452:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4248658u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4248658u;goto out_flags;}goto L40d452;}
L40d45b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248669u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4248670u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4248684u,4248679u);r4=p;pc=t;goto out;}
L40d46c:steps+=8;
ST(u32,4,(76u+r4),r3,4248684u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4248688u);r4=p;}
{u32 x=8039288u,p=r4-4;ST(u32,4,p,x,4248690u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4248699u);
ST(u32,4,(40u+r4),r3,4248707u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4248711u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4248720u,4248715u);r4=p;pc=t;goto out;}
L40d490:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248720u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4248725u);
r1=LD(u32,4,(8547524u),4248730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248737u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4248747u,4248742u);r4=p;pc=t;goto out;}
L40d4ab:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4248747u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40d4bf;
L40d4b2:steps+=3;
r2=LD(u32,4,(16u+r4),4248754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248758u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4248764u,4248759u);r4=p;pc=t;goto out;}
L40d4bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d4bf:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4248767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4248772u);
ST(u32,4,(32u+r4),r3,4248780u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4248784u);
if(cf)goto L40d4e3;
L40d4d6:steps+=3;
r0=LD(u32,4,(44u+r4),4248790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4248800u,4248795u);r4=p;pc=t;goto out;}
L40d4e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d4e3:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4248805u);
ST(u32,4,(0u+X->fs),r1,4248809u);
{u32 x=LD(u32,4,r4,4248816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4248817u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4248818u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4248822u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248832u:goto L40d500;
case 4248843u:goto L40d50b;
case 4248848u:goto L40d510;
case 4248860u:goto L40d51c;
case 4248865u:goto L40d521;
case 4248870u:goto L40d526;
default:goto out_flags;}
L40d500:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248832u);r4=p;}
r6=LD(u32,4,(0u+r0),4248833u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248837u);r4=p;}
r7=LD(u32,4,(4u+r0),4248838u);
if(!zf)goto L40d510;
L40d50b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248848u,4248843u);r4=p;pc=t;goto out;}
L40d510:steps+=4;
r0=LD(u32,4,(12u+r4),4248848u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4248855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40d521;
L40d51c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4248860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d526;
L40d521:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4248870u,4248865u);r4=p;pc=t;goto out;}
L40d526:steps+=6;
ST(u32,4,(4u+r3),r7,4248870u);
{u32 x=LD(u32,4,r4,4248873u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4248874u);
r0=r3;
{u32 x=LD(u32,4,r4,4248878u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4248879u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248896u:goto L40d540;
case 4248904u:goto L40d548;
case 4248911u:goto L40d54f;
case 4248917u:goto L40d555;
case 4248920u:goto L40d558;
default:goto out_flags;}
L40d540:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248896u);r4=p;}
r6=r1;
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4248904u,4248899u);r4=p;pc=t;goto out;}
L40d548:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4248904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d558;
L40d54f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4248917u,4248912u);r4=p;pc=t;goto out;}
L40d555:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d558:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4248922u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4248923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248928u:goto L40d560;
default:goto out_flags;}
L40d560:steps+=10;
ST(u32,4,(4u+r0),8040108u,4248928u);
ST(u32,4,(8u+r0),8040128u,4248935u);
ST(u32,4,(12u+r0),8040152u,4248942u);
ST(u32,4,(16u+r0),8040136u,4248949u);
ST(u32,4,(0u+r0),8040160u,4248956u);
ST(u32,4,(4u+r0),8040200u,4248962u);
ST(u32,4,(8u+r0),8040220u,4248969u);
ST(u32,4,(12u+r0),8040228u,4248976u);
ST(u32,4,(16u+r0),8040236u,4248983u);
{pc=LD(u32,4,r4,4248990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248992u:goto L40d5a0;
default:goto out_flags;}
L40d5a0:steps+=2;
ST(u32,4,(0u+r0),8040076u,4248992u);
{pc=LD(u32,4,r4,4248998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249008u:goto L40d5b0;
default:goto out_flags;}
L40d5b0:steps+=2;
ST(u32,4,(0u+r0),8040108u,4249008u);
{pc=LD(u32,4,r4,4249014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249024u:goto L40d5c0;
default:goto out_flags;}
L40d5c0:steps+=2;
ST(u32,4,(0u+r0),8040128u,4249024u);
{pc=LD(u32,4,r4,4249030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249040u:goto L40d5d0;
default:goto out_flags;}
L40d5d0:steps+=2;
ST(u32,4,(0u+r0),8040152u,4249040u);
{pc=LD(u32,4,r4,4249046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249056u:goto L40d5e0;
default:goto out_flags;}
L40d5e0:steps+=2;
ST(u32,4,(0u+r0),8040136u,4249056u);
{pc=LD(u32,4,r4,4249062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249072u:goto L40d5f0;
case 4249090u:goto L40d602;
case 4249098u:goto L40d60a;
case 4249100u:goto L40d60c;
case 4249143u:goto L40d637;
case 4249150u:goto L40d63e;
case 4249179u:goto L40d65b;
case 4249197u:goto L40d66d;
case 4249215u:goto L40d67f;
case 4249225u:goto L40d689;
case 4249235u:goto L40d693;
case 4249379u:goto L40d723;
case 4249523u:goto L40d7b3;
case 4249573u:goto L40d7e5;
case 4249584u:goto L40d7f0;
case 4249595u:goto L40d7fb;
case 4249606u:goto L40d806;
case 4249617u:goto L40d811;
case 4249628u:goto L40d81c;
case 4249639u:goto L40d827;
case 4249650u:goto L40d832;
case 4249661u:goto L40d83d;
case 4249672u:goto L40d848;
case 4249683u:goto L40d853;
case 4249689u:goto L40d859;
case 4249700u:goto L40d864;
case 4249711u:goto L40d86f;
case 4249722u:goto L40d87a;
case 4249733u:goto L40d885;
case 4249739u:goto L40d88b;
case 4249750u:goto L40d896;
case 4249761u:goto L40d8a1;
case 4249767u:goto L40d8a7;
case 4249778u:goto L40d8b2;
case 4249789u:goto L40d8bd;
case 4249800u:goto L40d8c8;
case 4249811u:goto L40d8d3;
case 4249817u:goto L40d8d9;
case 4249823u:goto L40d8df;
case 4249834u:goto L40d8ea;
case 4249840u:goto L40d8f0;
case 4249846u:goto L40d8f6;
case 4249857u:goto L40d901;
case 4249868u:goto L40d90c;
case 4249879u:goto L40d917;
case 4249890u:goto L40d922;
case 4249896u:goto L40d928;
case 4249907u:goto L40d933;
case 4249918u:goto L40d93e;
default:goto out_flags;}
L40d5f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4249072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4249081u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249087u);r4=p;}
if(zf)goto L40d60a;
L40d602:steps+=2;
r1=(176u+r3);
goto L40d60c;
L40d60a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40d60c:steps+=13;
r0=LD(u32,4,(8547480u),4249100u);
ST(u32,4,(20u+r1),r0,4249105u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,4249111u);
r0=LD(u32,4,(8765068u),4249116u);
r2=LD(u32,4,(4u+r0),4249121u);
ST(u32,4,(12u+r4),r1,4249124u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249137u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,4249143u,4249138u);r4=p;pc=t;goto out;}
L40d637:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,4249150u,4249145u);r4=p;pc=t;goto out;}
L40d63e:steps+=9;
ST(u32,4,(0u+r7),r6,4249150u);
r0=LD(u32,4,(4u+r6),4249152u);
ST(u32,4,(0u+r0),r6,4249155u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249163u);r4=p;}
ST(u8,1,(64u+r3),1u,4249164u);
ST(u32,4,(200u+r3),r6,4249168u);
{u32 t=4253664u,p=r4-4;ST(u32,4,p,4249179u,4249174u);r4=p;pc=t;goto out;}
L40d65b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249187u);r4=p;}
ST(u32,4,(16u+r4),r2,4249188u);
{u32 t=4257792u,p=r4-4;ST(u32,4,p,4249197u,4249192u);r4=p;pc=t;goto out;}
L40d66d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249205u);r4=p;}
ST(u32,4,(16u+r4),r1,4249206u);
{u32 t=4258128u,p=r4-4;ST(u32,4,p,4249215u,4249210u);r4=p;pc=t;goto out;}
L40d67f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249219u);r4=p;}
{u32 t=4258512u,p=r4-4;ST(u32,4,p,4249225u,4249220u);r4=p;pc=t;goto out;}
L40d689:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249229u);r4=p;}
{u32 t=4258848u,p=r4-4;ST(u32,4,p,4249235u,4249230u);r4=p;pc=t;goto out;}
L40d693:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249237u);r4=p;}
r0=4252032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249244u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4251552u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249253u);r4=p;}
r7=4251488u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249260u);r4=p;}
r0=4251328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249266u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249269u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249275u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249278u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249284u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249287u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249293u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249296u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249302u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249305u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249311u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249314u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249320u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249325u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249331u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249334u);r4=p;}
r0=4275552u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249340u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249343u);r4=p;}
r0=4275360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249349u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249352u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249358u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249361u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249367u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249370u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249376u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40d723:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249379u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249385u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249388u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249394u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249397u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249403u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249406u);r4=p;}
r0=4275520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249412u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249415u);r4=p;}
r0=4275312u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249421u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249424u);r4=p;}
r0=4275184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249430u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249433u);r4=p;}
r0=4275616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249439u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249442u);r4=p;}
r0=4275488u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249448u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249451u);r4=p;}
r0=4275296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249457u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249460u);r4=p;}
r0=4275168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249466u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249469u);r4=p;}
r0=4275600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249475u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249478u);r4=p;}
r0=4275472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249484u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249487u);r4=p;}
r0=4275280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249493u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249496u);r4=p;}
r0=4275712u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249502u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249505u);r4=p;}
r0=4275584u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249511u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249514u);r4=p;}
r0=4275264u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249520u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40d7b3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249523u);r4=p;}
r0=4275424u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249529u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249532u);r4=p;}
r0=4251504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249538u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249541u);r4=p;}
r0=4251520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4249548u);r4=p;}
r0=4251536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249554u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249562u);r4=p;}
r7=8039536u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249573u,4249568u);r4=p;pc=t;goto out;}
L40d7e5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249573u);r4=p;}
r7=8039528u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249584u,4249579u);r4=p;pc=t;goto out;}
L40d7f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249584u);r4=p;}
r7=8039504u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249595u,4249590u);r4=p;pc=t;goto out;}
L40d7fb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249595u);r4=p;}
r7=8039548u;
{u32 t=4259568u,p=r4-4;ST(u32,4,p,4249606u,4249601u);r4=p;pc=t;goto out;}
L40d806:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249606u);r4=p;}
r7=8039564u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249617u,4249612u);r4=p;pc=t;goto out;}
L40d811:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249617u);r4=p;}
r7=8039576u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249628u,4249623u);r4=p;pc=t;goto out;}
L40d81c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249628u);r4=p;}
r7=8039588u;
{u32 t=4259904u,p=r4-4;ST(u32,4,p,4249639u,4249634u);r4=p;pc=t;goto out;}
L40d827:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249639u);r4=p;}
r7=8039600u;
{u32 t=4259904u,p=r4-4;ST(u32,4,p,4249650u,4249645u);r4=p;pc=t;goto out;}
L40d832:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249650u);r4=p;}
r7=8039612u;
{u32 t=4260240u,p=r4-4;ST(u32,4,p,4249661u,4249656u);r4=p;pc=t;goto out;}
L40d83d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249661u);r4=p;}
r7=8039624u;
{u32 t=4260240u,p=r4-4;ST(u32,4,p,4249672u,4249667u);r4=p;pc=t;goto out;}
L40d848:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249672u);r4=p;}
r7=8039632u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249683u,4249678u);r4=p;pc=t;goto out;}
L40d853:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249683u);r4=p;}
{u32 t=4260912u,p=r4-4;ST(u32,4,p,4249689u,4249684u);r4=p;pc=t;goto out;}
L40d859:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249689u);r4=p;}
r7=8039652u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249700u,4249695u);r4=p;pc=t;goto out;}
L40d864:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249700u);r4=p;}
r7=8039660u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249711u,4249706u);r4=p;pc=t;goto out;}
L40d86f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249711u);r4=p;}
r7=8039668u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249722u,4249717u);r4=p;pc=t;goto out;}
L40d87a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249722u);r4=p;}
r7=8039680u;
{u32 t=4259232u,p=r4-4;ST(u32,4,p,4249733u,4249728u);r4=p;pc=t;goto out;}
L40d885:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249733u);r4=p;}
{u32 t=4261248u,p=r4-4;ST(u32,4,p,4249739u,4249734u);r4=p;pc=t;goto out;}
L40d88b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249739u);r4=p;}
r7=8039704u;
{u32 t=4259904u,p=r4-4;ST(u32,4,p,4249750u,4249745u);r4=p;pc=t;goto out;}
L40d896:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249750u);r4=p;}
r7=8039716u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249761u,4249756u);r4=p;pc=t;goto out;}
L40d8a1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249761u);r4=p;}
{u32 t=4261584u,p=r4-4;ST(u32,4,p,4249767u,4249762u);r4=p;pc=t;goto out;}
L40d8a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249767u);r4=p;}
r7=8039748u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249778u,4249773u);r4=p;pc=t;goto out;}
L40d8b2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249778u);r4=p;}
r7=8039768u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249789u,4249784u);r4=p;pc=t;goto out;}
L40d8bd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249789u);r4=p;}
r7=8039788u;
{u32 t=4261920u,p=r4-4;ST(u32,4,p,4249800u,4249795u);r4=p;pc=t;goto out;}
L40d8c8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249800u);r4=p;}
r7=8039804u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249811u,4249806u);r4=p;pc=t;goto out;}
L40d8d3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249811u);r4=p;}
{u32 t=4262256u,p=r4-4;ST(u32,4,p,4249817u,4249812u);r4=p;pc=t;goto out;}
L40d8d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249817u);r4=p;}
{u32 t=4262592u,p=r4-4;ST(u32,4,p,4249823u,4249818u);r4=p;pc=t;goto out;}
L40d8df:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249823u);r4=p;}
r7=8039852u;
{u32 t=4259568u,p=r4-4;ST(u32,4,p,4249834u,4249829u);r4=p;pc=t;goto out;}
L40d8ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249834u);r4=p;}
{u32 t=4262928u,p=r4-4;ST(u32,4,p,4249840u,4249835u);r4=p;pc=t;goto out;}
L40d8f0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249840u);r4=p;}
{u32 t=4263264u,p=r4-4;ST(u32,4,p,4249846u,4249841u);r4=p;pc=t;goto out;}
L40d8f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249846u);r4=p;}
r7=8039888u;
{u32 t=4261920u,p=r4-4;ST(u32,4,p,4249857u,4249852u);r4=p;pc=t;goto out;}
L40d901:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249857u);r4=p;}
r7=8039900u;
{u32 t=4260576u,p=r4-4;ST(u32,4,p,4249868u,4249863u);r4=p;pc=t;goto out;}
L40d90c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249868u);r4=p;}
r7=8039912u;
{u32 t=4261920u,p=r4-4;ST(u32,4,p,4249879u,4249874u);r4=p;pc=t;goto out;}
L40d917:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249879u);r4=p;}
r7=8039992u;
{u32 t=4263600u,p=r4-4;ST(u32,4,p,4249890u,4249885u);r4=p;pc=t;goto out;}
L40d922:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249890u);r4=p;}
{u32 t=4263936u,p=r4-4;ST(u32,4,p,4249896u,4249891u);r4=p;pc=t;goto out;}
L40d928:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249896u);r4=p;}
r7=8040024u;
{u32 t=4263600u,p=r4-4;ST(u32,4,p,4249907u,4249902u);r4=p;pc=t;goto out;}
L40d933:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249907u);r4=p;}
r7=8040032u;
{u32 t=4263600u,p=r4-4;ST(u32,4,p,4249918u,4249913u);r4=p;pc=t;goto out;}
L40d93e:steps+=6;
{u32 x=LD(u32,4,r4,4249918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4249919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4249920u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4249923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4249924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249936u:goto L40d950;
case 4250016u:goto L40d9a0;
case 4250025u:goto L40d9a9;
case 4250042u:goto L40d9ba;
case 4250080u:goto L40d9e0;
case 4250088u:goto L40d9e8;
case 4250092u:goto L40d9ec;
case 4250097u:goto L40d9f1;
case 4250128u:goto L40da10;
case 4250138u:goto L40da1a;
case 4250141u:goto L40da1d;
case 4250147u:goto L40da23;
case 4250176u:goto L40da40;
case 4250185u:goto L40da49;
case 4250198u:goto L40da56;
case 4250221u:goto L40da6d;
case 4250227u:goto L40da73;
case 4250237u:goto L40da7d;
case 4250240u:goto L40da80;
case 4250282u:goto L40daaa;
default:goto out_flags;}
L40d950:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4249936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4249942u);r4=p;}
{u32 x=7894096u,p=r4-4;ST(u32,4,p,x,4249944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4249949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249955u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4249959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249961u);r4=p;}
r0=LD(u32,4,(8474856u),4249962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249969u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4249974u);
r0=LD(u32,4,(8u+r5),4249980u);
ST(u32,4,(0u+r0),8039236u,4249983u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8039236u;
ST(u32,4,(52u+r4),15u,4249996u);
ST(u32,4,(48u+r4),r3,4250004u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4250008u);
r1=(1u+r0);

L40d9a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4250016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4250016u;goto out_flags;}goto L40d9a0;}
L40d9a9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250027u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4250028u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4250042u,4250037u);r4=p;pc=t;goto out;}
L40d9ba:steps+=9;
ST(u32,4,(96u+r4),r3,4250042u);
r6=LD(u32,4,(8547524u),4250046u);
r7=LD(u32,4,(472u+r6),4250052u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250068u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4250080u,4250075u);r4=p;pc=t;goto out;}
L40d9e0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4250082u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d9ec;
L40d9e8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d9f1;
L40d9ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250097u,4250092u);r4=p;pc=t;goto out;}
L40d9f1:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4250097u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4250100u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4250111u);
{u32 x=LD(u32,4,(52u+r4),4250119u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4250123u);
if(cf)goto L40da1d;
L40da10:steps+=3;
r0=LD(u32,4,(32u+r4),4250128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4250138u,4250133u);r4=p;pc=t;goto out;}
L40da1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40da1d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4250141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40da80;
L40da23:steps+=7;
r1=LD(u32,4,(0u+r7),4250147u);
r0=r1;
ST(u32,4,(80u+r4),15u,4250151u);
ST(u32,4,(76u+r4),0u,4250159u);
ST(u8,1,(60u+r4),0u,4250167u);
r6=(1u+r0);

L40da40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4250176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4250176u;goto out_flags;}goto L40da40;}
L40da49:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250188u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4250198u,4250193u);r4=p;pc=t;goto out;}
L40da56:steps+=5;
{u32 x=4252560u,p=r4-4;ST(u32,4,p,x,4250198u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250207u);r4=p;}
ST(u32,4,(104u+r4),1u,4250208u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4250221u,4250216u);r4=p;pc=t;goto out;}
L40da6d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4250221u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40da80;
L40da73:steps+=3;
r2=LD(u32,4,(60u+r4),4250227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4250237u,4250232u);r4=p;pc=t;goto out;}
L40da7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40da80:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4250242u);
ST(u32,4,(0u+X->fs),r1,4250246u);
{u32 x=LD(u32,4,r4,4250253u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4250254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4250255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4250256u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4250259u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4250260u);r4+=8;goto out;}
L40daaa:steps+=4;
r0=LD(u32,4,(12u+r0),4250282u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4250290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250304u:goto L40dac0;
case 4250319u:goto L40dacf;
case 4250324u:goto L40dad4;
default:goto out_flags;}
L40dac0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4250304u);r4=p;}
r3=LD(u32,4,(8u+r7),4250305u);
{u32 x=LD(u32,4,(4u+r7),4250308u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4250311u);
if((cf|zf))goto L40dad4;
L40dacf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250324u,4250319u);r4=p;pc=t;goto out;}
L40dad4:steps+=5;
ST(u32,4,(4u+r6),r3,4250324u);
ST(u32,4,(0u+r6),r7,4250327u);
r0=r6;
{u32 x=LD(u32,4,r4,4250331u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4250332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250336u:goto L40dae0;
case 4250354u:goto L40daf2;
case 4250366u:goto L40dafe;
case 4250370u:goto L40db02;
case 4250374u:goto L40db06;
case 4250379u:goto L40db0b;
case 4250383u:goto L40db0f;
case 4250387u:goto L40db13;
case 4250392u:goto L40db18;
case 4250401u:goto L40db21;
case 4250417u:goto L40db31;
case 4250425u:goto L40db39;
case 4250430u:goto L40db3e;
case 4250442u:goto L40db4a;
case 4250447u:goto L40db4f;
case 4250452u:goto L40db54;
default:goto out_flags;}
L40dae0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4250337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4250338u);r4=p;}
r5=LD(u32,4,(24u+r4),4250339u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250343u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4250346u);r4=p;}
r7=LD(u32,4,(4u+r6),4250347u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40dafe;
L40daf2:steps+=5;
r0=LD(u32,4,(8u+r6),4250354u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L40db02;
L40dafe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L40db21;
L40db02:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40db0b;
L40db06:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250379u,4250374u);r4=p;pc=t;goto out;}
L40db0b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40db13;
L40db0f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40db18;
L40db13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250392u,4250387u);r4=p;pc=t;goto out;}
L40db18:steps+=3;
r3=LD(u32,4,(36u+r4),4250392u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L40db21:steps+=6;
r2=LD(u32,4,(36u+r4),4250401u);
r0=LD(u32,4,(28u+r4),4250405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4250410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250411u);r4=p;}
{u32 t=4252656u,p=r4-4;ST(u32,4,p,4250417u,4250412u);r4=p;pc=t;goto out;}
L40db31:steps+=3;
r7=LD(u32,4,(4u+r6),4250417u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4250420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40db3e;
L40db39:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250430u,4250425u);r4=p;pc=t;goto out;}
L40db3e:steps+=4;
ST(u32,4,(36u+r4),r7,4250430u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4250437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40db4f;
L40db4a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4250442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40db54;
L40db4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250452u,4250447u);r4=p;pc=t;goto out;}
L40db54:steps+=9;
r0=LD(u32,4,(24u+r4),4250452u);
ST(u32,4,(4u+r0),r7,4250456u);
{u32 x=LD(u32,4,r4,4250459u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4250460u);
{u32 x=LD(u32,4,r4,4250462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4250463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4250464u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4250465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4250466u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250480u:goto L40db70;
case 4250495u:goto L40db7f;
case 4250501u:goto L40db85;
case 4250506u:goto L40db8a;
case 4250518u:goto L40db96;
case 4250540u:goto L40dbac;
case 4250549u:goto L40dbb5;
case 4250552u:goto L40dbb8;
case 4250559u:goto L40dbbf;
case 4250590u:goto L40dbde;
case 4250594u:goto L40dbe2;
case 4250601u:goto L40dbe9;
case 4250620u:goto L40dbfc;
case 4250627u:goto L40dc03;
case 4250688u:goto L40dc40;
default:goto out_flags;}
L40db70:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4250480u);r4=p;}
r5=LD(u32,4,(8u+r4),4250481u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4250486u);r4=p;}
r7=LD(u32,4,(20u+r4),4250487u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40db85;
L40db7f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4250495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40db8a;
L40db85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250506u,4250501u);r4=p;pc=t;goto out;}
L40db8a:steps+=4;
r6=LD(u32,4,(24u+r4),4250506u);
r2=LD(u32,4,(32u+r4),4250510u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40dbbf;
L40db96:steps+=7;
r0=LD(u32,4,(8u+r3),4250518u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L40dbb8;
L40dbac:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250540u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250543u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4250549u,4250544u);r4=p;pc=t;goto out;}
L40dbb5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dbb8:steps+=2;
ST(u32,4,(8u+r3),r7,4250552u);
r7=LD(u32,4,(20u+r4),4250555u);
L40dbbf:steps+=7;
ST(u32,4,(0u+r5),r7,4250559u);
{u32 x=LD(u32,4,r4,4250562u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4250563u);
{u32 x=LD(u32,4,r4,4250566u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4250569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4250570u);r4+=24;goto out;}
L40dbde:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40dbfc;
L40dbe2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4250594u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4250601u,4250596u);r4=p;pc=t;goto out;}
L40dbe9:steps+=8;
ST(u32,4,(4u+r7),r0,4250601u);
ST(u32,4,(8u+r7),r0,4250604u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4250610u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4250618u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4250619u);r4+=4;goto out;}
L40dbfc:steps+=2;
r1=r6;
{u32 t=4264496u,p=r4-4;ST(u32,4,p,4250627u,4250622u);r4=p;pc=t;goto out;}
L40dc03:steps+=7;
ST(u32,4,(4u+r7),r0,4250627u);
ST(u32,4,(8u+r7),r0,4250630u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4250636u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4250641u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4250642u);r4+=4;goto out;}
L40dc40:steps+=4;
ST(u32,4,(4u+r6),0u,4250688u);
ST(u32,4,(8u+r6),0u,4250695u);
ST(u32,4,(12u+r6),0u,4250702u);
{pc=LD(u32,4,r4,4250709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250720u:goto L40dc60;
case 4250728u:goto L40dc68;
case 4250736u:goto L40dc70;
case 4250750u:goto L40dc7e;
case 4250751u:goto L40dc7f;
default:goto out_flags;}
L40dc60:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L40dc7f;
L40dc68:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4250728u);r4=p;}
r4=(0u+r4);
L40dc70:steps+=6;
r3=LD(u32,4,(0u+r2),4250736u);
ST(u32,4,(0u+r1),r3,4250738u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4250736u;goto out_flags;}goto L40dc70;}
L40dc7e:steps+=1;
{u32 x=LD(u32,4,r4,4250750u);r4+=4;r3=x;}
L40dc7f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4250754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250800u:goto L40dcb0;
case 4250815u:goto L40dcbf;
case 4250821u:goto L40dcc5;
case 4250826u:goto L40dcca;
case 4250838u:goto L40dcd6;
case 4250848u:goto L40dce0;
case 4250855u:goto L40dce7;
default:goto out_flags;}
L40dcb0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4250800u);r4=p;}
r5=LD(u32,4,(8u+r4),4250801u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250805u);r4=p;}
r6=LD(u32,4,(16u+r4),4250806u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4250812u);r4=p;}
if(zf)goto L40dcc5;
L40dcbf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4250815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40dcca;
L40dcc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4250826u,4250821u);r4=p;pc=t;goto out;}
L40dcca:steps+=4;
r7=LD(u32,4,(24u+r4),4250826u);
r1=LD(u32,4,(32u+r4),4250830u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40dce7;
L40dcd6:steps+=3;
r6=LD(u32,4,(8u+r5),4250838u);
r2=r7;
{u32 t=4264320u,p=r4-4;ST(u32,4,p,4250848u,4250843u);r4=p;pc=t;goto out;}
L40dce0:steps+=2;
r6=LD(u32,4,(20u+r4),4250848u);
ST(u32,4,(8u+r5),r0,4250852u);
L40dce7:steps+=7;
ST(u32,4,(4u+r3),r7,4250855u);
{u32 x=LD(u32,4,r4,4250858u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4250859u);
{u32 x=LD(u32,4,r4,4250861u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4250864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4250865u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250880u:goto L40dd00;
case 4250960u:goto L40dd50;
case 4250969u:goto L40dd59;
case 4250986u:goto L40dd6a;
case 4251024u:goto L40dd90;
case 4251034u:goto L40dd9a;
case 4251038u:goto L40dd9e;
case 4251043u:goto L40dda3;
case 4251075u:goto L40ddc3;
case 4251085u:goto L40ddcd;
case 4251088u:goto L40ddd0;
case 4251093u:goto L40ddd5;
case 4251120u:goto L40ddf0;
case 4251129u:goto L40ddf9;
case 4251142u:goto L40de06;
case 4251165u:goto L40de1d;
case 4251171u:goto L40de23;
case 4251181u:goto L40de2d;
case 4251184u:goto L40de30;
case 4251236u:goto L40de64;
case 4251241u:goto L40de69;
case 4251274u:goto L40de8a;
case 4251295u:goto L40de9f;
case 4251300u:goto L40dea4;
case 4251305u:goto L40dea9;
default:goto out_flags;}
L40dd00:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4250880u);r4=p;}
{u32 x=7894048u,p=r4-4;ST(u32,4,p,x,4250882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4250887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250893u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4250897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4250898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4250900u);r4=p;}
r0=LD(u32,4,(8474856u),4250901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250908u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4250913u);
r0=LD(u32,4,(108u+r4),4250919u);
ST(u32,4,(0u+r0),8039288u,4250923u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8039288u;
ST(u32,4,(56u+r4),15u,4250936u);
ST(u32,4,(52u+r4),r3,4250944u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4250948u);
r1=(1u+r0);
goto L40dd50;
L40dd50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4250960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4250960u;goto out_flags;}goto L40dd50;}
L40dd59:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250971u);r4=p;}
{u32 x=8039288u,p=r4-4;ST(u32,4,p,x,4250972u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4250986u,4250981u);r4=p;pc=t;goto out;}
L40dd6a:steps+=9;
ST(u32,4,(100u+r4),r3,4250986u);
r6=LD(u32,4,(8547524u),4250990u);
r5=LD(u32,4,(472u+r6),4250996u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251012u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4251024u,4251019u);r4=p;pc=t;goto out;}
L40dd90:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4251026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40dd9e;
L40dd9a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40dda3;
L40dd9e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4251043u,4251038u);r4=p;pc=t;goto out;}
L40dda3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4251043u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4251046u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4251058u);
{u32 x=LD(u32,4,(56u+r4),4251066u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4251070u);
if(cf)goto L40ddd0;
L40ddc3:steps+=3;
r0=LD(u32,4,(36u+r4),4251075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251079u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4251085u,4251080u);r4=p;pc=t;goto out;}
L40ddcd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ddd0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4251088u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40de30;
L40ddd5:steps+=7;
r1=LD(u32,4,(0u+r6),4251093u);
r0=r1;
ST(u32,4,(84u+r4),15u,4251097u);
ST(u32,4,(80u+r4),r3,4251105u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4251109u);
r7=(1u+r0);
r4=(0u+r4);
L40ddf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4251120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4251120u;goto out_flags;}goto L40ddf0;}
L40ddf9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251132u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4251142u,4251137u);r4=p;pc=t;goto out;}
L40de06:steps+=5;
{u32 x=4253376u,p=r4-4;ST(u32,4,p,x,4251142u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251151u);r4=p;}
ST(u32,4,(108u+r4),1u,4251152u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4251165u,4251160u);r4=p;pc=t;goto out;}
L40de1d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4251165u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40de30;
L40de23:steps+=3;
r2=LD(u32,4,(64u+r4),4251171u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251175u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4251181u,4251176u);r4=p;pc=t;goto out;}
L40de2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40de30:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4251186u);
ST(u32,4,(0u+X->fs),r1,4251190u);
{u32 x=LD(u32,4,r4,4251197u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4251198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4251199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4251200u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4251201u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4251205u);r4+=8;goto out;}
L40de64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4251241u,4251236u);r4=p;pc=t;goto out;}
L40de69:steps+=4;
ST(u32,4,(0u+r7),r6,4251241u);
ST(u32,4,(4u+r7),r3,4251243u);
r0=r7;
{pc=LD(u32,4,r4,4251248u);r4+=4;goto out;}
L40de8a:steps+=9;
r0=LD(u32,4,(4u+r6),4251274u);
r1=LD(u32,4,(0u+r6),4251277u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4251279u);r4=p;}
r7=LD(u32,4,(8u+r4),4251280u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4251290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40dea4;
L40de9f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4251295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40dea9;
L40dea4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4251305u,4251300u);r4=p;pc=t;goto out;}
L40dea9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4251305u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4251305u);}
r0=r6;
{u32 x=LD(u32,4,r4,4251310u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4251311u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251328u:goto L40dec0;
case 4251403u:goto L40df0b;
case 4251431u:goto L40df27;
case 4251438u:goto L40df2e;
case 4251448u:goto L40df38;
case 4251451u:goto L40df3b;
default:goto out_flags;}
L40dec0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4251328u);r4=p;}
{u32 x=7893992u,p=r4-4;ST(u32,4,p,x,4251330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4251335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251341u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251345u);r4=p;}
r0=LD(u32,4,(8474856u),4251346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251353u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4251358u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4251366u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,4251368u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4251377u);
ST(u32,4,(36u+r4),0u,4251385u);
ST(u8,1,(20u+r4),0u,4251393u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4251403u,4251398u);r4=p;pc=t;goto out;}
L40df0b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4251403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251405u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,4251410u);
r1=LD(u32,4,(8547524u),4251418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251424u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251425u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4251431u,4251426u);r4=p;pc=t;goto out;}
L40df27:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4251431u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40df3b;
L40df2e:steps+=3;
r2=LD(u32,4,(12u+r4),4251438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4251448u,4251443u);r4=p;pc=t;goto out;}
L40df38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40df3b:steps+=8;
r0=LD(u32,4,(52u+r4),4251451u);
ST(u32,4,(0u+r0),1u,4251455u);
r1=LD(u32,4,(36u+r4),4251461u);
ST(u32,4,(0u+X->fs),r1,4251465u);
{u32 x=LD(u32,4,r4,4251472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4251473u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4251477u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40df60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251488u:goto L40df60;
case 4251492u:goto L40df64;
case 4251499u:goto L40df6b;
default:goto out_flags;}
L40df60:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40df6b;
L40df64:steps+=2;
r0=(176u+r1);
{pc=LD(u32,4,r4,4251498u);r4+=4;goto out;}
L40df6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4251501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251504u:goto L40df70;
case 4251520u:goto L40df80;
case 4251536u:goto L40df90;
default:goto out_flags;}
L40df70:steps+=1;
{pc=5357216u;goto out_flags;}
L40df80:steps+=1;
{pc=LD(u32,4,r4,4251520u);r4+=4;goto out;}
L40df90:steps+=1;
{pc=LD(u32,4,r4,4251536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251552u:goto L40dfa0;
case 4251574u:goto L40dfb6;
case 4251594u:goto L40dfca;
case 4251599u:goto L40dfcf;
case 4251618u:goto L40dfe2;
case 4251643u:goto L40dffb;
case 4251648u:goto L40e000;
case 4251673u:goto L40e019;
case 4251712u:goto L40e040;
case 4251717u:goto L40e045;
case 4251742u:goto L40e05e;
case 4251781u:goto L40e085;
case 4251786u:goto L40e08a;
case 4251811u:goto L40e0a3;
case 4251850u:goto L40e0ca;
case 4251855u:goto L40e0cf;
case 4251880u:goto L40e0e8;
case 4251929u:goto L40e119;
case 4251957u:goto L40e135;
case 4251980u:goto L40e14c;
case 4252003u:goto L40e163;
default:goto out_flags;}
L40dfa0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4251552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4251563u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251568u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,4251574u,4251569u);r4=p;pc=t;goto out;}
L40dfb6:steps+=6;
r1=LD(u32,4,(8547524u),4251574u);
r3=LD(u32,4,(120u+r1),4251580u);
r0=LD(u32,4,(16u+r3),4251583u);
r2=LD(u32,4,(60u+r0),4251586u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4251589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dfcf;
L40dfca:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4251599u,4251594u);r4=p;pc=t;goto out;}
L40dfcf:steps+=6;
r6=LD(u32,4,(8u+r3),4251599u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4251602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251604u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,4251607u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,4251618u,4251613u);r4=p;pc=t;goto out;}
L40dfe2:steps+=8;
ST(u32,4,(8u+r6),r0,4251618u);
r0=LD(u32,4,(16u+r3),4251621u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),4251629u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251629u);}
r1=LD(u32,4,(60u+r0),4251632u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4251638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e000;
L40dffb:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4251648u,4251643u);r4=p;pc=t;goto out;}
L40e000:steps+=6;
r6=LD(u32,4,(8u+r3),4251648u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,4251651u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251656u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,4251662u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4251673u,4251668u);r4=p;pc=t;goto out;}
L40e019:steps+=12;
r2=LD(u32,4,(24u+r4),4251673u);
ST(u32,4,(8u+r6),r0,4251677u);
{u32 x=LD(u32,4,(8u+r3),4251680u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251680u);}
r0=LD(u32,4,(8u+r3),4251683u);
ST(u32,4,(0u+r0),4u,4251686u);
ST(u32,4,(8u+r0),r2,4251692u);
r0=LD(u32,4,(16u+r3),4251695u);
{u32 x=LD(u32,4,(8u+r3),4251698u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251698u);}
r1=LD(u32,4,(60u+r0),4251701u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4251707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e045;
L40e040:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4251717u,4251712u);r4=p;pc=t;goto out;}
L40e045:steps+=6;
r6=LD(u32,4,(8u+r3),4251717u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,4251720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251725u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,4251731u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4251742u,4251737u);r4=p;pc=t;goto out;}
L40e05e:steps+=12;
r2=LD(u32,4,(28u+r4),4251742u);
ST(u32,4,(8u+r6),r0,4251746u);
{u32 x=LD(u32,4,(8u+r3),4251749u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251749u);}
r0=LD(u32,4,(8u+r3),4251752u);
ST(u32,4,(0u+r0),4u,4251755u);
ST(u32,4,(8u+r0),r2,4251761u);
r0=LD(u32,4,(16u+r3),4251764u);
{u32 x=LD(u32,4,(8u+r3),4251767u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251767u);}
r1=LD(u32,4,(60u+r0),4251770u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4251776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e08a;
L40e085:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4251786u,4251781u);r4=p;pc=t;goto out;}
L40e08a:steps+=6;
r6=LD(u32,4,(8u+r3),4251786u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,4251789u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251794u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,4251800u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4251811u,4251806u);r4=p;pc=t;goto out;}
L40e0a3:steps+=12;
r2=LD(u32,4,(32u+r4),4251811u);
ST(u32,4,(8u+r6),r0,4251815u);
{u32 x=LD(u32,4,(8u+r3),4251818u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251818u);}
r0=LD(u32,4,(8u+r3),4251821u);
ST(u32,4,(0u+r0),4u,4251824u);
ST(u32,4,(8u+r0),r2,4251830u);
r0=LD(u32,4,(16u+r3),4251833u);
{u32 x=LD(u32,4,(8u+r3),4251836u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251836u);}
r1=LD(u32,4,(60u+r0),4251839u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4251845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e0cf;
L40e0ca:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4251855u,4251850u);r4=p;pc=t;goto out;}
L40e0cf:steps+=6;
r6=LD(u32,4,(8u+r3),4251855u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,4251858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251863u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,4251869u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4251880u,4251875u);r4=p;pc=t;goto out;}
L40e0e8:steps+=16;
r2=LD(u32,4,(36u+r4),4251880u);
ST(u32,4,(8u+r6),r0,4251884u);
{u32 x=LD(u32,4,(8u+r3),4251887u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251887u);}
r0=LD(u32,4,(8u+r3),4251890u);
ST(u32,4,(8u+r0),r2,4251893u);
ST(u32,4,(0u+r0),4u,4251896u);
{u32 x=LD(u32,4,(8u+r3),4251902u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251902u);}
r0=LD(u32,4,(8u+r3),4251905u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251917u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251923u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4251929u,4251924u);r4=p;pc=t;goto out;}
L40e119:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),4251934u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251934u);}
r0=LD(u32,4,(8u+r3),4251937u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251946u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251951u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4251957u,4251952u);r4=p;pc=t;goto out;}
L40e135:steps+=10;
{u32 x=LD(u32,4,(8u+r3),4251957u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251957u);}
r0=LD(u32,4,(8u+r3),4251960u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251969u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251973u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251974u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4251980u,4251975u);r4=p;pc=t;goto out;}
L40e14c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),4251980u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4251980u);}
r0=LD(u32,4,(8u+r3),4251983u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251992u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251996u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251997u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4252003u,4251998u);r4=p;pc=t;goto out;}
L40e163:steps+=10;
r0=LD(u32,4,(8u+r5),4252003u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4252009u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252009u);}
{u32 x=LD(u32,4,r4,4252012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4252013u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,4252014u);
{u32 x=LD(u32,4,r4,4252020u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4252023u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4252024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252032u:goto L40e180;
case 4252055u:goto L40e197;
case 4252068u:goto L40e1a4;
case 4252120u:goto L40e1d8;
case 4252125u:goto L40e1dd;
case 4252144u:goto L40e1f0;
case 4252169u:goto L40e209;
case 4252174u:goto L40e20e;
case 4252199u:goto L40e227;
case 4252238u:goto L40e24e;
case 4252243u:goto L40e253;
case 4252268u:goto L40e26c;
case 4252307u:goto L40e293;
case 4252312u:goto L40e298;
case 4252337u:goto L40e2b1;
case 4252376u:goto L40e2d8;
case 4252381u:goto L40e2dd;
case 4252406u:goto L40e2f6;
case 4252455u:goto L40e327;
case 4252483u:goto L40e343;
case 4252506u:goto L40e35a;
case 4252529u:goto L40e371;
default:goto out_flags;}
L40e180:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4252032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),4252038u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252045u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4252052u);r4=p;}
if(zf)goto L40e1a4;
L40e197:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),4252055u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),4252058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),4252061u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4252055u;goto out_flags;}goto L40e197;}
L40e1a4:steps+=16;
r0=LD(u32,4,(48u+r1),4252068u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),4252073u);
r3=LD(u32,4,(120u+r2),4252079u);
ST(u32,4,(16u+r4),r0,4252082u);
r0=LD(u32,4,(52u+r1),4252086u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4252091u);
r0=LD(u32,4,(56u+r1),4252095u);
r1=LD(u32,4,(60u+r1),4252098u);
ST(u32,4,(24u+r4),r0,4252101u);
r0=LD(u32,4,(16u+r3),4252105u);
ST(u32,4,(28u+r4),r1,4252108u);
r1=LD(u32,4,(60u+r0),4252112u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4252115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e1dd;
L40e1d8:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4252125u,4252120u);r4=p;pc=t;goto out;}
L40e1dd:steps+=6;
r6=LD(u32,4,(8u+r3),4252125u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252130u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,4252133u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,4252144u,4252139u);r4=p;pc=t;goto out;}
L40e1f0:steps+=8;
ST(u32,4,(8u+r6),r0,4252144u);
r0=LD(u32,4,(16u+r3),4252147u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),4252155u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252155u);}
r2=LD(u32,4,(60u+r0),4252158u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),4252164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e20e;
L40e209:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4252174u,4252169u);r4=p;pc=t;goto out;}
L40e20e:steps+=6;
r7=LD(u32,4,(8u+r3),4252174u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,4252177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252182u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,4252188u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4252199u,4252194u);r4=p;pc=t;goto out;}
L40e227:steps+=12;
r1=LD(u32,4,(24u+r4),4252199u);
ST(u32,4,(8u+r7),r0,4252203u);
{u32 x=LD(u32,4,(8u+r3),4252206u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252206u);}
r0=LD(u32,4,(8u+r3),4252209u);
ST(u32,4,(0u+r0),4u,4252212u);
ST(u32,4,(8u+r0),r1,4252218u);
r0=LD(u32,4,(16u+r3),4252221u);
{u32 x=LD(u32,4,(8u+r3),4252224u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252224u);}
r2=LD(u32,4,(60u+r0),4252227u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),4252233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e253;
L40e24e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4252243u,4252238u);r4=p;pc=t;goto out;}
L40e253:steps+=6;
r7=LD(u32,4,(8u+r3),4252243u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,4252246u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252251u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,4252257u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4252268u,4252263u);r4=p;pc=t;goto out;}
L40e26c:steps+=12;
r1=LD(u32,4,(28u+r4),4252268u);
ST(u32,4,(8u+r7),r0,4252272u);
{u32 x=LD(u32,4,(8u+r3),4252275u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252275u);}
r0=LD(u32,4,(8u+r3),4252278u);
ST(u32,4,(0u+r0),4u,4252281u);
ST(u32,4,(8u+r0),r1,4252287u);
r0=LD(u32,4,(16u+r3),4252290u);
{u32 x=LD(u32,4,(8u+r3),4252293u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252293u);}
r2=LD(u32,4,(60u+r0),4252296u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),4252302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e298;
L40e293:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4252312u,4252307u);r4=p;pc=t;goto out;}
L40e298:steps+=6;
r7=LD(u32,4,(8u+r3),4252312u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,4252315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252320u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,4252326u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4252337u,4252332u);r4=p;pc=t;goto out;}
L40e2b1:steps+=12;
r1=LD(u32,4,(32u+r4),4252337u);
ST(u32,4,(8u+r7),r0,4252341u);
{u32 x=LD(u32,4,(8u+r3),4252344u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252344u);}
r0=LD(u32,4,(8u+r3),4252347u);
ST(u32,4,(0u+r0),4u,4252350u);
ST(u32,4,(8u+r0),r1,4252356u);
r0=LD(u32,4,(16u+r3),4252359u);
{u32 x=LD(u32,4,(8u+r3),4252362u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252362u);}
r2=LD(u32,4,(60u+r0),4252365u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),4252371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e2dd;
L40e2d8:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4252381u,4252376u);r4=p;pc=t;goto out;}
L40e2dd:steps+=6;
r7=LD(u32,4,(8u+r3),4252381u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,4252384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252389u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,4252395u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,4252406u,4252401u);r4=p;pc=t;goto out;}
L40e2f6:steps+=16;
r1=LD(u32,4,(36u+r4),4252406u);
ST(u32,4,(8u+r7),r0,4252410u);
{u32 x=LD(u32,4,(8u+r3),4252413u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252413u);}
r0=LD(u32,4,(8u+r3),4252416u);
ST(u32,4,(8u+r0),r1,4252419u);
ST(u32,4,(0u+r0),4u,4252422u);
{u32 x=LD(u32,4,(8u+r3),4252428u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252428u);}
r0=LD(u32,4,(8u+r3),4252431u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4252443u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252449u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4252455u,4252450u);r4=p;pc=t;goto out;}
L40e327:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),4252460u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252460u);}
r0=LD(u32,4,(8u+r3),4252463u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4252472u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252477u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4252483u,4252478u);r4=p;pc=t;goto out;}
L40e343:steps+=10;
{u32 x=LD(u32,4,(8u+r3),4252483u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252483u);}
r0=LD(u32,4,(8u+r3),4252486u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4252495u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252500u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4252506u,4252501u);r4=p;pc=t;goto out;}
L40e35a:steps+=10;
{u32 x=LD(u32,4,(8u+r3),4252506u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252506u);}
r0=LD(u32,4,(8u+r3),4252509u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4252518u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252523u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,4252529u,4252524u);r4=p;pc=t;goto out;}
L40e371:steps+=10;
r0=LD(u32,4,(8u+r5),4252529u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4252535u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4252535u);}
{u32 x=LD(u32,4,r4,4252538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4252539u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,4252540u);
{u32 x=LD(u32,4,r4,4252546u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4252549u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4252550u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252560u:goto L40e390;
case 4252572u:goto L40e39c;
case 4252576u:goto L40e3a0;
case 4252580u:goto L40e3a4;
case 4252587u:goto L40e3ab;
case 4252592u:goto L40e3b0;
case 4252596u:goto L40e3b4;
case 4252604u:goto L40e3bc;
case 4252607u:goto L40e3bf;
case 4252613u:goto L40e3c5;
case 4252623u:goto L40e3cf;
default:goto out_flags;}
L40e390:steps+=4;
r1=LD(u32,4,(4u+r4),4252560u);
r0=LD(u32,4,(12u+r1),4252564u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4252567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e3a0;
L40e39c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e3a4;
L40e3a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40e3bf;
L40e3a4:steps+=3;
r1=LD(u32,4,(0u+r0),4252580u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L40e3bc;
L40e3ab:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L40e3b4;
L40e3b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40e3bf;
L40e3b4:steps+=3;
r0=LD(u32,4,(8u+r0),4252596u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40e3bf;
L40e3bc:steps+=1;
r0=LD(u32,4,(8u+r0),4252604u);
L40e3bf:steps+=3;
r0=LD(u32,4,(0u+r0),4252607u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e3cf;
L40e3c5:steps+=5;
r2=LD(u32,4,(0u+r0),4252613u);
r1=r0;
r0=LD(u32,4,(0u+r2),4252617u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4252619u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4252623u,4252621u);r4=p;pc=t;goto out;}
L40e3cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4252625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252640u:goto L40e3e0;
default:goto out_flags;}
L40e3e0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4252645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252656u:goto L40e3f0;
case 4252680u:goto L40e408;
case 4252684u:goto L40e40c;
case 4252694u:goto L40e416;
case 4252698u:goto L40e41a;
case 4252702u:goto L40e41e;
case 4252710u:goto L40e426;
case 4252722u:goto L40e432;
case 4252727u:goto L40e437;
case 4252731u:goto L40e43b;
case 4252735u:goto L40e43f;
case 4252743u:goto L40e447;
case 4252754u:goto L40e452;
case 4252769u:goto L40e461;
case 4252783u:goto L40e46f;
case 4252789u:goto L40e475;
case 4252793u:goto L40e479;
case 4252797u:goto L40e47d;
case 4252805u:goto L40e485;
case 4252812u:goto L40e48c;
case 4252816u:goto L40e490;
case 4252820u:goto L40e494;
case 4252828u:goto L40e49c;
case 4252837u:goto L40e4a5;
case 4252841u:goto L40e4a9;
case 4252848u:goto L40e4b0;
case 4252859u:goto L40e4bb;
case 4252866u:goto L40e4c2;
case 4252872u:goto L40e4c8;
case 4252898u:goto L40e4e2;
case 4252907u:goto L40e4eb;
case 4252910u:goto L40e4ee;
case 4252924u:goto L40e4fc;
case 4252934u:goto L40e506;
case 4252947u:goto L40e513;
case 4252950u:goto L40e516;
case 4252957u:goto L40e51d;
case 4252961u:goto L40e521;
case 4252969u:goto L40e529;
case 4252973u:goto L40e52d;
case 4252979u:goto L40e533;
case 4252982u:goto L40e536;
case 4253016u:goto L40e558;
case 4253037u:goto L40e56d;
case 4253047u:goto L40e577;
case 4253073u:goto L40e591;
case 4253089u:goto L40e5a1;
case 4253102u:goto L40e5ae;
case 4253112u:goto L40e5b8;
case 4253124u:goto L40e5c4;
case 4253138u:goto L40e5d2;
case 4253145u:goto L40e5d9;
case 4253152u:goto L40e5e0;
case 4253165u:goto L40e5ed;
default:goto out_flags;}
L40e3f0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4252659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252661u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4252662u);r4=p;}
r5=LD(u32,4,(20u+r4),4252663u);
r0=LD(u32,4,(4u+r5),4252667u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4252673u);r4=p;}
ST(u32,4,(16u+r4),r1,4252674u);
if(!zf)goto L40e40c;
L40e408:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L40e416;
L40e40c:steps+=4;
r1=LD(u32,4,(12u+r5),4252684u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L40e416:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e41e;
L40e41a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40e426;
L40e41e:steps+=3;
r1=LD(u32,4,(8u+r5),4252702u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40e426:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e437;
L40e432:steps+=1;
{u32 t=4253184u,p=r4-4;ST(u32,4,p,4252727u,4252722u);r4=p;pc=t;goto out;}
L40e437:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e43f;
L40e43b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40e447;
L40e43f:steps+=3;
r1=LD(u32,4,(8u+r5),4252735u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40e447:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e558;
L40e452:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e46f;
L40e461:steps+=3;
ST(u32,4,(28u+r4),0u,4252769u);
r2=LD(u32,4,(28u+r4),4252777u);
goto L40e475;
L40e46f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4252785u);
L40e475:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e47d;
L40e479:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40e485;
L40e47d:steps+=3;
r1=LD(u32,4,(8u+r5),4252797u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40e485:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e4a5;
L40e48c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e494;
L40e490:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L40e49c;
L40e494:steps+=3;
r1=LD(u32,4,(8u+r5),4252820u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L40e49c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4252831u);
r2=r1;
L40e4a5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40e4bb;
L40e4a9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252841u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4252848u,4252843u);r4=p;pc=t;goto out;}
L40e4b0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4252853u);
goto L40e4c8;
L40e4bb:steps+=2;
r1=r2;
{u32 t=4264496u,p=r4-4;ST(u32,4,p,4252866u,4252861u);r4=p;pc=t;goto out;}
L40e4c2:steps+=2;
ST(u32,4,(20u+r4),r0,4252866u);
r2=r0;
L40e4c8:steps+=8;
r3=LD(u32,4,(36u+r4),4252872u);
r1=LD(u32,4,(4u+r5),4252876u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L40e4ee;
L40e4e2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4252901u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4252907u,4252902u);r4=p;pc=t;goto out;}
L40e4eb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e4ee:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4250720u,p=r4-4;ST(u32,4,p,4252924u,4252919u);r4=p;pc=t;goto out;}
L40e4fc:steps+=4;
r1=LD(u32,4,(8u+r5),4252924u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L40e516;
L40e506:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252941u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4252947u,4252942u);r4=p;pc=t;goto out;}
L40e513:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e516:steps+=3;
r0=LD(u32,4,(4u+r5),4252950u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e521;
L40e51d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40e529;
L40e521:steps+=3;
r6=LD(u32,4,(8u+r5),4252961u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L40e529:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e536;
L40e52d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4252979u,4252974u);r4=p;pc=t;goto out;}
L40e533:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e536:steps+=13;
r0=LD(u32,4,(20u+r4),4252982u);
r2=LD(u32,4,(28u+r4),4252986u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4252997u);
ST(u32,4,(8u+r5),r2,4253000u);
ST(u32,4,(4u+r5),r0,4253003u);
{u32 x=LD(u32,4,r4,4253006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4253007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4253008u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4253009u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4253013u);r4+=16;goto out;}
L40e558:steps+=8;
r7=LD(u32,4,(8u+r5),4253016u);
r3=LD(u32,4,(36u+r4),4253019u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L40e5b8;
L40e56d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4264384u,p=r4-4;ST(u32,4,p,4253047u,4253042u);r4=p;pc=t;goto out;}
L40e577:steps+=8;
r7=LD(u32,4,(8u+r5),4253047u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4250720u,p=r4-4;ST(u32,4,p,4253073u,4253068u);r4=p;pc=t;goto out;}
L40e591:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4253073u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4253073u);}
r5=LD(u32,4,(8u+r5),4253077u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L40e5ed;
L40e5a1:steps+=5;
r2=LD(u32,4,(16u+r4),4253089u);
ST(u32,4,(0u+r0),r2,4253093u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4253089u;goto out_flags;}goto L40e5a1;}
L40e5ae:steps+=6;
{u32 x=LD(u32,4,r4,4253102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4253103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4253104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4253105u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4253109u);r4+=16;goto out;}
L40e5b8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4264384u,p=r4-4;ST(u32,4,p,4253124u,4253119u);r4=p;pc=t;goto out;}
L40e5c4:steps+=5;
ST(u32,4,(8u+r5),r0,4253124u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4264448u,p=r4-4;ST(u32,4,p,4253138u,4253133u);r4=p;pc=t;goto out;}
L40e5d2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e5ed;
L40e5d9:steps+=1;
r4=(0u+r4);
L40e5e0:steps+=5;
r1=LD(u32,4,(16u+r4),4253152u);
ST(u32,4,(0u+r3),r1,4253156u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4253152u;goto out_flags;}goto L40e5e0;}
L40e5ed:steps+=6;
{u32 x=LD(u32,4,r4,4253165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4253166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4253167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4253168u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4253172u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
