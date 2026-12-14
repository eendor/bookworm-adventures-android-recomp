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
u32 a1_f6898d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854864u:goto L6898d0;
case 6854882u:goto L6898e2;
default:goto out_flags;}
L6898d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854864u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854868u);
ST(u32,4,(0u+r4),r6,6854874u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854882u,6854877u);r4=p;pc=t;goto out;}
L6898e2:steps+=9;
r0=LD(u32,4,(8u+r4),6854882u);
r1=LD(u32,4,(12u+r4),6854886u);
ST(u32,4,(8u+r6),r0,6854890u);
ST(u32,4,(0u+r6),8149344u,6854893u);
ST(u32,4,(12u+r6),r1,6854899u);
ST(u32,4,(16u+r6),0u,6854902u);
r0=r6;
{u32 x=LD(u32,4,r4,6854911u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854912u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854928u:goto L689910;
case 6854951u:goto L689927;
default:goto out_flags;}
L689910:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6854934u);
r1=LD(u32,4,(8u+r1),6854937u);
r2=LD(u32,4,(8u+r5),6854940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6854945u);r4=p;}
{u32 t=6942752u,p=r4-4;ST(u32,4,p,6854951u,6854946u);r4=p;pc=t;goto out;}
L689927:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6854956u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854957u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854960u:goto L689930;
case 6854978u:goto L689942;
default:goto out_flags;}
L689930:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854960u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854964u);
ST(u32,4,(0u+r4),r6,6854970u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854978u,6854973u);r4=p;pc=t;goto out;}
L689942:steps+=9;
r0=LD(u32,4,(8u+r4),6854978u);
r1=LD(u32,4,(12u+r4),6854982u);
ST(u32,4,(8u+r6),r0,6854986u);
ST(u32,4,(0u+r6),8149356u,6854989u);
ST(u32,4,(12u+r6),r1,6854995u);
ST(u32,4,(16u+r6),0u,6854998u);
r0=r6;
{u32 x=LD(u32,4,r4,6855007u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855008u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855024u:goto L689970;
case 6855038u:goto L68997e;
default:goto out_flags;}
L689970:steps+=5;
r0=LD(u32,4,(8u+r1),6855024u);
r1=LD(u32,4,(12u+r1),6855027u);
r2=LD(u32,4,(4u+r4),6855030u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6855038u,6855036u);r4=p;pc=t;goto out;}
L68997e:steps+=8;
r1=LD(u32,4,(8547524u),6855038u);
r1=LD(u32,4,(120u+r1),6855044u);
r2=LD(u32,4,(8u+r1),6855047u);
ST(u32,4,(8u+r2),r0,6855050u);
ST(u32,4,(0u+r2),4u,6855053u);
{u32 x=LD(u32,4,(8u+r1),6855059u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6855059u);}
r0=1u;
{pc=LD(u32,4,r4,6855068u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6899a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855072u:goto L6899a0;
case 6855090u:goto L6899b2;
default:goto out_flags;}
L6899a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855072u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855076u);
ST(u32,4,(0u+r4),r6,6855082u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855090u,6855085u);r4=p;pc=t;goto out;}
L6899b2:steps+=9;
r0=LD(u32,4,(8u+r4),6855090u);
r1=LD(u32,4,(12u+r4),6855094u);
ST(u32,4,(8u+r6),r0,6855098u);
ST(u32,4,(0u+r6),8149368u,6855101u);
ST(u32,4,(12u+r6),r1,6855107u);
ST(u32,4,(16u+r6),0u,6855110u);
r0=r6;
{u32 x=LD(u32,4,r4,6855119u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6899e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855136u:goto L6899e0;
case 6855159u:goto L6899f7;
default:goto out_flags;}
L6899e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6855142u);
r1=LD(u32,4,(8u+r1),6855145u);
r2=LD(u32,4,(8u+r5),6855148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855151u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6855153u);r4=p;}
{u32 t=6943056u,p=r4-4;ST(u32,4,p,6855159u,6855154u);r4=p;pc=t;goto out;}
L6899f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6855164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6855165u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855168u:goto L689a00;
case 6855186u:goto L689a12;
default:goto out_flags;}
L689a00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855168u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855172u);
ST(u32,4,(0u+r4),r6,6855178u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855186u,6855181u);r4=p;pc=t;goto out;}
L689a12:steps+=9;
r0=LD(u32,4,(8u+r4),6855186u);
r1=LD(u32,4,(12u+r4),6855190u);
ST(u32,4,(8u+r6),r0,6855194u);
ST(u32,4,(0u+r6),8149380u,6855197u);
ST(u32,4,(12u+r6),r1,6855203u);
ST(u32,4,(16u+r6),0u,6855206u);
r0=r6;
{u32 x=LD(u32,4,r4,6855215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855232u:goto L689a40;
case 6855247u:goto L689a4f;
default:goto out_flags;}
L689a40:steps+=6;
r0=LD(u32,4,(8u+r1),6855232u);
r1=LD(u32,4,(12u+r1),6855235u);
r2=LD(u32,4,(4u+r4),6855238u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6855242u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6855247u,6855245u);r4=p;pc=t;goto out;}
L689a4f:steps+=12;
r1=LD(u32,4,(8547524u),6855247u);
r1=LD(u32,4,(120u+r1),6855253u);
r6=LD(u32,4,(8u+r1),6855256u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6855266u);
r0=1u;
ST(u32,4,(8u+r6),r2,6855277u);
{u32 x=LD(u32,4,(8u+r1),6855280u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6855280u);}
{u32 x=LD(u32,4,r4,6855284u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6855285u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855296u:goto L689a80;
case 6855314u:goto L689a92;
default:goto out_flags;}
L689a80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855296u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855300u);
ST(u32,4,(0u+r4),r6,6855306u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855314u,6855309u);r4=p;pc=t;goto out;}
L689a92:steps+=9;
r0=LD(u32,4,(8u+r4),6855314u);
r1=LD(u32,4,(12u+r4),6855318u);
ST(u32,4,(8u+r6),r0,6855322u);
ST(u32,4,(0u+r6),8149392u,6855325u);
ST(u32,4,(12u+r6),r1,6855331u);
ST(u32,4,(16u+r6),0u,6855334u);
r0=r6;
{u32 x=LD(u32,4,r4,6855343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855344u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855360u:goto L689ac0;
case 6855383u:goto L689ad7;
default:goto out_flags;}
L689ac0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6855366u);
r1=LD(u32,4,(8u+r1),6855369u);
r2=LD(u32,4,(8u+r5),6855372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6855377u);r4=p;}
{u32 t=6943248u,p=r4-4;ST(u32,4,p,6855383u,6855378u);r4=p;pc=t;goto out;}
L689ad7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6855388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6855389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855392u:goto L689ae0;
case 6855410u:goto L689af2;
default:goto out_flags;}
L689ae0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855392u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855396u);
ST(u32,4,(0u+r4),r6,6855402u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855410u,6855405u);r4=p;pc=t;goto out;}
L689af2:steps+=9;
r0=LD(u32,4,(8u+r4),6855410u);
r1=LD(u32,4,(12u+r4),6855414u);
ST(u32,4,(8u+r6),r0,6855418u);
ST(u32,4,(0u+r6),8149404u,6855421u);
ST(u32,4,(12u+r6),r1,6855427u);
ST(u32,4,(16u+r6),0u,6855430u);
r0=r6;
{u32 x=LD(u32,4,r4,6855439u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855456u:goto L689b20;
case 6855479u:goto L689b37;
default:goto out_flags;}
L689b20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6855462u);
r1=LD(u32,4,(8u+r1),6855465u);
r2=LD(u32,4,(8u+r5),6855468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6855473u);r4=p;}
{u32 t=6943360u,p=r4-4;ST(u32,4,p,6855479u,6855474u);r4=p;pc=t;goto out;}
L689b37:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6855484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6855485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855488u:goto L689b40;
case 6855506u:goto L689b52;
default:goto out_flags;}
L689b40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855488u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855492u);
ST(u32,4,(0u+r4),r6,6855498u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855506u,6855501u);r4=p;pc=t;goto out;}
L689b52:steps+=9;
r0=LD(u32,4,(8u+r4),6855506u);
r1=LD(u32,4,(12u+r4),6855510u);
ST(u32,4,(8u+r6),r0,6855514u);
ST(u32,4,(0u+r6),8149416u,6855517u);
ST(u32,4,(12u+r6),r1,6855523u);
ST(u32,4,(16u+r6),0u,6855526u);
r0=r6;
{u32 x=LD(u32,4,r4,6855535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855536u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855552u:goto L689b80;
case 6855585u:goto L689ba1;
case 6855600u:goto L689bb0;
default:goto out_flags;}
L689b80:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6855561u);r4=p;}
r3=LD(u32,4,(12u+r1),6855562u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6855565u);r4=p;}
r6=LD(u32,4,(8u+r1),6855566u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6855569u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855574u);r4=p;}
r7=1u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6855585u,6855580u);r4=p;pc=t;goto out;}
L689ba1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6855585u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6855585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855589u);r4=p;}
r1=LD(u32,4,(8u+r5),6855590u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6855593u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6855593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6855600u,6855598u);r4=p;pc=t;goto out;}
L689bb0:steps+=7;
{u32 x=LD(u32,4,r4,6855600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6855601u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6855604u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6855607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6855608u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855616u:goto L689bc0;
case 6855634u:goto L689bd2;
default:goto out_flags;}
L689bc0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855616u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855620u);
ST(u32,4,(0u+r4),r6,6855626u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855634u,6855629u);r4=p;pc=t;goto out;}
L689bd2:steps+=9;
r0=LD(u32,4,(8u+r4),6855634u);
r1=LD(u32,4,(12u+r4),6855638u);
ST(u32,4,(8u+r6),r0,6855642u);
ST(u32,4,(0u+r6),8149428u,6855645u);
ST(u32,4,(12u+r6),r1,6855651u);
ST(u32,4,(16u+r6),0u,6855654u);
r0=r6;
{u32 x=LD(u32,4,r4,6855663u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855664u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855680u:goto L689c00;
case 6855703u:goto L689c17;
default:goto out_flags;}
L689c00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6855686u);
r1=LD(u32,4,(8u+r1),6855689u);
r2=LD(u32,4,(8u+r5),6855692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6855697u);r4=p;}
{u32 t=6943872u,p=r4-4;ST(u32,4,p,6855703u,6855698u);r4=p;pc=t;goto out;}
L689c17:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6855708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6855709u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855712u:goto L689c20;
case 6855730u:goto L689c32;
default:goto out_flags;}
L689c20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855712u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855716u);
ST(u32,4,(0u+r4),r6,6855722u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855730u,6855725u);r4=p;pc=t;goto out;}
L689c32:steps+=9;
r0=LD(u32,4,(8u+r4),6855730u);
r1=LD(u32,4,(12u+r4),6855734u);
ST(u32,4,(8u+r6),r0,6855738u);
ST(u32,4,(0u+r6),8149440u,6855741u);
ST(u32,4,(12u+r6),r1,6855747u);
ST(u32,4,(16u+r6),0u,6855750u);
r0=r6;
{u32 x=LD(u32,4,r4,6855759u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855760u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855776u:goto L689c60;
case 6855790u:goto L689c6e;
default:goto out_flags;}
L689c60:steps+=5;
r0=LD(u32,4,(8u+r1),6855776u);
r1=LD(u32,4,(12u+r1),6855779u);
r2=LD(u32,4,(4u+r4),6855782u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6855790u,6855788u);r4=p;pc=t;goto out;}
L689c6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6855792u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855808u:goto L689c80;
case 6855826u:goto L689c92;
default:goto out_flags;}
L689c80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855808u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855812u);
ST(u32,4,(0u+r4),r6,6855818u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855826u,6855821u);r4=p;pc=t;goto out;}
L689c92:steps+=9;
r0=LD(u32,4,(8u+r4),6855826u);
r1=LD(u32,4,(12u+r4),6855830u);
ST(u32,4,(8u+r6),r0,6855834u);
ST(u32,4,(0u+r6),8149452u,6855837u);
ST(u32,4,(12u+r6),r1,6855843u);
ST(u32,4,(16u+r6),0u,6855846u);
r0=r6;
{u32 x=LD(u32,4,r4,6855855u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855872u:goto L689cc0;
case 6855895u:goto L689cd7;
default:goto out_flags;}
L689cc0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6855878u);
r1=LD(u32,4,(8u+r1),6855881u);
r2=LD(u32,4,(8u+r5),6855884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6855887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6855889u);r4=p;}
{u32 t=6944000u,p=r4-4;ST(u32,4,p,6855895u,6855890u);r4=p;pc=t;goto out;}
L689cd7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6855900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6855901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855904u:goto L689ce0;
case 6855922u:goto L689cf2;
default:goto out_flags;}
L689ce0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6855904u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6855908u);
ST(u32,4,(0u+r4),r6,6855914u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6855922u,6855917u);r4=p;pc=t;goto out;}
L689cf2:steps+=9;
r0=LD(u32,4,(8u+r4),6855922u);
r1=LD(u32,4,(12u+r4),6855926u);
ST(u32,4,(8u+r6),r0,6855930u);
ST(u32,4,(0u+r6),8149464u,6855933u);
ST(u32,4,(12u+r6),r1,6855939u);
ST(u32,4,(16u+r6),0u,6855942u);
r0=r6;
{u32 x=LD(u32,4,r4,6855951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6855952u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6855968u:goto L689d20;
case 6855994u:goto L689d3a;
default:goto out_flags;}
L689d20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6855968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),6855977u);
r1=LD(u32,4,(12u+r1),6855980u);
r2=LD(u32,4,(8u+r5),6855983u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r0,6855988u);
{u32 t=LD(u32,4,(0u+r4),6855991u),p=r4-4;ST(u32,4,p,6855994u,6855991u);r4=p;pc=t;goto out;}
L689d3a:steps+=10;
r0=LD(u32,4,(8547524u),6855994u);
r0=LD(u32,4,(120u+r0),6855999u);
r1=LD(u32,4,(8u+r0),6856002u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6856005u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6856005u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,6856008u);
{u32 x=LD(u32,4,(8u+r0),6856014u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6856014u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,6856025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6856026u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856032u:goto L689d60;
case 6856050u:goto L689d72;
default:goto out_flags;}
L689d60:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856032u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856036u);
ST(u32,4,(0u+r4),r6,6856042u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856050u,6856045u);r4=p;pc=t;goto out;}
L689d72:steps+=9;
r0=LD(u32,4,(8u+r4),6856050u);
r1=LD(u32,4,(12u+r4),6856054u);
ST(u32,4,(8u+r6),r0,6856058u);
ST(u32,4,(0u+r6),8149476u,6856061u);
ST(u32,4,(12u+r6),r1,6856067u);
ST(u32,4,(16u+r6),0u,6856070u);
r0=r6;
{u32 x=LD(u32,4,r4,6856079u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856080u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856096u:goto L689da0;
case 6856111u:goto L689daf;
default:goto out_flags;}
L689da0:steps+=6;
r0=LD(u32,4,(8u+r1),6856096u);
r1=LD(u32,4,(12u+r1),6856099u);
r2=LD(u32,4,(4u+r4),6856102u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856106u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6856111u,6856109u);r4=p;pc=t;goto out;}
L689daf:steps+=12;
r1=LD(u32,4,(8547524u),6856111u);
r1=LD(u32,4,(120u+r1),6856117u);
r6=LD(u32,4,(8u+r1),6856120u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6856130u);
r0=1u;
ST(u32,4,(8u+r6),r2,6856141u);
{u32 x=LD(u32,4,(8u+r1),6856144u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6856144u);}
{u32 x=LD(u32,4,r4,6856148u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6856149u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856160u:goto L689de0;
case 6856178u:goto L689df2;
default:goto out_flags;}
L689de0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856160u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856164u);
ST(u32,4,(0u+r4),r6,6856170u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856178u,6856173u);r4=p;pc=t;goto out;}
L689df2:steps+=9;
r0=LD(u32,4,(8u+r4),6856178u);
r1=LD(u32,4,(12u+r4),6856182u);
ST(u32,4,(8u+r6),r0,6856186u);
ST(u32,4,(0u+r6),8149488u,6856189u);
ST(u32,4,(12u+r6),r1,6856195u);
ST(u32,4,(16u+r6),0u,6856198u);
r0=r6;
{u32 x=LD(u32,4,r4,6856207u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856208u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856224u:goto L689e20;
case 6856238u:goto L689e2e;
default:goto out_flags;}
L689e20:steps+=5;
r0=LD(u32,4,(8u+r1),6856224u);
r1=LD(u32,4,(12u+r1),6856227u);
r2=LD(u32,4,(4u+r4),6856230u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6856238u,6856236u);r4=p;pc=t;goto out;}
L689e2e:steps+=8;
r1=LD(u32,4,(8547524u),6856238u);
r1=LD(u32,4,(120u+r1),6856244u);
r2=LD(u32,4,(8u+r1),6856247u);
ST(u32,4,(8u+r2),r0,6856250u);
ST(u32,4,(0u+r2),4u,6856253u);
{u32 x=LD(u32,4,(8u+r1),6856259u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6856259u);}
r0=1u;
{pc=LD(u32,4,r4,6856268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856272u:goto L689e50;
case 6856290u:goto L689e62;
default:goto out_flags;}
L689e50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856272u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856276u);
ST(u32,4,(0u+r4),r6,6856282u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856290u,6856285u);r4=p;pc=t;goto out;}
L689e62:steps+=9;
r0=LD(u32,4,(8u+r4),6856290u);
r1=LD(u32,4,(12u+r4),6856294u);
ST(u32,4,(8u+r6),r0,6856298u);
ST(u32,4,(0u+r6),8149500u,6856301u);
ST(u32,4,(12u+r6),r1,6856307u);
ST(u32,4,(16u+r6),0u,6856310u);
r0=r6;
{u32 x=LD(u32,4,r4,6856319u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856320u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856336u:goto L689e90;
case 6856350u:goto L689e9e;
default:goto out_flags;}
L689e90:steps+=5;
r0=LD(u32,4,(8u+r1),6856336u);
r1=LD(u32,4,(12u+r1),6856339u);
r2=LD(u32,4,(4u+r4),6856342u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6856350u,6856348u);r4=p;pc=t;goto out;}
L689e9e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6856352u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856368u:goto L689eb0;
case 6856386u:goto L689ec2;
default:goto out_flags;}
L689eb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856368u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856372u);
ST(u32,4,(0u+r4),r6,6856378u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856386u,6856381u);r4=p;pc=t;goto out;}
L689ec2:steps+=9;
r0=LD(u32,4,(8u+r4),6856386u);
r1=LD(u32,4,(12u+r4),6856390u);
ST(u32,4,(8u+r6),r0,6856394u);
ST(u32,4,(0u+r6),8149512u,6856397u);
ST(u32,4,(12u+r6),r1,6856403u);
ST(u32,4,(16u+r6),0u,6856406u);
r0=r6;
{u32 x=LD(u32,4,r4,6856415u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856416u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856432u:goto L689ef0;
case 6856446u:goto L689efe;
default:goto out_flags;}
L689ef0:steps+=5;
r0=LD(u32,4,(8u+r1),6856432u);
r1=LD(u32,4,(12u+r1),6856435u);
r2=LD(u32,4,(4u+r4),6856438u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6856446u,6856444u);r4=p;pc=t;goto out;}
L689efe:steps+=8;
r1=LD(u32,4,(8547524u),6856446u);
r1=LD(u32,4,(120u+r1),6856452u);
r2=LD(u32,4,(8u+r1),6856455u);
ST(u32,4,(8u+r2),r0,6856458u);
ST(u32,4,(0u+r2),4u,6856461u);
{u32 x=LD(u32,4,(8u+r1),6856467u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6856467u);}
r0=1u;
{pc=LD(u32,4,r4,6856476u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856480u:goto L689f20;
case 6856498u:goto L689f32;
default:goto out_flags;}
L689f20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856480u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856484u);
ST(u32,4,(0u+r4),r6,6856490u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856498u,6856493u);r4=p;pc=t;goto out;}
L689f32:steps+=9;
r0=LD(u32,4,(8u+r4),6856498u);
r1=LD(u32,4,(12u+r4),6856502u);
ST(u32,4,(8u+r6),r0,6856506u);
ST(u32,4,(0u+r6),8149524u,6856509u);
ST(u32,4,(12u+r6),r1,6856515u);
ST(u32,4,(16u+r6),0u,6856518u);
r0=r6;
{u32 x=LD(u32,4,r4,6856527u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856528u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856544u:goto L689f60;
case 6856567u:goto L689f77;
default:goto out_flags;}
L689f60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6856544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6856550u);
r1=LD(u32,4,(8u+r1),6856553u);
r2=LD(u32,4,(8u+r5),6856556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856560u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6856561u);r4=p;}
{u32 t=6944352u,p=r4-4;ST(u32,4,p,6856567u,6856562u);r4=p;pc=t;goto out;}
L689f77:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6856572u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6856573u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856576u:goto L689f80;
case 6856594u:goto L689f92;
default:goto out_flags;}
L689f80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856576u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856580u);
ST(u32,4,(0u+r4),r6,6856586u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856594u,6856589u);r4=p;pc=t;goto out;}
L689f92:steps+=9;
r0=LD(u32,4,(8u+r4),6856594u);
r1=LD(u32,4,(12u+r4),6856598u);
ST(u32,4,(8u+r6),r0,6856602u);
ST(u32,4,(0u+r6),8149536u,6856605u);
ST(u32,4,(12u+r6),r1,6856611u);
ST(u32,4,(16u+r6),0u,6856614u);
r0=r6;
{u32 x=LD(u32,4,r4,6856623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856624u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856640u:goto L689fc0;
case 6856655u:goto L689fcf;
default:goto out_flags;}
L689fc0:steps+=6;
r0=LD(u32,4,(8u+r1),6856640u);
r1=LD(u32,4,(12u+r1),6856643u);
r2=LD(u32,4,(4u+r4),6856646u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856650u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6856655u,6856653u);r4=p;pc=t;goto out;}
L689fcf:steps+=12;
r1=LD(u32,4,(8547524u),6856655u);
r1=LD(u32,4,(120u+r1),6856661u);
r6=LD(u32,4,(8u+r1),6856664u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6856674u);
r0=1u;
ST(u32,4,(8u+r6),r2,6856685u);
{u32 x=LD(u32,4,(8u+r1),6856688u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6856688u);}
{u32 x=LD(u32,4,r4,6856692u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6856693u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856704u:goto L68a000;
case 6856722u:goto L68a012;
default:goto out_flags;}
L68a000:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856704u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856708u);
ST(u32,4,(0u+r4),r6,6856714u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856722u,6856717u);r4=p;pc=t;goto out;}
L68a012:steps+=9;
r0=LD(u32,4,(8u+r4),6856722u);
r1=LD(u32,4,(12u+r4),6856726u);
ST(u32,4,(8u+r6),r0,6856730u);
ST(u32,4,(0u+r6),8149548u,6856733u);
ST(u32,4,(12u+r6),r1,6856739u);
ST(u32,4,(16u+r6),0u,6856742u);
r0=r6;
{u32 x=LD(u32,4,r4,6856751u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856752u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856768u:goto L68a040;
case 6856791u:goto L68a057;
default:goto out_flags;}
L68a040:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6856768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6856774u);
r1=LD(u32,4,(8u+r1),6856777u);
r2=LD(u32,4,(8u+r5),6856780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856783u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6856785u);r4=p;}
{u32 t=6944544u,p=r4-4;ST(u32,4,p,6856791u,6856786u);r4=p;pc=t;goto out;}
L68a057:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6856796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6856797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856800u:goto L68a060;
case 6856818u:goto L68a072;
default:goto out_flags;}
L68a060:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856800u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856804u);
ST(u32,4,(0u+r4),r6,6856810u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856818u,6856813u);r4=p;pc=t;goto out;}
L68a072:steps+=9;
r0=LD(u32,4,(8u+r4),6856818u);
r1=LD(u32,4,(12u+r4),6856822u);
ST(u32,4,(8u+r6),r0,6856826u);
ST(u32,4,(0u+r6),8149560u,6856829u);
ST(u32,4,(12u+r6),r1,6856835u);
ST(u32,4,(16u+r6),0u,6856838u);
r0=r6;
{u32 x=LD(u32,4,r4,6856847u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856848u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856864u:goto L68a0a0;
case 6856887u:goto L68a0b7;
default:goto out_flags;}
L68a0a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6856864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6856870u);
r1=LD(u32,4,(8u+r1),6856873u);
r2=LD(u32,4,(8u+r5),6856876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6856879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6856881u);r4=p;}
{u32 t=6944656u,p=r4-4;ST(u32,4,p,6856887u,6856882u);r4=p;pc=t;goto out;}
L68a0b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6856892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6856893u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856896u:goto L68a0c0;
case 6856914u:goto L68a0d2;
default:goto out_flags;}
L68a0c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6856896u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6856900u);
ST(u32,4,(0u+r4),r6,6856906u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6856914u,6856909u);r4=p;pc=t;goto out;}
L68a0d2:steps+=9;
r0=LD(u32,4,(8u+r4),6856914u);
r1=LD(u32,4,(12u+r4),6856918u);
ST(u32,4,(8u+r6),r0,6856922u);
ST(u32,4,(0u+r6),8149572u,6856925u);
ST(u32,4,(12u+r6),r1,6856931u);
ST(u32,4,(16u+r6),0u,6856934u);
r0=r6;
{u32 x=LD(u32,4,r4,6856943u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6856944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6856960u:goto L68a100;
case 6856975u:goto L68a10f;
default:goto out_flags;}
L68a100:steps+=6;
r0=LD(u32,4,(8u+r1),6856960u);
r1=LD(u32,4,(12u+r1),6856963u);
r2=LD(u32,4,(4u+r4),6856966u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6856970u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6856975u,6856973u);r4=p;pc=t;goto out;}
L68a10f:steps+=12;
r1=LD(u32,4,(8547524u),6856975u);
r1=LD(u32,4,(120u+r1),6856981u);
r6=LD(u32,4,(8u+r1),6856984u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6856994u);
r0=1u;
ST(u32,4,(8u+r6),r2,6857005u);
{u32 x=LD(u32,4,(8u+r1),6857008u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6857008u);}
{u32 x=LD(u32,4,r4,6857012u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857024u:goto L68a140;
case 6857042u:goto L68a152;
default:goto out_flags;}
L68a140:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857024u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6857028u);
ST(u32,4,(0u+r4),r6,6857034u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6857042u,6857037u);r4=p;pc=t;goto out;}
L68a152:steps+=9;
r0=LD(u32,4,(8u+r4),6857042u);
r1=LD(u32,4,(12u+r4),6857046u);
ST(u32,4,(8u+r6),r0,6857050u);
ST(u32,4,(0u+r6),8149584u,6857053u);
ST(u32,4,(12u+r6),r1,6857059u);
ST(u32,4,(16u+r6),0u,6857062u);
r0=r6;
{u32 x=LD(u32,4,r4,6857071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6857072u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857088u:goto L68a180;
case 6857102u:goto L68a18e;
default:goto out_flags;}
L68a180:steps+=5;
r0=LD(u32,4,(8u+r1),6857088u);
r1=LD(u32,4,(12u+r1),6857091u);
r2=LD(u32,4,(4u+r4),6857094u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6857102u,6857100u);r4=p;pc=t;goto out;}
L68a18e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6857104u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857120u:goto L68a1a0;
case 6857138u:goto L68a1b2;
default:goto out_flags;}
L68a1a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857120u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6857124u);
ST(u32,4,(0u+r4),r6,6857130u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6857138u,6857133u);r4=p;pc=t;goto out;}
L68a1b2:steps+=9;
r0=LD(u32,4,(8u+r4),6857138u);
r1=LD(u32,4,(12u+r4),6857142u);
ST(u32,4,(8u+r6),r0,6857146u);
ST(u32,4,(0u+r6),8149596u,6857149u);
ST(u32,4,(12u+r6),r1,6857155u);
ST(u32,4,(16u+r6),0u,6857158u);
r0=r6;
{u32 x=LD(u32,4,r4,6857167u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6857168u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857184u:goto L68a1e0;
case 6857213u:goto L68a1fd;
case 6857229u:goto L68a20d;
default:goto out_flags;}
L68a1e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6857184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857193u);r4=p;}
r6=LD(u32,4,(8u+r1),6857194u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6857197u);r4=p;}
r7=LD(u32,4,(12u+r1),6857198u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857205u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6857206u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6857213u,6857208u);r4=p;pc=t;goto out;}
L68a1fd:steps+=6;
r1=LD(u32,4,(20u+r4),6857213u);
r2=LD(u32,4,(8u+r5),6857217u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857223u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6857229u,6857227u);r4=p;pc=t;goto out;}
L68a20d:steps+=6;
{u32 x=LD(u32,4,r4,6857229u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6857232u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6857235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6857236u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857248u:goto L68a220;
case 6857266u:goto L68a232;
default:goto out_flags;}
L68a220:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857248u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6857252u);
ST(u32,4,(0u+r4),r6,6857258u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6857266u,6857261u);r4=p;pc=t;goto out;}
L68a232:steps+=9;
r0=LD(u32,4,(8u+r4),6857266u);
r1=LD(u32,4,(12u+r4),6857270u);
ST(u32,4,(8u+r6),r0,6857274u);
ST(u32,4,(0u+r6),8149608u,6857277u);
ST(u32,4,(12u+r6),r1,6857283u);
ST(u32,4,(16u+r6),0u,6857286u);
r0=r6;
{u32 x=LD(u32,4,r4,6857295u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6857296u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857312u:goto L68a260;
case 6857326u:goto L68a26e;
default:goto out_flags;}
L68a260:steps+=5;
r0=LD(u32,4,(8u+r1),6857312u);
r1=LD(u32,4,(12u+r1),6857315u);
r2=LD(u32,4,(4u+r4),6857318u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6857326u,6857324u);r4=p;pc=t;goto out;}
L68a26e:steps+=8;
r1=LD(u32,4,(8547524u),6857326u);
r1=LD(u32,4,(120u+r1),6857332u);
r2=LD(u32,4,(8u+r1),6857335u);
ST(u32,4,(8u+r2),r0,6857338u);
ST(u32,4,(0u+r2),4u,6857341u);
{u32 x=LD(u32,4,(8u+r1),6857347u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6857347u);}
r0=1u;
{pc=LD(u32,4,r4,6857356u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857360u:goto L68a290;
case 6857378u:goto L68a2a2;
default:goto out_flags;}
L68a290:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857360u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6857364u);
ST(u32,4,(0u+r4),r6,6857370u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6857378u,6857373u);r4=p;pc=t;goto out;}
L68a2a2:steps+=9;
r0=LD(u32,4,(8u+r4),6857378u);
r1=LD(u32,4,(12u+r4),6857382u);
ST(u32,4,(8u+r6),r0,6857386u);
ST(u32,4,(0u+r6),8149620u,6857389u);
ST(u32,4,(12u+r6),r1,6857395u);
ST(u32,4,(16u+r6),0u,6857398u);
r0=r6;
{u32 x=LD(u32,4,r4,6857407u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6857408u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857424u:goto L68a2d0;
case 6857447u:goto L68a2e7;
default:goto out_flags;}
L68a2d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6857424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6857430u);
r1=LD(u32,4,(8u+r1),6857433u);
r2=LD(u32,4,(8u+r5),6857436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6857441u);r4=p;}
{u32 t=6944992u,p=r4-4;ST(u32,4,p,6857447u,6857442u);r4=p;pc=t;goto out;}
L68a2e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6857452u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6857453u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857456u:goto L68a2f0;
case 6857474u:goto L68a302;
default:goto out_flags;}
L68a2f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857456u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6857460u);
ST(u32,4,(0u+r4),r6,6857466u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6857474u,6857469u);r4=p;pc=t;goto out;}
L68a302:steps+=9;
r0=LD(u32,4,(8u+r4),6857474u);
r1=LD(u32,4,(12u+r4),6857478u);
ST(u32,4,(8u+r6),r0,6857482u);
ST(u32,4,(0u+r6),8149632u,6857485u);
ST(u32,4,(12u+r6),r1,6857491u);
ST(u32,4,(16u+r6),0u,6857494u);
r0=r6;
{u32 x=LD(u32,4,r4,6857503u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6857504u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857520u:goto L68a330;
case 6857543u:goto L68a347;
default:goto out_flags;}
L68a330:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6857520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6857526u);
r1=LD(u32,4,(8u+r1),6857529u);
r2=LD(u32,4,(8u+r5),6857532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6857537u);r4=p;}
{u32 t=6945248u,p=r4-4;ST(u32,4,p,6857543u,6857538u);r4=p;pc=t;goto out;}
L68a347:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6857548u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6857549u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857552u:goto L68a350;
case 6857570u:goto L68a362;
default:goto out_flags;}
L68a350:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857552u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6857556u);
ST(u32,4,(0u+r4),r6,6857562u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6857570u,6857565u);r4=p;pc=t;goto out;}
L68a362:steps+=9;
r0=LD(u32,4,(8u+r4),6857570u);
r1=LD(u32,4,(12u+r4),6857574u);
ST(u32,4,(8u+r6),r0,6857578u);
ST(u32,4,(0u+r6),8149644u,6857581u);
ST(u32,4,(12u+r6),r1,6857587u);
ST(u32,4,(16u+r6),0u,6857590u);
r0=r6;
{u32 x=LD(u32,4,r4,6857599u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6857600u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857616u:goto L68a390;
case 6857639u:goto L68a3a7;
default:goto out_flags;}
L68a390:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6857616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6857622u);
r1=LD(u32,4,(8u+r1),6857625u);
r2=LD(u32,4,(8u+r5),6857628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6857631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6857632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6857633u);r4=p;}
{u32 t=6945376u,p=r4-4;ST(u32,4,p,6857639u,6857634u);r4=p;pc=t;goto out;}
L68a3a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6857644u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6857645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857648u:goto L68a3b0;
case 6857664u:goto L68a3c0;
case 6857670u:goto L68a3c6;
case 6857673u:goto L68a3c9;
default:goto out_flags;}
L68a3b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857653u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857656u);
if(zf)goto L68a3c9;
L68a3c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857670u,6857665u);r4=p;pc=t;goto out;}
L68a3c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a3c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857680u:goto L68a3d0;
case 6857696u:goto L68a3e0;
case 6857702u:goto L68a3e6;
case 6857705u:goto L68a3e9;
default:goto out_flags;}
L68a3d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857680u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857685u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857688u);
if(zf)goto L68a3e9;
L68a3e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857702u,6857697u);r4=p;pc=t;goto out;}
L68a3e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a3e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857707u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857712u:goto L68a3f0;
case 6857728u:goto L68a400;
case 6857734u:goto L68a406;
case 6857737u:goto L68a409;
default:goto out_flags;}
L68a3f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857712u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857717u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857720u);
if(zf)goto L68a409;
L68a400:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857734u,6857729u);r4=p;pc=t;goto out;}
L68a406:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a409:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857739u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857740u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857744u:goto L68a410;
case 6857760u:goto L68a420;
case 6857766u:goto L68a426;
case 6857769u:goto L68a429;
default:goto out_flags;}
L68a410:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857749u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857752u);
if(zf)goto L68a429;
L68a420:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857766u,6857761u);r4=p;pc=t;goto out;}
L68a426:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a429:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857776u:goto L68a430;
case 6857792u:goto L68a440;
case 6857798u:goto L68a446;
case 6857801u:goto L68a449;
default:goto out_flags;}
L68a430:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857776u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857781u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857784u);
if(zf)goto L68a449;
L68a440:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857792u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857798u,6857793u);r4=p;pc=t;goto out;}
L68a446:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a449:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857803u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857804u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857808u:goto L68a450;
case 6857824u:goto L68a460;
case 6857830u:goto L68a466;
case 6857833u:goto L68a469;
default:goto out_flags;}
L68a450:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857813u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857816u);
if(zf)goto L68a469;
L68a460:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857830u,6857825u);r4=p;pc=t;goto out;}
L68a466:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a469:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857836u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857840u:goto L68a470;
case 6857856u:goto L68a480;
case 6857862u:goto L68a486;
case 6857865u:goto L68a489;
default:goto out_flags;}
L68a470:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857840u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857845u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857848u);
if(zf)goto L68a489;
L68a480:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857862u,6857857u);r4=p;pc=t;goto out;}
L68a486:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a489:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857872u:goto L68a490;
case 6857888u:goto L68a4a0;
case 6857894u:goto L68a4a6;
case 6857897u:goto L68a4a9;
default:goto out_flags;}
L68a490:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857872u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857877u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857880u);
if(zf)goto L68a4a9;
L68a4a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857894u,6857889u);r4=p;pc=t;goto out;}
L68a4a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a4a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857904u:goto L68a4b0;
case 6857920u:goto L68a4c0;
case 6857926u:goto L68a4c6;
case 6857929u:goto L68a4c9;
default:goto out_flags;}
L68a4b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857909u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857912u);
if(zf)goto L68a4c9;
L68a4c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857926u,6857921u);r4=p;pc=t;goto out;}
L68a4c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a4c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857936u:goto L68a4d0;
case 6857952u:goto L68a4e0;
case 6857958u:goto L68a4e6;
case 6857961u:goto L68a4e9;
default:goto out_flags;}
L68a4d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857936u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857941u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857944u);
if(zf)goto L68a4e9;
L68a4e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857958u,6857953u);r4=p;pc=t;goto out;}
L68a4e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a4e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6857968u:goto L68a4f0;
case 6857984u:goto L68a500;
case 6857990u:goto L68a506;
case 6857993u:goto L68a509;
default:goto out_flags;}
L68a4f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6857968u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857973u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6857976u);
if(zf)goto L68a509;
L68a500:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6857984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6857990u,6857985u);r4=p;pc=t;goto out;}
L68a506:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a509:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6857995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6857996u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858000u:goto L68a510;
case 6858016u:goto L68a520;
case 6858022u:goto L68a526;
case 6858025u:goto L68a529;
default:goto out_flags;}
L68a510:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858000u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858005u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858008u);
if(zf)goto L68a529;
L68a520:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858022u,6858017u);r4=p;pc=t;goto out;}
L68a526:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a529:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858028u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858032u:goto L68a530;
case 6858048u:goto L68a540;
case 6858054u:goto L68a546;
case 6858057u:goto L68a549;
default:goto out_flags;}
L68a530:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858032u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858037u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858040u);
if(zf)goto L68a549;
L68a540:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858048u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858054u,6858049u);r4=p;pc=t;goto out;}
L68a546:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a549:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858060u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858064u:goto L68a550;
case 6858080u:goto L68a560;
case 6858086u:goto L68a566;
case 6858089u:goto L68a569;
default:goto out_flags;}
L68a550:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858064u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858069u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858072u);
if(zf)goto L68a569;
L68a560:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858086u,6858081u);r4=p;pc=t;goto out;}
L68a566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a569:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858096u:goto L68a570;
case 6858112u:goto L68a580;
case 6858118u:goto L68a586;
case 6858121u:goto L68a589;
default:goto out_flags;}
L68a570:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858096u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858101u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858104u);
if(zf)goto L68a589;
L68a580:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858118u,6858113u);r4=p;pc=t;goto out;}
L68a586:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a589:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858123u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858124u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858128u:goto L68a590;
case 6858144u:goto L68a5a0;
case 6858150u:goto L68a5a6;
case 6858153u:goto L68a5a9;
default:goto out_flags;}
L68a590:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858128u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858133u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858136u);
if(zf)goto L68a5a9;
L68a5a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858144u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858150u,6858145u);r4=p;pc=t;goto out;}
L68a5a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a5a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858155u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858156u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858160u:goto L68a5b0;
case 6858176u:goto L68a5c0;
case 6858182u:goto L68a5c6;
case 6858185u:goto L68a5c9;
default:goto out_flags;}
L68a5b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858160u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858165u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858168u);
if(zf)goto L68a5c9;
L68a5c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858182u,6858177u);r4=p;pc=t;goto out;}
L68a5c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a5c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858188u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858192u:goto L68a5d0;
case 6858208u:goto L68a5e0;
case 6858214u:goto L68a5e6;
case 6858217u:goto L68a5e9;
default:goto out_flags;}
L68a5d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858192u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858197u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858200u);
if(zf)goto L68a5e9;
L68a5e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858214u,6858209u);r4=p;pc=t;goto out;}
L68a5e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a5e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858220u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858224u:goto L68a5f0;
case 6858240u:goto L68a600;
case 6858246u:goto L68a606;
case 6858249u:goto L68a609;
default:goto out_flags;}
L68a5f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858224u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858229u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858232u);
if(zf)goto L68a609;
L68a600:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858246u,6858241u);r4=p;pc=t;goto out;}
L68a606:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a609:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858251u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858252u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858256u:goto L68a610;
case 6858272u:goto L68a620;
case 6858278u:goto L68a626;
case 6858281u:goto L68a629;
default:goto out_flags;}
L68a610:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858256u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858261u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858264u);
if(zf)goto L68a629;
L68a620:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858272u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858278u,6858273u);r4=p;pc=t;goto out;}
L68a626:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a629:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858283u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858288u:goto L68a630;
case 6858304u:goto L68a640;
case 6858310u:goto L68a646;
case 6858313u:goto L68a649;
default:goto out_flags;}
L68a630:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858288u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858293u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858296u);
if(zf)goto L68a649;
L68a640:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858304u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858310u,6858305u);r4=p;pc=t;goto out;}
L68a646:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a649:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858315u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858316u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858320u:goto L68a650;
case 6858336u:goto L68a660;
case 6858342u:goto L68a666;
case 6858345u:goto L68a669;
default:goto out_flags;}
L68a650:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858320u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858325u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858328u);
if(zf)goto L68a669;
L68a660:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858336u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858342u,6858337u);r4=p;pc=t;goto out;}
L68a666:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a669:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858347u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858348u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858352u:goto L68a670;
case 6858368u:goto L68a680;
case 6858374u:goto L68a686;
case 6858377u:goto L68a689;
default:goto out_flags;}
L68a670:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858352u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858357u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858360u);
if(zf)goto L68a689;
L68a680:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858374u,6858369u);r4=p;pc=t;goto out;}
L68a686:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a689:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858379u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858380u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858384u:goto L68a690;
case 6858400u:goto L68a6a0;
case 6858406u:goto L68a6a6;
case 6858409u:goto L68a6a9;
default:goto out_flags;}
L68a690:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858384u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858389u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858392u);
if(zf)goto L68a6a9;
L68a6a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858400u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858406u,6858401u);r4=p;pc=t;goto out;}
L68a6a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a6a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858411u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858416u:goto L68a6b0;
case 6858432u:goto L68a6c0;
case 6858438u:goto L68a6c6;
case 6858441u:goto L68a6c9;
default:goto out_flags;}
L68a6b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858416u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858421u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858424u);
if(zf)goto L68a6c9;
L68a6c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858432u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858438u,6858433u);r4=p;pc=t;goto out;}
L68a6c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a6c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858443u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858444u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858448u:goto L68a6d0;
case 6858464u:goto L68a6e0;
case 6858470u:goto L68a6e6;
case 6858473u:goto L68a6e9;
default:goto out_flags;}
L68a6d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858448u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858453u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858456u);
if(zf)goto L68a6e9;
L68a6e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858470u,6858465u);r4=p;pc=t;goto out;}
L68a6e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a6e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858475u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858476u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858480u:goto L68a6f0;
case 6858496u:goto L68a700;
case 6858502u:goto L68a706;
case 6858505u:goto L68a709;
default:goto out_flags;}
L68a6f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858480u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858485u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858488u);
if(zf)goto L68a709;
L68a700:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858496u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858502u,6858497u);r4=p;pc=t;goto out;}
L68a706:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a709:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858507u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858508u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858512u:goto L68a710;
case 6858528u:goto L68a720;
case 6858534u:goto L68a726;
case 6858537u:goto L68a729;
default:goto out_flags;}
L68a710:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858512u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858517u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858520u);
if(zf)goto L68a729;
L68a720:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858528u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858534u,6858529u);r4=p;pc=t;goto out;}
L68a726:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a729:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858539u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858540u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858544u:goto L68a730;
case 6858560u:goto L68a740;
case 6858566u:goto L68a746;
case 6858569u:goto L68a749;
default:goto out_flags;}
L68a730:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858544u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858549u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858552u);
if(zf)goto L68a749;
L68a740:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858560u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858566u,6858561u);r4=p;pc=t;goto out;}
L68a746:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a749:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858571u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858572u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858576u:goto L68a750;
case 6858592u:goto L68a760;
case 6858598u:goto L68a766;
case 6858601u:goto L68a769;
default:goto out_flags;}
L68a750:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858576u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858581u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858584u);
if(zf)goto L68a769;
L68a760:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858592u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858598u,6858593u);r4=p;pc=t;goto out;}
L68a766:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a769:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858603u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858604u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858608u:goto L68a770;
case 6858624u:goto L68a780;
case 6858630u:goto L68a786;
case 6858633u:goto L68a789;
default:goto out_flags;}
L68a770:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858608u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858613u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858616u);
if(zf)goto L68a789;
L68a780:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858624u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858630u,6858625u);r4=p;pc=t;goto out;}
L68a786:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a789:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858635u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858636u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858640u:goto L68a790;
case 6858656u:goto L68a7a0;
case 6858662u:goto L68a7a6;
case 6858665u:goto L68a7a9;
default:goto out_flags;}
L68a790:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858640u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858645u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858648u);
if(zf)goto L68a7a9;
L68a7a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858662u,6858657u);r4=p;pc=t;goto out;}
L68a7a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a7a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858668u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858672u:goto L68a7b0;
case 6858688u:goto L68a7c0;
case 6858694u:goto L68a7c6;
case 6858697u:goto L68a7c9;
default:goto out_flags;}
L68a7b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858672u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858677u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858680u);
if(zf)goto L68a7c9;
L68a7c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858688u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858694u,6858689u);r4=p;pc=t;goto out;}
L68a7c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a7c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858699u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858700u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858704u:goto L68a7d0;
case 6858720u:goto L68a7e0;
case 6858726u:goto L68a7e6;
case 6858729u:goto L68a7e9;
default:goto out_flags;}
L68a7d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858704u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858709u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858712u);
if(zf)goto L68a7e9;
L68a7e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858720u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858726u,6858721u);r4=p;pc=t;goto out;}
L68a7e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a7e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858731u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858732u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858736u:goto L68a7f0;
case 6858752u:goto L68a800;
case 6858758u:goto L68a806;
case 6858761u:goto L68a809;
default:goto out_flags;}
L68a7f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858741u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858744u);
if(zf)goto L68a809;
L68a800:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858752u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858758u,6858753u);r4=p;pc=t;goto out;}
L68a806:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a809:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858768u:goto L68a810;
case 6858784u:goto L68a820;
case 6858790u:goto L68a826;
case 6858793u:goto L68a829;
default:goto out_flags;}
L68a810:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858768u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858773u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858776u);
if(zf)goto L68a829;
L68a820:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858784u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858790u,6858785u);r4=p;pc=t;goto out;}
L68a826:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a829:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858795u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858796u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858800u:goto L68a830;
case 6858816u:goto L68a840;
case 6858822u:goto L68a846;
case 6858825u:goto L68a849;
default:goto out_flags;}
L68a830:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858800u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858805u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858808u);
if(zf)goto L68a849;
L68a840:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858816u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858822u,6858817u);r4=p;pc=t;goto out;}
L68a846:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a849:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858827u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858828u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858832u:goto L68a850;
case 6858848u:goto L68a860;
case 6858854u:goto L68a866;
case 6858857u:goto L68a869;
default:goto out_flags;}
L68a850:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858832u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858837u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858840u);
if(zf)goto L68a869;
L68a860:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858848u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858854u,6858849u);r4=p;pc=t;goto out;}
L68a866:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a869:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858859u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858860u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858864u:goto L68a870;
case 6858880u:goto L68a880;
case 6858886u:goto L68a886;
case 6858889u:goto L68a889;
default:goto out_flags;}
L68a870:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858864u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858869u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858872u);
if(zf)goto L68a889;
L68a880:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858886u,6858881u);r4=p;pc=t;goto out;}
L68a886:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a889:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858896u:goto L68a890;
case 6858912u:goto L68a8a0;
case 6858918u:goto L68a8a6;
case 6858921u:goto L68a8a9;
default:goto out_flags;}
L68a890:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858896u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858901u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858904u);
if(zf)goto L68a8a9;
L68a8a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858912u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858918u,6858913u);r4=p;pc=t;goto out;}
L68a8a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a8a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858923u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858924u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858928u:goto L68a8b0;
case 6858944u:goto L68a8c0;
case 6858950u:goto L68a8c6;
case 6858953u:goto L68a8c9;
default:goto out_flags;}
L68a8b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858928u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858933u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858936u);
if(zf)goto L68a8c9;
L68a8c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858950u,6858945u);r4=p;pc=t;goto out;}
L68a8c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a8c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858955u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858960u:goto L68a8d0;
case 6858976u:goto L68a8e0;
case 6858982u:goto L68a8e6;
case 6858985u:goto L68a8e9;
default:goto out_flags;}
L68a8d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858960u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858965u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6858968u);
if(zf)goto L68a8e9;
L68a8e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858976u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6858982u,6858977u);r4=p;pc=t;goto out;}
L68a8e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a8e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6858987u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6858988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6858992u:goto L68a8f0;
case 6859008u:goto L68a900;
case 6859014u:goto L68a906;
case 6859017u:goto L68a909;
default:goto out_flags;}
L68a8f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6858992u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6858997u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859000u);
if(zf)goto L68a909;
L68a900:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859008u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859014u,6859009u);r4=p;pc=t;goto out;}
L68a906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a909:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859019u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859020u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859024u:goto L68a910;
case 6859040u:goto L68a920;
case 6859046u:goto L68a926;
case 6859049u:goto L68a929;
default:goto out_flags;}
L68a910:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859024u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859029u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859032u);
if(zf)goto L68a929;
L68a920:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859046u,6859041u);r4=p;pc=t;goto out;}
L68a926:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a929:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859052u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859056u:goto L68a930;
case 6859072u:goto L68a940;
case 6859078u:goto L68a946;
case 6859081u:goto L68a949;
default:goto out_flags;}
L68a930:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859056u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859061u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859064u);
if(zf)goto L68a949;
L68a940:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859078u,6859073u);r4=p;pc=t;goto out;}
L68a946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a949:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859083u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859084u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859088u:goto L68a950;
case 6859104u:goto L68a960;
case 6859110u:goto L68a966;
case 6859113u:goto L68a969;
default:goto out_flags;}
L68a950:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859093u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859096u);
if(zf)goto L68a969;
L68a960:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859110u,6859105u);r4=p;pc=t;goto out;}
L68a966:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a969:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859116u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859120u:goto L68a970;
case 6859136u:goto L68a980;
case 6859142u:goto L68a986;
case 6859145u:goto L68a989;
default:goto out_flags;}
L68a970:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859120u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859125u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859128u);
if(zf)goto L68a989;
L68a980:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859142u,6859137u);r4=p;pc=t;goto out;}
L68a986:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a989:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859148u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859152u:goto L68a990;
case 6859168u:goto L68a9a0;
case 6859174u:goto L68a9a6;
case 6859177u:goto L68a9a9;
default:goto out_flags;}
L68a990:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859152u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859157u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859160u);
if(zf)goto L68a9a9;
L68a9a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859168u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859174u,6859169u);r4=p;pc=t;goto out;}
L68a9a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a9a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859180u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859184u:goto L68a9b0;
case 6859200u:goto L68a9c0;
case 6859206u:goto L68a9c6;
case 6859209u:goto L68a9c9;
default:goto out_flags;}
L68a9b0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859184u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859189u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859192u);
if(zf)goto L68a9c9;
L68a9c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859200u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859206u,6859201u);r4=p;pc=t;goto out;}
L68a9c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a9c9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859211u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859212u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859216u:goto L68a9d0;
case 6859232u:goto L68a9e0;
case 6859238u:goto L68a9e6;
case 6859241u:goto L68a9e9;
default:goto out_flags;}
L68a9d0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859216u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859221u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859224u);
if(zf)goto L68a9e9;
L68a9e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859238u,6859233u);r4=p;pc=t;goto out;}
L68a9e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68a9e9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859243u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859244u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859248u:goto L68a9f0;
case 6859264u:goto L68aa00;
case 6859270u:goto L68aa06;
case 6859273u:goto L68aa09;
default:goto out_flags;}
L68a9f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859248u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859253u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859256u);
if(zf)goto L68aa09;
L68aa00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859264u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859270u,6859265u);r4=p;pc=t;goto out;}
L68aa06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aa09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859275u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859276u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859280u:goto L68aa10;
case 6859296u:goto L68aa20;
case 6859302u:goto L68aa26;
case 6859305u:goto L68aa29;
default:goto out_flags;}
L68aa10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859280u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859285u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859288u);
if(zf)goto L68aa29;
L68aa20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859302u,6859297u);r4=p;pc=t;goto out;}
L68aa26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aa29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859308u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859312u:goto L68aa30;
case 6859328u:goto L68aa40;
case 6859334u:goto L68aa46;
case 6859337u:goto L68aa49;
default:goto out_flags;}
L68aa30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859312u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859317u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859320u);
if(zf)goto L68aa49;
L68aa40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859328u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859334u,6859329u);r4=p;pc=t;goto out;}
L68aa46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aa49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859339u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859340u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859344u:goto L68aa50;
case 6859360u:goto L68aa60;
case 6859366u:goto L68aa66;
case 6859369u:goto L68aa69;
default:goto out_flags;}
L68aa50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859344u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859349u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859352u);
if(zf)goto L68aa69;
L68aa60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859366u,6859361u);r4=p;pc=t;goto out;}
L68aa66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aa69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859371u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859372u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859376u:goto L68aa70;
case 6859392u:goto L68aa80;
case 6859398u:goto L68aa86;
case 6859401u:goto L68aa89;
default:goto out_flags;}
L68aa70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859376u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859381u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859384u);
if(zf)goto L68aa89;
L68aa80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859398u,6859393u);r4=p;pc=t;goto out;}
L68aa86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aa89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859404u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859408u:goto L68aa90;
case 6859424u:goto L68aaa0;
case 6859430u:goto L68aaa6;
case 6859433u:goto L68aaa9;
default:goto out_flags;}
L68aa90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859408u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859413u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859416u);
if(zf)goto L68aaa9;
L68aaa0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859430u,6859425u);r4=p;pc=t;goto out;}
L68aaa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aaa9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859436u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859440u:goto L68aab0;
case 6859456u:goto L68aac0;
case 6859462u:goto L68aac6;
case 6859465u:goto L68aac9;
default:goto out_flags;}
L68aab0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859440u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859445u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859448u);
if(zf)goto L68aac9;
L68aac0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859456u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859462u,6859457u);r4=p;pc=t;goto out;}
L68aac6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aac9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859467u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859468u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859472u:goto L68aad0;
case 6859488u:goto L68aae0;
case 6859494u:goto L68aae6;
case 6859497u:goto L68aae9;
default:goto out_flags;}
L68aad0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859472u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859477u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859480u);
if(zf)goto L68aae9;
L68aae0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859488u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859494u,6859489u);r4=p;pc=t;goto out;}
L68aae6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aae9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859500u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859504u:goto L68aaf0;
case 6859520u:goto L68ab00;
case 6859526u:goto L68ab06;
case 6859529u:goto L68ab09;
default:goto out_flags;}
L68aaf0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859504u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859509u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859512u);
if(zf)goto L68ab09;
L68ab00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859520u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859526u,6859521u);r4=p;pc=t;goto out;}
L68ab06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ab09:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859531u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859532u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859536u:goto L68ab10;
case 6859552u:goto L68ab20;
case 6859558u:goto L68ab26;
case 6859561u:goto L68ab29;
default:goto out_flags;}
L68ab10:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859536u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859541u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859544u);
if(zf)goto L68ab29;
L68ab20:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859552u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859558u,6859553u);r4=p;pc=t;goto out;}
L68ab26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ab29:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859563u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859564u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ab30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859568u:goto L68ab30;
case 6859584u:goto L68ab40;
case 6859590u:goto L68ab46;
case 6859593u:goto L68ab49;
default:goto out_flags;}
L68ab30:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859568u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859573u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859576u);
if(zf)goto L68ab49;
L68ab40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859584u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859590u,6859585u);r4=p;pc=t;goto out;}
L68ab46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ab49:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859596u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859600u:goto L68ab50;
case 6859616u:goto L68ab60;
case 6859622u:goto L68ab66;
case 6859625u:goto L68ab69;
default:goto out_flags;}
L68ab50:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859600u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859605u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859608u);
if(zf)goto L68ab69;
L68ab60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859622u,6859617u);r4=p;pc=t;goto out;}
L68ab66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ab69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859627u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859628u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859632u:goto L68ab70;
case 6859648u:goto L68ab80;
case 6859654u:goto L68ab86;
case 6859657u:goto L68ab89;
default:goto out_flags;}
L68ab70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859632u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859637u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859640u);
if(zf)goto L68ab89;
L68ab80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859654u,6859649u);r4=p;pc=t;goto out;}
L68ab86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ab89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859660u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859664u:goto L68ab90;
case 6859680u:goto L68aba0;
case 6859686u:goto L68aba6;
case 6859689u:goto L68aba9;
default:goto out_flags;}
L68ab90:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859664u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859669u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859672u);
if(zf)goto L68aba9;
L68aba0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859686u,6859681u);r4=p;pc=t;goto out;}
L68aba6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68aba9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859696u:goto L68abb0;
case 6859712u:goto L68abc0;
case 6859718u:goto L68abc6;
case 6859721u:goto L68abc9;
default:goto out_flags;}
L68abb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859696u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859701u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859704u);
if(zf)goto L68abc9;
L68abc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859718u,6859713u);r4=p;pc=t;goto out;}
L68abc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68abc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859723u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859724u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68abd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859728u:goto L68abd0;
case 6859744u:goto L68abe0;
case 6859750u:goto L68abe6;
case 6859753u:goto L68abe9;
default:goto out_flags;}
L68abd0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6859728u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859733u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6859736u);
if(zf)goto L68abe9;
L68abe0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6859744u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6859750u,6859745u);r4=p;pc=t;goto out;}
L68abe6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68abe9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6859755u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6859756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68abf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859760u:goto L68abf0;
default:goto out_flags;}
L68abf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859760u);
{pc=LD(u32,4,r4,6859766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859776u:goto L68ac00;
default:goto out_flags;}
L68ac00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859776u);
{pc=LD(u32,4,r4,6859782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859792u:goto L68ac10;
default:goto out_flags;}
L68ac10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859792u);
{pc=LD(u32,4,r4,6859798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859808u:goto L68ac20;
default:goto out_flags;}
L68ac20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859808u);
{pc=LD(u32,4,r4,6859814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859824u:goto L68ac30;
default:goto out_flags;}
L68ac30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859824u);
{pc=LD(u32,4,r4,6859830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859840u:goto L68ac40;
default:goto out_flags;}
L68ac40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859840u);
{pc=LD(u32,4,r4,6859846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859856u:goto L68ac50;
default:goto out_flags;}
L68ac50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859856u);
{pc=LD(u32,4,r4,6859862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859872u:goto L68ac60;
default:goto out_flags;}
L68ac60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859872u);
{pc=LD(u32,4,r4,6859878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859888u:goto L68ac70;
default:goto out_flags;}
L68ac70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859888u);
{pc=LD(u32,4,r4,6859894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859904u:goto L68ac80;
default:goto out_flags;}
L68ac80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859904u);
{pc=LD(u32,4,r4,6859910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859920u:goto L68ac90;
default:goto out_flags;}
L68ac90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859920u);
{pc=LD(u32,4,r4,6859926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859936u:goto L68aca0;
default:goto out_flags;}
L68aca0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859936u);
{pc=LD(u32,4,r4,6859942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859952u:goto L68acb0;
default:goto out_flags;}
L68acb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859952u);
{pc=LD(u32,4,r4,6859958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859968u:goto L68acc0;
default:goto out_flags;}
L68acc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859968u);
{pc=LD(u32,4,r4,6859974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68acd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6859984u:goto L68acd0;
default:goto out_flags;}
L68acd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6859984u);
{pc=LD(u32,4,r4,6859990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860000u:goto L68ace0;
default:goto out_flags;}
L68ace0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860000u);
{pc=LD(u32,4,r4,6860006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68acf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860016u:goto L68acf0;
default:goto out_flags;}
L68acf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860016u);
{pc=LD(u32,4,r4,6860022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860032u:goto L68ad00;
default:goto out_flags;}
L68ad00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860032u);
{pc=LD(u32,4,r4,6860038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860048u:goto L68ad10;
default:goto out_flags;}
L68ad10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860048u);
{pc=LD(u32,4,r4,6860054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860064u:goto L68ad20;
default:goto out_flags;}
L68ad20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860064u);
{pc=LD(u32,4,r4,6860070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860080u:goto L68ad30;
default:goto out_flags;}
L68ad30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860080u);
{pc=LD(u32,4,r4,6860086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860096u:goto L68ad40;
default:goto out_flags;}
L68ad40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860096u);
{pc=LD(u32,4,r4,6860102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860112u:goto L68ad50;
default:goto out_flags;}
L68ad50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860112u);
{pc=LD(u32,4,r4,6860118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860128u:goto L68ad60;
default:goto out_flags;}
L68ad60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860128u);
{pc=LD(u32,4,r4,6860134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860144u:goto L68ad70;
default:goto out_flags;}
L68ad70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860144u);
{pc=LD(u32,4,r4,6860150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860160u:goto L68ad80;
default:goto out_flags;}
L68ad80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860160u);
{pc=LD(u32,4,r4,6860166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ad90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860176u:goto L68ad90;
default:goto out_flags;}
L68ad90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860176u);
{pc=LD(u32,4,r4,6860182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860192u:goto L68ada0;
default:goto out_flags;}
L68ada0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860192u);
{pc=LD(u32,4,r4,6860198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68adb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860208u:goto L68adb0;
default:goto out_flags;}
L68adb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860208u);
{pc=LD(u32,4,r4,6860214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68adc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860224u:goto L68adc0;
default:goto out_flags;}
L68adc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860224u);
{pc=LD(u32,4,r4,6860230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860240u:goto L68add0;
default:goto out_flags;}
L68add0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860240u);
{pc=LD(u32,4,r4,6860246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860256u:goto L68ade0;
default:goto out_flags;}
L68ade0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860256u);
{pc=LD(u32,4,r4,6860262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860272u:goto L68adf0;
default:goto out_flags;}
L68adf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860272u);
{pc=LD(u32,4,r4,6860278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860288u:goto L68ae00;
default:goto out_flags;}
L68ae00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860288u);
{pc=LD(u32,4,r4,6860294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860304u:goto L68ae10;
default:goto out_flags;}
L68ae10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860304u);
{pc=LD(u32,4,r4,6860310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860320u:goto L68ae20;
default:goto out_flags;}
L68ae20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860320u);
{pc=LD(u32,4,r4,6860326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860336u:goto L68ae30;
default:goto out_flags;}
L68ae30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860336u);
{pc=LD(u32,4,r4,6860342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860352u:goto L68ae40;
default:goto out_flags;}
L68ae40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860352u);
{pc=LD(u32,4,r4,6860358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860368u:goto L68ae50;
default:goto out_flags;}
L68ae50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860368u);
{pc=LD(u32,4,r4,6860374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860384u:goto L68ae60;
default:goto out_flags;}
L68ae60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860384u);
{pc=LD(u32,4,r4,6860390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860400u:goto L68ae70;
default:goto out_flags;}
L68ae70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860400u);
{pc=LD(u32,4,r4,6860406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860416u:goto L68ae80;
default:goto out_flags;}
L68ae80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860416u);
{pc=LD(u32,4,r4,6860422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ae90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860432u:goto L68ae90;
default:goto out_flags;}
L68ae90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860432u);
{pc=LD(u32,4,r4,6860438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860448u:goto L68aea0;
default:goto out_flags;}
L68aea0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860448u);
{pc=LD(u32,4,r4,6860454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860464u:goto L68aeb0;
default:goto out_flags;}
L68aeb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860464u);
{pc=LD(u32,4,r4,6860470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860480u:goto L68aec0;
default:goto out_flags;}
L68aec0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860480u);
{pc=LD(u32,4,r4,6860486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860496u:goto L68aed0;
default:goto out_flags;}
L68aed0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860496u);
{pc=LD(u32,4,r4,6860502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860512u:goto L68aee0;
default:goto out_flags;}
L68aee0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860512u);
{pc=LD(u32,4,r4,6860518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860528u:goto L68aef0;
default:goto out_flags;}
L68aef0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860528u);
{pc=LD(u32,4,r4,6860534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860544u:goto L68af00;
default:goto out_flags;}
L68af00:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860544u);
{pc=LD(u32,4,r4,6860550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860560u:goto L68af10;
default:goto out_flags;}
L68af10:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860560u);
{pc=LD(u32,4,r4,6860566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860576u:goto L68af20;
default:goto out_flags;}
L68af20:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860576u);
{pc=LD(u32,4,r4,6860582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860592u:goto L68af30;
default:goto out_flags;}
L68af30:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860592u);
{pc=LD(u32,4,r4,6860598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860608u:goto L68af40;
default:goto out_flags;}
L68af40:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860608u);
{pc=LD(u32,4,r4,6860614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860624u:goto L68af50;
default:goto out_flags;}
L68af50:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860624u);
{pc=LD(u32,4,r4,6860630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860640u:goto L68af60;
default:goto out_flags;}
L68af60:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860640u);
{pc=LD(u32,4,r4,6860646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860656u:goto L68af70;
default:goto out_flags;}
L68af70:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860656u);
{pc=LD(u32,4,r4,6860662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860672u:goto L68af80;
default:goto out_flags;}
L68af80:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860672u);
{pc=LD(u32,4,r4,6860678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860688u:goto L68af90;
default:goto out_flags;}
L68af90:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860688u);
{pc=LD(u32,4,r4,6860694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68afa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860704u:goto L68afa0;
default:goto out_flags;}
L68afa0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860704u);
{pc=LD(u32,4,r4,6860710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860720u:goto L68afb0;
default:goto out_flags;}
L68afb0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860720u);
{pc=LD(u32,4,r4,6860726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68afc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860736u:goto L68afc0;
default:goto out_flags;}
L68afc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860736u);
{pc=LD(u32,4,r4,6860742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860752u:goto L68afd0;
default:goto out_flags;}
L68afd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860752u);
{pc=LD(u32,4,r4,6860758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68afe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860768u:goto L68afe0;
default:goto out_flags;}
L68afe0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860768u);
{pc=LD(u32,4,r4,6860774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860784u:goto L68aff0;
default:goto out_flags;}
L68aff0:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860784u);
{pc=LD(u32,4,r4,6860790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860800u:goto L68b000;
default:goto out_flags;}
L68b000:steps+=2;
ST(u32,4,(0u+r0),8039068u,6860800u);
{pc=LD(u32,4,r4,6860806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860816u:goto L68b010;
case 6860891u:goto L68b05b;
case 6860919u:goto L68b077;
case 6860926u:goto L68b07e;
case 6860936u:goto L68b088;
case 6860939u:goto L68b08b;
default:goto out_flags;}
L68b010:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6860816u);r4=p;}
{u32 x=7885976u,p=r4-4;ST(u32,4,p,x,6860818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6860823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860829u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6860833u);r4=p;}
r0=LD(u32,4,(8474856u),6860834u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860841u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6860846u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6860854u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6860856u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6860865u);
ST(u32,4,(36u+r4),0u,6860873u);
ST(u8,1,(20u+r4),0u,6860881u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6860891u,6860886u);r4=p;pc=t;goto out;}
L68b05b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6860891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6860893u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6860898u);
r1=LD(u32,4,(8547524u),6860906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6860912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6860913u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6860919u,6860914u);r4=p;pc=t;goto out;}
L68b077:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6860919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b08b;
L68b07e:steps+=3;
r2=LD(u32,4,(12u+r4),6860926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6860930u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6860936u,6860931u);r4=p;pc=t;goto out;}
L68b088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68b08b:steps+=8;
r0=LD(u32,4,(52u+r4),6860939u);
ST(u32,4,(0u+r0),1u,6860943u);
r1=LD(u32,4,(36u+r4),6860949u);
ST(u32,4,(0u+X->fs),r1,6860953u);
{u32 x=LD(u32,4,r4,6860960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6860961u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6860965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860976u:goto L68b0b0;
case 6860980u:goto L68b0b4;
case 6860987u:goto L68b0bb;
default:goto out_flags;}
L68b0b0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b0bb;
L68b0b4:steps+=2;
r0=(328u+r1);
{pc=LD(u32,4,r4,6860986u);r4+=4;goto out;}
L68b0bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6860989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6860992u:goto L68b0c0;
default:goto out_flags;}
L68b0c0:steps+=1;
{pc=5395872u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6861008u:goto L68b0d0;
case 6861020u:goto L68b0dc;
case 6861024u:goto L68b0e0;
default:goto out_flags;}
L68b0d0:steps+=3;
r0=LD(u32,4,(352u+r1),6861008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861014u);r4=p;}
{u32 t=5393648u,p=r4-4;ST(u32,4,p,6861020u,6861015u);r4=p;pc=t;goto out;}
L68b0dc:steps+=1;
{pc=LD(u32,4,r4,6861020u);r4+=4;goto out;}
L68b0e0:steps+=1;
{pc=LD(u32,4,r4,6861024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6861040u:goto L68b0f0;
case 6861062u:goto L68b106;
case 6861082u:goto L68b11a;
case 6861087u:goto L68b11f;
case 6861106u:goto L68b132;
case 6861131u:goto L68b14b;
case 6861136u:goto L68b150;
case 6861161u:goto L68b169;
case 6861200u:goto L68b190;
case 6861205u:goto L68b195;
case 6861230u:goto L68b1ae;
case 6861269u:goto L68b1d5;
case 6861274u:goto L68b1da;
case 6861299u:goto L68b1f3;
case 6861338u:goto L68b21a;
case 6861343u:goto L68b21f;
case 6861368u:goto L68b238;
case 6861417u:goto L68b269;
case 6861445u:goto L68b285;
case 6861468u:goto L68b29c;
case 6861491u:goto L68b2b3;
default:goto out_flags;}
L68b0f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6861040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6861050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6861051u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861056u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6861062u,6861057u);r4=p;pc=t;goto out;}
L68b106:steps+=6;
r1=LD(u32,4,(8547524u),6861062u);
r3=LD(u32,4,(120u+r1),6861068u);
r0=LD(u32,4,(16u+r3),6861071u);
r2=LD(u32,4,(60u+r0),6861074u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6861077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b11f;
L68b11a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861087u,6861082u);r4=p;pc=t;goto out;}
L68b11f:steps+=6;
r6=LD(u32,4,(8u+r3),6861087u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861092u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6861095u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6861106u,6861101u);r4=p;pc=t;goto out;}
L68b132:steps+=8;
ST(u32,4,(8u+r6),r0,6861106u);
r0=LD(u32,4,(16u+r3),6861109u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6861117u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861117u);}
r1=LD(u32,4,(60u+r0),6861120u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6861126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b150;
L68b14b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861136u,6861131u);r4=p;pc=t;goto out;}
L68b150:steps+=6;
r6=LD(u32,4,(8u+r3),6861136u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6861139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861144u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6861150u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861161u,6861156u);r4=p;pc=t;goto out;}
L68b169:steps+=12;
r2=LD(u32,4,(24u+r4),6861161u);
ST(u32,4,(8u+r6),r0,6861165u);
{u32 x=LD(u32,4,(8u+r3),6861168u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861168u);}
r0=LD(u32,4,(8u+r3),6861171u);
ST(u32,4,(0u+r0),4u,6861174u);
ST(u32,4,(8u+r0),r2,6861180u);
r0=LD(u32,4,(16u+r3),6861183u);
{u32 x=LD(u32,4,(8u+r3),6861186u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861186u);}
r1=LD(u32,4,(60u+r0),6861189u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6861195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b195;
L68b190:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861205u,6861200u);r4=p;pc=t;goto out;}
L68b195:steps+=6;
r6=LD(u32,4,(8u+r3),6861205u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6861208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861213u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6861219u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861230u,6861225u);r4=p;pc=t;goto out;}
L68b1ae:steps+=12;
r2=LD(u32,4,(28u+r4),6861230u);
ST(u32,4,(8u+r6),r0,6861234u);
{u32 x=LD(u32,4,(8u+r3),6861237u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861237u);}
r0=LD(u32,4,(8u+r3),6861240u);
ST(u32,4,(0u+r0),4u,6861243u);
ST(u32,4,(8u+r0),r2,6861249u);
r0=LD(u32,4,(16u+r3),6861252u);
{u32 x=LD(u32,4,(8u+r3),6861255u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861255u);}
r1=LD(u32,4,(60u+r0),6861258u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6861264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b1da;
L68b1d5:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861274u,6861269u);r4=p;pc=t;goto out;}
L68b1da:steps+=6;
r6=LD(u32,4,(8u+r3),6861274u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6861277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861282u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6861288u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861299u,6861294u);r4=p;pc=t;goto out;}
L68b1f3:steps+=12;
r2=LD(u32,4,(32u+r4),6861299u);
ST(u32,4,(8u+r6),r0,6861303u);
{u32 x=LD(u32,4,(8u+r3),6861306u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861306u);}
r0=LD(u32,4,(8u+r3),6861309u);
ST(u32,4,(0u+r0),4u,6861312u);
ST(u32,4,(8u+r0),r2,6861318u);
r0=LD(u32,4,(16u+r3),6861321u);
{u32 x=LD(u32,4,(8u+r3),6861324u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861324u);}
r1=LD(u32,4,(60u+r0),6861327u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6861333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b21f;
L68b21a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861343u,6861338u);r4=p;pc=t;goto out;}
L68b21f:steps+=6;
r6=LD(u32,4,(8u+r3),6861343u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6861346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861351u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6861357u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861368u,6861363u);r4=p;pc=t;goto out;}
L68b238:steps+=16;
r2=LD(u32,4,(36u+r4),6861368u);
ST(u32,4,(8u+r6),r0,6861372u);
{u32 x=LD(u32,4,(8u+r3),6861375u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861375u);}
r0=LD(u32,4,(8u+r3),6861378u);
ST(u32,4,(8u+r0),r2,6861381u);
ST(u32,4,(0u+r0),4u,6861384u);
{u32 x=LD(u32,4,(8u+r3),6861390u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861390u);}
r0=LD(u32,4,(8u+r3),6861393u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861405u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861410u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861411u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861417u,6861412u);r4=p;pc=t;goto out;}
L68b269:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6861422u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861422u);}
r0=LD(u32,4,(8u+r3),6861425u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861434u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861437u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861439u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861445u,6861440u);r4=p;pc=t;goto out;}
L68b285:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6861445u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861445u);}
r0=LD(u32,4,(8u+r3),6861448u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861457u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861460u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861462u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861468u,6861463u);r4=p;pc=t;goto out;}
L68b29c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6861468u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861468u);}
r0=LD(u32,4,(8u+r3),6861471u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861480u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861485u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861491u,6861486u);r4=p;pc=t;goto out;}
L68b2b3:steps+=10;
r0=LD(u32,4,(8u+r5),6861491u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6861497u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861497u);}
{u32 x=LD(u32,4,r4,6861500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6861501u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6861502u);
{u32 x=LD(u32,4,r4,6861508u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6861511u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6861512u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6861520u:goto L68b2d0;
case 6861543u:goto L68b2e7;
case 6861556u:goto L68b2f4;
case 6861608u:goto L68b328;
case 6861613u:goto L68b32d;
case 6861632u:goto L68b340;
case 6861657u:goto L68b359;
case 6861662u:goto L68b35e;
case 6861687u:goto L68b377;
case 6861726u:goto L68b39e;
case 6861731u:goto L68b3a3;
case 6861756u:goto L68b3bc;
case 6861795u:goto L68b3e3;
case 6861800u:goto L68b3e8;
case 6861825u:goto L68b401;
case 6861864u:goto L68b428;
case 6861869u:goto L68b42d;
case 6861894u:goto L68b446;
case 6861943u:goto L68b477;
case 6861971u:goto L68b493;
case 6861994u:goto L68b4aa;
case 6862017u:goto L68b4c1;
default:goto out_flags;}
L68b2d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6861520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6861526u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6861533u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6861540u);r4=p;}
if(zf)goto L68b2f4;
L68b2e7:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6861543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6861546u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6861549u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6861543u;goto out_flags;}goto L68b2e7;}
L68b2f4:steps+=16;
r0=LD(u32,4,(48u+r1),6861556u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6861561u);
r3=LD(u32,4,(120u+r2),6861567u);
ST(u32,4,(16u+r4),r0,6861570u);
r0=LD(u32,4,(52u+r1),6861574u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6861579u);
r0=LD(u32,4,(56u+r1),6861583u);
r1=LD(u32,4,(60u+r1),6861586u);
ST(u32,4,(24u+r4),r0,6861589u);
r0=LD(u32,4,(16u+r3),6861593u);
ST(u32,4,(28u+r4),r1,6861596u);
r1=LD(u32,4,(60u+r0),6861600u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6861603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b32d;
L68b328:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861613u,6861608u);r4=p;pc=t;goto out;}
L68b32d:steps+=6;
r6=LD(u32,4,(8u+r3),6861613u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6861616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861618u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6861621u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6861632u,6861627u);r4=p;pc=t;goto out;}
L68b340:steps+=8;
ST(u32,4,(8u+r6),r0,6861632u);
r0=LD(u32,4,(16u+r3),6861635u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6861643u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861643u);}
r2=LD(u32,4,(60u+r0),6861646u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6861652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b35e;
L68b359:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861662u,6861657u);r4=p;pc=t;goto out;}
L68b35e:steps+=6;
r7=LD(u32,4,(8u+r3),6861662u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6861665u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861670u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6861676u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861687u,6861682u);r4=p;pc=t;goto out;}
L68b377:steps+=12;
r1=LD(u32,4,(24u+r4),6861687u);
ST(u32,4,(8u+r7),r0,6861691u);
{u32 x=LD(u32,4,(8u+r3),6861694u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861694u);}
r0=LD(u32,4,(8u+r3),6861697u);
ST(u32,4,(0u+r0),4u,6861700u);
ST(u32,4,(8u+r0),r1,6861706u);
r0=LD(u32,4,(16u+r3),6861709u);
{u32 x=LD(u32,4,(8u+r3),6861712u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861712u);}
r2=LD(u32,4,(60u+r0),6861715u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6861721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b3a3;
L68b39e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861731u,6861726u);r4=p;pc=t;goto out;}
L68b3a3:steps+=6;
r7=LD(u32,4,(8u+r3),6861731u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6861734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861739u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6861745u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861756u,6861751u);r4=p;pc=t;goto out;}
L68b3bc:steps+=12;
r1=LD(u32,4,(28u+r4),6861756u);
ST(u32,4,(8u+r7),r0,6861760u);
{u32 x=LD(u32,4,(8u+r3),6861763u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861763u);}
r0=LD(u32,4,(8u+r3),6861766u);
ST(u32,4,(0u+r0),4u,6861769u);
ST(u32,4,(8u+r0),r1,6861775u);
r0=LD(u32,4,(16u+r3),6861778u);
{u32 x=LD(u32,4,(8u+r3),6861781u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861781u);}
r2=LD(u32,4,(60u+r0),6861784u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6861790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b3e8;
L68b3e3:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861800u,6861795u);r4=p;pc=t;goto out;}
L68b3e8:steps+=6;
r7=LD(u32,4,(8u+r3),6861800u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6861803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861808u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6861814u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861825u,6861820u);r4=p;pc=t;goto out;}
L68b401:steps+=12;
r1=LD(u32,4,(32u+r4),6861825u);
ST(u32,4,(8u+r7),r0,6861829u);
{u32 x=LD(u32,4,(8u+r3),6861832u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861832u);}
r0=LD(u32,4,(8u+r3),6861835u);
ST(u32,4,(0u+r0),4u,6861838u);
ST(u32,4,(8u+r0),r1,6861844u);
r0=LD(u32,4,(16u+r3),6861847u);
{u32 x=LD(u32,4,(8u+r3),6861850u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861850u);}
r2=LD(u32,4,(60u+r0),6861853u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6861859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b42d;
L68b428:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6861869u,6861864u);r4=p;pc=t;goto out;}
L68b42d:steps+=6;
r7=LD(u32,4,(8u+r3),6861869u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6861872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861877u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6861883u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6861894u,6861889u);r4=p;pc=t;goto out;}
L68b446:steps+=16;
r1=LD(u32,4,(36u+r4),6861894u);
ST(u32,4,(8u+r7),r0,6861898u);
{u32 x=LD(u32,4,(8u+r3),6861901u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861901u);}
r0=LD(u32,4,(8u+r3),6861904u);
ST(u32,4,(8u+r0),r1,6861907u);
ST(u32,4,(0u+r0),4u,6861910u);
{u32 x=LD(u32,4,(8u+r3),6861916u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861916u);}
r0=LD(u32,4,(8u+r3),6861919u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861931u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861937u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861943u,6861938u);r4=p;pc=t;goto out;}
L68b477:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6861948u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861948u);}
r0=LD(u32,4,(8u+r3),6861951u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861960u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861964u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861965u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861971u,6861966u);r4=p;pc=t;goto out;}
L68b493:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6861971u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861971u);}
r0=LD(u32,4,(8u+r3),6861974u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6861983u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6861986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6861987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6861988u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6861994u,6861989u);r4=p;pc=t;goto out;}
L68b4aa:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6861994u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6861994u);}
r0=LD(u32,4,(8u+r3),6861997u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6862006u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6862010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862011u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6862017u,6862012u);r4=p;pc=t;goto out;}
L68b4c1:steps+=10;
r0=LD(u32,4,(8u+r5),6862017u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6862023u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862023u);}
{u32 x=LD(u32,4,r4,6862026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6862027u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6862028u);
{u32 x=LD(u32,4,r4,6862034u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6862037u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6862038u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6862048u:goto L68b4e0;
case 6862123u:goto L68b52b;
case 6862151u:goto L68b547;
case 6862158u:goto L68b54e;
case 6862168u:goto L68b558;
case 6862171u:goto L68b55b;
default:goto out_flags;}
L68b4e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6862048u);r4=p;}
{u32 x=7885928u,p=r4-4;ST(u32,4,p,x,6862050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6862055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862061u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6862065u);r4=p;}
r0=LD(u32,4,(8474856u),6862066u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862073u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6862078u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6862086u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6862088u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6862097u);
ST(u32,4,(36u+r4),0u,6862105u);
ST(u8,1,(20u+r4),0u,6862113u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6862123u,6862118u);r4=p;pc=t;goto out;}
L68b52b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6862125u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6862130u);
r1=LD(u32,4,(8547524u),6862138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6862145u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6862151u,6862146u);r4=p;pc=t;goto out;}
L68b547:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6862151u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b55b;
L68b54e:steps+=3;
r2=LD(u32,4,(12u+r4),6862158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6862162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6862168u,6862163u);r4=p;pc=t;goto out;}
L68b558:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68b55b:steps+=8;
r0=LD(u32,4,(52u+r4),6862171u);
ST(u32,4,(0u+r0),1u,6862175u);
r1=LD(u32,4,(36u+r4),6862181u);
ST(u32,4,(0u+X->fs),r1,6862185u);
{u32 x=LD(u32,4,r4,6862192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6862193u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6862197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6862208u:goto L68b580;
case 6862212u:goto L68b584;
case 6862219u:goto L68b58b;
default:goto out_flags;}
L68b580:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68b58b;
L68b584:steps+=2;
r0=(368u+r1);
{pc=LD(u32,4,r4,6862218u);r4+=4;goto out;}
L68b58b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6862221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6862224u:goto L68b590;
default:goto out_flags;}
L68b590:steps+=1;
{pc=5395872u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6862240u:goto L68b5a0;
case 6862252u:goto L68b5ac;
case 6862256u:goto L68b5b0;
default:goto out_flags;}
L68b5a0:steps+=3;
r0=LD(u32,4,(392u+r1),6862240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862246u);r4=p;}
{u32 t=5382496u,p=r4-4;ST(u32,4,p,6862252u,6862247u);r4=p;pc=t;goto out;}
L68b5ac:steps+=1;
{pc=LD(u32,4,r4,6862252u);r4+=4;goto out;}
L68b5b0:steps+=1;
{pc=LD(u32,4,r4,6862256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6862272u:goto L68b5c0;
case 6862294u:goto L68b5d6;
case 6862314u:goto L68b5ea;
case 6862319u:goto L68b5ef;
case 6862338u:goto L68b602;
case 6862363u:goto L68b61b;
case 6862368u:goto L68b620;
case 6862393u:goto L68b639;
case 6862432u:goto L68b660;
case 6862437u:goto L68b665;
case 6862462u:goto L68b67e;
case 6862501u:goto L68b6a5;
case 6862506u:goto L68b6aa;
case 6862531u:goto L68b6c3;
case 6862570u:goto L68b6ea;
case 6862575u:goto L68b6ef;
case 6862600u:goto L68b708;
case 6862649u:goto L68b739;
case 6862677u:goto L68b755;
case 6862700u:goto L68b76c;
case 6862723u:goto L68b783;
default:goto out_flags;}
L68b5c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6862272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6862282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862283u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862288u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6862294u,6862289u);r4=p;pc=t;goto out;}
L68b5d6:steps+=6;
r1=LD(u32,4,(8547524u),6862294u);
r3=LD(u32,4,(120u+r1),6862300u);
r0=LD(u32,4,(16u+r3),6862303u);
r2=LD(u32,4,(60u+r0),6862306u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6862309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b5ef;
L68b5ea:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862319u,6862314u);r4=p;pc=t;goto out;}
L68b5ef:steps+=6;
r6=LD(u32,4,(8u+r3),6862319u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862324u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6862327u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6862338u,6862333u);r4=p;pc=t;goto out;}
L68b602:steps+=8;
ST(u32,4,(8u+r6),r0,6862338u);
r0=LD(u32,4,(16u+r3),6862341u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6862349u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862349u);}
r1=LD(u32,4,(60u+r0),6862352u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6862358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b620;
L68b61b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862368u,6862363u);r4=p;pc=t;goto out;}
L68b620:steps+=6;
r6=LD(u32,4,(8u+r3),6862368u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6862371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862376u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6862382u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6862393u,6862388u);r4=p;pc=t;goto out;}
L68b639:steps+=12;
r2=LD(u32,4,(24u+r4),6862393u);
ST(u32,4,(8u+r6),r0,6862397u);
{u32 x=LD(u32,4,(8u+r3),6862400u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862400u);}
r0=LD(u32,4,(8u+r3),6862403u);
ST(u32,4,(0u+r0),4u,6862406u);
ST(u32,4,(8u+r0),r2,6862412u);
r0=LD(u32,4,(16u+r3),6862415u);
{u32 x=LD(u32,4,(8u+r3),6862418u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862418u);}
r1=LD(u32,4,(60u+r0),6862421u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6862427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b665;
L68b660:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862437u,6862432u);r4=p;pc=t;goto out;}
L68b665:steps+=6;
r6=LD(u32,4,(8u+r3),6862437u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6862440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862445u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6862451u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6862462u,6862457u);r4=p;pc=t;goto out;}
L68b67e:steps+=12;
r2=LD(u32,4,(28u+r4),6862462u);
ST(u32,4,(8u+r6),r0,6862466u);
{u32 x=LD(u32,4,(8u+r3),6862469u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862469u);}
r0=LD(u32,4,(8u+r3),6862472u);
ST(u32,4,(0u+r0),4u,6862475u);
ST(u32,4,(8u+r0),r2,6862481u);
r0=LD(u32,4,(16u+r3),6862484u);
{u32 x=LD(u32,4,(8u+r3),6862487u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862487u);}
r1=LD(u32,4,(60u+r0),6862490u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6862496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b6aa;
L68b6a5:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862506u,6862501u);r4=p;pc=t;goto out;}
L68b6aa:steps+=6;
r6=LD(u32,4,(8u+r3),6862506u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6862509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862514u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6862520u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6862531u,6862526u);r4=p;pc=t;goto out;}
L68b6c3:steps+=12;
r2=LD(u32,4,(32u+r4),6862531u);
ST(u32,4,(8u+r6),r0,6862535u);
{u32 x=LD(u32,4,(8u+r3),6862538u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862538u);}
r0=LD(u32,4,(8u+r3),6862541u);
ST(u32,4,(0u+r0),4u,6862544u);
ST(u32,4,(8u+r0),r2,6862550u);
r0=LD(u32,4,(16u+r3),6862553u);
{u32 x=LD(u32,4,(8u+r3),6862556u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862556u);}
r1=LD(u32,4,(60u+r0),6862559u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6862565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b6ef;
L68b6ea:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862575u,6862570u);r4=p;pc=t;goto out;}
L68b6ef:steps+=6;
r6=LD(u32,4,(8u+r3),6862575u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6862578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862583u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6862589u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6862600u,6862595u);r4=p;pc=t;goto out;}
L68b708:steps+=16;
r2=LD(u32,4,(36u+r4),6862600u);
ST(u32,4,(8u+r6),r0,6862604u);
{u32 x=LD(u32,4,(8u+r3),6862607u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862607u);}
r0=LD(u32,4,(8u+r3),6862610u);
ST(u32,4,(8u+r0),r2,6862613u);
ST(u32,4,(0u+r0),4u,6862616u);
{u32 x=LD(u32,4,(8u+r3),6862622u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862622u);}
r0=LD(u32,4,(8u+r3),6862625u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6862637u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6862642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862643u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6862649u,6862644u);r4=p;pc=t;goto out;}
L68b739:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6862654u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862654u);}
r0=LD(u32,4,(8u+r3),6862657u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6862666u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6862670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862671u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6862677u,6862672u);r4=p;pc=t;goto out;}
L68b755:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6862677u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862677u);}
r0=LD(u32,4,(8u+r3),6862680u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6862689u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862692u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6862693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862694u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6862700u,6862695u);r4=p;pc=t;goto out;}
L68b76c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6862700u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862700u);}
r0=LD(u32,4,(8u+r3),6862703u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6862712u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6862715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6862716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862717u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6862723u,6862718u);r4=p;pc=t;goto out;}
L68b783:steps+=10;
r0=LD(u32,4,(8u+r5),6862723u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6862729u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862729u);}
{u32 x=LD(u32,4,r4,6862732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6862733u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6862734u);
{u32 x=LD(u32,4,r4,6862740u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6862743u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6862744u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6862752u:goto L68b7a0;
case 6862775u:goto L68b7b7;
case 6862788u:goto L68b7c4;
case 6862840u:goto L68b7f8;
case 6862845u:goto L68b7fd;
case 6862864u:goto L68b810;
case 6862889u:goto L68b829;
case 6862894u:goto L68b82e;
case 6862919u:goto L68b847;
case 6862958u:goto L68b86e;
case 6862963u:goto L68b873;
case 6862988u:goto L68b88c;
case 6863027u:goto L68b8b3;
case 6863032u:goto L68b8b8;
case 6863057u:goto L68b8d1;
case 6863096u:goto L68b8f8;
case 6863101u:goto L68b8fd;
case 6863126u:goto L68b916;
case 6863175u:goto L68b947;
case 6863203u:goto L68b963;
case 6863226u:goto L68b97a;
case 6863249u:goto L68b991;
default:goto out_flags;}
L68b7a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6862752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6862758u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6862765u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6862772u);r4=p;}
if(zf)goto L68b7c4;
L68b7b7:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6862775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6862778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6862781u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6862775u;goto out_flags;}goto L68b7b7;}
L68b7c4:steps+=16;
r0=LD(u32,4,(48u+r1),6862788u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6862793u);
r3=LD(u32,4,(120u+r2),6862799u);
ST(u32,4,(16u+r4),r0,6862802u);
r0=LD(u32,4,(52u+r1),6862806u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6862811u);
r0=LD(u32,4,(56u+r1),6862815u);
r1=LD(u32,4,(60u+r1),6862818u);
ST(u32,4,(24u+r4),r0,6862821u);
r0=LD(u32,4,(16u+r3),6862825u);
ST(u32,4,(28u+r4),r1,6862828u);
r1=LD(u32,4,(60u+r0),6862832u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6862835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b7fd;
L68b7f8:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862845u,6862840u);r4=p;pc=t;goto out;}
L68b7fd:steps+=6;
r6=LD(u32,4,(8u+r3),6862845u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6862848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862850u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6862853u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6862864u,6862859u);r4=p;pc=t;goto out;}
L68b810:steps+=8;
ST(u32,4,(8u+r6),r0,6862864u);
r0=LD(u32,4,(16u+r3),6862867u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6862875u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862875u);}
r2=LD(u32,4,(60u+r0),6862878u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6862884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b82e;
L68b829:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862894u,6862889u);r4=p;pc=t;goto out;}
L68b82e:steps+=6;
r7=LD(u32,4,(8u+r3),6862894u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6862897u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862902u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6862908u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6862919u,6862914u);r4=p;pc=t;goto out;}
L68b847:steps+=12;
r1=LD(u32,4,(24u+r4),6862919u);
ST(u32,4,(8u+r7),r0,6862923u);
{u32 x=LD(u32,4,(8u+r3),6862926u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862926u);}
r0=LD(u32,4,(8u+r3),6862929u);
ST(u32,4,(0u+r0),4u,6862932u);
ST(u32,4,(8u+r0),r1,6862938u);
r0=LD(u32,4,(16u+r3),6862941u);
{u32 x=LD(u32,4,(8u+r3),6862944u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862944u);}
r2=LD(u32,4,(60u+r0),6862947u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6862953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b873;
L68b86e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6862963u,6862958u);r4=p;pc=t;goto out;}
L68b873:steps+=6;
r7=LD(u32,4,(8u+r3),6862963u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6862966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6862971u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6862977u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6862988u,6862983u);r4=p;pc=t;goto out;}
L68b88c:steps+=12;
r1=LD(u32,4,(28u+r4),6862988u);
ST(u32,4,(8u+r7),r0,6862992u);
{u32 x=LD(u32,4,(8u+r3),6862995u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6862995u);}
r0=LD(u32,4,(8u+r3),6862998u);
ST(u32,4,(0u+r0),4u,6863001u);
ST(u32,4,(8u+r0),r1,6863007u);
r0=LD(u32,4,(16u+r3),6863010u);
{u32 x=LD(u32,4,(8u+r3),6863013u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863013u);}
r2=LD(u32,4,(60u+r0),6863016u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6863022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b8b8;
L68b8b3:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863032u,6863027u);r4=p;pc=t;goto out;}
L68b8b8:steps+=6;
r7=LD(u32,4,(8u+r3),6863032u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6863035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863040u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6863046u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6863057u,6863052u);r4=p;pc=t;goto out;}
L68b8d1:steps+=12;
r1=LD(u32,4,(32u+r4),6863057u);
ST(u32,4,(8u+r7),r0,6863061u);
{u32 x=LD(u32,4,(8u+r3),6863064u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863064u);}
r0=LD(u32,4,(8u+r3),6863067u);
ST(u32,4,(0u+r0),4u,6863070u);
ST(u32,4,(8u+r0),r1,6863076u);
r0=LD(u32,4,(16u+r3),6863079u);
{u32 x=LD(u32,4,(8u+r3),6863082u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863082u);}
r2=LD(u32,4,(60u+r0),6863085u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6863091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68b8fd;
L68b8f8:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863101u,6863096u);r4=p;pc=t;goto out;}
L68b8fd:steps+=6;
r7=LD(u32,4,(8u+r3),6863101u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6863104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863109u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6863115u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6863126u,6863121u);r4=p;pc=t;goto out;}
L68b916:steps+=16;
r1=LD(u32,4,(36u+r4),6863126u);
ST(u32,4,(8u+r7),r0,6863130u);
{u32 x=LD(u32,4,(8u+r3),6863133u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863133u);}
r0=LD(u32,4,(8u+r3),6863136u);
ST(u32,4,(8u+r0),r1,6863139u);
ST(u32,4,(0u+r0),4u,6863142u);
{u32 x=LD(u32,4,(8u+r3),6863148u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863148u);}
r0=LD(u32,4,(8u+r3),6863151u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863163u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863169u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863175u,6863170u);r4=p;pc=t;goto out;}
L68b947:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6863180u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863180u);}
r0=LD(u32,4,(8u+r3),6863183u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863192u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863196u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863197u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863203u,6863198u);r4=p;pc=t;goto out;}
L68b963:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6863203u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863203u);}
r0=LD(u32,4,(8u+r3),6863206u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863215u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863219u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863220u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863226u,6863221u);r4=p;pc=t;goto out;}
L68b97a:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6863226u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863226u);}
r0=LD(u32,4,(8u+r3),6863229u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863238u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863243u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863249u,6863244u);r4=p;pc=t;goto out;}
L68b991:steps+=10;
r0=LD(u32,4,(8u+r5),6863249u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6863255u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863255u);}
{u32 x=LD(u32,4,r4,6863258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6863259u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6863260u);
{u32 x=LD(u32,4,r4,6863266u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6863269u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6863270u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68b9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6863280u:goto L68b9b0;
case 6863355u:goto L68b9fb;
case 6863383u:goto L68ba17;
case 6863390u:goto L68ba1e;
case 6863400u:goto L68ba28;
case 6863403u:goto L68ba2b;
default:goto out_flags;}
L68b9b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6863280u);r4=p;}
{u32 x=7885880u,p=r4-4;ST(u32,4,p,x,6863282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6863287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863293u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6863297u);r4=p;}
r0=LD(u32,4,(8474856u),6863298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863305u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6863310u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6863318u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6863320u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6863329u);
ST(u32,4,(36u+r4),0u,6863337u);
ST(u8,1,(20u+r4),0u,6863345u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6863355u,6863350u);r4=p;pc=t;goto out;}
L68b9fb:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6863355u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6863357u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6863362u);
r1=LD(u32,4,(8547524u),6863370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863377u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6863383u,6863378u);r4=p;pc=t;goto out;}
L68ba17:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6863383u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ba2b;
L68ba1e:steps+=3;
r2=LD(u32,4,(12u+r4),6863390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6863400u,6863395u);r4=p;pc=t;goto out;}
L68ba28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ba2b:steps+=8;
r0=LD(u32,4,(52u+r4),6863403u);
ST(u32,4,(0u+r0),1u,6863407u);
r1=LD(u32,4,(36u+r4),6863413u);
ST(u32,4,(0u+X->fs),r1,6863417u);
{u32 x=LD(u32,4,r4,6863424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6863425u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6863429u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ba50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6863440u:goto L68ba50;
case 6863444u:goto L68ba54;
case 6863451u:goto L68ba5b;
case 6863456u:goto L68ba60;
default:goto out_flags;}
L68ba50:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68ba5b;
L68ba54:steps+=2;
r0=(332u+r1);
{pc=LD(u32,4,r4,6863450u);r4+=4;goto out;}
L68ba5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6863453u);r4+=4;goto out;}
L68ba60:steps+=1;
{pc=5385968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6863472u:goto L68ba70;
case 6863484u:goto L68ba7c;
case 6863488u:goto L68ba80;
default:goto out_flags;}
L68ba70:steps+=3;
r0=LD(u32,4,(356u+r1),6863472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863478u);r4=p;}
{u32 t=5384368u,p=r4-4;ST(u32,4,p,6863484u,6863479u);r4=p;pc=t;goto out;}
L68ba7c:steps+=1;
{pc=LD(u32,4,r4,6863484u);r4+=4;goto out;}
L68ba80:steps+=1;
{pc=LD(u32,4,r4,6863488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6863504u:goto L68ba90;
case 6863526u:goto L68baa6;
case 6863546u:goto L68baba;
case 6863551u:goto L68babf;
case 6863570u:goto L68bad2;
case 6863595u:goto L68baeb;
case 6863600u:goto L68baf0;
case 6863625u:goto L68bb09;
case 6863664u:goto L68bb30;
case 6863669u:goto L68bb35;
case 6863694u:goto L68bb4e;
case 6863733u:goto L68bb75;
case 6863738u:goto L68bb7a;
case 6863763u:goto L68bb93;
case 6863802u:goto L68bbba;
case 6863807u:goto L68bbbf;
case 6863832u:goto L68bbd8;
case 6863881u:goto L68bc09;
case 6863909u:goto L68bc25;
case 6863932u:goto L68bc3c;
case 6863955u:goto L68bc53;
default:goto out_flags;}
L68ba90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6863504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6863514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6863515u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863520u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6863526u,6863521u);r4=p;pc=t;goto out;}
L68baa6:steps+=6;
r1=LD(u32,4,(8547524u),6863526u);
r3=LD(u32,4,(120u+r1),6863532u);
r0=LD(u32,4,(16u+r3),6863535u);
r2=LD(u32,4,(60u+r0),6863538u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6863541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68babf;
L68baba:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863551u,6863546u);r4=p;pc=t;goto out;}
L68babf:steps+=6;
r6=LD(u32,4,(8u+r3),6863551u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6863554u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863556u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6863559u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6863570u,6863565u);r4=p;pc=t;goto out;}
L68bad2:steps+=8;
ST(u32,4,(8u+r6),r0,6863570u);
r0=LD(u32,4,(16u+r3),6863573u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6863581u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863581u);}
r1=LD(u32,4,(60u+r0),6863584u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6863590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68baf0;
L68baeb:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863600u,6863595u);r4=p;pc=t;goto out;}
L68baf0:steps+=6;
r6=LD(u32,4,(8u+r3),6863600u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6863603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863608u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6863614u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6863625u,6863620u);r4=p;pc=t;goto out;}
L68bb09:steps+=12;
r2=LD(u32,4,(24u+r4),6863625u);
ST(u32,4,(8u+r6),r0,6863629u);
{u32 x=LD(u32,4,(8u+r3),6863632u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863632u);}
r0=LD(u32,4,(8u+r3),6863635u);
ST(u32,4,(0u+r0),4u,6863638u);
ST(u32,4,(8u+r0),r2,6863644u);
r0=LD(u32,4,(16u+r3),6863647u);
{u32 x=LD(u32,4,(8u+r3),6863650u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863650u);}
r1=LD(u32,4,(60u+r0),6863653u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6863659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bb35;
L68bb30:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863669u,6863664u);r4=p;pc=t;goto out;}
L68bb35:steps+=6;
r6=LD(u32,4,(8u+r3),6863669u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6863672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863677u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6863683u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6863694u,6863689u);r4=p;pc=t;goto out;}
L68bb4e:steps+=12;
r2=LD(u32,4,(28u+r4),6863694u);
ST(u32,4,(8u+r6),r0,6863698u);
{u32 x=LD(u32,4,(8u+r3),6863701u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863701u);}
r0=LD(u32,4,(8u+r3),6863704u);
ST(u32,4,(0u+r0),4u,6863707u);
ST(u32,4,(8u+r0),r2,6863713u);
r0=LD(u32,4,(16u+r3),6863716u);
{u32 x=LD(u32,4,(8u+r3),6863719u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863719u);}
r1=LD(u32,4,(60u+r0),6863722u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6863728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bb7a;
L68bb75:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863738u,6863733u);r4=p;pc=t;goto out;}
L68bb7a:steps+=6;
r6=LD(u32,4,(8u+r3),6863738u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6863741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863746u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6863752u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6863763u,6863758u);r4=p;pc=t;goto out;}
L68bb93:steps+=12;
r2=LD(u32,4,(32u+r4),6863763u);
ST(u32,4,(8u+r6),r0,6863767u);
{u32 x=LD(u32,4,(8u+r3),6863770u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863770u);}
r0=LD(u32,4,(8u+r3),6863773u);
ST(u32,4,(0u+r0),4u,6863776u);
ST(u32,4,(8u+r0),r2,6863782u);
r0=LD(u32,4,(16u+r3),6863785u);
{u32 x=LD(u32,4,(8u+r3),6863788u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863788u);}
r1=LD(u32,4,(60u+r0),6863791u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6863797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bbbf;
L68bbba:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6863807u,6863802u);r4=p;pc=t;goto out;}
L68bbbf:steps+=6;
r6=LD(u32,4,(8u+r3),6863807u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6863810u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863815u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6863821u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6863832u,6863827u);r4=p;pc=t;goto out;}
L68bbd8:steps+=16;
r2=LD(u32,4,(36u+r4),6863832u);
ST(u32,4,(8u+r6),r0,6863836u);
{u32 x=LD(u32,4,(8u+r3),6863839u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863839u);}
r0=LD(u32,4,(8u+r3),6863842u);
ST(u32,4,(8u+r0),r2,6863845u);
ST(u32,4,(0u+r0),4u,6863848u);
{u32 x=LD(u32,4,(8u+r3),6863854u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863854u);}
r0=LD(u32,4,(8u+r3),6863857u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863869u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863875u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863881u,6863876u);r4=p;pc=t;goto out;}
L68bc09:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6863886u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863886u);}
r0=LD(u32,4,(8u+r3),6863889u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863898u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863903u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863909u,6863904u);r4=p;pc=t;goto out;}
L68bc25:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6863909u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863909u);}
r0=LD(u32,4,(8u+r3),6863912u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863921u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863924u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863925u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863926u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863932u,6863927u);r4=p;pc=t;goto out;}
L68bc3c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6863932u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863932u);}
r0=LD(u32,4,(8u+r3),6863935u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6863944u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6863947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6863948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863949u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6863955u,6863950u);r4=p;pc=t;goto out;}
L68bc53:steps+=10;
r0=LD(u32,4,(8u+r5),6863955u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6863961u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6863961u);}
{u32 x=LD(u32,4,r4,6863964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6863965u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6863966u);
{u32 x=LD(u32,4,r4,6863972u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6863975u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6863976u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6863984u:goto L68bc70;
case 6864007u:goto L68bc87;
case 6864020u:goto L68bc94;
case 6864072u:goto L68bcc8;
case 6864077u:goto L68bccd;
case 6864096u:goto L68bce0;
case 6864121u:goto L68bcf9;
case 6864126u:goto L68bcfe;
case 6864151u:goto L68bd17;
case 6864190u:goto L68bd3e;
case 6864195u:goto L68bd43;
case 6864220u:goto L68bd5c;
case 6864259u:goto L68bd83;
case 6864264u:goto L68bd88;
case 6864289u:goto L68bda1;
case 6864328u:goto L68bdc8;
case 6864333u:goto L68bdcd;
case 6864358u:goto L68bde6;
case 6864407u:goto L68be17;
case 6864435u:goto L68be33;
case 6864458u:goto L68be4a;
case 6864481u:goto L68be61;
default:goto out_flags;}
L68bc70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6863984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6863990u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6863996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6863997u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864004u);r4=p;}
if(zf)goto L68bc94;
L68bc87:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6864007u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6864010u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6864013u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6864007u;goto out_flags;}goto L68bc87;}
L68bc94:steps+=16;
r0=LD(u32,4,(48u+r1),6864020u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6864025u);
r3=LD(u32,4,(120u+r2),6864031u);
ST(u32,4,(16u+r4),r0,6864034u);
r0=LD(u32,4,(52u+r1),6864038u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6864043u);
r0=LD(u32,4,(56u+r1),6864047u);
r1=LD(u32,4,(60u+r1),6864050u);
ST(u32,4,(24u+r4),r0,6864053u);
r0=LD(u32,4,(16u+r3),6864057u);
ST(u32,4,(28u+r4),r1,6864060u);
r1=LD(u32,4,(60u+r0),6864064u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6864067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bccd;
L68bcc8:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864077u,6864072u);r4=p;pc=t;goto out;}
L68bccd:steps+=6;
r6=LD(u32,4,(8u+r3),6864077u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864082u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6864085u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6864096u,6864091u);r4=p;pc=t;goto out;}
L68bce0:steps+=8;
ST(u32,4,(8u+r6),r0,6864096u);
r0=LD(u32,4,(16u+r3),6864099u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6864107u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864107u);}
r2=LD(u32,4,(60u+r0),6864110u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6864116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bcfe;
L68bcf9:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864126u,6864121u);r4=p;pc=t;goto out;}
L68bcfe:steps+=6;
r7=LD(u32,4,(8u+r3),6864126u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6864129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864134u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6864140u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864151u,6864146u);r4=p;pc=t;goto out;}
L68bd17:steps+=12;
r1=LD(u32,4,(24u+r4),6864151u);
ST(u32,4,(8u+r7),r0,6864155u);
{u32 x=LD(u32,4,(8u+r3),6864158u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864158u);}
r0=LD(u32,4,(8u+r3),6864161u);
ST(u32,4,(0u+r0),4u,6864164u);
ST(u32,4,(8u+r0),r1,6864170u);
r0=LD(u32,4,(16u+r3),6864173u);
{u32 x=LD(u32,4,(8u+r3),6864176u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864176u);}
r2=LD(u32,4,(60u+r0),6864179u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6864185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bd43;
L68bd3e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864195u,6864190u);r4=p;pc=t;goto out;}
L68bd43:steps+=6;
r7=LD(u32,4,(8u+r3),6864195u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6864198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864203u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6864209u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864220u,6864215u);r4=p;pc=t;goto out;}
L68bd5c:steps+=12;
r1=LD(u32,4,(28u+r4),6864220u);
ST(u32,4,(8u+r7),r0,6864224u);
{u32 x=LD(u32,4,(8u+r3),6864227u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864227u);}
r0=LD(u32,4,(8u+r3),6864230u);
ST(u32,4,(0u+r0),4u,6864233u);
ST(u32,4,(8u+r0),r1,6864239u);
r0=LD(u32,4,(16u+r3),6864242u);
{u32 x=LD(u32,4,(8u+r3),6864245u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864245u);}
r2=LD(u32,4,(60u+r0),6864248u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6864254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bd88;
L68bd83:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864264u,6864259u);r4=p;pc=t;goto out;}
L68bd88:steps+=6;
r7=LD(u32,4,(8u+r3),6864264u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6864267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864272u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6864278u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864289u,6864284u);r4=p;pc=t;goto out;}
L68bda1:steps+=12;
r1=LD(u32,4,(32u+r4),6864289u);
ST(u32,4,(8u+r7),r0,6864293u);
{u32 x=LD(u32,4,(8u+r3),6864296u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864296u);}
r0=LD(u32,4,(8u+r3),6864299u);
ST(u32,4,(0u+r0),4u,6864302u);
ST(u32,4,(8u+r0),r1,6864308u);
r0=LD(u32,4,(16u+r3),6864311u);
{u32 x=LD(u32,4,(8u+r3),6864314u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864314u);}
r2=LD(u32,4,(60u+r0),6864317u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6864323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bdcd;
L68bdc8:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864333u,6864328u);r4=p;pc=t;goto out;}
L68bdcd:steps+=6;
r7=LD(u32,4,(8u+r3),6864333u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6864336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864341u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6864347u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864358u,6864353u);r4=p;pc=t;goto out;}
L68bde6:steps+=16;
r1=LD(u32,4,(36u+r4),6864358u);
ST(u32,4,(8u+r7),r0,6864362u);
{u32 x=LD(u32,4,(8u+r3),6864365u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864365u);}
r0=LD(u32,4,(8u+r3),6864368u);
ST(u32,4,(8u+r0),r1,6864371u);
ST(u32,4,(0u+r0),4u,6864374u);
{u32 x=LD(u32,4,(8u+r3),6864380u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864380u);}
r0=LD(u32,4,(8u+r3),6864383u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6864395u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6864400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864401u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6864407u,6864402u);r4=p;pc=t;goto out;}
L68be17:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6864412u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864412u);}
r0=LD(u32,4,(8u+r3),6864415u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6864424u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6864428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864429u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6864435u,6864430u);r4=p;pc=t;goto out;}
L68be33:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6864435u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864435u);}
r0=LD(u32,4,(8u+r3),6864438u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6864447u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6864451u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864452u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6864458u,6864453u);r4=p;pc=t;goto out;}
L68be4a:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6864458u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864458u);}
r0=LD(u32,4,(8u+r3),6864461u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6864470u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6864474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864475u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6864481u,6864476u);r4=p;pc=t;goto out;}
L68be61:steps+=10;
r0=LD(u32,4,(8u+r5),6864481u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6864487u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864487u);}
{u32 x=LD(u32,4,r4,6864490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6864491u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6864492u);
{u32 x=LD(u32,4,r4,6864498u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6864501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6864502u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864512u:goto L68be80;
case 6864587u:goto L68becb;
case 6864615u:goto L68bee7;
case 6864622u:goto L68beee;
case 6864632u:goto L68bef8;
case 6864635u:goto L68befb;
default:goto out_flags;}
L68be80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6864512u);r4=p;}
{u32 x=7885832u,p=r4-4;ST(u32,4,p,x,6864514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6864519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864525u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6864529u);r4=p;}
r0=LD(u32,4,(8474856u),6864530u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864537u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6864542u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6864550u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6864552u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6864561u);
ST(u32,4,(36u+r4),0u,6864569u);
ST(u8,1,(20u+r4),0u,6864577u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6864587u,6864582u);r4=p;pc=t;goto out;}
L68becb:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6864589u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6864594u);
r1=LD(u32,4,(8547524u),6864602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6864609u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6864615u,6864610u);r4=p;pc=t;goto out;}
L68bee7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6864615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68befb;
L68beee:steps+=3;
r2=LD(u32,4,(12u+r4),6864622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6864626u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6864632u,6864627u);r4=p;pc=t;goto out;}
L68bef8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68befb:steps+=8;
r0=LD(u32,4,(52u+r4),6864635u);
ST(u32,4,(0u+r0),1u,6864639u);
r1=LD(u32,4,(36u+r4),6864645u);
ST(u32,4,(0u+X->fs),r1,6864649u);
{u32 x=LD(u32,4,r4,6864656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6864657u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6864661u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68bf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864672u:goto L68bf20;
case 6864676u:goto L68bf24;
case 6864683u:goto L68bf2b;
default:goto out_flags;}
L68bf20:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68bf2b;
L68bf24:steps+=2;
r0=(288u+r1);
{pc=LD(u32,4,r4,6864682u);r4+=4;goto out;}
L68bf2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6864685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68bf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864688u:goto L68bf30;
default:goto out_flags;}
L68bf30:steps+=1;
{pc=5357216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68bf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864704u:goto L68bf40;
case 6864716u:goto L68bf4c;
case 6864720u:goto L68bf50;
default:goto out_flags;}
L68bf40:steps+=3;
r0=LD(u32,4,(312u+r1),6864704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864710u);r4=p;}
{u32 t=5380448u,p=r4-4;ST(u32,4,p,6864716u,6864711u);r4=p;pc=t;goto out;}
L68bf4c:steps+=1;
{pc=LD(u32,4,r4,6864716u);r4+=4;goto out;}
L68bf50:steps+=1;
{pc=LD(u32,4,r4,6864720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68bf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6864736u:goto L68bf60;
case 6864758u:goto L68bf76;
case 6864778u:goto L68bf8a;
case 6864783u:goto L68bf8f;
case 6864802u:goto L68bfa2;
case 6864827u:goto L68bfbb;
case 6864832u:goto L68bfc0;
case 6864857u:goto L68bfd9;
case 6864896u:goto L68c000;
case 6864901u:goto L68c005;
case 6864926u:goto L68c01e;
case 6864965u:goto L68c045;
case 6864970u:goto L68c04a;
case 6864995u:goto L68c063;
case 6865034u:goto L68c08a;
case 6865039u:goto L68c08f;
case 6865064u:goto L68c0a8;
case 6865113u:goto L68c0d9;
case 6865141u:goto L68c0f5;
case 6865164u:goto L68c10c;
case 6865187u:goto L68c123;
default:goto out_flags;}
L68bf60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6864736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6864746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6864747u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6864752u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6864758u,6864753u);r4=p;pc=t;goto out;}
L68bf76:steps+=6;
r1=LD(u32,4,(8547524u),6864758u);
r3=LD(u32,4,(120u+r1),6864764u);
r0=LD(u32,4,(16u+r3),6864767u);
r2=LD(u32,4,(60u+r0),6864770u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6864773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bf8f;
L68bf8a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864783u,6864778u);r4=p;pc=t;goto out;}
L68bf8f:steps+=6;
r6=LD(u32,4,(8u+r3),6864783u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6864786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864788u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6864791u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6864802u,6864797u);r4=p;pc=t;goto out;}
L68bfa2:steps+=8;
ST(u32,4,(8u+r6),r0,6864802u);
r0=LD(u32,4,(16u+r3),6864805u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6864813u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864813u);}
r1=LD(u32,4,(60u+r0),6864816u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6864822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68bfc0;
L68bfbb:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864832u,6864827u);r4=p;pc=t;goto out;}
L68bfc0:steps+=6;
r6=LD(u32,4,(8u+r3),6864832u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6864835u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864840u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6864846u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864857u,6864852u);r4=p;pc=t;goto out;}
L68bfd9:steps+=12;
r2=LD(u32,4,(24u+r4),6864857u);
ST(u32,4,(8u+r6),r0,6864861u);
{u32 x=LD(u32,4,(8u+r3),6864864u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864864u);}
r0=LD(u32,4,(8u+r3),6864867u);
ST(u32,4,(0u+r0),4u,6864870u);
ST(u32,4,(8u+r0),r2,6864876u);
r0=LD(u32,4,(16u+r3),6864879u);
{u32 x=LD(u32,4,(8u+r3),6864882u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864882u);}
r1=LD(u32,4,(60u+r0),6864885u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6864891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c005;
L68c000:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864901u,6864896u);r4=p;pc=t;goto out;}
L68c005:steps+=6;
r6=LD(u32,4,(8u+r3),6864901u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6864904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864909u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6864915u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864926u,6864921u);r4=p;pc=t;goto out;}
L68c01e:steps+=12;
r2=LD(u32,4,(28u+r4),6864926u);
ST(u32,4,(8u+r6),r0,6864930u);
{u32 x=LD(u32,4,(8u+r3),6864933u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864933u);}
r0=LD(u32,4,(8u+r3),6864936u);
ST(u32,4,(0u+r0),4u,6864939u);
ST(u32,4,(8u+r0),r2,6864945u);
r0=LD(u32,4,(16u+r3),6864948u);
{u32 x=LD(u32,4,(8u+r3),6864951u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6864951u);}
r1=LD(u32,4,(60u+r0),6864954u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6864960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c04a;
L68c045:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6864970u,6864965u);r4=p;pc=t;goto out;}
L68c04a:steps+=6;
r6=LD(u32,4,(8u+r3),6864970u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6864973u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6864978u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6864984u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6864995u,6864990u);r4=p;pc=t;goto out;}
L68c063:steps+=12;
r2=LD(u32,4,(32u+r4),6864995u);
ST(u32,4,(8u+r6),r0,6864999u);
{u32 x=LD(u32,4,(8u+r3),6865002u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865002u);}
r0=LD(u32,4,(8u+r3),6865005u);
ST(u32,4,(0u+r0),4u,6865008u);
ST(u32,4,(8u+r0),r2,6865014u);
r0=LD(u32,4,(16u+r3),6865017u);
{u32 x=LD(u32,4,(8u+r3),6865020u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865020u);}
r1=LD(u32,4,(60u+r0),6865023u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6865029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c08f;
L68c08a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6865039u,6865034u);r4=p;pc=t;goto out;}
L68c08f:steps+=6;
r6=LD(u32,4,(8u+r3),6865039u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6865042u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865047u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6865053u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6865064u,6865059u);r4=p;pc=t;goto out;}
L68c0a8:steps+=16;
r2=LD(u32,4,(36u+r4),6865064u);
ST(u32,4,(8u+r6),r0,6865068u);
{u32 x=LD(u32,4,(8u+r3),6865071u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865071u);}
r0=LD(u32,4,(8u+r3),6865074u);
ST(u32,4,(8u+r0),r2,6865077u);
ST(u32,4,(0u+r0),4u,6865080u);
{u32 x=LD(u32,4,(8u+r3),6865086u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865086u);}
r0=LD(u32,4,(8u+r3),6865089u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865101u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865106u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865107u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865113u,6865108u);r4=p;pc=t;goto out;}
L68c0d9:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6865118u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865118u);}
r0=LD(u32,4,(8u+r3),6865121u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865130u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865135u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865141u,6865136u);r4=p;pc=t;goto out;}
L68c0f5:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6865141u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865141u);}
r0=LD(u32,4,(8u+r3),6865144u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865153u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865156u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865158u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865164u,6865159u);r4=p;pc=t;goto out;}
L68c10c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6865164u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865164u);}
r0=LD(u32,4,(8u+r3),6865167u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865176u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865181u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865187u,6865182u);r4=p;pc=t;goto out;}
L68c123:steps+=10;
r0=LD(u32,4,(8u+r5),6865187u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6865193u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865193u);}
{u32 x=LD(u32,4,r4,6865196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6865197u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6865198u);
{u32 x=LD(u32,4,r4,6865204u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6865207u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6865208u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865216u:goto L68c140;
case 6865242u:goto L68c15a;
case 6865248u:goto L68c160;
case 6865261u:goto L68c16d;
case 6865313u:goto L68c1a1;
case 6865318u:goto L68c1a6;
case 6865337u:goto L68c1b9;
case 6865362u:goto L68c1d2;
case 6865367u:goto L68c1d7;
case 6865392u:goto L68c1f0;
case 6865431u:goto L68c217;
case 6865436u:goto L68c21c;
case 6865461u:goto L68c235;
case 6865500u:goto L68c25c;
case 6865505u:goto L68c261;
case 6865530u:goto L68c27a;
case 6865569u:goto L68c2a1;
case 6865574u:goto L68c2a6;
case 6865599u:goto L68c2bf;
case 6865648u:goto L68c2f0;
case 6865676u:goto L68c30c;
case 6865699u:goto L68c323;
case 6865722u:goto L68c33a;
default:goto out_flags;}
L68c140:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6865216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(220u+r1),6865222u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865232u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6865239u);r4=p;}
if(zf)goto L68c16d;
L68c15a:steps+=1;
r3=(0u+r3);
L68c160:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6865248u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6865251u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6865254u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6865248u;goto out_flags;}goto L68c160;}
L68c16d:steps+=16;
r0=LD(u32,4,(48u+r1),6865261u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6865266u);
r3=LD(u32,4,(120u+r2),6865272u);
ST(u32,4,(16u+r4),r0,6865275u);
r0=LD(u32,4,(52u+r1),6865279u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6865284u);
r0=LD(u32,4,(56u+r1),6865288u);
r1=LD(u32,4,(60u+r1),6865291u);
ST(u32,4,(24u+r4),r0,6865294u);
r0=LD(u32,4,(16u+r3),6865298u);
ST(u32,4,(28u+r4),r1,6865301u);
r1=LD(u32,4,(60u+r0),6865305u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6865308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c1a6;
L68c1a1:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6865318u,6865313u);r4=p;pc=t;goto out;}
L68c1a6:steps+=6;
r6=LD(u32,4,(8u+r3),6865318u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6865321u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865323u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6865326u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6865337u,6865332u);r4=p;pc=t;goto out;}
L68c1b9:steps+=8;
ST(u32,4,(8u+r6),r0,6865337u);
r0=LD(u32,4,(16u+r3),6865340u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6865348u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865348u);}
r2=LD(u32,4,(60u+r0),6865351u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6865357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c1d7;
L68c1d2:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6865367u,6865362u);r4=p;pc=t;goto out;}
L68c1d7:steps+=6;
r7=LD(u32,4,(8u+r3),6865367u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6865370u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865375u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6865381u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6865392u,6865387u);r4=p;pc=t;goto out;}
L68c1f0:steps+=12;
r1=LD(u32,4,(24u+r4),6865392u);
ST(u32,4,(8u+r7),r0,6865396u);
{u32 x=LD(u32,4,(8u+r3),6865399u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865399u);}
r0=LD(u32,4,(8u+r3),6865402u);
ST(u32,4,(0u+r0),4u,6865405u);
ST(u32,4,(8u+r0),r1,6865411u);
r0=LD(u32,4,(16u+r3),6865414u);
{u32 x=LD(u32,4,(8u+r3),6865417u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865417u);}
r2=LD(u32,4,(60u+r0),6865420u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6865426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c21c;
L68c217:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6865436u,6865431u);r4=p;pc=t;goto out;}
L68c21c:steps+=6;
r7=LD(u32,4,(8u+r3),6865436u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6865439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865444u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6865450u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6865461u,6865456u);r4=p;pc=t;goto out;}
L68c235:steps+=12;
r1=LD(u32,4,(28u+r4),6865461u);
ST(u32,4,(8u+r7),r0,6865465u);
{u32 x=LD(u32,4,(8u+r3),6865468u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865468u);}
r0=LD(u32,4,(8u+r3),6865471u);
ST(u32,4,(0u+r0),4u,6865474u);
ST(u32,4,(8u+r0),r1,6865480u);
r0=LD(u32,4,(16u+r3),6865483u);
{u32 x=LD(u32,4,(8u+r3),6865486u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865486u);}
r2=LD(u32,4,(60u+r0),6865489u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6865495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c261;
L68c25c:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6865505u,6865500u);r4=p;pc=t;goto out;}
L68c261:steps+=6;
r7=LD(u32,4,(8u+r3),6865505u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6865508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865513u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6865519u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6865530u,6865525u);r4=p;pc=t;goto out;}
L68c27a:steps+=12;
r1=LD(u32,4,(32u+r4),6865530u);
ST(u32,4,(8u+r7),r0,6865534u);
{u32 x=LD(u32,4,(8u+r3),6865537u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865537u);}
r0=LD(u32,4,(8u+r3),6865540u);
ST(u32,4,(0u+r0),4u,6865543u);
ST(u32,4,(8u+r0),r1,6865549u);
r0=LD(u32,4,(16u+r3),6865552u);
{u32 x=LD(u32,4,(8u+r3),6865555u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865555u);}
r2=LD(u32,4,(60u+r0),6865558u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6865564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c2a6;
L68c2a1:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6865574u,6865569u);r4=p;pc=t;goto out;}
L68c2a6:steps+=6;
r7=LD(u32,4,(8u+r3),6865574u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6865577u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865582u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6865588u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6865599u,6865594u);r4=p;pc=t;goto out;}
L68c2bf:steps+=16;
r1=LD(u32,4,(36u+r4),6865599u);
ST(u32,4,(8u+r7),r0,6865603u);
{u32 x=LD(u32,4,(8u+r3),6865606u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865606u);}
r0=LD(u32,4,(8u+r3),6865609u);
ST(u32,4,(8u+r0),r1,6865612u);
ST(u32,4,(0u+r0),4u,6865615u);
{u32 x=LD(u32,4,(8u+r3),6865621u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865621u);}
r0=LD(u32,4,(8u+r3),6865624u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865636u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865641u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865642u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865648u,6865643u);r4=p;pc=t;goto out;}
L68c2f0:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6865653u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865653u);}
r0=LD(u32,4,(8u+r3),6865656u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865665u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865669u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865670u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865676u,6865671u);r4=p;pc=t;goto out;}
L68c30c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6865676u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865676u);}
r0=LD(u32,4,(8u+r3),6865679u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865688u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865693u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865699u,6865694u);r4=p;pc=t;goto out;}
L68c323:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6865699u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865699u);}
r0=LD(u32,4,(8u+r3),6865702u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865711u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865716u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6865722u,6865717u);r4=p;pc=t;goto out;}
L68c33a:steps+=10;
r0=LD(u32,4,(8u+r5),6865722u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6865728u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6865728u);}
{u32 x=LD(u32,4,r4,6865731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6865732u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6865733u);
{u32 x=LD(u32,4,r4,6865739u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6865742u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6865743u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865760u:goto L68c360;
case 6865835u:goto L68c3ab;
case 6865863u:goto L68c3c7;
case 6865870u:goto L68c3ce;
case 6865880u:goto L68c3d8;
case 6865883u:goto L68c3db;
default:goto out_flags;}
L68c360:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6865760u);r4=p;}
{u32 x=7885784u,p=r4-4;ST(u32,4,p,x,6865762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6865767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865773u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865777u);r4=p;}
r0=LD(u32,4,(8474856u),6865778u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865785u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6865790u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6865798u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6865800u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6865809u);
ST(u32,4,(36u+r4),0u,6865817u);
ST(u8,1,(20u+r4),0u,6865825u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6865835u,6865830u);r4=p;pc=t;goto out;}
L68c3ab:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6865835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865837u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6865842u);
r1=LD(u32,4,(8547524u),6865850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865856u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865857u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6865863u,6865858u);r4=p;pc=t;goto out;}
L68c3c7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6865863u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c3db;
L68c3ce:steps+=3;
r2=LD(u32,4,(12u+r4),6865870u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6865874u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6865880u,6865875u);r4=p;pc=t;goto out;}
L68c3d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c3db:steps+=8;
r0=LD(u32,4,(52u+r4),6865883u);
ST(u32,4,(0u+r0),1u,6865887u);
r1=LD(u32,4,(36u+r4),6865893u);
ST(u32,4,(0u+X->fs),r1,6865897u);
{u32 x=LD(u32,4,r4,6865904u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6865905u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6865909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865920u:goto L68c400;
case 6865924u:goto L68c404;
case 6865931u:goto L68c40b;
case 6865936u:goto L68c410;
case 6865942u:goto L68c416;
default:goto out_flags;}
L68c400:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c40b;
L68c404:steps+=2;
r0=(264u+r1);
{pc=LD(u32,4,r4,6865930u);r4+=4;goto out;}
L68c40b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6865933u);r4+=4;goto out;}
L68c410:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6865936u);r4=p;}
{u32 t=5374080u,p=r4-4;ST(u32,4,p,6865942u,6865937u);r4=p;pc=t;goto out;}
L68c416:steps+=2;
{u32 x=LD(u32,4,r4,6865942u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6865943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865952u:goto L68c420;
case 6865964u:goto L68c42c;
case 6865968u:goto L68c430;
default:goto out_flags;}
L68c420:steps+=3;
r0=LD(u32,4,(288u+r1),6865952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6865958u);r4=p;}
{u32 t=5373104u,p=r4-4;ST(u32,4,p,6865964u,6865959u);r4=p;pc=t;goto out;}
L68c42c:steps+=1;
{pc=LD(u32,4,r4,6865964u);r4+=4;goto out;}
L68c430:steps+=1;
{pc=LD(u32,4,r4,6865968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6865984u:goto L68c440;
case 6866006u:goto L68c456;
case 6866026u:goto L68c46a;
case 6866031u:goto L68c46f;
case 6866050u:goto L68c482;
case 6866075u:goto L68c49b;
case 6866080u:goto L68c4a0;
case 6866105u:goto L68c4b9;
case 6866144u:goto L68c4e0;
case 6866149u:goto L68c4e5;
case 6866174u:goto L68c4fe;
case 6866213u:goto L68c525;
case 6866218u:goto L68c52a;
case 6866243u:goto L68c543;
case 6866282u:goto L68c56a;
case 6866287u:goto L68c56f;
case 6866312u:goto L68c588;
case 6866361u:goto L68c5b9;
case 6866389u:goto L68c5d5;
case 6866412u:goto L68c5ec;
case 6866435u:goto L68c603;
default:goto out_flags;}
L68c440:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6865984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6865993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6865994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6865995u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866000u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6866006u,6866001u);r4=p;pc=t;goto out;}
L68c456:steps+=6;
r1=LD(u32,4,(8547524u),6866006u);
r3=LD(u32,4,(120u+r1),6866012u);
r0=LD(u32,4,(16u+r3),6866015u);
r2=LD(u32,4,(60u+r0),6866018u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6866021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c46f;
L68c46a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866031u,6866026u);r4=p;pc=t;goto out;}
L68c46f:steps+=6;
r6=LD(u32,4,(8u+r3),6866031u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6866034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866036u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6866039u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6866050u,6866045u);r4=p;pc=t;goto out;}
L68c482:steps+=8;
ST(u32,4,(8u+r6),r0,6866050u);
r0=LD(u32,4,(16u+r3),6866053u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6866061u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866061u);}
r1=LD(u32,4,(60u+r0),6866064u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6866070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c4a0;
L68c49b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866080u,6866075u);r4=p;pc=t;goto out;}
L68c4a0:steps+=6;
r6=LD(u32,4,(8u+r3),6866080u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6866083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866088u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6866094u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866105u,6866100u);r4=p;pc=t;goto out;}
L68c4b9:steps+=12;
r2=LD(u32,4,(24u+r4),6866105u);
ST(u32,4,(8u+r6),r0,6866109u);
{u32 x=LD(u32,4,(8u+r3),6866112u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866112u);}
r0=LD(u32,4,(8u+r3),6866115u);
ST(u32,4,(0u+r0),4u,6866118u);
ST(u32,4,(8u+r0),r2,6866124u);
r0=LD(u32,4,(16u+r3),6866127u);
{u32 x=LD(u32,4,(8u+r3),6866130u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866130u);}
r1=LD(u32,4,(60u+r0),6866133u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6866139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c4e5;
L68c4e0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866149u,6866144u);r4=p;pc=t;goto out;}
L68c4e5:steps+=6;
r6=LD(u32,4,(8u+r3),6866149u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6866152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866157u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6866163u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866174u,6866169u);r4=p;pc=t;goto out;}
L68c4fe:steps+=12;
r2=LD(u32,4,(28u+r4),6866174u);
ST(u32,4,(8u+r6),r0,6866178u);
{u32 x=LD(u32,4,(8u+r3),6866181u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866181u);}
r0=LD(u32,4,(8u+r3),6866184u);
ST(u32,4,(0u+r0),4u,6866187u);
ST(u32,4,(8u+r0),r2,6866193u);
r0=LD(u32,4,(16u+r3),6866196u);
{u32 x=LD(u32,4,(8u+r3),6866199u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866199u);}
r1=LD(u32,4,(60u+r0),6866202u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6866208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c52a;
L68c525:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866218u,6866213u);r4=p;pc=t;goto out;}
L68c52a:steps+=6;
r6=LD(u32,4,(8u+r3),6866218u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6866221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866226u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6866232u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866243u,6866238u);r4=p;pc=t;goto out;}
L68c543:steps+=12;
r2=LD(u32,4,(32u+r4),6866243u);
ST(u32,4,(8u+r6),r0,6866247u);
{u32 x=LD(u32,4,(8u+r3),6866250u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866250u);}
r0=LD(u32,4,(8u+r3),6866253u);
ST(u32,4,(0u+r0),4u,6866256u);
ST(u32,4,(8u+r0),r2,6866262u);
r0=LD(u32,4,(16u+r3),6866265u);
{u32 x=LD(u32,4,(8u+r3),6866268u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866268u);}
r1=LD(u32,4,(60u+r0),6866271u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6866277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c56f;
L68c56a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866287u,6866282u);r4=p;pc=t;goto out;}
L68c56f:steps+=6;
r6=LD(u32,4,(8u+r3),6866287u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6866290u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866295u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6866301u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866312u,6866307u);r4=p;pc=t;goto out;}
L68c588:steps+=16;
r2=LD(u32,4,(36u+r4),6866312u);
ST(u32,4,(8u+r6),r0,6866316u);
{u32 x=LD(u32,4,(8u+r3),6866319u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866319u);}
r0=LD(u32,4,(8u+r3),6866322u);
ST(u32,4,(8u+r0),r2,6866325u);
ST(u32,4,(0u+r0),4u,6866328u);
{u32 x=LD(u32,4,(8u+r3),6866334u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866334u);}
r0=LD(u32,4,(8u+r3),6866337u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866349u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866355u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866361u,6866356u);r4=p;pc=t;goto out;}
L68c5b9:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6866366u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866366u);}
r0=LD(u32,4,(8u+r3),6866369u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866378u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866383u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866389u,6866384u);r4=p;pc=t;goto out;}
L68c5d5:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6866389u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866389u);}
r0=LD(u32,4,(8u+r3),6866392u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866401u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866405u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866406u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866412u,6866407u);r4=p;pc=t;goto out;}
L68c5ec:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6866412u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866412u);}
r0=LD(u32,4,(8u+r3),6866415u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866424u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866429u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866435u,6866430u);r4=p;pc=t;goto out;}
L68c603:steps+=10;
r0=LD(u32,4,(8u+r5),6866435u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6866441u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866441u);}
{u32 x=LD(u32,4,r4,6866444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6866445u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6866446u);
{u32 x=LD(u32,4,r4,6866452u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6866455u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6866456u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6866464u:goto L68c620;
case 6866487u:goto L68c637;
case 6866500u:goto L68c644;
case 6866552u:goto L68c678;
case 6866557u:goto L68c67d;
case 6866576u:goto L68c690;
case 6866601u:goto L68c6a9;
case 6866606u:goto L68c6ae;
case 6866631u:goto L68c6c7;
case 6866670u:goto L68c6ee;
case 6866675u:goto L68c6f3;
case 6866700u:goto L68c70c;
case 6866739u:goto L68c733;
case 6866744u:goto L68c738;
case 6866769u:goto L68c751;
case 6866808u:goto L68c778;
case 6866813u:goto L68c77d;
case 6866838u:goto L68c796;
case 6866887u:goto L68c7c7;
case 6866915u:goto L68c7e3;
case 6866938u:goto L68c7fa;
case 6866961u:goto L68c811;
default:goto out_flags;}
L68c620:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6866464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6866470u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6866477u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6866484u);r4=p;}
if(zf)goto L68c644;
L68c637:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6866487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6866490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6866493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6866487u;goto out_flags;}goto L68c637;}
L68c644:steps+=16;
r0=LD(u32,4,(48u+r1),6866500u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6866505u);
r3=LD(u32,4,(120u+r2),6866511u);
ST(u32,4,(16u+r4),r0,6866514u);
r0=LD(u32,4,(52u+r1),6866518u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6866523u);
r0=LD(u32,4,(56u+r1),6866527u);
r1=LD(u32,4,(60u+r1),6866530u);
ST(u32,4,(24u+r4),r0,6866533u);
r0=LD(u32,4,(16u+r3),6866537u);
ST(u32,4,(28u+r4),r1,6866540u);
r1=LD(u32,4,(60u+r0),6866544u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6866547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c67d;
L68c678:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866557u,6866552u);r4=p;pc=t;goto out;}
L68c67d:steps+=6;
r6=LD(u32,4,(8u+r3),6866557u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6866560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866562u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6866565u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6866576u,6866571u);r4=p;pc=t;goto out;}
L68c690:steps+=8;
ST(u32,4,(8u+r6),r0,6866576u);
r0=LD(u32,4,(16u+r3),6866579u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6866587u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866587u);}
r2=LD(u32,4,(60u+r0),6866590u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6866596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c6ae;
L68c6a9:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866606u,6866601u);r4=p;pc=t;goto out;}
L68c6ae:steps+=6;
r7=LD(u32,4,(8u+r3),6866606u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6866609u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866614u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6866620u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866631u,6866626u);r4=p;pc=t;goto out;}
L68c6c7:steps+=12;
r1=LD(u32,4,(24u+r4),6866631u);
ST(u32,4,(8u+r7),r0,6866635u);
{u32 x=LD(u32,4,(8u+r3),6866638u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866638u);}
r0=LD(u32,4,(8u+r3),6866641u);
ST(u32,4,(0u+r0),4u,6866644u);
ST(u32,4,(8u+r0),r1,6866650u);
r0=LD(u32,4,(16u+r3),6866653u);
{u32 x=LD(u32,4,(8u+r3),6866656u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866656u);}
r2=LD(u32,4,(60u+r0),6866659u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6866665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c6f3;
L68c6ee:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866675u,6866670u);r4=p;pc=t;goto out;}
L68c6f3:steps+=6;
r7=LD(u32,4,(8u+r3),6866675u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6866678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866683u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6866689u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866700u,6866695u);r4=p;pc=t;goto out;}
L68c70c:steps+=12;
r1=LD(u32,4,(28u+r4),6866700u);
ST(u32,4,(8u+r7),r0,6866704u);
{u32 x=LD(u32,4,(8u+r3),6866707u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866707u);}
r0=LD(u32,4,(8u+r3),6866710u);
ST(u32,4,(0u+r0),4u,6866713u);
ST(u32,4,(8u+r0),r1,6866719u);
r0=LD(u32,4,(16u+r3),6866722u);
{u32 x=LD(u32,4,(8u+r3),6866725u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866725u);}
r2=LD(u32,4,(60u+r0),6866728u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6866734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c738;
L68c733:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866744u,6866739u);r4=p;pc=t;goto out;}
L68c738:steps+=6;
r7=LD(u32,4,(8u+r3),6866744u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6866747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866752u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6866758u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866769u,6866764u);r4=p;pc=t;goto out;}
L68c751:steps+=12;
r1=LD(u32,4,(32u+r4),6866769u);
ST(u32,4,(8u+r7),r0,6866773u);
{u32 x=LD(u32,4,(8u+r3),6866776u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866776u);}
r0=LD(u32,4,(8u+r3),6866779u);
ST(u32,4,(0u+r0),4u,6866782u);
ST(u32,4,(8u+r0),r1,6866788u);
r0=LD(u32,4,(16u+r3),6866791u);
{u32 x=LD(u32,4,(8u+r3),6866794u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866794u);}
r2=LD(u32,4,(60u+r0),6866797u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6866803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c77d;
L68c778:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6866813u,6866808u);r4=p;pc=t;goto out;}
L68c77d:steps+=6;
r7=LD(u32,4,(8u+r3),6866813u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6866816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866821u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6866827u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6866838u,6866833u);r4=p;pc=t;goto out;}
L68c796:steps+=16;
r1=LD(u32,4,(36u+r4),6866838u);
ST(u32,4,(8u+r7),r0,6866842u);
{u32 x=LD(u32,4,(8u+r3),6866845u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866845u);}
r0=LD(u32,4,(8u+r3),6866848u);
ST(u32,4,(8u+r0),r1,6866851u);
ST(u32,4,(0u+r0),4u,6866854u);
{u32 x=LD(u32,4,(8u+r3),6866860u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866860u);}
r0=LD(u32,4,(8u+r3),6866863u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866875u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866881u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866887u,6866882u);r4=p;pc=t;goto out;}
L68c7c7:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6866892u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866892u);}
r0=LD(u32,4,(8u+r3),6866895u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866904u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866909u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866915u,6866910u);r4=p;pc=t;goto out;}
L68c7e3:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6866915u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866915u);}
r0=LD(u32,4,(8u+r3),6866918u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866927u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866932u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866938u,6866933u);r4=p;pc=t;goto out;}
L68c7fa:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6866938u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866938u);}
r0=LD(u32,4,(8u+r3),6866941u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6866950u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6866953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6866954u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6866955u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6866961u,6866956u);r4=p;pc=t;goto out;}
L68c811:steps+=10;
r0=LD(u32,4,(8u+r5),6866961u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6866967u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6866967u);}
{u32 x=LD(u32,4,r4,6866970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6866971u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6866972u);
{u32 x=LD(u32,4,r4,6866978u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6866981u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6866982u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6866992u:goto L68c830;
case 6867067u:goto L68c87b;
case 6867095u:goto L68c897;
case 6867102u:goto L68c89e;
case 6867112u:goto L68c8a8;
case 6867115u:goto L68c8ab;
default:goto out_flags;}
L68c830:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6866992u);r4=p;}
{u32 x=7885736u,p=r4-4;ST(u32,4,p,x,6866994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6866999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867005u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867009u);r4=p;}
r0=LD(u32,4,(8474856u),6867010u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867017u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6867022u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6867030u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6867032u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6867041u);
ST(u32,4,(36u+r4),0u,6867049u);
ST(u8,1,(20u+r4),0u,6867057u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6867067u,6867062u);r4=p;pc=t;goto out;}
L68c87b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6867067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867069u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6867074u);
r1=LD(u32,4,(8547524u),6867082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6867089u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6867095u,6867090u);r4=p;pc=t;goto out;}
L68c897:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6867095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c8ab;
L68c89e:steps+=3;
r2=LD(u32,4,(12u+r4),6867102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6867106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6867112u,6867107u);r4=p;pc=t;goto out;}
L68c8a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68c8ab:steps+=8;
r0=LD(u32,4,(52u+r4),6867115u);
ST(u32,4,(0u+r0),1u,6867119u);
r1=LD(u32,4,(36u+r4),6867125u);
ST(u32,4,(0u+X->fs),r1,6867129u);
{u32 x=LD(u32,4,r4,6867136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6867137u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6867141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6867152u:goto L68c8d0;
case 6867156u:goto L68c8d4;
case 6867163u:goto L68c8db;
default:goto out_flags;}
L68c8d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68c8db;
L68c8d4:steps+=2;
r0=(276u+r1);
{pc=LD(u32,4,r4,6867162u);r4+=4;goto out;}
L68c8db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6867165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6867168u:goto L68c8e0;
default:goto out_flags;}
L68c8e0:steps+=1;
{pc=5357216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6867184u:goto L68c8f0;
case 6867196u:goto L68c8fc;
case 6867200u:goto L68c900;
default:goto out_flags;}
L68c8f0:steps+=3;
r0=LD(u32,4,(300u+r1),6867184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867190u);r4=p;}
{u32 t=5392544u,p=r4-4;ST(u32,4,p,6867196u,6867191u);r4=p;pc=t;goto out;}
L68c8fc:steps+=1;
{pc=LD(u32,4,r4,6867196u);r4+=4;goto out;}
L68c900:steps+=1;
{pc=LD(u32,4,r4,6867200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68c910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6867216u:goto L68c910;
case 6867238u:goto L68c926;
case 6867258u:goto L68c93a;
case 6867263u:goto L68c93f;
case 6867282u:goto L68c952;
case 6867307u:goto L68c96b;
case 6867312u:goto L68c970;
case 6867337u:goto L68c989;
case 6867376u:goto L68c9b0;
case 6867381u:goto L68c9b5;
case 6867406u:goto L68c9ce;
case 6867445u:goto L68c9f5;
case 6867450u:goto L68c9fa;
case 6867475u:goto L68ca13;
case 6867514u:goto L68ca3a;
case 6867519u:goto L68ca3f;
case 6867544u:goto L68ca58;
case 6867593u:goto L68ca89;
case 6867621u:goto L68caa5;
case 6867644u:goto L68cabc;
case 6867667u:goto L68cad3;
default:goto out_flags;}
L68c910:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6867216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6867227u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867232u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6867238u,6867233u);r4=p;pc=t;goto out;}
L68c926:steps+=6;
r1=LD(u32,4,(8547524u),6867238u);
r3=LD(u32,4,(120u+r1),6867244u);
r0=LD(u32,4,(16u+r3),6867247u);
r2=LD(u32,4,(60u+r0),6867250u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6867253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c93f;
L68c93a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867263u,6867258u);r4=p;pc=t;goto out;}
L68c93f:steps+=6;
r6=LD(u32,4,(8u+r3),6867263u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6867266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867268u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6867271u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6867282u,6867277u);r4=p;pc=t;goto out;}
L68c952:steps+=8;
ST(u32,4,(8u+r6),r0,6867282u);
r0=LD(u32,4,(16u+r3),6867285u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6867293u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867293u);}
r1=LD(u32,4,(60u+r0),6867296u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6867302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c970;
L68c96b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867312u,6867307u);r4=p;pc=t;goto out;}
L68c970:steps+=6;
r6=LD(u32,4,(8u+r3),6867312u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6867315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867320u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6867326u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6867337u,6867332u);r4=p;pc=t;goto out;}
L68c989:steps+=12;
r2=LD(u32,4,(24u+r4),6867337u);
ST(u32,4,(8u+r6),r0,6867341u);
{u32 x=LD(u32,4,(8u+r3),6867344u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867344u);}
r0=LD(u32,4,(8u+r3),6867347u);
ST(u32,4,(0u+r0),4u,6867350u);
ST(u32,4,(8u+r0),r2,6867356u);
r0=LD(u32,4,(16u+r3),6867359u);
{u32 x=LD(u32,4,(8u+r3),6867362u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867362u);}
r1=LD(u32,4,(60u+r0),6867365u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6867371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c9b5;
L68c9b0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867381u,6867376u);r4=p;pc=t;goto out;}
L68c9b5:steps+=6;
r6=LD(u32,4,(8u+r3),6867381u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6867384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867389u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6867395u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6867406u,6867401u);r4=p;pc=t;goto out;}
L68c9ce:steps+=12;
r2=LD(u32,4,(28u+r4),6867406u);
ST(u32,4,(8u+r6),r0,6867410u);
{u32 x=LD(u32,4,(8u+r3),6867413u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867413u);}
r0=LD(u32,4,(8u+r3),6867416u);
ST(u32,4,(0u+r0),4u,6867419u);
ST(u32,4,(8u+r0),r2,6867425u);
r0=LD(u32,4,(16u+r3),6867428u);
{u32 x=LD(u32,4,(8u+r3),6867431u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867431u);}
r1=LD(u32,4,(60u+r0),6867434u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6867440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68c9fa;
L68c9f5:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867450u,6867445u);r4=p;pc=t;goto out;}
L68c9fa:steps+=6;
r6=LD(u32,4,(8u+r3),6867450u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6867453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867458u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6867464u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6867475u,6867470u);r4=p;pc=t;goto out;}
L68ca13:steps+=12;
r2=LD(u32,4,(32u+r4),6867475u);
ST(u32,4,(8u+r6),r0,6867479u);
{u32 x=LD(u32,4,(8u+r3),6867482u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867482u);}
r0=LD(u32,4,(8u+r3),6867485u);
ST(u32,4,(0u+r0),4u,6867488u);
ST(u32,4,(8u+r0),r2,6867494u);
r0=LD(u32,4,(16u+r3),6867497u);
{u32 x=LD(u32,4,(8u+r3),6867500u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867500u);}
r1=LD(u32,4,(60u+r0),6867503u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6867509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ca3f;
L68ca3a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867519u,6867514u);r4=p;pc=t;goto out;}
L68ca3f:steps+=6;
r6=LD(u32,4,(8u+r3),6867519u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6867522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867527u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6867533u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6867544u,6867539u);r4=p;pc=t;goto out;}
L68ca58:steps+=16;
r2=LD(u32,4,(36u+r4),6867544u);
ST(u32,4,(8u+r6),r0,6867548u);
{u32 x=LD(u32,4,(8u+r3),6867551u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867551u);}
r0=LD(u32,4,(8u+r3),6867554u);
ST(u32,4,(8u+r0),r2,6867557u);
ST(u32,4,(0u+r0),4u,6867560u);
{u32 x=LD(u32,4,(8u+r3),6867566u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867566u);}
r0=LD(u32,4,(8u+r3),6867569u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6867581u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6867586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867587u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6867593u,6867588u);r4=p;pc=t;goto out;}
L68ca89:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6867598u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867598u);}
r0=LD(u32,4,(8u+r3),6867601u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6867610u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6867614u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867615u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6867621u,6867616u);r4=p;pc=t;goto out;}
L68caa5:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6867621u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867621u);}
r0=LD(u32,4,(8u+r3),6867624u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6867633u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867636u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6867637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867638u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6867644u,6867639u);r4=p;pc=t;goto out;}
L68cabc:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6867644u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867644u);}
r0=LD(u32,4,(8u+r3),6867647u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6867656u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6867659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6867660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867661u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6867667u,6867662u);r4=p;pc=t;goto out;}
L68cad3:steps+=10;
r0=LD(u32,4,(8u+r5),6867667u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6867673u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867673u);}
{u32 x=LD(u32,4,r4,6867676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6867677u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6867678u);
{u32 x=LD(u32,4,r4,6867684u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6867687u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6867688u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68caf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6867696u:goto L68caf0;
case 6867719u:goto L68cb07;
case 6867732u:goto L68cb14;
case 6867784u:goto L68cb48;
case 6867789u:goto L68cb4d;
case 6867808u:goto L68cb60;
case 6867833u:goto L68cb79;
case 6867838u:goto L68cb7e;
case 6867863u:goto L68cb97;
case 6867902u:goto L68cbbe;
case 6867907u:goto L68cbc3;
case 6867932u:goto L68cbdc;
case 6867971u:goto L68cc03;
case 6867976u:goto L68cc08;
case 6868001u:goto L68cc21;
case 6868040u:goto L68cc48;
case 6868045u:goto L68cc4d;
case 6868070u:goto L68cc66;
case 6868119u:goto L68cc97;
case 6868147u:goto L68ccb3;
case 6868170u:goto L68ccca;
case 6868193u:goto L68cce1;
default:goto out_flags;}
L68caf0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6867696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6867702u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6867709u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6867716u);r4=p;}
if(zf)goto L68cb14;
L68cb07:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6867719u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6867722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6867725u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6867719u;goto out_flags;}goto L68cb07;}
L68cb14:steps+=16;
r0=LD(u32,4,(48u+r1),6867732u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6867737u);
r3=LD(u32,4,(120u+r2),6867743u);
ST(u32,4,(16u+r4),r0,6867746u);
r0=LD(u32,4,(52u+r1),6867750u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6867755u);
r0=LD(u32,4,(56u+r1),6867759u);
r1=LD(u32,4,(60u+r1),6867762u);
ST(u32,4,(24u+r4),r0,6867765u);
r0=LD(u32,4,(16u+r3),6867769u);
ST(u32,4,(28u+r4),r1,6867772u);
r1=LD(u32,4,(60u+r0),6867776u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6867779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cb4d;
L68cb48:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867789u,6867784u);r4=p;pc=t;goto out;}
L68cb4d:steps+=6;
r6=LD(u32,4,(8u+r3),6867789u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6867792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867794u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6867797u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6867808u,6867803u);r4=p;pc=t;goto out;}
L68cb60:steps+=8;
ST(u32,4,(8u+r6),r0,6867808u);
r0=LD(u32,4,(16u+r3),6867811u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6867819u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867819u);}
r2=LD(u32,4,(60u+r0),6867822u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6867828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cb7e;
L68cb79:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867838u,6867833u);r4=p;pc=t;goto out;}
L68cb7e:steps+=6;
r7=LD(u32,4,(8u+r3),6867838u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6867841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867846u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6867852u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6867863u,6867858u);r4=p;pc=t;goto out;}
L68cb97:steps+=12;
r1=LD(u32,4,(24u+r4),6867863u);
ST(u32,4,(8u+r7),r0,6867867u);
{u32 x=LD(u32,4,(8u+r3),6867870u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867870u);}
r0=LD(u32,4,(8u+r3),6867873u);
ST(u32,4,(0u+r0),4u,6867876u);
ST(u32,4,(8u+r0),r1,6867882u);
r0=LD(u32,4,(16u+r3),6867885u);
{u32 x=LD(u32,4,(8u+r3),6867888u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867888u);}
r2=LD(u32,4,(60u+r0),6867891u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6867897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cbc3;
L68cbbe:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867907u,6867902u);r4=p;pc=t;goto out;}
L68cbc3:steps+=6;
r7=LD(u32,4,(8u+r3),6867907u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6867910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867915u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6867921u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6867932u,6867927u);r4=p;pc=t;goto out;}
L68cbdc:steps+=12;
r1=LD(u32,4,(28u+r4),6867932u);
ST(u32,4,(8u+r7),r0,6867936u);
{u32 x=LD(u32,4,(8u+r3),6867939u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867939u);}
r0=LD(u32,4,(8u+r3),6867942u);
ST(u32,4,(0u+r0),4u,6867945u);
ST(u32,4,(8u+r0),r1,6867951u);
r0=LD(u32,4,(16u+r3),6867954u);
{u32 x=LD(u32,4,(8u+r3),6867957u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6867957u);}
r2=LD(u32,4,(60u+r0),6867960u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6867966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cc08;
L68cc03:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6867976u,6867971u);r4=p;pc=t;goto out;}
L68cc08:steps+=6;
r7=LD(u32,4,(8u+r3),6867976u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6867979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6867984u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6867990u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6868001u,6867996u);r4=p;pc=t;goto out;}
L68cc21:steps+=12;
r1=LD(u32,4,(32u+r4),6868001u);
ST(u32,4,(8u+r7),r0,6868005u);
{u32 x=LD(u32,4,(8u+r3),6868008u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868008u);}
r0=LD(u32,4,(8u+r3),6868011u);
ST(u32,4,(0u+r0),4u,6868014u);
ST(u32,4,(8u+r0),r1,6868020u);
r0=LD(u32,4,(16u+r3),6868023u);
{u32 x=LD(u32,4,(8u+r3),6868026u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868026u);}
r2=LD(u32,4,(60u+r0),6868029u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6868035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cc4d;
L68cc48:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6868045u,6868040u);r4=p;pc=t;goto out;}
L68cc4d:steps+=6;
r7=LD(u32,4,(8u+r3),6868045u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6868048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868053u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6868059u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6868070u,6868065u);r4=p;pc=t;goto out;}
L68cc66:steps+=16;
r1=LD(u32,4,(36u+r4),6868070u);
ST(u32,4,(8u+r7),r0,6868074u);
{u32 x=LD(u32,4,(8u+r3),6868077u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868077u);}
r0=LD(u32,4,(8u+r3),6868080u);
ST(u32,4,(8u+r0),r1,6868083u);
ST(u32,4,(0u+r0),4u,6868086u);
{u32 x=LD(u32,4,(8u+r3),6868092u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868092u);}
r0=LD(u32,4,(8u+r3),6868095u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868107u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868111u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868113u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868119u,6868114u);r4=p;pc=t;goto out;}
L68cc97:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6868124u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868124u);}
r0=LD(u32,4,(8u+r3),6868127u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868136u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868141u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868147u,6868142u);r4=p;pc=t;goto out;}
L68ccb3:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6868147u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868147u);}
r0=LD(u32,4,(8u+r3),6868150u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868159u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868163u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868164u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868170u,6868165u);r4=p;pc=t;goto out;}
L68ccca:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6868170u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868170u);}
r0=LD(u32,4,(8u+r3),6868173u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868182u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868186u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868187u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868193u,6868188u);r4=p;pc=t;goto out;}
L68cce1:steps+=10;
r0=LD(u32,4,(8u+r5),6868193u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6868199u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868199u);}
{u32 x=LD(u32,4,r4,6868202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6868203u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6868204u);
{u32 x=LD(u32,4,r4,6868210u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6868213u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6868214u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68cd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868224u:goto L68cd00;
case 6868299u:goto L68cd4b;
case 6868327u:goto L68cd67;
case 6868334u:goto L68cd6e;
case 6868344u:goto L68cd78;
case 6868347u:goto L68cd7b;
default:goto out_flags;}
L68cd00:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6868224u);r4=p;}
{u32 x=7885688u,p=r4-4;ST(u32,4,p,x,6868226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6868231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868237u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868241u);r4=p;}
r0=LD(u32,4,(8474856u),6868242u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868249u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6868254u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6868262u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6868264u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6868273u);
ST(u32,4,(36u+r4),0u,6868281u);
ST(u8,1,(20u+r4),0u,6868289u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6868299u,6868294u);r4=p;pc=t;goto out;}
L68cd4b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6868299u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868301u);r4=p;}
r0=(16u+r4);
ST(u32,4,(52u+r4),0u,6868306u);
r1=LD(u32,4,(8547524u),6868314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868321u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6868327u,6868322u);r4=p;pc=t;goto out;}
L68cd67:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6868327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cd7b;
L68cd6e:steps+=3;
r2=LD(u32,4,(12u+r4),6868334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868338u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6868344u,6868339u);r4=p;pc=t;goto out;}
L68cd78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68cd7b:steps+=8;
r0=LD(u32,4,(52u+r4),6868347u);
ST(u32,4,(0u+r0),1u,6868351u);
r1=LD(u32,4,(36u+r4),6868357u);
ST(u32,4,(0u+X->fs),r1,6868361u);
{u32 x=LD(u32,4,r4,6868368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6868369u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6868373u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68cda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868384u:goto L68cda0;
case 6868388u:goto L68cda4;
case 6868395u:goto L68cdab;
default:goto out_flags;}
L68cda0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68cdab;
L68cda4:steps+=2;
r0=(376u+r1);
{pc=LD(u32,4,r4,6868394u);r4+=4;goto out;}
L68cdab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6868397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68cdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868400u:goto L68cdb0;
default:goto out_flags;}
L68cdb0:steps+=1;
{pc=5400416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68cdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868416u:goto L68cdc0;
case 6868428u:goto L68cdcc;
case 6868432u:goto L68cdd0;
default:goto out_flags;}
L68cdc0:steps+=3;
r0=LD(u32,4,(400u+r1),6868416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868422u);r4=p;}
{u32 t=5398720u,p=r4-4;ST(u32,4,p,6868428u,6868423u);r4=p;pc=t;goto out;}
L68cdcc:steps+=1;
{pc=LD(u32,4,r4,6868428u);r4+=4;goto out;}
L68cdd0:steps+=1;
{pc=LD(u32,4,r4,6868432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68cde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868448u:goto L68cde0;
case 6868470u:goto L68cdf6;
case 6868490u:goto L68ce0a;
case 6868495u:goto L68ce0f;
case 6868514u:goto L68ce22;
case 6868539u:goto L68ce3b;
case 6868544u:goto L68ce40;
case 6868569u:goto L68ce59;
case 6868608u:goto L68ce80;
case 6868613u:goto L68ce85;
case 6868638u:goto L68ce9e;
case 6868677u:goto L68cec5;
case 6868682u:goto L68ceca;
case 6868707u:goto L68cee3;
case 6868746u:goto L68cf0a;
case 6868751u:goto L68cf0f;
case 6868776u:goto L68cf28;
case 6868825u:goto L68cf59;
case 6868853u:goto L68cf75;
case 6868876u:goto L68cf8c;
case 6868899u:goto L68cfa3;
default:goto out_flags;}
L68cde0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6868448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6868459u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868464u);r4=p;}
{u32 t=5345152u,p=r4-4;ST(u32,4,p,6868470u,6868465u);r4=p;pc=t;goto out;}
L68cdf6:steps+=6;
r1=LD(u32,4,(8547524u),6868470u);
r3=LD(u32,4,(120u+r1),6868476u);
r0=LD(u32,4,(16u+r3),6868479u);
r2=LD(u32,4,(60u+r0),6868482u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6868485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ce0f;
L68ce0a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6868495u,6868490u);r4=p;pc=t;goto out;}
L68ce0f:steps+=6;
r6=LD(u32,4,(8u+r3),6868495u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6868498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868500u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6868503u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6868514u,6868509u);r4=p;pc=t;goto out;}
L68ce22:steps+=8;
ST(u32,4,(8u+r6),r0,6868514u);
r0=LD(u32,4,(16u+r3),6868517u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6868525u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868525u);}
r1=LD(u32,4,(60u+r0),6868528u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6868534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ce40;
L68ce3b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6868544u,6868539u);r4=p;pc=t;goto out;}
L68ce40:steps+=6;
r6=LD(u32,4,(8u+r3),6868544u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6868547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868552u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6868558u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6868569u,6868564u);r4=p;pc=t;goto out;}
L68ce59:steps+=12;
r2=LD(u32,4,(24u+r4),6868569u);
ST(u32,4,(8u+r6),r0,6868573u);
{u32 x=LD(u32,4,(8u+r3),6868576u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868576u);}
r0=LD(u32,4,(8u+r3),6868579u);
ST(u32,4,(0u+r0),4u,6868582u);
ST(u32,4,(8u+r0),r2,6868588u);
r0=LD(u32,4,(16u+r3),6868591u);
{u32 x=LD(u32,4,(8u+r3),6868594u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868594u);}
r1=LD(u32,4,(60u+r0),6868597u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6868603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ce85;
L68ce80:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6868613u,6868608u);r4=p;pc=t;goto out;}
L68ce85:steps+=6;
r6=LD(u32,4,(8u+r3),6868613u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6868616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868621u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6868627u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6868638u,6868633u);r4=p;pc=t;goto out;}
L68ce9e:steps+=12;
r2=LD(u32,4,(28u+r4),6868638u);
ST(u32,4,(8u+r6),r0,6868642u);
{u32 x=LD(u32,4,(8u+r3),6868645u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868645u);}
r0=LD(u32,4,(8u+r3),6868648u);
ST(u32,4,(0u+r0),4u,6868651u);
ST(u32,4,(8u+r0),r2,6868657u);
r0=LD(u32,4,(16u+r3),6868660u);
{u32 x=LD(u32,4,(8u+r3),6868663u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868663u);}
r1=LD(u32,4,(60u+r0),6868666u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6868672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ceca;
L68cec5:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6868682u,6868677u);r4=p;pc=t;goto out;}
L68ceca:steps+=6;
r6=LD(u32,4,(8u+r3),6868682u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6868685u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868690u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6868696u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6868707u,6868702u);r4=p;pc=t;goto out;}
L68cee3:steps+=12;
r2=LD(u32,4,(32u+r4),6868707u);
ST(u32,4,(8u+r6),r0,6868711u);
{u32 x=LD(u32,4,(8u+r3),6868714u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868714u);}
r0=LD(u32,4,(8u+r3),6868717u);
ST(u32,4,(0u+r0),4u,6868720u);
ST(u32,4,(8u+r0),r2,6868726u);
r0=LD(u32,4,(16u+r3),6868729u);
{u32 x=LD(u32,4,(8u+r3),6868732u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868732u);}
r1=LD(u32,4,(60u+r0),6868735u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6868741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68cf0f;
L68cf0a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6868751u,6868746u);r4=p;pc=t;goto out;}
L68cf0f:steps+=6;
r6=LD(u32,4,(8u+r3),6868751u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6868754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868759u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6868765u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6868776u,6868771u);r4=p;pc=t;goto out;}
L68cf28:steps+=16;
r2=LD(u32,4,(36u+r4),6868776u);
ST(u32,4,(8u+r6),r0,6868780u);
{u32 x=LD(u32,4,(8u+r3),6868783u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868783u);}
r0=LD(u32,4,(8u+r3),6868786u);
ST(u32,4,(8u+r0),r2,6868789u);
ST(u32,4,(0u+r0),4u,6868792u);
{u32 x=LD(u32,4,(8u+r3),6868798u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868798u);}
r0=LD(u32,4,(8u+r3),6868801u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868813u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868819u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868825u,6868820u);r4=p;pc=t;goto out;}
L68cf59:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6868830u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868830u);}
r0=LD(u32,4,(8u+r3),6868833u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868842u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868847u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868853u,6868848u);r4=p;pc=t;goto out;}
L68cf75:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6868853u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868853u);}
r0=LD(u32,4,(8u+r3),6868856u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868865u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868868u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868869u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868870u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868876u,6868871u);r4=p;pc=t;goto out;}
L68cf8c:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6868876u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868876u);}
r0=LD(u32,4,(8u+r3),6868879u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6868888u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6868891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6868892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868893u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6868899u,6868894u);r4=p;pc=t;goto out;}
L68cfa3:steps+=10;
r0=LD(u32,4,(8u+r5),6868899u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6868905u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6868905u);}
{u32 x=LD(u32,4,r4,6868908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6868909u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6868910u);
{u32 x=LD(u32,4,r4,6868916u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6868919u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6868920u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68cfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6868928u:goto L68cfc0;
case 6868951u:goto L68cfd7;
case 6868964u:goto L68cfe4;
case 6869016u:goto L68d018;
case 6869021u:goto L68d01d;
case 6869040u:goto L68d030;
case 6869065u:goto L68d049;
case 6869070u:goto L68d04e;
case 6869095u:goto L68d067;
case 6869134u:goto L68d08e;
case 6869139u:goto L68d093;
case 6869164u:goto L68d0ac;
case 6869203u:goto L68d0d3;
case 6869208u:goto L68d0d8;
case 6869233u:goto L68d0f1;
case 6869272u:goto L68d118;
case 6869277u:goto L68d11d;
case 6869302u:goto L68d136;
case 6869351u:goto L68d167;
case 6869379u:goto L68d183;
case 6869402u:goto L68d19a;
case 6869425u:goto L68d1b1;
default:goto out_flags;}
L68cfc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6868928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r1),6868934u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6868940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6868941u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6868948u);r4=p;}
if(zf)goto L68cfe4;
L68cfd7:steps+=5;
{u32 x=r2,y=(LD(u32,4,(48u+r0),6868951u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r0),6868954u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r0),6868957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6868951u;goto out_flags;}goto L68cfd7;}
L68cfe4:steps+=16;
r0=LD(u32,4,(48u+r1),6868964u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547524u),6868969u);
r3=LD(u32,4,(120u+r2),6868975u);
ST(u32,4,(16u+r4),r0,6868978u);
r0=LD(u32,4,(52u+r1),6868982u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6868987u);
r0=LD(u32,4,(56u+r1),6868991u);
r1=LD(u32,4,(60u+r1),6868994u);
ST(u32,4,(24u+r4),r0,6868997u);
r0=LD(u32,4,(16u+r3),6869001u);
ST(u32,4,(28u+r4),r1,6869004u);
r1=LD(u32,4,(60u+r0),6869008u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6869011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d01d;
L68d018:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6869021u,6869016u);r4=p;pc=t;goto out;}
L68d01d:steps+=6;
r6=LD(u32,4,(8u+r3),6869021u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6869024u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869026u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6869029u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6869040u,6869035u);r4=p;pc=t;goto out;}
L68d030:steps+=8;
ST(u32,4,(8u+r6),r0,6869040u);
r0=LD(u32,4,(16u+r3),6869043u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6869051u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869051u);}
r2=LD(u32,4,(60u+r0),6869054u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6869060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d04e;
L68d049:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6869070u,6869065u);r4=p;pc=t;goto out;}
L68d04e:steps+=6;
r7=LD(u32,4,(8u+r3),6869070u);
{u32 x=8040048u,p=r4-4;ST(u32,4,p,x,6869073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869078u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6869084u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6869095u,6869090u);r4=p;pc=t;goto out;}
L68d067:steps+=12;
r1=LD(u32,4,(24u+r4),6869095u);
ST(u32,4,(8u+r7),r0,6869099u);
{u32 x=LD(u32,4,(8u+r3),6869102u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869102u);}
r0=LD(u32,4,(8u+r3),6869105u);
ST(u32,4,(0u+r0),4u,6869108u);
ST(u32,4,(8u+r0),r1,6869114u);
r0=LD(u32,4,(16u+r3),6869117u);
{u32 x=LD(u32,4,(8u+r3),6869120u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869120u);}
r2=LD(u32,4,(60u+r0),6869123u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6869129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d093;
L68d08e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6869139u,6869134u);r4=p;pc=t;goto out;}
L68d093:steps+=6;
r7=LD(u32,4,(8u+r3),6869139u);
{u32 x=8040052u,p=r4-4;ST(u32,4,p,x,6869142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869147u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6869153u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6869164u,6869159u);r4=p;pc=t;goto out;}
L68d0ac:steps+=12;
r1=LD(u32,4,(28u+r4),6869164u);
ST(u32,4,(8u+r7),r0,6869168u);
{u32 x=LD(u32,4,(8u+r3),6869171u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869171u);}
r0=LD(u32,4,(8u+r3),6869174u);
ST(u32,4,(0u+r0),4u,6869177u);
ST(u32,4,(8u+r0),r1,6869183u);
r0=LD(u32,4,(16u+r3),6869186u);
{u32 x=LD(u32,4,(8u+r3),6869189u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869189u);}
r2=LD(u32,4,(60u+r0),6869192u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6869198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d0d8;
L68d0d3:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6869208u,6869203u);r4=p;pc=t;goto out;}
L68d0d8:steps+=6;
r7=LD(u32,4,(8u+r3),6869208u);
{u32 x=8040056u,p=r4-4;ST(u32,4,p,x,6869211u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869216u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6869222u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6869233u,6869228u);r4=p;pc=t;goto out;}
L68d0f1:steps+=12;
r1=LD(u32,4,(32u+r4),6869233u);
ST(u32,4,(8u+r7),r0,6869237u);
{u32 x=LD(u32,4,(8u+r3),6869240u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869240u);}
r0=LD(u32,4,(8u+r3),6869243u);
ST(u32,4,(0u+r0),4u,6869246u);
ST(u32,4,(8u+r0),r1,6869252u);
r0=LD(u32,4,(16u+r3),6869255u);
{u32 x=LD(u32,4,(8u+r3),6869258u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869258u);}
r2=LD(u32,4,(60u+r0),6869261u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6869267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d11d;
L68d118:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6869277u,6869272u);r4=p;pc=t;goto out;}
L68d11d:steps+=6;
r7=LD(u32,4,(8u+r3),6869277u);
{u32 x=8040064u,p=r4-4;ST(u32,4,p,x,6869280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869285u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6869291u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,6869302u,6869297u);r4=p;pc=t;goto out;}
L68d136:steps+=16;
r1=LD(u32,4,(36u+r4),6869302u);
ST(u32,4,(8u+r7),r0,6869306u);
{u32 x=LD(u32,4,(8u+r3),6869309u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869309u);}
r0=LD(u32,4,(8u+r3),6869312u);
ST(u32,4,(8u+r0),r1,6869315u);
ST(u32,4,(0u+r0),4u,6869318u);
{u32 x=LD(u32,4,(8u+r3),6869324u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869324u);}
r0=LD(u32,4,(8u+r3),6869327u);
r2=(4294967280u+r0);
r1=(4294967152u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6869339u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869345u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6869351u,6869346u);r4=p;pc=t;goto out;}
L68d167:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6869356u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869356u);}
r0=LD(u32,4,(8u+r3),6869359u);
r2=(4294967280u+r0);
r1=(4294967184u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6869368u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869373u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6869379u,6869374u);r4=p;pc=t;goto out;}
L68d183:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6869379u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869379u);}
r0=LD(u32,4,(8u+r3),6869382u);
r2=(4294967280u+r0);
r1=(4294967216u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6869391u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869396u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6869402u,6869397u);r4=p;pc=t;goto out;}
L68d19a:steps+=10;
{u32 x=LD(u32,4,(8u+r3),6869402u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869402u);}
r0=LD(u32,4,(8u+r3),6869405u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6869414u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869417u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869419u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,6869425u,6869420u);r4=p;pc=t;goto out;}
L68d1b1:steps+=10;
r0=LD(u32,4,(8u+r5),6869425u);
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6869431u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6869431u);}
{u32 x=LD(u32,4,r4,6869434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6869435u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),1u,6869436u);
{u32 x=LD(u32,4,r4,6869442u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6869445u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6869446u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6869456u:goto L68d1d0;
case 6869503u:goto L68d1ff;
case 6869514u:goto L68d20a;
case 6869538u:goto L68d222;
case 6869547u:goto L68d22b;
case 6869564u:goto L68d23c;
case 6869592u:goto L68d258;
case 6869601u:goto L68d261;
case 6869618u:goto L68d272;
case 6869645u:goto L68d28d;
case 6869652u:goto L68d294;
case 6869662u:goto L68d29e;
case 6869665u:goto L68d2a1;
case 6869688u:goto L68d2b8;
case 6869698u:goto L68d2c2;
case 6869701u:goto L68d2c5;
default:goto out_flags;}
L68d1d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6869456u);r4=p;}
{u32 x=7895712u,p=r4-4;ST(u32,4,p,x,6869458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6869463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869469u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6869474u);r4=p;}
r0=LD(u32,4,(8474856u),6869475u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869482u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6869487u);
r5=LD(u32,4,(84u+r4),6869493u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6869497u);r4=p;}
{u32 t=6871584u,p=r4-4;ST(u32,4,p,6869503u,6869498u);r4=p;pc=t;goto out;}
L68d1ff:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6869505u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d2c5;
L68d20a:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6869519u);
ST(u32,4,(60u+r4),r3,6869527u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6869531u);
r2=(1u+r0);
L68d222:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6869538u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6869538u;goto out_flags;}goto L68d222;}
L68d22b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869549u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6869550u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6869564u,6869559u);r4=p;pc=t;goto out;}
L68d23c:steps+=6;
ST(u32,4,(76u+r4),r3,6869564u);
r0=8138984u;
ST(u32,4,(36u+r4),15u,6869573u);
ST(u32,4,(32u+r4),r3,6869581u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6869585u);
r2=(1u+r0);
L68d258:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6869592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6869592u;goto out_flags;}goto L68d258;}
L68d261:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869603u);r4=p;}
{u32 x=8138984u,p=r4-4;ST(u32,4,p,x,6869604u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6869618u,6869613u);r4=p;pc=t;goto out;}
L68d272:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869618u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6869623u);
r1=LD(u32,4,(8547524u),6869628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869634u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869635u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6869645u,6869640u);r4=p;pc=t;goto out;}
L68d28d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6869645u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d2a1;
L68d294:steps+=3;
r2=LD(u32,4,(16u+r4),6869652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6869656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6869662u,6869657u);r4=p;pc=t;goto out;}
L68d29e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d2a1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6869665u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6869670u);
ST(u32,4,(32u+r4),r3,6869678u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6869682u);
if(cf)goto L68d2c5;
L68d2b8:steps+=3;
r0=LD(u32,4,(44u+r4),6869688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869692u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6869698u,6869693u);r4=p;pc=t;goto out;}
L68d2c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d2c5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6869703u);
ST(u32,4,(0u+X->fs),r1,6869707u);
{u32 x=LD(u32,4,r4,6869714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6869715u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6869716u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6869720u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6869728u:goto L68d2e0;
default:goto out_flags;}
L68d2e0:steps+=2;
ST(u32,4,(0u+r0),r1,6869728u);
{pc=LD(u32,4,r4,6869730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6869744u:goto L68d2f0;
default:goto out_flags;}
L68d2f0:steps+=2;
ST(u32,4,(0u+r0),r1,6869744u);
{pc=LD(u32,4,r4,6869746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6869760u:goto L68d300;
case 6869807u:goto L68d32f;
case 6869818u:goto L68d33a;
case 6869842u:goto L68d352;
case 6869851u:goto L68d35b;
case 6869868u:goto L68d36c;
case 6869896u:goto L68d388;
case 6869905u:goto L68d391;
case 6869922u:goto L68d3a2;
case 6869949u:goto L68d3bd;
case 6869956u:goto L68d3c4;
case 6869966u:goto L68d3ce;
case 6869969u:goto L68d3d1;
case 6869992u:goto L68d3e8;
case 6870002u:goto L68d3f2;
case 6870005u:goto L68d3f5;
default:goto out_flags;}
L68d300:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6869760u);r4=p;}
{u32 x=7895664u,p=r4-4;ST(u32,4,p,x,6869762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6869767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869773u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869777u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6869778u);r4=p;}
r0=LD(u32,4,(8474856u),6869779u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869786u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6869791u);
r5=LD(u32,4,(84u+r4),6869797u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6869801u);r4=p;}
{u32 t=6871920u,p=r4-4;ST(u32,4,p,6869807u,6869802u);r4=p;pc=t;goto out;}
L68d32f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6869809u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d3f5;
L68d33a:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6869823u);
ST(u32,4,(60u+r4),r3,6869831u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6869835u);
r2=(1u+r0);
L68d352:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6869842u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6869842u;goto out_flags;}goto L68d352;}
L68d35b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869853u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6869854u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6869868u,6869863u);r4=p;pc=t;goto out;}
L68d36c:steps+=6;
ST(u32,4,(76u+r4),r3,6869868u);
r0=8139212u;
ST(u32,4,(36u+r4),15u,6869877u);
ST(u32,4,(32u+r4),r3,6869885u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6869889u);
r2=(1u+r0);
L68d388:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6869896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6869896u;goto out_flags;}goto L68d388;}
L68d391:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869907u);r4=p;}
{u32 x=8139212u,p=r4-4;ST(u32,4,p,x,6869908u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6869922u,6869917u);r4=p;pc=t;goto out;}
L68d3a2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6869922u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6869927u);
r1=LD(u32,4,(8547524u),6869932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6869939u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6869949u,6869944u);r4=p;pc=t;goto out;}
L68d3bd:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6869949u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d3d1;
L68d3c4:steps+=3;
r2=LD(u32,4,(16u+r4),6869956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6869960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6869966u,6869961u);r4=p;pc=t;goto out;}
L68d3ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d3d1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6869969u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6869974u);
ST(u32,4,(32u+r4),r3,6869982u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6869986u);
if(cf)goto L68d3f5;
L68d3e8:steps+=3;
r0=LD(u32,4,(44u+r4),6869992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6869996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870002u,6869997u);r4=p;pc=t;goto out;}
L68d3f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d3f5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6870007u);
ST(u32,4,(0u+X->fs),r1,6870011u);
{u32 x=LD(u32,4,r4,6870018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6870019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6870020u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6870024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870032u:goto L68d410;
default:goto out_flags;}
L68d410:steps+=2;
ST(u32,4,(0u+r0),r1,6870032u);
{pc=LD(u32,4,r4,6870034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870048u:goto L68d420;
default:goto out_flags;}
L68d420:steps+=2;
ST(u32,4,(0u+r0),r1,6870048u);
{pc=LD(u32,4,r4,6870050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870064u:goto L68d430;
case 6870111u:goto L68d45f;
case 6870122u:goto L68d46a;
case 6870146u:goto L68d482;
case 6870155u:goto L68d48b;
case 6870172u:goto L68d49c;
case 6870200u:goto L68d4b8;
case 6870209u:goto L68d4c1;
case 6870226u:goto L68d4d2;
case 6870253u:goto L68d4ed;
case 6870260u:goto L68d4f4;
case 6870270u:goto L68d4fe;
case 6870273u:goto L68d501;
case 6870296u:goto L68d518;
case 6870306u:goto L68d522;
case 6870309u:goto L68d525;
default:goto out_flags;}
L68d430:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6870064u);r4=p;}
{u32 x=7895616u,p=r4-4;ST(u32,4,p,x,6870066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6870071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870077u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870082u);r4=p;}
r0=LD(u32,4,(8474856u),6870083u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870090u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6870095u);
r5=LD(u32,4,(84u+r4),6870101u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870105u);r4=p;}
{u32 t=6872256u,p=r4-4;ST(u32,4,p,6870111u,6870106u);r4=p;pc=t;goto out;}
L68d45f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6870113u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d525;
L68d46a:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6870127u);
ST(u32,4,(60u+r4),r3,6870135u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6870139u);
r2=(1u+r0);
L68d482:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6870146u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6870146u;goto out_flags;}goto L68d482;}
L68d48b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870157u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6870158u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6870172u,6870167u);r4=p;pc=t;goto out;}
L68d49c:steps+=6;
ST(u32,4,(76u+r4),r3,6870172u);
r0=8139324u;
ST(u32,4,(36u+r4),15u,6870181u);
ST(u32,4,(32u+r4),r3,6870189u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6870193u);
r2=(1u+r0);
L68d4b8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6870200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6870200u;goto out_flags;}goto L68d4b8;}
L68d4c1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870211u);r4=p;}
{u32 x=8139324u,p=r4-4;ST(u32,4,p,x,6870212u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6870226u,6870221u);r4=p;pc=t;goto out;}
L68d4d2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870226u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6870231u);
r1=LD(u32,4,(8547524u),6870236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870243u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6870253u,6870248u);r4=p;pc=t;goto out;}
L68d4ed:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6870253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d501;
L68d4f4:steps+=3;
r2=LD(u32,4,(16u+r4),6870260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6870264u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870270u,6870265u);r4=p;pc=t;goto out;}
L68d4fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d501:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6870273u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6870278u);
ST(u32,4,(32u+r4),r3,6870286u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6870290u);
if(cf)goto L68d525;
L68d518:steps+=3;
r0=LD(u32,4,(44u+r4),6870296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870300u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870306u,6870301u);r4=p;pc=t;goto out;}
L68d522:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d525:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6870311u);
ST(u32,4,(0u+X->fs),r1,6870315u);
{u32 x=LD(u32,4,r4,6870322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6870323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6870324u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6870328u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870336u:goto L68d540;
default:goto out_flags;}
L68d540:steps+=2;
ST(u32,4,(0u+r0),r1,6870336u);
{pc=LD(u32,4,r4,6870338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870352u:goto L68d550;
default:goto out_flags;}
L68d550:steps+=2;
ST(u32,4,(0u+r0),r1,6870352u);
{pc=LD(u32,4,r4,6870354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870368u:goto L68d560;
case 6870415u:goto L68d58f;
case 6870426u:goto L68d59a;
case 6870450u:goto L68d5b2;
case 6870459u:goto L68d5bb;
case 6870476u:goto L68d5cc;
case 6870504u:goto L68d5e8;
case 6870513u:goto L68d5f1;
case 6870530u:goto L68d602;
case 6870557u:goto L68d61d;
case 6870564u:goto L68d624;
case 6870574u:goto L68d62e;
case 6870577u:goto L68d631;
case 6870600u:goto L68d648;
case 6870610u:goto L68d652;
case 6870613u:goto L68d655;
default:goto out_flags;}
L68d560:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6870368u);r4=p;}
{u32 x=7895568u,p=r4-4;ST(u32,4,p,x,6870370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6870375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870381u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870386u);r4=p;}
r0=LD(u32,4,(8474856u),6870387u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870394u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6870399u);
r5=LD(u32,4,(84u+r4),6870405u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870409u);r4=p;}
{u32 t=6872592u,p=r4-4;ST(u32,4,p,6870415u,6870410u);r4=p;pc=t;goto out;}
L68d58f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6870417u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d655;
L68d59a:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6870431u);
ST(u32,4,(60u+r4),r3,6870439u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6870443u);
r2=(1u+r0);
L68d5b2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6870450u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6870450u;goto out_flags;}goto L68d5b2;}
L68d5bb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870461u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6870462u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6870476u,6870471u);r4=p;pc=t;goto out;}
L68d5cc:steps+=6;
ST(u32,4,(76u+r4),r3,6870476u);
r0=8139504u;
ST(u32,4,(36u+r4),15u,6870485u);
ST(u32,4,(32u+r4),r3,6870493u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6870497u);
r2=(1u+r0);
L68d5e8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6870504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6870504u;goto out_flags;}goto L68d5e8;}
L68d5f1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870515u);r4=p;}
{u32 x=8139504u,p=r4-4;ST(u32,4,p,x,6870516u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6870530u,6870525u);r4=p;pc=t;goto out;}
L68d602:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870530u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6870535u);
r1=LD(u32,4,(8547524u),6870540u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870547u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6870557u,6870552u);r4=p;pc=t;goto out;}
L68d61d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6870557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d631;
L68d624:steps+=3;
r2=LD(u32,4,(16u+r4),6870564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6870568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870574u,6870569u);r4=p;pc=t;goto out;}
L68d62e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d631:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6870577u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6870582u);
ST(u32,4,(32u+r4),r3,6870590u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6870594u);
if(cf)goto L68d655;
L68d648:steps+=3;
r0=LD(u32,4,(44u+r4),6870600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870610u,6870605u);r4=p;pc=t;goto out;}
L68d652:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d655:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6870615u);
ST(u32,4,(0u+X->fs),r1,6870619u);
{u32 x=LD(u32,4,r4,6870626u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6870627u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6870628u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6870632u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870640u:goto L68d670;
default:goto out_flags;}
L68d670:steps+=2;
ST(u32,4,(0u+r0),r1,6870640u);
{pc=LD(u32,4,r4,6870642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870656u:goto L68d680;
default:goto out_flags;}
L68d680:steps+=2;
ST(u32,4,(0u+r0),r1,6870656u);
{pc=LD(u32,4,r4,6870658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870672u:goto L68d690;
case 6870719u:goto L68d6bf;
case 6870730u:goto L68d6ca;
case 6870754u:goto L68d6e2;
case 6870763u:goto L68d6eb;
case 6870780u:goto L68d6fc;
case 6870808u:goto L68d718;
case 6870817u:goto L68d721;
case 6870834u:goto L68d732;
case 6870861u:goto L68d74d;
case 6870868u:goto L68d754;
case 6870878u:goto L68d75e;
case 6870881u:goto L68d761;
case 6870904u:goto L68d778;
case 6870914u:goto L68d782;
case 6870917u:goto L68d785;
default:goto out_flags;}
L68d690:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6870672u);r4=p;}
{u32 x=7895520u,p=r4-4;ST(u32,4,p,x,6870674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6870679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870685u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870690u);r4=p;}
r0=LD(u32,4,(8474856u),6870691u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870698u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6870703u);
r5=LD(u32,4,(84u+r4),6870709u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870713u);r4=p;}
{u32 t=6872928u,p=r4-4;ST(u32,4,p,6870719u,6870714u);r4=p;pc=t;goto out;}
L68d6bf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6870721u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d785;
L68d6ca:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6870735u);
ST(u32,4,(60u+r4),r3,6870743u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6870747u);
r2=(1u+r0);
L68d6e2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6870754u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6870754u;goto out_flags;}goto L68d6e2;}
L68d6eb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870765u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6870766u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6870780u,6870775u);r4=p;pc=t;goto out;}
L68d6fc:steps+=6;
ST(u32,4,(76u+r4),r3,6870780u);
r0=8139928u;
ST(u32,4,(36u+r4),15u,6870789u);
ST(u32,4,(32u+r4),r3,6870797u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6870801u);
r2=(1u+r0);
L68d718:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6870808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6870808u;goto out_flags;}goto L68d718;}
L68d721:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870819u);r4=p;}
{u32 x=8139928u,p=r4-4;ST(u32,4,p,x,6870820u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6870834u,6870829u);r4=p;pc=t;goto out;}
L68d732:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870834u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6870839u);
r1=LD(u32,4,(8547524u),6870844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870850u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6870851u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6870861u,6870856u);r4=p;pc=t;goto out;}
L68d74d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6870861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d761;
L68d754:steps+=3;
r2=LD(u32,4,(16u+r4),6870868u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6870872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870878u,6870873u);r4=p;pc=t;goto out;}
L68d75e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d761:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6870881u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6870886u);
ST(u32,4,(32u+r4),r3,6870894u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6870898u);
if(cf)goto L68d785;
L68d778:steps+=3;
r0=LD(u32,4,(44u+r4),6870904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6870914u,6870909u);r4=p;pc=t;goto out;}
L68d782:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d785:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6870919u);
ST(u32,4,(0u+X->fs),r1,6870923u);
{u32 x=LD(u32,4,r4,6870930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6870931u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6870932u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6870936u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870944u:goto L68d7a0;
default:goto out_flags;}
L68d7a0:steps+=2;
ST(u32,4,(0u+r0),r1,6870944u);
{pc=LD(u32,4,r4,6870946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870960u:goto L68d7b0;
default:goto out_flags;}
L68d7b0:steps+=2;
ST(u32,4,(0u+r0),r1,6870960u);
{pc=LD(u32,4,r4,6870962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6870976u:goto L68d7c0;
case 6871023u:goto L68d7ef;
case 6871034u:goto L68d7fa;
case 6871058u:goto L68d812;
case 6871067u:goto L68d81b;
case 6871084u:goto L68d82c;
case 6871112u:goto L68d848;
case 6871121u:goto L68d851;
case 6871138u:goto L68d862;
case 6871165u:goto L68d87d;
case 6871172u:goto L68d884;
case 6871182u:goto L68d88e;
case 6871185u:goto L68d891;
case 6871208u:goto L68d8a8;
case 6871218u:goto L68d8b2;
case 6871221u:goto L68d8b5;
default:goto out_flags;}
L68d7c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6870976u);r4=p;}
{u32 x=7895472u,p=r4-4;ST(u32,4,p,x,6870978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6870983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6870989u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6870993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6870994u);r4=p;}
r0=LD(u32,4,(8474856u),6870995u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871002u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6871007u);
r5=LD(u32,4,(84u+r4),6871013u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6871017u);r4=p;}
{u32 t=6873264u,p=r4-4;ST(u32,4,p,6871023u,6871018u);r4=p;pc=t;goto out;}
L68d7ef:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6871025u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d8b5;
L68d7fa:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6871039u);
ST(u32,4,(60u+r4),r3,6871047u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6871051u);
r2=(1u+r0);
L68d812:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6871058u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6871058u;goto out_flags;}goto L68d812;}
L68d81b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871069u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6871070u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6871084u,6871079u);r4=p;pc=t;goto out;}
L68d82c:steps+=6;
ST(u32,4,(76u+r4),r3,6871084u);
r0=8140100u;
ST(u32,4,(36u+r4),15u,6871093u);
ST(u32,4,(32u+r4),r3,6871101u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6871105u);
r2=(1u+r0);
L68d848:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6871112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6871112u;goto out_flags;}goto L68d848;}
L68d851:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871123u);r4=p;}
{u32 x=8140100u,p=r4-4;ST(u32,4,p,x,6871124u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6871138u,6871133u);r4=p;pc=t;goto out;}
L68d862:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871138u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6871143u);
r1=LD(u32,4,(8547524u),6871148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871155u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6871165u,6871160u);r4=p;pc=t;goto out;}
L68d87d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6871165u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d891;
L68d884:steps+=3;
r2=LD(u32,4,(16u+r4),6871172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6871176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6871182u,6871177u);r4=p;pc=t;goto out;}
L68d88e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d891:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6871185u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6871190u);
ST(u32,4,(32u+r4),r3,6871198u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6871202u);
if(cf)goto L68d8b5;
L68d8a8:steps+=3;
r0=LD(u32,4,(44u+r4),6871208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6871218u,6871213u);r4=p;pc=t;goto out;}
L68d8b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d8b5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6871223u);
ST(u32,4,(0u+X->fs),r1,6871227u);
{u32 x=LD(u32,4,r4,6871234u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6871235u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6871236u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6871240u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871248u:goto L68d8d0;
default:goto out_flags;}
L68d8d0:steps+=2;
ST(u32,4,(0u+r0),r1,6871248u);
{pc=LD(u32,4,r4,6871250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871264u:goto L68d8e0;
default:goto out_flags;}
L68d8e0:steps+=2;
ST(u32,4,(0u+r0),r1,6871264u);
{pc=LD(u32,4,r4,6871266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871280u:goto L68d8f0;
case 6871327u:goto L68d91f;
case 6871338u:goto L68d92a;
case 6871362u:goto L68d942;
case 6871371u:goto L68d94b;
case 6871388u:goto L68d95c;
case 6871416u:goto L68d978;
case 6871425u:goto L68d981;
case 6871442u:goto L68d992;
case 6871469u:goto L68d9ad;
case 6871476u:goto L68d9b4;
case 6871486u:goto L68d9be;
case 6871489u:goto L68d9c1;
case 6871512u:goto L68d9d8;
case 6871522u:goto L68d9e2;
case 6871525u:goto L68d9e5;
default:goto out_flags;}
L68d8f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6871280u);r4=p;}
{u32 x=7895424u,p=r4-4;ST(u32,4,p,x,6871282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6871287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871293u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6871298u);r4=p;}
r0=LD(u32,4,(8474856u),6871299u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871306u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6871311u);
r5=LD(u32,4,(84u+r4),6871317u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6871321u);r4=p;}
{u32 t=6873600u,p=r4-4;ST(u32,4,p,6871327u,6871322u);r4=p;pc=t;goto out;}
L68d91f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6871329u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68d9e5;
L68d92a:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,6871343u);
ST(u32,4,(60u+r4),r3,6871351u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6871355u);
r2=(1u+r0);
L68d942:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6871362u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6871362u;goto out_flags;}goto L68d942;}
L68d94b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871373u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6871374u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6871388u,6871383u);r4=p;pc=t;goto out;}
L68d95c:steps+=6;
ST(u32,4,(76u+r4),r3,6871388u);
r0=8140148u;
ST(u32,4,(36u+r4),15u,6871397u);
ST(u32,4,(32u+r4),r3,6871405u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6871409u);
r2=(1u+r0);
L68d978:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6871416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6871416u;goto out_flags;}goto L68d978;}
L68d981:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871427u);r4=p;}
{u32 x=8140148u,p=r4-4;ST(u32,4,p,x,6871428u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6871442u,6871437u);r4=p;pc=t;goto out;}
L68d992:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871442u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6871447u);
r1=LD(u32,4,(8547524u),6871452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871459u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6871469u,6871464u);r4=p;pc=t;goto out;}
L68d9ad:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6871469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68d9c1;
L68d9b4:steps+=3;
r2=LD(u32,4,(16u+r4),6871476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6871480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6871486u,6871481u);r4=p;pc=t;goto out;}
L68d9be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d9c1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6871489u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6871494u);
ST(u32,4,(32u+r4),r3,6871502u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6871506u);
if(cf)goto L68d9e5;
L68d9d8:steps+=3;
r0=LD(u32,4,(44u+r4),6871512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6871522u,6871517u);r4=p;pc=t;goto out;}
L68d9e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68d9e5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6871527u);
ST(u32,4,(0u+X->fs),r1,6871531u);
{u32 x=LD(u32,4,r4,6871538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6871539u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6871540u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6871544u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68da00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871552u:goto L68da00;
default:goto out_flags;}
L68da00:steps+=2;
ST(u32,4,(0u+r0),r1,6871552u);
{pc=LD(u32,4,r4,6871554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68da10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871568u:goto L68da10;
default:goto out_flags;}
L68da10:steps+=2;
ST(u32,4,(0u+r0),r1,6871568u);
{pc=LD(u32,4,r4,6871570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68da20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871584u:goto L68da20;
case 6871664u:goto L68da70;
case 6871673u:goto L68da79;
case 6871690u:goto L68da8a;
case 6871728u:goto L68dab0;
case 6871738u:goto L68daba;
case 6871742u:goto L68dabe;
case 6871747u:goto L68dac3;
case 6871779u:goto L68dae3;
case 6871789u:goto L68daed;
case 6871792u:goto L68daf0;
case 6871797u:goto L68daf5;
case 6871824u:goto L68db10;
case 6871833u:goto L68db19;
case 6871846u:goto L68db26;
case 6871869u:goto L68db3d;
case 6871875u:goto L68db43;
case 6871885u:goto L68db4d;
case 6871888u:goto L68db50;
default:goto out_flags;}
L68da20:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6871584u);r4=p;}
{u32 x=7885648u,p=r4-4;ST(u32,4,p,x,6871586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6871591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871597u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6871602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871604u);r4=p;}
r0=LD(u32,4,(8474856u),6871605u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871612u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6871617u);
r0=LD(u32,4,(108u+r4),6871623u);
ST(u32,4,(0u+r0),8138984u,6871627u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8138984u;
ST(u32,4,(56u+r4),15u,6871640u);
ST(u32,4,(52u+r4),r3,6871648u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6871652u);
r1=(1u+r0);
goto L68da70;
L68da70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6871664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6871664u;goto out_flags;}goto L68da70;}
L68da79:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871675u);r4=p;}
{u32 x=8138984u,p=r4-4;ST(u32,4,p,x,6871676u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6871690u,6871685u);r4=p;pc=t;goto out;}
L68da8a:steps+=9;
ST(u32,4,(100u+r4),r3,6871690u);
r6=LD(u32,4,(8547524u),6871694u);
r5=LD(u32,4,(472u+r6),6871700u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871716u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6871728u,6871723u);r4=p;pc=t;goto out;}
L68dab0:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6871730u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dabe;
L68daba:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dac3;
L68dabe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6871747u,6871742u);r4=p;pc=t;goto out;}
L68dac3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6871747u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6871750u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6871762u);
{u32 x=LD(u32,4,(56u+r4),6871770u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6871774u);
if(cf)goto L68daf0;
L68dae3:steps+=3;
r0=LD(u32,4,(36u+r4),6871779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6871789u,6871784u);r4=p;pc=t;goto out;}
L68daed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68daf0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6871792u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68db50;
L68daf5:steps+=7;
r1=LD(u32,4,(0u+r6),6871797u);
r0=r1;
ST(u32,4,(84u+r4),15u,6871801u);
ST(u32,4,(80u+r4),r3,6871809u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6871813u);
r7=(1u+r0);
r4=(0u+r4);
L68db10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6871824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6871824u;goto out_flags;}goto L68db10;}
L68db19:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871836u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6871846u,6871841u);r4=p;pc=t;goto out;}
L68db26:steps+=5;
{u32 x=6874048u,p=r4-4;ST(u32,4,p,x,6871846u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6871855u);r4=p;}
ST(u32,4,(108u+r4),1u,6871856u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6871869u,6871864u);r4=p;pc=t;goto out;}
L68db3d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6871869u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68db50;
L68db43:steps+=3;
r2=LD(u32,4,(64u+r4),6871875u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6871879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6871885u,6871880u);r4=p;pc=t;goto out;}
L68db4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68db50:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6871890u);
ST(u32,4,(0u+X->fs),r1,6871894u);
{u32 x=LD(u32,4,r4,6871901u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6871902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6871903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6871904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6871905u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6871909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6871920u:goto L68db70;
case 6872000u:goto L68dbc0;
case 6872009u:goto L68dbc9;
case 6872026u:goto L68dbda;
case 6872064u:goto L68dc00;
case 6872074u:goto L68dc0a;
case 6872078u:goto L68dc0e;
case 6872083u:goto L68dc13;
case 6872115u:goto L68dc33;
case 6872125u:goto L68dc3d;
case 6872128u:goto L68dc40;
case 6872133u:goto L68dc45;
case 6872160u:goto L68dc60;
case 6872169u:goto L68dc69;
case 6872182u:goto L68dc76;
case 6872205u:goto L68dc8d;
case 6872211u:goto L68dc93;
case 6872221u:goto L68dc9d;
case 6872224u:goto L68dca0;
default:goto out_flags;}
L68db70:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6871920u);r4=p;}
{u32 x=7885600u,p=r4-4;ST(u32,4,p,x,6871922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6871927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871933u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6871937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6871938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6871939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6871940u);r4=p;}
r0=LD(u32,4,(8474856u),6871941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6871948u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6871953u);
r0=LD(u32,4,(108u+r4),6871959u);
ST(u32,4,(0u+r0),8139212u,6871963u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8139212u;
ST(u32,4,(56u+r4),15u,6871976u);
ST(u32,4,(52u+r4),r3,6871984u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6871988u);
r1=(1u+r0);
goto L68dbc0;
L68dbc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6872000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6872000u;goto out_flags;}goto L68dbc0;}
L68dbc9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872011u);r4=p;}
{u32 x=8139212u,p=r4-4;ST(u32,4,p,x,6872012u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6872026u,6872021u);r4=p;pc=t;goto out;}
L68dbda:steps+=9;
ST(u32,4,(100u+r4),r3,6872026u);
r6=LD(u32,4,(8547524u),6872030u);
r5=LD(u32,4,(472u+r6),6872036u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872052u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6872064u,6872059u);r4=p;pc=t;goto out;}
L68dc00:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6872066u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dc0e;
L68dc0a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dc13;
L68dc0e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6872083u,6872078u);r4=p;pc=t;goto out;}
L68dc13:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6872083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6872086u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6872098u);
{u32 x=LD(u32,4,(56u+r4),6872106u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6872110u);
if(cf)goto L68dc40;
L68dc33:steps+=3;
r0=LD(u32,4,(36u+r4),6872115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872119u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6872125u,6872120u);r4=p;pc=t;goto out;}
L68dc3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68dc40:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6872128u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68dca0;
L68dc45:steps+=7;
r1=LD(u32,4,(0u+r6),6872133u);
r0=r1;
ST(u32,4,(84u+r4),15u,6872137u);
ST(u32,4,(80u+r4),r3,6872145u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6872149u);
r7=(1u+r0);
r4=(0u+r4);
L68dc60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6872160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6872160u;goto out_flags;}goto L68dc60;}
L68dc69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872172u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6872182u,6872177u);r4=p;pc=t;goto out;}
L68dc76:steps+=5;
{u32 x=6874128u,p=r4-4;ST(u32,4,p,x,6872182u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872191u);r4=p;}
ST(u32,4,(108u+r4),1u,6872192u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6872205u,6872200u);r4=p;pc=t;goto out;}
L68dc8d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6872205u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68dca0;
L68dc93:steps+=3;
r2=LD(u32,4,(64u+r4),6872211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6872215u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6872221u,6872216u);r4=p;pc=t;goto out;}
L68dc9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68dca0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6872226u);
ST(u32,4,(0u+X->fs),r1,6872230u);
{u32 x=LD(u32,4,r4,6872237u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6872238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6872239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6872240u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6872241u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6872245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
