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
u32 a2_f44d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511408u:goto L44d6b0;
case 4511437u:goto L44d6cd;
default:goto out_flags;}
L44d6b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511408u);r4=p;}
r1=LD(u32,4,(12u+r4),4511409u);
ST(u8,1,(0u+r4),0u,4511413u);
r0=LD(u32,4,(0u+r4),4511417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511420u);r4=p;}
r0=LD(u32,4,(16u+r4),4511421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511425u);r4=p;}
r1=LD(u32,4,(16u+r4),4511426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511431u);r4=p;}
{u32 t=4523552u,p=r4-4;ST(u32,4,p,4511437u,4511432u);r4=p;pc=t;goto out;}
L44d6cd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4511440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511456u:goto L44d6e0;
case 4511499u:goto L44d70b;
default:goto out_flags;}
L44d6e0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4511459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4511460u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4511465u);
r2=LD(u32,4,(12u+r4),4511469u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4511473u);
r0=LD(u32,4,(8u+r4),4511477u);
r3=r1;
r1=LD(u32,4,(12u+r4),4511483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511489u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4523200u,p=r4-4;ST(u32,4,p,4511499u,4511494u);r4=p;pc=t;goto out;}
L44d70b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4511514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4511515u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4511519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511520u:goto L44d720;
case 4511549u:goto L44d73d;
case 4511568u:goto L44d750;
case 4511574u:goto L44d756;
case 4511583u:goto L44d75f;
case 4511586u:goto L44d762;
default:goto out_flags;}
L44d720:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511520u);r4=p;}
r1=LD(u32,4,(12u+r4),4511521u);
ST(u8,1,(0u+r4),0u,4511525u);
r0=LD(u32,4,(0u+r4),4511529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511532u);r4=p;}
r0=LD(u32,4,(16u+r4),4511533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511537u);r4=p;}
r1=LD(u32,4,(16u+r4),4511538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511543u);r4=p;}
{u32 t=4523712u,p=r4-4;ST(u32,4,p,4511549u,4511544u);r4=p;pc=t;goto out;}
L44d73d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4511552u);r4+=12;goto out;}
L44d750:steps+=2;
{u32 x=LD(u32,4,(32u+r6),4511568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d762;
L44d756:steps+=3;
r0=LD(u32,4,(12u+r6),4511574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4511583u,4511578u);r4=p;pc=t;goto out;}
L44d75f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d762:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,4511588u);
ST(u32,4,(28u+r6),r0,4511595u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4511598u);
{pc=LD(u32,4,r4,4511601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511616u:goto L44d780;
case 4511630u:goto L44d78e;
case 4511644u:goto L44d79c;
default:goto out_flags;}
L44d780:steps+=5;
r0=LD(u32,4,(8u+r1),4511616u);
r1=LD(u32,4,(12u+r1),4511619u);
r2=LD(u32,4,(4u+r4),4511622u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4511630u,4511628u);r4=p;pc=t;goto out;}
L44d78e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511630u);r4=p;}
r0=LD(u32,4,(7893980u),4511631u);
r0=LD(u32,4,(120u+r0),4511636u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4511644u,4511639u);r4=p;pc=t;goto out;}
L44d79c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4511652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511664u:goto L44d7b0;
case 4511687u:goto L44d7c7;
default:goto out_flags;}
L44d7b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511670u);
r1=LD(u32,4,(8u+r1),4511673u);
r2=LD(u32,4,(8u+r5),4511676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511681u);r4=p;}
{u32 t=4513104u,p=r4-4;ST(u32,4,p,4511687u,4511682u);r4=p;pc=t;goto out;}
L44d7c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511692u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511693u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511696u:goto L44d7d0;
case 4511719u:goto L44d7e7;
default:goto out_flags;}
L44d7d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511702u);
r1=LD(u32,4,(8u+r1),4511705u);
r2=LD(u32,4,(8u+r5),4511708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511711u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511713u);r4=p;}
{u32 t=4513408u,p=r4-4;ST(u32,4,p,4511719u,4511714u);r4=p;pc=t;goto out;}
L44d7e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511724u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511725u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511728u:goto L44d7f0;
case 4511752u:goto L44d808;
case 4511756u:goto L44d80c;
case 4511769u:goto L44d819;
case 4511776u:goto L44d820;
case 4511785u:goto L44d829;
default:goto out_flags;}
L44d7f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511734u);r4=p;}
r0=LD(u32,4,(8u+r1),4511735u);
r2=LD(u32,4,(12u+r1),4511738u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4511741u);r4=p;}
r6=LD(u32,4,(16u+r1),4511742u);
r1=LD(u32,4,(8u+r5),4511745u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4511752u,4511750u);r4=p;pc=t;goto out;}
L44d808:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d820;
L44d80c:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=4523008u,p=r4-4;ST(u32,4,p,4511769u,4511764u);r4=p;pc=t;goto out;}
L44d819:steps+=4;
{u32 x=LD(u32,4,r4,4511769u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4511772u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511773u);r4+=8;goto out;}
L44d820:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=4523008u,p=r4-4;ST(u32,4,p,4511785u,4511780u);r4=p;pc=t;goto out;}
L44d829:steps+=4;
{u32 x=LD(u32,4,r4,4511785u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4511788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511792u:goto L44d830;
case 4511815u:goto L44d847;
default:goto out_flags;}
L44d830:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511798u);
r1=LD(u32,4,(8u+r1),4511801u);
r2=LD(u32,4,(8u+r5),4511804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511808u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511809u);r4=p;}
{u32 t=4514144u,p=r4-4;ST(u32,4,p,4511815u,4511810u);r4=p;pc=t;goto out;}
L44d847:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511824u:goto L44d850;
case 4511847u:goto L44d867;
default:goto out_flags;}
L44d850:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511830u);
r1=LD(u32,4,(8u+r1),4511833u);
r2=LD(u32,4,(8u+r5),4511836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511841u);r4=p;}
{u32 t=4514224u,p=r4-4;ST(u32,4,p,4511847u,4511842u);r4=p;pc=t;goto out;}
L44d867:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511856u:goto L44d870;
case 4511879u:goto L44d887;
default:goto out_flags;}
L44d870:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511862u);
r1=LD(u32,4,(8u+r1),4511865u);
r2=LD(u32,4,(8u+r5),4511868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511873u);r4=p;}
{u32 t=4514608u,p=r4-4;ST(u32,4,p,4511879u,4511874u);r4=p;pc=t;goto out;}
L44d887:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511884u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511885u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511888u:goto L44d890;
case 4511911u:goto L44d8a7;
default:goto out_flags;}
L44d890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511894u);
r1=LD(u32,4,(8u+r1),4511897u);
r2=LD(u32,4,(8u+r5),4511900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511905u);r4=p;}
{u32 t=4516016u,p=r4-4;ST(u32,4,p,4511911u,4511906u);r4=p;pc=t;goto out;}
L44d8a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511917u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511920u:goto L44d8b0;
case 4511937u:goto L44d8c1;
default:goto out_flags;}
L44d8b0:steps+=6;
r0=LD(u32,4,(12u+r1),4511920u);
r1=LD(u32,4,(8u+r1),4511923u);
r2=LD(u32,4,(4u+r4),4511926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511931u);r4=p;}
{u32 t=4516352u,p=r4-4;ST(u32,4,p,4511937u,4511932u);r4=p;pc=t;goto out;}
L44d8c1:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4511940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511952u:goto L44d8d0;
case 4511975u:goto L44d8e7;
default:goto out_flags;}
L44d8d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511958u);
r1=LD(u32,4,(8u+r1),4511961u);
r2=LD(u32,4,(8u+r5),4511964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511969u);r4=p;}
{u32 t=4516496u,p=r4-4;ST(u32,4,p,4511975u,4511970u);r4=p;pc=t;goto out;}
L44d8e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4511980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4511984u:goto L44d8f0;
case 4512007u:goto L44d907;
default:goto out_flags;}
L44d8f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4511984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4511990u);
r1=LD(u32,4,(8u+r1),4511993u);
r2=LD(u32,4,(8u+r5),4511996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511999u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512001u);r4=p;}
{u32 t=4516896u,p=r4-4;ST(u32,4,p,4512007u,4512002u);r4=p;pc=t;goto out;}
L44d907:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512016u:goto L44d910;
case 4512039u:goto L44d927;
default:goto out_flags;}
L44d910:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512022u);
r1=LD(u32,4,(8u+r1),4512025u);
r2=LD(u32,4,(8u+r5),4512028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512031u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512033u);r4=p;}
{u32 t=4517968u,p=r4-4;ST(u32,4,p,4512039u,4512034u);r4=p;pc=t;goto out;}
L44d927:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512045u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512048u:goto L44d930;
case 4512071u:goto L44d947;
default:goto out_flags;}
L44d930:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512054u);
r1=LD(u32,4,(8u+r1),4512057u);
r2=LD(u32,4,(8u+r5),4512060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512065u);r4=p;}
{u32 t=4518912u,p=r4-4;ST(u32,4,p,4512071u,4512066u);r4=p;pc=t;goto out;}
L44d947:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512077u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512080u:goto L44d950;
case 4512103u:goto L44d967;
default:goto out_flags;}
L44d950:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512086u);
r1=LD(u32,4,(8u+r1),4512089u);
r2=LD(u32,4,(8u+r5),4512092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512097u);r4=p;}
{u32 t=4519504u,p=r4-4;ST(u32,4,p,4512103u,4512098u);r4=p;pc=t;goto out;}
L44d967:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512112u:goto L44d970;
case 4512135u:goto L44d987;
default:goto out_flags;}
L44d970:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512118u);
r1=LD(u32,4,(8u+r1),4512121u);
r2=LD(u32,4,(8u+r5),4512124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512128u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512129u);r4=p;}
{u32 t=4519872u,p=r4-4;ST(u32,4,p,4512135u,4512130u);r4=p;pc=t;goto out;}
L44d987:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512140u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512144u:goto L44d990;
case 4512167u:goto L44d9a7;
default:goto out_flags;}
L44d990:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512150u);
r1=LD(u32,4,(8u+r1),4512153u);
r2=LD(u32,4,(8u+r5),4512156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512161u);r4=p;}
{u32 t=4520048u,p=r4-4;ST(u32,4,p,4512167u,4512162u);r4=p;pc=t;goto out;}
L44d9a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512176u:goto L44d9b0;
case 4512199u:goto L44d9c7;
default:goto out_flags;}
L44d9b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512182u);
r1=LD(u32,4,(8u+r1),4512185u);
r2=LD(u32,4,(8u+r5),4512188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512193u);r4=p;}
{u32 t=4520624u,p=r4-4;ST(u32,4,p,4512199u,4512194u);r4=p;pc=t;goto out;}
L44d9c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512205u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512208u:goto L44d9d0;
case 4512231u:goto L44d9e7;
default:goto out_flags;}
L44d9d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512214u);
r1=LD(u32,4,(8u+r1),4512217u);
r2=LD(u32,4,(8u+r5),4512220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512225u);r4=p;}
{u32 t=4520992u,p=r4-4;ST(u32,4,p,4512231u,4512226u);r4=p;pc=t;goto out;}
L44d9e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512236u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512237u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44d9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512240u:goto L44d9f0;
case 4512263u:goto L44da07;
default:goto out_flags;}
L44d9f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512246u);
r1=LD(u32,4,(8u+r1),4512249u);
r2=LD(u32,4,(8u+r5),4512252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512257u);r4=p;}
{u32 t=4521328u,p=r4-4;ST(u32,4,p,4512263u,4512258u);r4=p;pc=t;goto out;}
L44da07:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44da10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512272u:goto L44da10;
case 4512295u:goto L44da27;
default:goto out_flags;}
L44da10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512278u);
r1=LD(u32,4,(8u+r1),4512281u);
r2=LD(u32,4,(8u+r5),4512284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512289u);r4=p;}
{u32 t=4521744u,p=r4-4;ST(u32,4,p,4512295u,4512290u);r4=p;pc=t;goto out;}
L44da27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512301u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512304u:goto L44da30;
case 4512327u:goto L44da47;
default:goto out_flags;}
L44da30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512310u);
r1=LD(u32,4,(8u+r1),4512313u);
r2=LD(u32,4,(8u+r5),4512316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512321u);r4=p;}
{u32 t=4522144u,p=r4-4;ST(u32,4,p,4512327u,4512322u);r4=p;pc=t;goto out;}
L44da47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44da50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512336u:goto L44da50;
case 4512359u:goto L44da67;
default:goto out_flags;}
L44da50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4512342u);
r1=LD(u32,4,(8u+r1),4512345u);
r2=LD(u32,4,(8u+r5),4512348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512353u);r4=p;}
{u32 t=4522432u,p=r4-4;ST(u32,4,p,4512359u,4512354u);r4=p;pc=t;goto out;}
L44da67:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4512364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512365u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44da70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512368u:goto L44da70;
case 4512432u:goto L44dab0;
case 4512436u:goto L44dab4;
case 4512450u:goto L44dac2;
case 4512456u:goto L44dac8;
case 4512471u:goto L44dad7;
case 4512481u:goto L44dae1;
case 4512486u:goto L44dae6;
case 4512493u:goto L44daed;
case 4512502u:goto L44daf6;
default:goto out_flags;}
L44da70:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512368u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4512371u);r4=p;}
{u32 x=7084753u,p=r4-4;ST(u32,4,p,x,4512373u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4512378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512384u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512390u);r4=p;}
r0=LD(u32,4,(7721152u),4512391u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512398u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4512402u);
ST(u32,4,(4294967280u+r5),r4,4512408u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4512415u);
ST(u32,4,(4294967276u+r5),r6,4512418u);
ST(u32,4,(4294967292u+r5),0u,4512421u);
r4=(0u+r4);
L44dab0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44daf6;
L44dab4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4512436u);
ST(u32,4,(4294967268u+r5),r6,4512439u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4512444u);
if(zf)goto L44dac8;
L44dac2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512450u);r4=p;}
{u32 t=4497488u,p=r4-4;ST(u32,4,p,4512456u,4512451u);r4=p;pc=t;goto out;}
L44dac8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4512462u);
ST(u32,4,(8u+r5),r6,4512466u);
{if(steps>=X->end){pc=4512432u;goto out_flags;}goto L44dab0;}
L44dad7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4512471u);
r7=LD(u32,4,(8u+r5),4512474u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44daed;
L44dae1:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4512486u,4512481u);r4=p;pc=t;goto out;}
L44dae6:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4512481u;goto out_flags;}goto L44dae1;}
L44daed:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512493u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512495u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4512502u,4512497u);r4=p;pc=t;goto out;}
L44daf6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4512502u);
ST(u32,4,(0u+X->fs),r1,4512505u);
{u32 x=LD(u32,4,r4,4512512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4512513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512515u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4512518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512528u:goto L44db10;
case 4512592u:goto L44db50;
case 4512596u:goto L44db54;
case 4512610u:goto L44db62;
case 4512616u:goto L44db68;
case 4512631u:goto L44db77;
case 4512641u:goto L44db81;
case 4512646u:goto L44db86;
case 4512653u:goto L44db8d;
case 4512662u:goto L44db96;
default:goto out_flags;}
L44db10:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512528u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4512531u);r4=p;}
{u32 x=7084705u,p=r4-4;ST(u32,4,p,x,4512533u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4512538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512544u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512550u);r4=p;}
r0=LD(u32,4,(7721152u),4512551u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512558u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4512562u);
ST(u32,4,(4294967280u+r5),r4,4512568u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4512575u);
ST(u32,4,(4294967276u+r5),r6,4512578u);
ST(u32,4,(4294967292u+r5),0u,4512581u);
r4=(0u+r4);
L44db50:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44db96;
L44db54:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4512596u);
ST(u32,4,(4294967268u+r5),r6,4512599u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4512604u);
if(zf)goto L44db68;
L44db62:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512610u);r4=p;}
{u32 t=4497632u,p=r4-4;ST(u32,4,p,4512616u,4512611u);r4=p;pc=t;goto out;}
L44db68:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4512622u);
ST(u32,4,(8u+r5),r6,4512626u);
{if(steps>=X->end){pc=4512592u;goto out_flags;}goto L44db50;}
L44db77:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4512631u);
r7=LD(u32,4,(8u+r5),4512634u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44db8d;
L44db81:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4512646u,4512641u);r4=p;pc=t;goto out;}
L44db86:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4512641u;goto out_flags;}goto L44db81;}
L44db8d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512655u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4512662u,4512657u);r4=p;pc=t;goto out;}
L44db96:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4512662u);
ST(u32,4,(0u+X->fs),r1,4512665u);
{u32 x=LD(u32,4,r4,4512672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4512673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512675u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4512678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44dbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512688u:goto L44dbb0;
case 4512700u:goto L44dbbc;
case 4512707u:goto L44dbc3;
case 4512712u:goto L44dbc8;
case 4512721u:goto L44dbd1;
case 4512724u:goto L44dbd4;
case 4512742u:goto L44dbe6;
case 4512751u:goto L44dbef;
case 4512754u:goto L44dbf2;
case 4512777u:goto L44dc09;
case 4512779u:goto L44dc0b;
default:goto out_flags;}
L44dbb0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512688u);r4=p;}
r5=LD(u32,4,(8u+r4),4512689u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512693u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dc0b;
L44dbbc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512701u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44dbc3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4512707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dbd4;
L44dbc8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4512712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512715u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4512721u,4512716u);r4=p;pc=t;goto out;}
L44dbd1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44dbd4:steps+=5;
ST(u32,4,(0u+r6),15u,4512724u);
ST(u32,4,(4294967292u+r6),r3,4512730u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4512733u);
{u32 x=LD(u32,4,(4294967268u+r6),4512736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dbf2;
L44dbe6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4512742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4512751u,4512746u);r4=p;pc=t;goto out;}
L44dbef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44dbf2:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4512754u);
ST(u32,4,(4294967264u+r6),r3,4512761u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4512764u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4512707u;goto out_flags;}goto L44dbc3;}
L44dc09:steps+=2;
{u32 x=LD(u32,4,r4,4512777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512778u);r4+=4;r3=x;}
L44dc0b:steps+=3;
{u32 x=LD(u32,4,r4,4512779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512784u:goto L44dc10;
case 4512796u:goto L44dc1c;
case 4512800u:goto L44dc20;
case 4512812u:goto L44dc2c;
case 4512825u:goto L44dc39;
case 4512844u:goto L44dc4c;
case 4512845u:goto L44dc4d;
default:goto out_flags;}
L44dc10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512784u);r4=p;}
r5=LD(u32,4,(8u+r4),4512785u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512789u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dc4d;
L44dc1c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512796u);r4=p;}
r3=(28u+r7);
L44dc20:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4512800u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512804u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4512812u,4512807u);r4=p;pc=t;goto out;}
L44dc2c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4512812u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512816u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4512825u,4512820u);r4=p;pc=t;goto out;}
L44dc39:steps+=7;
r0=LD(u32,4,(56u+r7),4512825u);
ST(u32,4,(56u+r6),r0,4512828u);
r1=LD(u32,4,(60u+r7),4512831u);
ST(u32,4,(60u+r6),r1,4512834u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4512800u;goto out_flags;}goto L44dc20;}
L44dc4c:steps+=1;
{u32 x=LD(u32,4,r4,4512844u);r4+=4;r3=x;}
L44dc4d:steps+=3;
{u32 x=LD(u32,4,r4,4512845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512846u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44dc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512848u:goto L44dc50;
case 4512860u:goto L44dc5c;
case 4512867u:goto L44dc63;
case 4512872u:goto L44dc68;
case 4512881u:goto L44dc71;
case 4512884u:goto L44dc74;
case 4512902u:goto L44dc86;
case 4512911u:goto L44dc8f;
case 4512914u:goto L44dc92;
case 4512937u:goto L44dca9;
case 4512939u:goto L44dcab;
default:goto out_flags;}
L44dc50:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4512848u);r4=p;}
r5=LD(u32,4,(8u+r4),4512849u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512853u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dcab;
L44dc5c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512860u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4512861u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44dc63:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4512867u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dc74;
L44dc68:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4512872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512875u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4512881u,4512876u);r4=p;pc=t;goto out;}
L44dc71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44dc74:steps+=5;
ST(u32,4,(0u+r6),15u,4512884u);
ST(u32,4,(4294967292u+r6),r3,4512890u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4512893u);
{u32 x=LD(u32,4,(4294967268u+r6),4512896u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dc92;
L44dc86:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4512902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4512911u,4512906u);r4=p;pc=t;goto out;}
L44dc8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44dc92:steps+=7;
ST(u32,4,(4294967268u+r6),15u,4512914u);
ST(u32,4,(4294967264u+r6),r3,4512921u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4512924u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4512867u;goto out_flags;}goto L44dc63;}
L44dca9:steps+=2;
{u32 x=LD(u32,4,r4,4512937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512938u);r4+=4;r3=x;}
L44dcab:steps+=3;
{u32 x=LD(u32,4,r4,4512939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4512944u:goto L44dcb0;
case 4512950u:goto L44dcb6;
case 4512959u:goto L44dcbf;
case 4512962u:goto L44dcc2;
case 4512984u:goto L44dcd8;
case 4512993u:goto L44dce1;
case 4512996u:goto L44dce4;
default:goto out_flags;}
L44dcb0:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4512944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dcc2;
L44dcb6:steps+=3;
r0=LD(u32,4,(32u+r6),4512950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512953u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4512959u,4512954u);r4=p;pc=t;goto out;}
L44dcbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44dcc2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4512962u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4512965u);
ST(u32,4,(48u+r6),r3,4512972u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4512975u);
{u32 x=LD(u32,4,(24u+r6),4512978u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dce4;
L44dcd8:steps+=3;
r1=LD(u32,4,(4u+r6),4512984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4512993u,4512988u);r4=p;pc=t;goto out;}
L44dce1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44dce4:steps+=5;
ST(u32,4,(20u+r6),r3,4512996u);
ST(u32,4,(24u+r6),15u,4512999u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4513006u);
{u32 x=LD(u32,4,r4,4513009u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4513010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513024u:goto L44dd00;
case 4513034u:goto L44dd0a;
case 4513040u:goto L44dd10;
case 4513052u:goto L44dd1c;
case 4513068u:goto L44dd2c;
case 4513090u:goto L44dd42;
case 4513092u:goto L44dd44;
default:goto out_flags;}
L44dd00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513024u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513029u);r4=p;}
r7=r0;
if(zf)goto L44dd44;
L44dd0a:steps+=1;
r3=(0u+r3);
L44dd10:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513040u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4513042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513044u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4513052u,4513047u);r4=p;pc=t;goto out;}
L44dd1c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4513054u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513059u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4513068u,4513063u);r4=p;pc=t;goto out;}
L44dd2c:steps+=8;
r1=LD(u32,4,(56u+r6),4513068u);
ST(u32,4,(56u+r7),r1,4513071u);
r2=LD(u32,4,(60u+r6),4513074u);
ST(u32,4,(60u+r7),r2,4513077u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4513040u;goto out_flags;}goto L44dd10;}
L44dd42:steps+=1;
r0=r7;
L44dd44:steps+=3;
{u32 x=LD(u32,4,r4,4513092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4513093u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4513094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44dd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513104u:goto L44dd50;
case 4513196u:goto L44ddac;
case 4513200u:goto L44ddb0;
case 4513205u:goto L44ddb5;
case 4513213u:goto L44ddbd;
case 4513218u:goto L44ddc2;
case 4513222u:goto L44ddc6;
case 4513230u:goto L44ddce;
case 4513232u:goto L44ddd0;
case 4513243u:goto L44dddb;
case 4513250u:goto L44dde2;
case 4513252u:goto L44dde4;
case 4513256u:goto L44dde8;
case 4513271u:goto L44ddf7;
case 4513280u:goto L44de00;
case 4513289u:goto L44de09;
case 4513302u:goto L44de16;
case 4513337u:goto L44de39;
case 4513347u:goto L44de43;
case 4513354u:goto L44de4a;
case 4513364u:goto L44de54;
case 4513367u:goto L44de57;
case 4513396u:goto L44de74;
default:goto out_flags;}
L44dd50:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513104u);r4=p;}
{u32 x=7212440u,p=r4-4;ST(u32,4,p,x,4513106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4513111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513117u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4513121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4513128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4513132u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4513133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513135u);r4=p;}
r0=LD(u32,4,(7721152u),4513136u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513143u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4513148u);
r5=LD(u32,4,(76u+r4),4513154u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4513160u);
ST(u32,4,(48u+r4),r3,4513168u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4513172u);
ST(u32,4,(68u+r4),r3,4513176u);
r0=LD(u32,4,(7893980u),4513180u);
r7=LD(u32,4,(120u+r0),4513185u);
r6=LD(u32,4,(12u+r7),4513188u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4513191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44dde8;
L44ddac:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dde8;
L44ddb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4513200u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ddbd;
L44ddb5:steps+=3;
r6=LD(u32,4,(8u+r6),4513205u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44dde4;
L44ddbd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4513218u,4513213u);r4=p;pc=t;goto out;}
L44ddc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ddce;
L44ddc6:steps+=3;
r6=LD(u32,4,(8u+r6),4513222u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ddd0;
L44ddce:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ddd0:steps+=4;
r0=LD(u32,4,(16u+r7),4513232u);
r1=LD(u32,4,(60u+r0),4513235u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4513238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dde4;
L44dddb:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4513250u,4513245u);r4=p;pc=t;goto out;}
L44dde2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44dde4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ddf7;
L44dde8:steps+=5;
r2=LD(u32,4,(7244580u),4513256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513262u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513263u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513265u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4513271u,4513266u);r4=p;pc=t;goto out;}
L44ddf7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L44de00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4513280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4513280u;goto out_flags;}goto L44de00;}
L44de09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513292u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4513302u,4513297u);r4=p;pc=t;goto out;}
L44de16:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4513307u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4513313u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4513318u);
ST(u32,4,(20u+r1),r3,4513325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513328u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4513329u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4513337u,4513332u);r4=p;pc=t;goto out;}
L44de39:steps+=3;
r1=LD(u32,4,(112u+r4),4513337u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4513343u),p=r4-4;ST(u32,4,p,4513347u,4513343u);r4=p;pc=t;goto out;}
L44de43:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4513347u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44de57;
L44de4a:steps+=3;
r2=LD(u32,4,(32u+r4),4513354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4513364u,4513359u);r4=p;pc=t;goto out;}
L44de54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44de57:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4513369u);
ST(u32,4,(0u+X->fs),r1,4513373u);
{u32 x=LD(u32,4,r4,4513380u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4513381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4513382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4513383u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4513384u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4513385u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4513396u,4513391u);r4=p;pc=t;goto out;}
L44de74:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4513399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513408u:goto L44de80;
case 4513509u:goto L44dee5;
case 4513513u:goto L44dee9;
case 4513518u:goto L44deee;
case 4513526u:goto L44def6;
case 4513531u:goto L44defb;
case 4513535u:goto L44deff;
case 4513543u:goto L44df07;
case 4513545u:goto L44df09;
case 4513556u:goto L44df14;
case 4513563u:goto L44df1b;
case 4513565u:goto L44df1d;
case 4513569u:goto L44df21;
case 4513583u:goto L44df2f;
case 4513588u:goto L44df34;
case 4513597u:goto L44df3d;
case 4513610u:goto L44df4a;
case 4513651u:goto L44df73;
case 4513655u:goto L44df77;
case 4513660u:goto L44df7c;
case 4513668u:goto L44df84;
case 4513673u:goto L44df89;
case 4513677u:goto L44df8d;
case 4513685u:goto L44df95;
case 4513687u:goto L44df97;
case 4513698u:goto L44dfa2;
case 4513705u:goto L44dfa9;
case 4513707u:goto L44dfab;
case 4513711u:goto L44dfaf;
case 4513725u:goto L44dfbd;
case 4513730u:goto L44dfc2;
case 4513739u:goto L44dfcb;
case 4513752u:goto L44dfd8;
case 4513793u:goto L44e001;
case 4513797u:goto L44e005;
case 4513802u:goto L44e00a;
case 4513810u:goto L44e012;
case 4513815u:goto L44e017;
case 4513819u:goto L44e01b;
case 4513827u:goto L44e023;
case 4513829u:goto L44e025;
case 4513840u:goto L44e030;
case 4513847u:goto L44e037;
case 4513849u:goto L44e039;
case 4513853u:goto L44e03d;
case 4513867u:goto L44e04b;
case 4513872u:goto L44e050;
case 4513881u:goto L44e059;
case 4513894u:goto L44e066;
case 4513914u:goto L44e07a;
case 4513918u:goto L44e07e;
case 4513923u:goto L44e083;
case 4513938u:goto L44e092;
case 4513949u:goto L44e09d;
case 4513953u:goto L44e0a1;
case 4513959u:goto L44e0a7;
case 4513964u:goto L44e0ac;
case 4513969u:goto L44e0b1;
case 4513976u:goto L44e0b8;
case 4513978u:goto L44e0ba;
case 4514019u:goto L44e0e3;
case 4514025u:goto L44e0e9;
case 4514035u:goto L44e0f3;
case 4514038u:goto L44e0f6;
case 4514061u:goto L44e10d;
case 4514071u:goto L44e117;
case 4514074u:goto L44e11a;
case 4514092u:goto L44e12c;
case 4514102u:goto L44e136;
case 4514105u:goto L44e139;
case 4514134u:goto L44e156;
default:goto out_flags;}
L44de80:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513408u);r4=p;}
{u32 x=7212392u,p=r4-4;ST(u32,4,p,x,4513410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4513415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513421u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4513425u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4513432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4513436u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4513437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513439u);r4=p;}
r0=LD(u32,4,(7721152u),4513440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513447u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4513452u);
r0=LD(u32,4,(132u+r4),4513458u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u32,4,(24u+r4),r0,4513472u);
ST(u32,4,(108u+r4),r5,4513476u);
ST(u32,4,(104u+r4),r3,4513480u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4513484u);
ST(u32,4,(124u+r4),r3,4513488u);
r1=LD(u32,4,(7893980u),4513492u);
r7=LD(u32,4,(120u+r1),4513498u);
r6=LD(u32,4,(12u+r7),4513501u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4513504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44df21;
L44dee5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44df21;
L44dee9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4513513u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44def6;
L44deee:steps+=3;
r6=LD(u32,4,(8u+r6),4513518u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44df1d;
L44def6:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4513531u,4513526u);r4=p;pc=t;goto out;}
L44defb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44df07;
L44deff:steps+=3;
r6=LD(u32,4,(8u+r6),4513535u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44df09;
L44df07:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44df09:steps+=4;
r0=LD(u32,4,(16u+r7),4513545u);
r2=LD(u32,4,(60u+r0),4513548u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4513551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44df1d;
L44df14:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4513563u,4513558u);r4=p;pc=t;goto out;}
L44df1b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44df1d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44df2f;
L44df21:steps+=5;
r0=LD(u32,4,(7244580u),4513569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513574u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513577u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4513583u,4513578u);r4=p;pc=t;goto out;}
L44df2f:steps+=2;
r0=r6;
r2=(1u+r0);
L44df34:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4513588u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4513588u;goto out_flags;}goto L44df34;}
L44df3d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513600u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4513610u,4513605u);r4=p;pc=t;goto out;}
L44df4a:steps+=11;
ST(u32,4,(80u+r4),r5,4513610u);
ST(u32,4,(76u+r4),r3,4513614u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4513618u);
ST(u8,1,(124u+r4),1u,4513622u);
r1=LD(u32,4,(7893980u),4513627u);
r7=LD(u32,4,(120u+r1),4513633u);
r6=LD(u32,4,(12u+r7),4513636u);
r5=16u;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4513646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44dfaf;
L44df73:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dfaf;
L44df77:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4513655u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44df84;
L44df7c:steps+=3;
r6=LD(u32,4,(8u+r6),4513660u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44dfab;
L44df84:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4513673u,4513668u);r4=p;pc=t;goto out;}
L44df89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44df95;
L44df8d:steps+=3;
r6=LD(u32,4,(8u+r6),4513677u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44df97;
L44df95:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44df97:steps+=4;
r0=LD(u32,4,(16u+r7),4513687u);
r2=LD(u32,4,(60u+r0),4513690u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4513693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44dfab;
L44dfa2:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4513705u,4513700u);r4=p;pc=t;goto out;}
L44dfa9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44dfab:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44dfbd;
L44dfaf:steps+=5;
r0=LD(u32,4,(7244580u),4513711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513716u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4513717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513719u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4513725u,4513720u);r4=p;pc=t;goto out;}
L44dfbd:steps+=2;
r0=r6;
r2=(1u+r0);
L44dfc2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4513730u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4513730u;goto out_flags;}goto L44dfc2;}
L44dfcb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513742u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4513752u,4513747u);r4=p;pc=t;goto out;}
L44dfd8:steps+=10;
ST(u32,4,(52u+r4),15u,4513752u);
ST(u32,4,(48u+r4),r3,4513760u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4513764u);
ST(u8,1,(124u+r4),2u,4513768u);
r1=LD(u32,4,(7893980u),4513773u);
r7=LD(u32,4,(120u+r1),4513779u);
r6=LD(u32,4,(12u+r7),4513782u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4513788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e03d;
L44e001:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e03d;
L44e005:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4513797u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e012;
L44e00a:steps+=3;
r6=LD(u32,4,(8u+r6),4513802u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e039;
L44e012:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4513815u,4513810u);r4=p;pc=t;goto out;}
L44e017:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e023;
L44e01b:steps+=3;
r6=LD(u32,4,(8u+r6),4513819u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e025;
L44e023:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e025:steps+=4;
r0=LD(u32,4,(16u+r7),4513829u);
r2=LD(u32,4,(60u+r0),4513832u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4513835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e039;
L44e030:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4513847u,4513842u);r4=p;pc=t;goto out;}
L44e037:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44e039:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e04b;
L44e03d:steps+=5;
r0=LD(u32,4,(7244580u),4513853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513858u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4513859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513861u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4513867u,4513862u);r4=p;pc=t;goto out;}
L44e04b:steps+=2;
r0=r6;
r2=(1u+r0);
L44e050:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4513872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4513872u;goto out_flags;}goto L44e050;}
L44e059:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513884u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4513894u,4513889u);r4=p;pc=t;goto out;}
L44e066:steps+=6;
r1=LD(u32,4,(7893980u),4513894u);
r1=LD(u32,4,(120u+r1),4513900u);
r0=LD(u32,4,(12u+r1),4513903u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4513909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e083;
L44e07a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e083;
L44e07e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4513918u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e092;
L44e083:steps+=5;
r2=LD(u32,4,(7244564u),4513923u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513929u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4513930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513932u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4513938u,4513933u);r4=p;pc=t;goto out;}
L44e092:steps+=4;
r0=LD(u32,4,(12u+r1),4513938u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4513944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e0b8;
L44e09d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e0b8;
L44e0a1:steps+=3;
r1=LD(u32,4,(0u+r0),4513953u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e0b8;
L44e0a7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e0b1;
L44e0ac:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4513964u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e0b8;
L44e0b1:steps+=2;
r0=1u;
goto L44e0ba;
L44e0b8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e0ba:steps+=13;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(28u+r4);
r2=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513992u);r4=p;}
r1=LD(u32,4,(148u+r4),4513993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4514000u);r4=p;}
r2=LD(u32,4,(36u+r4),4514001u);
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514009u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(152u+r4),4514012u),p=r4-4;ST(u32,4,p,4514019u,4514012u);r4=p;pc=t;goto out;}
L44e0e3:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4514019u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e0f6;
L44e0e9:steps+=3;
r0=LD(u32,4,(32u+r4),4514025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514029u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4514035u,4514030u);r4=p;pc=t;goto out;}
L44e0f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e0f6:steps+=6;
{u32 x=LD(u32,4,(80u+r4),4514038u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(52u+r4),r6,4514047u);
ST(u32,4,(48u+r4),r3,4514051u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4514055u);
if(cf)goto L44e11a;
L44e10d:steps+=3;
r1=LD(u32,4,(60u+r4),4514061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514065u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4514071u,4514066u);r4=p;pc=t;goto out;}
L44e117:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e11a:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4514074u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r6,4514078u);
ST(u32,4,(76u+r4),r3,4514082u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4514086u);
if(cf)goto L44e139;
L44e12c:steps+=3;
r2=LD(u32,4,(88u+r4),4514092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4514096u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4514102u,4514097u);r4=p;pc=t;goto out;}
L44e136:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e139:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),4514107u);
ST(u32,4,(0u+X->fs),r1,4514111u);
{u32 x=LD(u32,4,r4,4514118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4514119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4514120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4514121u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4514122u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4514123u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4514134u,4514129u);r4=p;pc=t;goto out;}
L44e156:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4514137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4514144u:goto L44e160;
case 4514155u:goto L44e16b;
case 4514178u:goto L44e182;
default:goto out_flags;}
L44e160:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514144u);r4=p;}
r0=(0u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4514148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514149u);r4=p;}
{u32 t=4523280u,p=r4-4;ST(u32,4,p,4514155u,4514150u);r4=p;pc=t;goto out;}
L44e16b:steps+=7;
r1=LD(u32,4,(8u+r4),4514155u);
r2=LD(u32,4,(24u+r4),4514159u);
r0=LD(u32,4,(16u+r4),4514163u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514170u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(20u+r4),4514174u),p=r4-4;ST(u32,4,p,4514178u,4514174u);r4=p;pc=t;goto out;}
L44e182:steps+=13;
r1=LD(u32,4,(7893980u),4514178u);
r1=LD(u32,4,(120u+r1),4514184u);
r6=LD(u32,4,(8u+r1),4514187u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4514197u);
r0=1u;
ST(u32,4,(8u+r6),r2,4514208u);
{u32 x=LD(u32,4,(8u+r1),4514211u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4514211u);}
{u32 x=LD(u32,4,r4,4514215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4514216u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4514217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44e1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4514224u:goto L44e1b0;
case 4514243u:goto L44e1c3;
case 4514247u:goto L44e1c7;
case 4514252u:goto L44e1cc;
case 4514267u:goto L44e1db;
case 4514272u:goto L44e1e0;
case 4514276u:goto L44e1e4;
case 4514282u:goto L44e1ea;
case 4514287u:goto L44e1ef;
case 4514293u:goto L44e1f5;
case 4514300u:goto L44e1fc;
case 4514302u:goto L44e1fe;
case 4514322u:goto L44e212;
case 4514326u:goto L44e216;
case 4514331u:goto L44e21b;
case 4514346u:goto L44e22a;
case 4514357u:goto L44e235;
case 4514361u:goto L44e239;
case 4514367u:goto L44e23f;
case 4514372u:goto L44e244;
case 4514378u:goto L44e24a;
case 4514385u:goto L44e251;
case 4514387u:goto L44e253;
case 4514407u:goto L44e267;
case 4514411u:goto L44e26b;
case 4514416u:goto L44e270;
case 4514431u:goto L44e27f;
case 4514442u:goto L44e28a;
case 4514446u:goto L44e28e;
case 4514452u:goto L44e294;
case 4514457u:goto L44e299;
case 4514463u:goto L44e29f;
case 4514470u:goto L44e2a6;
case 4514472u:goto L44e2a8;
case 4514492u:goto L44e2bc;
case 4514496u:goto L44e2c0;
case 4514501u:goto L44e2c5;
case 4514516u:goto L44e2d4;
case 4514527u:goto L44e2df;
case 4514531u:goto L44e2e3;
case 4514537u:goto L44e2e9;
case 4514542u:goto L44e2ee;
case 4514548u:goto L44e2f4;
case 4514555u:goto L44e2fb;
case 4514557u:goto L44e2fd;
case 4514592u:goto L44e320;
default:goto out_flags;}
L44e1b0:steps+=6;
r0=LD(u32,4,(7893980u),4514224u);
r0=LD(u32,4,(120u+r0),4514229u);
r1=LD(u32,4,(12u+r0),4514232u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e1cc;
L44e1c3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e1cc;
L44e1c7:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4514247u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e1db;
L44e1cc:steps+=5;
r1=LD(u32,4,(7244564u),4514252u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514258u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4514259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514261u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4514267u,4514262u);r4=p;pc=t;goto out;}
L44e1db:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e1fc;
L44e1e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e1fc;
L44e1e4:steps+=3;
r2=LD(u32,4,(0u+r1),4514276u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e1fc;
L44e1ea:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e1f5;
L44e1ef:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4514287u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e1fc;
L44e1f5:steps+=2;
r1=1u;
goto L44e1fe;
L44e1fc:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L44e1fe:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4514304u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r2>>0)&255u),4514316u);
if(!cf)goto L44e21b;
L44e212:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e21b;
L44e216:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4514326u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e22a;
L44e21b:steps+=5;
r1=LD(u32,4,(7244564u),4514331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514337u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4514338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514340u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4514346u,4514341u);r4=p;pc=t;goto out;}
L44e22a:steps+=4;
r1=LD(u32,4,(12u+r0),4514346u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e251;
L44e235:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e251;
L44e239:steps+=3;
r2=LD(u32,4,(0u+r1),4514361u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e251;
L44e23f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e24a;
L44e244:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4514372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e251;
L44e24a:steps+=2;
r1=1u;
goto L44e253;
L44e251:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L44e253:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4514389u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),4514401u);
if(!cf)goto L44e270;
L44e267:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e270;
L44e26b:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4514411u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e27f;
L44e270:steps+=5;
r1=LD(u32,4,(7244564u),4514416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514422u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4514423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514425u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4514431u,4514426u);r4=p;pc=t;goto out;}
L44e27f:steps+=4;
r1=LD(u32,4,(12u+r0),4514431u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e2a6;
L44e28a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2a6;
L44e28e:steps+=3;
r2=LD(u32,4,(0u+r1),4514446u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2a6;
L44e294:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e29f;
L44e299:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4514457u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2a6;
L44e29f:steps+=2;
r1=1u;
goto L44e2a8;
L44e2a6:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L44e2a8:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4514474u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r4),((r2>>0)&255u),4514486u);
if(!cf)goto L44e2c5;
L44e2bc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2c5;
L44e2c0:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4514496u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2d4;
L44e2c5:steps+=5;
r1=LD(u32,4,(7244564u),4514501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514507u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4514508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514510u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4514516u,4514511u);r4=p;pc=t;goto out;}
L44e2d4:steps+=4;
r1=LD(u32,4,(12u+r0),4514516u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4514522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e2fb;
L44e2df:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2fb;
L44e2e3:steps+=3;
r0=LD(u32,4,(0u+r1),4514531u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2fb;
L44e2e9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e2f4;
L44e2ee:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4514542u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2fb;
L44e2f4:steps+=2;
r0=1u;
goto L44e2fd;
L44e2fb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e2fd:steps+=13;
r1=LD(u32,4,(8u+r4),4514557u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4514563u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4514570u);r4=p;}
r2=LD(u32,4,(16u+r4),4514571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514575u);r4=p;}
r0=LD(u32,4,(36u+r4),4514576u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514580u);r4=p;}
r1=LD(u32,4,(32u+r4),4514581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4514585u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(40u+r4),4514588u),p=r4-4;ST(u32,4,p,4514592u,4514588u);r4=p;pc=t;goto out;}
L44e320:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4514597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44e330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4514608u:goto L44e330;
case 4514730u:goto L44e3aa;
case 4514734u:goto L44e3ae;
case 4514739u:goto L44e3b3;
case 4514747u:goto L44e3bb;
case 4514752u:goto L44e3c0;
case 4514756u:goto L44e3c4;
case 4514764u:goto L44e3cc;
case 4514766u:goto L44e3ce;
case 4514777u:goto L44e3d9;
case 4514784u:goto L44e3e0;
case 4514786u:goto L44e3e2;
case 4514790u:goto L44e3e6;
case 4514804u:goto L44e3f4;
case 4514816u:goto L44e400;
case 4514825u:goto L44e409;
case 4514841u:goto L44e419;
case 4514861u:goto L44e42d;
case 4514865u:goto L44e431;
case 4514870u:goto L44e436;
case 4514882u:goto L44e442;
case 4514886u:goto L44e446;
case 4514897u:goto L44e451;
case 4514908u:goto L44e45c;
case 4514912u:goto L44e460;
case 4514917u:goto L44e465;
case 4514926u:goto L44e46e;
case 4514930u:goto L44e472;
case 4514945u:goto L44e481;
case 4514951u:goto L44e487;
case 4514970u:goto L44e49a;
case 4514974u:goto L44e49e;
case 4514979u:goto L44e4a3;
case 4514988u:goto L44e4ac;
case 4514992u:goto L44e4b0;
case 4515003u:goto L44e4bb;
case 4515014u:goto L44e4c6;
case 4515018u:goto L44e4ca;
case 4515023u:goto L44e4cf;
case 4515032u:goto L44e4d8;
case 4515036u:goto L44e4dc;
case 4515051u:goto L44e4eb;
case 4515057u:goto L44e4f1;
case 4515077u:goto L44e505;
case 4515081u:goto L44e509;
case 4515086u:goto L44e50e;
case 4515098u:goto L44e51a;
case 4515102u:goto L44e51e;
case 4515113u:goto L44e529;
case 4515124u:goto L44e534;
case 4515128u:goto L44e538;
case 4515133u:goto L44e53d;
case 4515145u:goto L44e549;
case 4515149u:goto L44e54d;
case 4515163u:goto L44e55b;
case 4515169u:goto L44e561;
case 4515189u:goto L44e575;
case 4515193u:goto L44e579;
case 4515198u:goto L44e57e;
case 4515210u:goto L44e58a;
case 4515214u:goto L44e58e;
case 4515225u:goto L44e599;
case 4515236u:goto L44e5a4;
case 4515240u:goto L44e5a8;
case 4515245u:goto L44e5ad;
case 4515254u:goto L44e5b6;
case 4515258u:goto L44e5ba;
case 4515273u:goto L44e5c9;
case 4515279u:goto L44e5cf;
case 4515298u:goto L44e5e2;
case 4515302u:goto L44e5e6;
case 4515307u:goto L44e5eb;
case 4515316u:goto L44e5f4;
case 4515320u:goto L44e5f8;
case 4515331u:goto L44e603;
case 4515342u:goto L44e60e;
case 4515346u:goto L44e612;
case 4515351u:goto L44e617;
case 4515363u:goto L44e623;
case 4515367u:goto L44e627;
case 4515382u:goto L44e636;
case 4515388u:goto L44e63c;
case 4515408u:goto L44e650;
case 4515412u:goto L44e654;
case 4515417u:goto L44e659;
case 4515429u:goto L44e665;
case 4515433u:goto L44e669;
case 4515444u:goto L44e674;
case 4515455u:goto L44e67f;
case 4515459u:goto L44e683;
case 4515464u:goto L44e688;
case 4515476u:goto L44e694;
case 4515480u:goto L44e698;
case 4515494u:goto L44e6a6;
case 4515500u:goto L44e6ac;
case 4515553u:goto L44e6e1;
case 4515557u:goto L44e6e5;
case 4515562u:goto L44e6ea;
case 4515570u:goto L44e6f2;
case 4515575u:goto L44e6f7;
case 4515579u:goto L44e6fb;
case 4515587u:goto L44e703;
case 4515589u:goto L44e705;
case 4515600u:goto L44e710;
case 4515607u:goto L44e717;
case 4515609u:goto L44e719;
case 4515613u:goto L44e71d;
case 4515627u:goto L44e72b;
case 4515632u:goto L44e730;
case 4515641u:goto L44e739;
case 4515657u:goto L44e749;
case 4515679u:goto L44e75f;
case 4515683u:goto L44e763;
case 4515688u:goto L44e768;
case 4515703u:goto L44e777;
case 4515716u:goto L44e784;
case 4515720u:goto L44e788;
case 4515726u:goto L44e78e;
case 4515731u:goto L44e793;
case 4515736u:goto L44e798;
case 4515743u:goto L44e79f;
case 4515745u:goto L44e7a1;
case 4515798u:goto L44e7d6;
case 4515870u:goto L44e81e;
case 4515893u:goto L44e835;
case 4515907u:goto L44e843;
case 4515920u:goto L44e850;
case 4515923u:goto L44e853;
case 4515953u:goto L44e871;
case 4515966u:goto L44e87e;
case 4515969u:goto L44e881;
case 4516003u:goto L44e8a3;
default:goto out_flags;}
L44e330:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4514608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4514614u);r4=p;}
{u32 x=7212315u,p=r4-4;ST(u32,4,p,x,4514616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4514621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514627u);r4=p;}
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4514634u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,4514641u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4514648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4514649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4514650u);r4=p;}
r0=LD(u32,4,(7721152u),4514651u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514658u);r4=p;}
r0=(312u+r4);
ST(u32,4,(0u+X->fs),r0,4514666u);
r0=LD(u32,4,(8u+r5),4514672u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r0,4514677u);
ST(u32,4,(300u+r4),15u,4514681u);
ST(u32,4,(296u+r4),r3,4514692u);
ST(u8,1,(280u+r4),((r3>>0)&255u),4514699u);
ST(u32,4,(320u+r4),r3,4514706u);
r1=LD(u32,4,(7893980u),4514713u);
r7=LD(u32,4,(120u+r1),4514719u);
r6=LD(u32,4,(12u+r7),4514722u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4514725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e3e6;
L44e3aa:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e3e6;
L44e3ae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4514734u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e3bb;
L44e3b3:steps+=3;
r6=LD(u32,4,(8u+r6),4514739u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e3e2;
L44e3bb:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4514752u,4514747u);r4=p;pc=t;goto out;}
L44e3c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e3cc;
L44e3c4:steps+=3;
r6=LD(u32,4,(8u+r6),4514756u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e3ce;
L44e3cc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e3ce:steps+=4;
r0=LD(u32,4,(16u+r7),4514766u);
r2=LD(u32,4,(60u+r0),4514769u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4514772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e3e2;
L44e3d9:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4514784u,4514779u);r4=p;pc=t;goto out;}
L44e3e0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44e3e2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e3f4;
L44e3e6:steps+=5;
r0=LD(u32,4,(7244580u),4514790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514795u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4514796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4514798u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4514804u,4514799u);r4=p;pc=t;goto out;}
L44e3f4:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L44e400:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4514816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4514816u;goto out_flags;}goto L44e400;}
L44e409:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4514828u);r4=p;}
r1=(284u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4514841u,4514836u);r4=p;pc=t;goto out;}
L44e419:steps+=6;
r1=LD(u32,4,(7893980u),4514841u);
r6=LD(u32,4,(120u+r1),4514847u);
r0=LD(u32,4,(12u+r6),4514850u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4514856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e481;
L44e42d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e481;
L44e431:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4514865u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e446;
L44e436:steps+=2;
r7=(180u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4514882u,4514877u);r4=p;pc=t;goto out;}
L44e442:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e481;
L44e446:steps+=4;
r0=LD(u32,4,(8u+r0),4514886u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4514891u);
if(!zf)goto L44e487;
L44e451:steps+=4;
r0=LD(u32,4,(12u+r6),4514897u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4514903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e472;
L44e45c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e472;
L44e460:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4514912u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e487;
L44e465:steps+=2;
r7=(84u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4514926u,4514921u);r4=p;pc=t;goto out;}
L44e46e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e487;
L44e472:steps+=5;
r2=LD(u32,4,(7244576u),4514930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4514936u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4514937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4514939u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4514945u,4514940u);r4=p;pc=t;goto out;}
L44e481:steps+=2;
ST(u32,4,(20u+r4),r3,4514945u);
{if(steps>=X->end){pc=4514897u;goto out_flags;}goto L44e451;}
L44e487:steps+=6;
r0=LD(u32,4,(7893980u),4514951u);
r6=LD(u32,4,(120u+r0),4514956u);
r0=LD(u32,4,(12u+r6),4514959u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4514965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e4eb;
L44e49a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e4eb;
L44e49e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4514974u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e4b0;
L44e4a3:steps+=2;
r7=(52u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4514988u,4514983u);r4=p;pc=t;goto out;}
L44e4ac:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e4eb;
L44e4b0:steps+=4;
r0=LD(u32,4,(8u+r0),4514992u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4514997u);
if(!zf)goto L44e4f1;
L44e4bb:steps+=4;
r0=LD(u32,4,(12u+r6),4515003u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e4dc;
L44e4c6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e4dc;
L44e4ca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515018u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e4f1;
L44e4cf:steps+=2;
r7=(116u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515032u,4515027u);r4=p;pc=t;goto out;}
L44e4d8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e4f1;
L44e4dc:steps+=5;
r1=LD(u32,4,(7244576u),4515036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515042u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4515043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515045u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515051u,4515046u);r4=p;pc=t;goto out;}
L44e4eb:steps+=2;
ST(u32,4,(28u+r4),r3,4515051u);
{if(steps>=X->end){pc=4515003u;goto out_flags;}goto L44e4bb;}
L44e4f1:steps+=6;
r2=LD(u32,4,(7893980u),4515057u);
r6=LD(u32,4,(120u+r2),4515063u);
r0=LD(u32,4,(12u+r6),4515066u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e55b;
L44e505:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e55b;
L44e509:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515081u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e51e;
L44e50e:steps+=2;
r7=(228u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515098u,4515093u);r4=p;pc=t;goto out;}
L44e51a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e55b;
L44e51e:steps+=4;
r0=LD(u32,4,(8u+r0),4515102u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4515107u);
if(!zf)goto L44e561;
L44e529:steps+=4;
r0=LD(u32,4,(12u+r6),4515113u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e54d;
L44e534:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e54d;
L44e538:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515128u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e561;
L44e53d:steps+=2;
r7=(148u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515145u,4515140u);r4=p;pc=t;goto out;}
L44e549:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e561;
L44e54d:steps+=5;
r0=LD(u32,4,(7244576u),4515149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515154u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4515155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515157u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515163u,4515158u);r4=p;pc=t;goto out;}
L44e55b:steps+=2;
ST(u32,4,(24u+r4),r3,4515163u);
{if(steps>=X->end){pc=4515113u;goto out_flags;}goto L44e529;}
L44e561:steps+=6;
r1=LD(u32,4,(7893980u),4515169u);
r6=LD(u32,4,(120u+r1),4515175u);
r0=LD(u32,4,(12u+r6),4515178u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e5c9;
L44e575:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5c9;
L44e579:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515193u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e58e;
L44e57e:steps+=2;
r7=(212u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515210u,4515205u);r4=p;pc=t;goto out;}
L44e58a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5c9;
L44e58e:steps+=4;
r0=LD(u32,4,(8u+r0),4515214u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,4515219u);
if(!zf)goto L44e5cf;
L44e599:steps+=4;
r0=LD(u32,4,(12u+r6),4515225u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e5ba;
L44e5a4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5ba;
L44e5a8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5cf;
L44e5ad:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515254u,4515249u);r4=p;pc=t;goto out;}
L44e5b6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e5cf;
L44e5ba:steps+=5;
r2=LD(u32,4,(7244576u),4515258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4515264u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4515265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515267u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515273u,4515268u);r4=p;pc=t;goto out;}
L44e5c9:steps+=2;
ST(u32,4,(44u+r4),r3,4515273u);
{if(steps>=X->end){pc=4515225u;goto out_flags;}goto L44e599;}
L44e5cf:steps+=6;
r0=LD(u32,4,(7893980u),4515279u);
r6=LD(u32,4,(120u+r0),4515284u);
r0=LD(u32,4,(12u+r6),4515287u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e636;
L44e5e2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e636;
L44e5e6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515302u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5f8;
L44e5eb:steps+=2;
r7=(100u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515316u,4515311u);r4=p;pc=t;goto out;}
L44e5f4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e636;
L44e5f8:steps+=4;
r0=LD(u32,4,(8u+r0),4515320u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4515325u);
if(!zf)goto L44e63c;
L44e603:steps+=4;
r0=LD(u32,4,(12u+r6),4515331u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e627;
L44e60e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e627;
L44e612:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515346u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e63c;
L44e617:steps+=2;
r7=(132u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515363u,4515358u);r4=p;pc=t;goto out;}
L44e623:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e63c;
L44e627:steps+=5;
r1=LD(u32,4,(7244576u),4515367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515373u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4515374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515376u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515382u,4515377u);r4=p;pc=t;goto out;}
L44e636:steps+=2;
ST(u32,4,(32u+r4),r3,4515382u);
{if(steps>=X->end){pc=4515331u;goto out_flags;}goto L44e603;}
L44e63c:steps+=6;
r2=LD(u32,4,(7893980u),4515388u);
r6=LD(u32,4,(120u+r2),4515394u);
r0=LD(u32,4,(12u+r6),4515397u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e6a6;
L44e650:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e6a6;
L44e654:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515412u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e669;
L44e659:steps+=2;
r7=(164u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515429u,4515424u);r4=p;pc=t;goto out;}
L44e665:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e6a6;
L44e669:steps+=4;
r0=LD(u32,4,(8u+r0),4515433u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4515438u);
if(!zf)goto L44e6ac;
L44e674:steps+=4;
r0=LD(u32,4,(12u+r6),4515444u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4515450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e698;
L44e67f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e698;
L44e683:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515459u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e6ac;
L44e688:steps+=2;
r7=(196u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4515476u,4515471u);r4=p;pc=t;goto out;}
L44e694:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e6ac;
L44e698:steps+=5;
r0=LD(u32,4,(7244576u),4515480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515485u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4515486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515488u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515494u,4515489u);r4=p;pc=t;goto out;}
L44e6a6:steps+=2;
ST(u32,4,(36u+r4),r3,4515494u);
{if(steps>=X->end){pc=4515444u;goto out_flags;}goto L44e674;}
L44e6ac:steps+=10;
ST(u32,4,(272u+r4),15u,4515500u);
ST(u32,4,(268u+r4),r3,4515511u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4515518u);
ST(u8,1,(320u+r4),1u,4515525u);
r1=LD(u32,4,(7893980u),4515533u);
r7=LD(u32,4,(120u+r1),4515539u);
r6=LD(u32,4,(12u+r7),4515542u);
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4515548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e71d;
L44e6e1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e71d;
L44e6e5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4515557u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e6f2;
L44e6ea:steps+=3;
r6=LD(u32,4,(8u+r6),4515562u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e719;
L44e6f2:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4515575u,4515570u);r4=p;pc=t;goto out;}
L44e6f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e703;
L44e6fb:steps+=3;
r6=LD(u32,4,(8u+r6),4515579u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e705;
L44e703:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e705:steps+=4;
r0=LD(u32,4,(16u+r7),4515589u);
r2=LD(u32,4,(60u+r0),4515592u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4515595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e719;
L44e710:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4515607u,4515602u);r4=p;pc=t;goto out;}
L44e717:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44e719:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e72b;
L44e71d:steps+=5;
r0=LD(u32,4,(7244580u),4515613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515618u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4515619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4515621u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515627u,4515622u);r4=p;pc=t;goto out;}
L44e72b:steps+=2;
r0=r6;
r2=(1u+r0);
L44e730:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4515632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4515632u;goto out_flags;}goto L44e730;}
L44e739:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515644u);r4=p;}
r1=(256u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4515657u,4515652u);r4=p;pc=t;goto out;}
L44e749:steps+=6;
r1=LD(u32,4,(7893980u),4515657u);
r1=LD(u32,4,(120u+r1),4515663u);
r0=LD(u32,4,(12u+r1),4515666u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4515674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e768;
L44e75f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e768;
L44e763:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515683u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e777;
L44e768:steps+=5;
r2=LD(u32,4,(7244564u),4515688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4515694u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4515695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515697u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4515703u,4515698u);r4=p;pc=t;goto out;}
L44e777:steps+=4;
r0=LD(u32,4,(12u+r1),4515703u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4515711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e79f;
L44e784:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e79f;
L44e788:steps+=3;
r1=LD(u32,4,(0u+r0),4515720u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e79f;
L44e78e:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e798;
L44e793:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4515731u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e79f;
L44e798:steps+=2;
r0=1u;
goto L44e7a1;
L44e79f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e7a1:steps+=17;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4515750u);
r1=LD(u32,4,(40u+r4),4515754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515758u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4515764u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4515768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4515770u);r4=p;}
r2=(288u+r4);
r6=15u;
ST(u32,4,(24u+r1),r6,4515783u);
ST(u32,4,(20u+r1),r3,4515786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4515789u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4515790u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4515798u,4515793u);r4=p;pc=t;goto out;}
L44e7d6:steps+=24;
r0=LD(u32,4,(68u+r4),4515798u);
r1=LD(u32,4,(64u+r4),4515802u);
r2=LD(u32,4,(76u+r4),4515806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515810u);r4=p;}
r0=LD(u32,4,(60u+r4),4515811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515815u);r4=p;}
r1=LD(u32,4,(68u+r4),4515816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4515820u);r4=p;}
r2=LD(u32,4,(64u+r4),4515821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515825u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4515827u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(104u+r4),r4,4515833u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4515837u);r4=p;}
ST(u8,1,(408u+r4),2u,4515839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4515847u);r4=p;}
r0=(368u+r4);
ST(u32,4,(24u+r1),r6,4515855u);
ST(u32,4,(20u+r1),r3,4515858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515861u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4515862u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4515870u,4515865u);r4=p;pc=t;goto out;}
L44e81e:steps+=5;
r2=LD(u32,4,(132u+r4),4515870u);
r1=LD(u32,4,(16u+r5),4515877u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(404u+r4),1u,4515882u);
{u32 t=LD(u32,4,(12u+r5),4515890u),p=r4-4;ST(u32,4,p,4515893u,4515890u);r4=p;pc=t;goto out;}
L44e835:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(272u+r4),4515898u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e853;
L44e843:steps+=3;
r0=LD(u32,4,(252u+r4),4515907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515914u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4515920u,4515915u);r4=p;pc=t;goto out;}
L44e850:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e853:steps+=5;
{u32 x=LD(u32,4,(300u+r4),4515923u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r6,4515930u);
ST(u32,4,(268u+r4),r3,4515937u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4515944u);
if(cf)goto L44e881;
L44e871:steps+=3;
r1=LD(u32,4,(280u+r4),4515953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515960u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4515966u,4515961u);r4=p;pc=t;goto out;}
L44e87e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e881:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(312u+r4),4515971u);
ST(u32,4,(0u+X->fs),r1,4515978u);
{u32 x=LD(u32,4,r4,4515985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4515986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4515987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4515988u);r4+=4;r3=x;}
r1=LD(u32,4,(288u+r4),4515989u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4516003u,4515998u);r4=p;pc=t;goto out;}
L44e8a3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4516005u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4516006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44e8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516016u:goto L44e8b0;
case 4516108u:goto L44e90c;
case 4516112u:goto L44e910;
case 4516117u:goto L44e915;
case 4516125u:goto L44e91d;
case 4516130u:goto L44e922;
case 4516134u:goto L44e926;
case 4516142u:goto L44e92e;
case 4516144u:goto L44e930;
case 4516155u:goto L44e93b;
case 4516162u:goto L44e942;
case 4516164u:goto L44e944;
case 4516166u:goto L44e946;
case 4516170u:goto L44e94a;
case 4516185u:goto L44e959;
case 4516192u:goto L44e960;
case 4516201u:goto L44e969;
case 4516214u:goto L44e976;
case 4516249u:goto L44e999;
case 4516259u:goto L44e9a3;
case 4516301u:goto L44e9cd;
case 4516311u:goto L44e9d7;
case 4516314u:goto L44e9da;
case 4516346u:goto L44e9fa;
default:goto out_flags;}
L44e8b0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516016u);r4=p;}
{u32 x=7212248u,p=r4-4;ST(u32,4,p,x,4516018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4516023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516029u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4516033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4516040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4516044u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4516045u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4516046u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4516047u);r4=p;}
r0=LD(u32,4,(7721152u),4516048u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516055u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4516060u);
r5=LD(u32,4,(76u+r4),4516066u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4516072u);
ST(u32,4,(48u+r4),r3,4516080u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4516084u);
ST(u32,4,(68u+r4),r3,4516088u);
r0=LD(u32,4,(7893980u),4516092u);
r7=LD(u32,4,(120u+r0),4516097u);
r6=LD(u32,4,(12u+r7),4516100u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4516103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e94a;
L44e90c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e94a;
L44e910:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4516112u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e91d;
L44e915:steps+=3;
r1=LD(u32,4,(8u+r6),4516117u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e946;
L44e91d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4516130u,4516125u);r4=p;pc=t;goto out;}
L44e922:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e92e;
L44e926:steps+=3;
r6=LD(u32,4,(8u+r6),4516134u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e930;
L44e92e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e930:steps+=4;
r0=LD(u32,4,(16u+r7),4516144u);
r1=LD(u32,4,(60u+r0),4516147u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4516150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e944;
L44e93b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4516162u,4516157u);r4=p;pc=t;goto out;}
L44e942:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44e944:steps+=1;
r1=r6;
L44e946:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e959;
L44e94a:steps+=5;
r2=LD(u32,4,(7244580u),4516170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4516176u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4516177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4516179u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4516185u,4516180u);r4=p;pc=t;goto out;}
L44e959:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L44e960:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4516192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4516192u;goto out_flags;}goto L44e960;}
L44e969:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516204u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4516214u,4516209u);r4=p;pc=t;goto out;}
L44e976:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4516219u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4516225u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4516230u);
ST(u32,4,(20u+r1),r3,4516237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516240u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4516241u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4516249u,4516244u);r4=p;pc=t;goto out;}
L44e999:steps+=3;
r1=LD(u32,4,(112u+r4),4516249u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4516255u),p=r4-4;ST(u32,4,p,4516259u,4516255u);r4=p;pc=t;goto out;}
L44e9a3:steps+=12;
r2=LD(u32,4,(7893980u),4516259u);
r1=LD(u32,4,(120u+r2),4516265u);
r6=LD(u32,4,(8u+r1),4516268u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4516283u);
ST(u32,4,(8u+r6),r2,4516289u);
{u32 x=LD(u32,4,(8u+r1),4516292u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4516292u);}
{u32 x=LD(u32,4,(52u+r4),4516295u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e9da;
L44e9cd:steps+=3;
r0=LD(u32,4,(32u+r4),4516301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516305u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4516311u,4516306u);r4=p;pc=t;goto out;}
L44e9d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e9da:steps+=11;
r0=1u;
r1=LD(u32,4,(60u+r4),4516319u);
ST(u32,4,(0u+X->fs),r1,4516323u);
{u32 x=LD(u32,4,r4,4516330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4516331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4516332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4516333u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4516334u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4516335u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4516346u,4516341u);r4=p;pc=t;goto out;}
L44e9fa:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4516349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516352u:goto L44ea00;
case 4516402u:goto L44ea32;
case 4516416u:goto L44ea40;
case 4516421u:goto L44ea45;
case 4516424u:goto L44ea48;
case 4516438u:goto L44ea56;
case 4516448u:goto L44ea60;
case 4516458u:goto L44ea6a;
case 4516461u:goto L44ea6d;
default:goto out_flags;}
L44ea00:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516352u);r4=p;}
{u32 x=7158184u,p=r4-4;ST(u32,4,p,x,4516354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4516359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516365u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4516369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516376u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4516381u);
r1=LD(u32,4,(52u+r4),4516387u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516395u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(52u+r4),4516398u),p=r4-4;ST(u32,4,p,4516402u,4516398u);r4=p;pc=t;goto out;}
L44ea32:steps+=3;
ST(u32,4,(40u+r4),0u,4516402u);
{u32 x=LD(u32,4,(24u+r0),4516410u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ea45;
L44ea40:steps+=2;
r0=LD(u32,4,(4u+r0),4516416u);
goto L44ea48;
L44ea45:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44ea48:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516424u);r4=p;}
r0=LD(u32,4,(7893980u),4516425u);
r0=LD(u32,4,(120u+r0),4516430u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4516438u,4516433u);r4=p;pc=t;goto out;}
L44ea56:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),4516441u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ea6d;
L44ea60:steps+=3;
r1=LD(u32,4,(8u+r4),4516448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516452u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4516458u,4516453u);r4=p;pc=t;goto out;}
L44ea6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ea6d:steps+=6;
r0=1u;
r1=LD(u32,4,(32u+r4),4516466u);
ST(u32,4,(0u+X->fs),r1,4516470u);
{u32 x=LD(u32,4,r4,4516477u);r4+=4;r1=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4516481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516496u:goto L44ea90;
case 4516570u:goto L44eada;
case 4516576u:goto L44eae0;
case 4516581u:goto L44eae5;
case 4516596u:goto L44eaf4;
case 4516601u:goto L44eaf9;
case 4516605u:goto L44eafd;
case 4516611u:goto L44eb03;
case 4516616u:goto L44eb08;
case 4516621u:goto L44eb0d;
case 4516628u:goto L44eb14;
case 4516630u:goto L44eb16;
case 4516673u:goto L44eb41;
case 4516677u:goto L44eb45;
case 4516682u:goto L44eb4a;
case 4516690u:goto L44eb52;
case 4516695u:goto L44eb57;
case 4516699u:goto L44eb5b;
case 4516707u:goto L44eb63;
case 4516709u:goto L44eb65;
case 4516720u:goto L44eb70;
case 4516727u:goto L44eb77;
case 4516729u:goto L44eb79;
case 4516733u:goto L44eb7d;
case 4516748u:goto L44eb8c;
case 4516753u:goto L44eb91;
case 4516762u:goto L44eb9a;
case 4516775u:goto L44eba7;
case 4516810u:goto L44ebca;
case 4516830u:goto L44ebde;
case 4516837u:goto L44ebe5;
case 4516847u:goto L44ebef;
case 4516850u:goto L44ebf2;
case 4516878u:goto L44ec0e;
default:goto out_flags;}
L44ea90:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516496u);r4=p;}
{u32 x=7212200u,p=r4-4;ST(u32,4,p,x,4516498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4516503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516509u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4516513u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4516520u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4516524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4516525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4516526u);r4=p;}
r0=LD(u32,4,(7721152u),4516527u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516534u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4516539u);
r0=LD(u32,4,(76u+r4),4516545u);
r2=LD(u32,4,(7893980u),4516549u);
ST(u32,4,(16u+r4),r0,4516555u);
r0=LD(u32,4,(120u+r2),4516559u);
r1=LD(u32,4,(12u+r0),4516562u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4516565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44eae5;
L44eada:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eae5;
L44eae0:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4516576u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eaf4;
L44eae5:steps+=5;
r1=LD(u32,4,(7244564u),4516581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516587u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4516588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516590u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4516596u,4516591u);r4=p;pc=t;goto out;}
L44eaf4:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4516596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44eb14;
L44eaf9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eb14;
L44eafd:steps+=3;
r0=LD(u32,4,(0u+r1),4516605u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eb14;
L44eb03:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44eb0d;
L44eb08:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4516616u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eb14;
L44eb0d:steps+=2;
r0=1u;
goto L44eb16;
L44eb14:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44eb16:steps+=12;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),4516635u);
ST(u32,4,(52u+r4),15u,4516639u);
ST(u32,4,(48u+r4),r3,4516647u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4516651u);
ST(u32,4,(68u+r4),r3,4516655u);
r7=LD(u32,4,(120u+r2),4516659u);
r6=LD(u32,4,(12u+r7),4516662u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4516668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44eb7d;
L44eb41:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eb7d;
L44eb45:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4516677u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44eb52;
L44eb4a:steps+=3;
r6=LD(u32,4,(8u+r6),4516682u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44eb79;
L44eb52:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4516695u,4516690u);r4=p;pc=t;goto out;}
L44eb57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eb63;
L44eb5b:steps+=3;
r6=LD(u32,4,(8u+r6),4516699u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44eb65;
L44eb63:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44eb65:steps+=4;
r0=LD(u32,4,(16u+r7),4516709u);
r1=LD(u32,4,(60u+r0),4516712u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4516715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44eb79;
L44eb70:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4516727u,4516722u);r4=p;pc=t;goto out;}
L44eb77:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44eb79:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44eb8c;
L44eb7d:steps+=5;
r2=LD(u32,4,(7244580u),4516733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4516739u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4516740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4516742u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4516748u,4516743u);r4=p;pc=t;goto out;}
L44eb8c:steps+=2;
r0=r6;
r2=(1u+r0);
L44eb91:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4516753u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4516753u;goto out_flags;}goto L44eb91;}
L44eb9a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4516765u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4516775u,4516770u);r4=p;pc=t;goto out;}
L44eba7:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4516780u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4516786u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4516791u);
ST(u32,4,(20u+r1),r3,4516798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516801u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4516802u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4516810u,4516805u);r4=p;pc=t;goto out;}
L44ebca:steps+=6;
r1=LD(u32,4,(48u+r4),4516810u);
r2=LD(u32,4,(112u+r4),4516814u);
r0=LD(u32,4,(44u+r4),4516818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516822u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(112u+r4),4516826u),p=r4-4;ST(u32,4,p,4516830u,4516826u);r4=p;pc=t;goto out;}
L44ebde:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4516830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ebf2;
L44ebe5:steps+=3;
r1=LD(u32,4,(32u+r4),4516837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4516847u,4516842u);r4=p;pc=t;goto out;}
L44ebef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ebf2:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4516852u);
ST(u32,4,(0u+X->fs),r1,4516856u);
{u32 x=LD(u32,4,r4,4516863u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4516864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4516865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4516866u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),4516867u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4516878u,4516873u);r4=p;pc=t;goto out;}
L44ec0e:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4516881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ec20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516896u:goto L44ec20;
case 4517018u:goto L44ec9a;
case 4517022u:goto L44ec9e;
case 4517027u:goto L44eca3;
case 4517035u:goto L44ecab;
case 4517040u:goto L44ecb0;
case 4517044u:goto L44ecb4;
case 4517052u:goto L44ecbc;
case 4517054u:goto L44ecbe;
case 4517065u:goto L44ecc9;
case 4517072u:goto L44ecd0;
case 4517074u:goto L44ecd2;
case 4517078u:goto L44ecd6;
case 4517092u:goto L44ece4;
case 4517104u:goto L44ecf0;
case 4517113u:goto L44ecf9;
case 4517129u:goto L44ed09;
case 4517169u:goto L44ed31;
case 4517173u:goto L44ed35;
case 4517178u:goto L44ed3a;
case 4517186u:goto L44ed42;
case 4517191u:goto L44ed47;
case 4517195u:goto L44ed4b;
case 4517203u:goto L44ed53;
case 4517205u:goto L44ed55;
case 4517216u:goto L44ed60;
case 4517223u:goto L44ed67;
case 4517225u:goto L44ed69;
case 4517229u:goto L44ed6d;
case 4517243u:goto L44ed7b;
case 4517248u:goto L44ed80;
case 4517257u:goto L44ed89;
case 4517270u:goto L44ed96;
case 4517310u:goto L44edbe;
case 4517314u:goto L44edc2;
case 4517319u:goto L44edc7;
case 4517327u:goto L44edcf;
case 4517332u:goto L44edd4;
case 4517336u:goto L44edd8;
case 4517344u:goto L44ede0;
case 4517346u:goto L44ede2;
case 4517357u:goto L44eded;
case 4517364u:goto L44edf4;
case 4517366u:goto L44edf6;
case 4517370u:goto L44edfa;
case 4517384u:goto L44ee08;
case 4517392u:goto L44ee10;
case 4517401u:goto L44ee19;
case 4517414u:goto L44ee26;
case 4517454u:goto L44ee4e;
case 4517458u:goto L44ee52;
case 4517463u:goto L44ee57;
case 4517471u:goto L44ee5f;
case 4517476u:goto L44ee64;
case 4517480u:goto L44ee68;
case 4517488u:goto L44ee70;
case 4517490u:goto L44ee72;
case 4517501u:goto L44ee7d;
case 4517508u:goto L44ee84;
case 4517510u:goto L44ee86;
case 4517514u:goto L44ee8a;
case 4517528u:goto L44ee98;
case 4517536u:goto L44eea0;
case 4517545u:goto L44eea9;
case 4517558u:goto L44eeb6;
case 4517604u:goto L44eee4;
case 4517608u:goto L44eee8;
case 4517613u:goto L44eeed;
case 4517621u:goto L44eef5;
case 4517626u:goto L44eefa;
case 4517630u:goto L44eefe;
case 4517638u:goto L44ef06;
case 4517640u:goto L44ef08;
case 4517651u:goto L44ef13;
case 4517658u:goto L44ef1a;
case 4517660u:goto L44ef1c;
case 4517664u:goto L44ef20;
case 4517678u:goto L44ef2e;
case 4517683u:goto L44ef33;
case 4517692u:goto L44ef3c;
case 4517705u:goto L44ef49;
case 4517753u:goto L44ef79;
case 4517767u:goto L44ef87;
case 4517777u:goto L44ef91;
case 4517780u:goto L44ef94;
case 4517804u:goto L44efac;
case 4517814u:goto L44efb6;
case 4517817u:goto L44efb9;
case 4517835u:goto L44efcb;
case 4517845u:goto L44efd5;
case 4517848u:goto L44efd8;
case 4517866u:goto L44efea;
case 4517876u:goto L44eff4;
case 4517879u:goto L44eff7;
case 4517900u:goto L44f00c;
case 4517913u:goto L44f019;
case 4517916u:goto L44f01c;
case 4517951u:goto L44f03f;
default:goto out_flags;}
L44ec20:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516896u);r4=p;}
{u32 x=7212139u,p=r4-4;ST(u32,4,p,x,4516898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4516903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516909u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4516916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,4516923u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4516930u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4516931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4516932u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4516933u);r4=p;}
r0=LD(u32,4,(7721152u),4516934u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516941u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,4516949u);
r0=LD(u32,4,(188u+r4),4516955u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u32,4,(24u+r4),r0,4516969u);
ST(u32,4,(164u+r4),r5,4516973u);
ST(u32,4,(160u+r4),r3,4516980u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4516987u);
ST(u32,4,(180u+r4),r3,4516994u);
r1=LD(u32,4,(7893980u),4517001u);
r7=LD(u32,4,(120u+r1),4517007u);
r6=LD(u32,4,(12u+r7),4517010u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4517013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ecd6;
L44ec9a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ecd6;
L44ec9e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4517022u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ecab;
L44eca3:steps+=3;
r6=LD(u32,4,(8u+r6),4517027u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ecd2;
L44ecab:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4517040u,4517035u);r4=p;pc=t;goto out;}
L44ecb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ecbc;
L44ecb4:steps+=3;
r6=LD(u32,4,(8u+r6),4517044u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ecbe;
L44ecbc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ecbe:steps+=4;
r0=LD(u32,4,(16u+r7),4517054u);
r2=LD(u32,4,(60u+r0),4517057u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4517060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ecd2;
L44ecc9:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4517072u,4517067u);r4=p;pc=t;goto out;}
L44ecd0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44ecd2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ece4;
L44ecd6:steps+=5;
r0=LD(u32,4,(7244580u),4517078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517083u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4517084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517086u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4517092u,4517087u);r4=p;pc=t;goto out;}
L44ece4:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L44ecf0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4517104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4517104u;goto out_flags;}goto L44ecf0;}
L44ecf9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517116u);r4=p;}
r1=(148u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4517129u,4517124u);r4=p;pc=t;goto out;}
L44ed09:steps+=10;
ST(u32,4,(108u+r4),r5,4517129u);
ST(u32,4,(104u+r4),r3,4517133u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4517137u);
ST(u8,1,(180u+r4),1u,4517141u);
r1=LD(u32,4,(7893980u),4517149u);
r7=LD(u32,4,(120u+r1),4517155u);
r6=LD(u32,4,(12u+r7),4517158u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4517164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ed6d;
L44ed31:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ed6d;
L44ed35:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4517173u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ed42;
L44ed3a:steps+=3;
r6=LD(u32,4,(8u+r6),4517178u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ed69;
L44ed42:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4517191u,4517186u);r4=p;pc=t;goto out;}
L44ed47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ed53;
L44ed4b:steps+=3;
r6=LD(u32,4,(8u+r6),4517195u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ed55;
L44ed53:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ed55:steps+=4;
r0=LD(u32,4,(16u+r7),4517205u);
r2=LD(u32,4,(60u+r0),4517208u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4517211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ed69;
L44ed60:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4517223u,4517218u);r4=p;pc=t;goto out;}
L44ed67:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44ed69:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ed7b;
L44ed6d:steps+=5;
r0=LD(u32,4,(7244580u),4517229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517234u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4517235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517237u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4517243u,4517238u);r4=p;pc=t;goto out;}
L44ed7b:steps+=2;
r0=r6;
r2=(1u+r0);
L44ed80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4517248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4517248u;goto out_flags;}goto L44ed80;}
L44ed89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517260u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4517270u,4517265u);r4=p;pc=t;goto out;}
L44ed96:steps+=10;
ST(u32,4,(80u+r4),r5,4517270u);
ST(u32,4,(76u+r4),r3,4517274u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4517278u);
ST(u8,1,(180u+r4),2u,4517282u);
r1=LD(u32,4,(7893980u),4517290u);
r7=LD(u32,4,(120u+r1),4517296u);
r6=LD(u32,4,(12u+r7),4517299u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4517305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44edfa;
L44edbe:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44edfa;
L44edc2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4517314u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44edcf;
L44edc7:steps+=3;
r6=LD(u32,4,(8u+r6),4517319u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44edf6;
L44edcf:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4517332u,4517327u);r4=p;pc=t;goto out;}
L44edd4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ede0;
L44edd8:steps+=3;
r6=LD(u32,4,(8u+r6),4517336u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ede2;
L44ede0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ede2:steps+=4;
r0=LD(u32,4,(16u+r7),4517346u);
r2=LD(u32,4,(60u+r0),4517349u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4517352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44edf6;
L44eded:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4517364u,4517359u);r4=p;pc=t;goto out;}
L44edf4:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44edf6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ee08;
L44edfa:steps+=5;
r0=LD(u32,4,(7244580u),4517370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517375u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4517376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517378u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4517384u,4517379u);r4=p;pc=t;goto out;}
L44ee08:steps+=3;
r0=r6;
r2=(1u+r0);
r1=(0u+r1);
L44ee10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4517392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4517392u;goto out_flags;}goto L44ee10;}
L44ee19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517404u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4517414u,4517409u);r4=p;pc=t;goto out;}
L44ee26:steps+=10;
ST(u32,4,(52u+r4),r5,4517414u);
ST(u32,4,(48u+r4),r3,4517418u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4517422u);
ST(u8,1,(180u+r4),3u,4517426u);
r1=LD(u32,4,(7893980u),4517434u);
r7=LD(u32,4,(120u+r1),4517440u);
r6=LD(u32,4,(12u+r7),4517443u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4517449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ee8a;
L44ee4e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ee8a;
L44ee52:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4517458u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ee5f;
L44ee57:steps+=3;
r6=LD(u32,4,(8u+r6),4517463u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ee86;
L44ee5f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4517476u,4517471u);r4=p;pc=t;goto out;}
L44ee64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ee70;
L44ee68:steps+=3;
r6=LD(u32,4,(8u+r6),4517480u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ee72;
L44ee70:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ee72:steps+=4;
r0=LD(u32,4,(16u+r7),4517490u);
r2=LD(u32,4,(60u+r0),4517493u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4517496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ee86;
L44ee7d:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4517508u,4517503u);r4=p;pc=t;goto out;}
L44ee84:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44ee86:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ee98;
L44ee8a:steps+=5;
r0=LD(u32,4,(7244580u),4517514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517519u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4517520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517522u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4517528u,4517523u);r4=p;pc=t;goto out;}
L44ee98:steps+=3;
r0=r6;
r2=(1u+r0);
r1=(0u+r1);
L44eea0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4517536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4517536u;goto out_flags;}goto L44eea0;}
L44eea9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517547u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517548u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4517558u,4517553u);r4=p;pc=t;goto out;}
L44eeb6:steps+=10;
ST(u32,4,(136u+r4),r5,4517558u);
ST(u32,4,(132u+r4),r3,4517565u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4517572u);
ST(u8,1,(180u+r4),4u,4517576u);
r1=LD(u32,4,(7893980u),4517584u);
r7=LD(u32,4,(120u+r1),4517590u);
r6=LD(u32,4,(12u+r7),4517593u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4517599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ef20;
L44eee4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ef20;
L44eee8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4517608u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44eef5;
L44eeed:steps+=3;
r6=LD(u32,4,(8u+r6),4517613u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ef1c;
L44eef5:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4517626u,4517621u);r4=p;pc=t;goto out;}
L44eefa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ef06;
L44eefe:steps+=3;
r6=LD(u32,4,(8u+r6),4517630u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44ef08;
L44ef06:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44ef08:steps+=4;
r0=LD(u32,4,(16u+r7),4517640u);
r2=LD(u32,4,(60u+r0),4517643u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4517646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ef1c;
L44ef13:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4517658u,4517653u);r4=p;pc=t;goto out;}
L44ef1a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44ef1c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ef2e;
L44ef20:steps+=5;
r0=LD(u32,4,(7244580u),4517664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517669u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4517670u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517672u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4517678u,4517673u);r4=p;pc=t;goto out;}
L44ef2e:steps+=2;
r0=r6;
r2=(1u+r0);
L44ef33:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4517683u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4517683u;goto out_flags;}goto L44ef33;}
L44ef3c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517695u);r4=p;}
r1=(120u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4517705u,4517700u);r4=p;pc=t;goto out;}
L44ef49:steps+=14;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517709u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517714u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517719u);r4=p;}
r0=LD(u32,4,(208u+r4),4517720u);
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517731u);r4=p;}
r1=LD(u32,4,(40u+r4),4517732u);
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517743u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(212u+r4),4517746u),p=r4-4;ST(u32,4,p,4517753u,4517746u);r4=p;pc=t;goto out;}
L44ef79:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),4517758u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ef94;
L44ef87:steps+=3;
r2=LD(u32,4,(116u+r4),4517767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517771u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4517777u,4517772u);r4=p;pc=t;goto out;}
L44ef91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ef94:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4517780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r5,4517784u);
ST(u32,4,(132u+r4),r3,4517791u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4517798u);
if(cf)goto L44efb9;
L44efac:steps+=3;
r0=LD(u32,4,(32u+r4),4517804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517808u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4517814u,4517809u);r4=p;pc=t;goto out;}
L44efb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44efb9:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4517817u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,4517821u);
ST(u32,4,(48u+r4),r3,4517825u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4517829u);
if(cf)goto L44efd8;
L44efcb:steps+=3;
r1=LD(u32,4,(60u+r4),4517835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517839u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4517845u,4517840u);r4=p;pc=t;goto out;}
L44efd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44efd8:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4517848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r5,4517852u);
ST(u32,4,(76u+r4),r3,4517856u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4517860u);
if(cf)goto L44eff7;
L44efea:steps+=3;
r2=LD(u32,4,(88u+r4),4517866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517870u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4517876u,4517871u);r4=p;pc=t;goto out;}
L44eff4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44eff7:steps+=5;
{u32 x=LD(u32,4,(164u+r4),4517879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r5,4517886u);
ST(u32,4,(104u+r4),r3,4517890u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4517894u);
if(cf)goto L44f01c;
L44f00c:steps+=3;
r0=LD(u32,4,(144u+r4),4517900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517907u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4517913u,4517908u);r4=p;pc=t;goto out;}
L44f019:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f01c:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(172u+r4),4517918u);
ST(u32,4,(0u+X->fs),r1,4517925u);
{u32 x=LD(u32,4,r4,4517932u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4517933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4517934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4517935u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4517936u);r4+=4;r3=x;}
r1=LD(u32,4,(148u+r4),4517937u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4517951u,4517946u);r4=p;pc=t;goto out;}
L44f03f:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4517957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44f050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4517968u:goto L44f050;
case 4518072u:goto L44f0b8;
case 4518076u:goto L44f0bc;
case 4518081u:goto L44f0c1;
case 4518089u:goto L44f0c9;
case 4518094u:goto L44f0ce;
case 4518098u:goto L44f0d2;
case 4518106u:goto L44f0da;
case 4518108u:goto L44f0dc;
case 4518119u:goto L44f0e7;
case 4518126u:goto L44f0ee;
case 4518128u:goto L44f0f0;
case 4518132u:goto L44f0f4;
case 4518146u:goto L44f102;
case 4518151u:goto L44f107;
case 4518160u:goto L44f110;
case 4518173u:goto L44f11d;
case 4518213u:goto L44f145;
case 4518217u:goto L44f149;
case 4518222u:goto L44f14e;
case 4518230u:goto L44f156;
case 4518235u:goto L44f15b;
case 4518239u:goto L44f15f;
case 4518247u:goto L44f167;
case 4518249u:goto L44f169;
case 4518260u:goto L44f174;
case 4518267u:goto L44f17b;
case 4518269u:goto L44f17d;
case 4518273u:goto L44f181;
case 4518287u:goto L44f18f;
case 4518292u:goto L44f194;
case 4518301u:goto L44f19d;
case 4518314u:goto L44f1aa;
case 4518354u:goto L44f1d2;
case 4518358u:goto L44f1d6;
case 4518363u:goto L44f1db;
case 4518371u:goto L44f1e3;
case 4518376u:goto L44f1e8;
case 4518380u:goto L44f1ec;
case 4518388u:goto L44f1f4;
case 4518390u:goto L44f1f6;
case 4518401u:goto L44f201;
case 4518408u:goto L44f208;
case 4518410u:goto L44f20a;
case 4518414u:goto L44f20e;
case 4518428u:goto L44f21c;
case 4518433u:goto L44f221;
case 4518442u:goto L44f22a;
case 4518455u:goto L44f237;
case 4518475u:goto L44f24b;
case 4518479u:goto L44f24f;
case 4518484u:goto L44f254;
case 4518499u:goto L44f263;
case 4518510u:goto L44f26e;
case 4518514u:goto L44f272;
case 4518520u:goto L44f278;
case 4518525u:goto L44f27d;
case 4518530u:goto L44f282;
case 4518537u:goto L44f289;
case 4518539u:goto L44f28b;
case 4518559u:goto L44f29f;
case 4518563u:goto L44f2a3;
case 4518568u:goto L44f2a8;
case 4518583u:goto L44f2b7;
case 4518594u:goto L44f2c2;
case 4518598u:goto L44f2c6;
case 4518604u:goto L44f2cc;
case 4518609u:goto L44f2d1;
case 4518614u:goto L44f2d6;
case 4518621u:goto L44f2dd;
case 4518623u:goto L44f2df;
case 4518673u:goto L44f311;
case 4518712u:goto L44f338;
case 4518754u:goto L44f362;
case 4518782u:goto L44f37e;
case 4518793u:goto L44f389;
case 4518803u:goto L44f393;
case 4518806u:goto L44f396;
case 4518824u:goto L44f3a8;
case 4518834u:goto L44f3b2;
case 4518837u:goto L44f3b5;
case 4518855u:goto L44f3c7;
case 4518865u:goto L44f3d1;
case 4518868u:goto L44f3d4;
case 4518897u:goto L44f3f1;
default:goto out_flags;}
L44f050:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4517968u);r4=p;}
{u32 x=7212056u,p=r4-4;ST(u32,4,p,x,4517970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4517975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517981u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4517985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,4517992u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4517996u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4517997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517999u);r4=p;}
r0=LD(u32,4,(7721152u),4518000u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518007u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,4518012u);
r0=LD(u32,4,(140u+r4),4518018u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u32,4,(28u+r4),r0,4518032u);
ST(u32,4,(116u+r4),r5,4518036u);
ST(u32,4,(112u+r4),r3,4518040u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4518044u);
ST(u32,4,(132u+r4),r3,4518048u);
r1=LD(u32,4,(7893980u),4518055u);
r7=LD(u32,4,(120u+r1),4518061u);
r6=LD(u32,4,(12u+r7),4518064u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4518067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f0f4;
L44f0b8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f0f4;
L44f0bc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4518076u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f0c9;
L44f0c1:steps+=3;
r6=LD(u32,4,(8u+r6),4518081u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f0f0;
L44f0c9:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4518094u,4518089u);r4=p;pc=t;goto out;}
L44f0ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f0da;
L44f0d2:steps+=3;
r6=LD(u32,4,(8u+r6),4518098u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f0dc;
L44f0da:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f0dc:steps+=4;
r0=LD(u32,4,(16u+r7),4518108u);
r2=LD(u32,4,(60u+r0),4518111u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4518114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f0f0;
L44f0e7:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4518126u,4518121u);r4=p;pc=t;goto out;}
L44f0ee:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44f0f0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f102;
L44f0f4:steps+=5;
r0=LD(u32,4,(7244580u),4518132u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518137u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4518138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4518140u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4518146u,4518141u);r4=p;pc=t;goto out;}
L44f102:steps+=2;
r0=r6;
r2=(1u+r0);
L44f107:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4518151u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4518151u;goto out_flags;}goto L44f107;}
L44f110:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4518163u);r4=p;}
r1=(100u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4518173u,4518168u);r4=p;pc=t;goto out;}
L44f11d:steps+=10;
ST(u32,4,(60u+r4),r5,4518173u);
ST(u32,4,(56u+r4),r3,4518177u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4518181u);
ST(u8,1,(132u+r4),1u,4518185u);
r1=LD(u32,4,(7893980u),4518193u);
r7=LD(u32,4,(120u+r1),4518199u);
r6=LD(u32,4,(12u+r7),4518202u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4518208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f181;
L44f145:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f181;
L44f149:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4518217u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f156;
L44f14e:steps+=3;
r6=LD(u32,4,(8u+r6),4518222u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f17d;
L44f156:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4518235u,4518230u);r4=p;pc=t;goto out;}
L44f15b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f167;
L44f15f:steps+=3;
r6=LD(u32,4,(8u+r6),4518239u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f169;
L44f167:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f169:steps+=4;
r0=LD(u32,4,(16u+r7),4518249u);
r2=LD(u32,4,(60u+r0),4518252u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4518255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f17d;
L44f174:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4518267u,4518262u);r4=p;pc=t;goto out;}
L44f17b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44f17d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f18f;
L44f181:steps+=5;
r0=LD(u32,4,(7244580u),4518273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518278u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4518279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4518281u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4518287u,4518282u);r4=p;pc=t;goto out;}
L44f18f:steps+=2;
r0=r6;
r2=(1u+r0);
L44f194:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4518292u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4518292u;goto out_flags;}goto L44f194;}
L44f19d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4518304u);r4=p;}
r1=(44u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4518314u,4518309u);r4=p;pc=t;goto out;}
L44f1aa:steps+=10;
ST(u32,4,(88u+r4),r5,4518314u);
ST(u32,4,(84u+r4),r3,4518318u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4518322u);
ST(u8,1,(132u+r4),2u,4518326u);
r1=LD(u32,4,(7893980u),4518334u);
r7=LD(u32,4,(120u+r1),4518340u);
r6=LD(u32,4,(12u+r7),4518343u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4518349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f20e;
L44f1d2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f20e;
L44f1d6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4518358u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f1e3;
L44f1db:steps+=3;
r6=LD(u32,4,(8u+r6),4518363u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f20a;
L44f1e3:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4518376u,4518371u);r4=p;pc=t;goto out;}
L44f1e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f1f4;
L44f1ec:steps+=3;
r6=LD(u32,4,(8u+r6),4518380u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f1f6;
L44f1f4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f1f6:steps+=4;
r0=LD(u32,4,(16u+r7),4518390u);
r2=LD(u32,4,(60u+r0),4518393u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4518396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f20a;
L44f201:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4518408u,4518403u);r4=p;pc=t;goto out;}
L44f208:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44f20a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f21c;
L44f20e:steps+=5;
r0=LD(u32,4,(7244580u),4518414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518419u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4518420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4518422u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4518428u,4518423u);r4=p;pc=t;goto out;}
L44f21c:steps+=2;
r0=r6;
r2=(1u+r0);
L44f221:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4518433u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4518433u;goto out_flags;}goto L44f221;}
L44f22a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4518445u);r4=p;}
r1=(72u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4518455u,4518450u);r4=p;pc=t;goto out;}
L44f237:steps+=6;
r1=LD(u32,4,(7893980u),4518455u);
r0=LD(u32,4,(120u+r1),4518461u);
r1=LD(u32,4,(12u+r0),4518464u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4518470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f254;
L44f24b:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f254;
L44f24f:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4518479u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f263;
L44f254:steps+=5;
r2=LD(u32,4,(7244564u),4518484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518490u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4518491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518493u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4518499u,4518494u);r4=p;pc=t;goto out;}
L44f263:steps+=4;
r1=LD(u32,4,(12u+r0),4518499u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4518505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f289;
L44f26e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f289;
L44f272:steps+=3;
r2=LD(u32,4,(0u+r1),4518514u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f289;
L44f278:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f282;
L44f27d:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4518525u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f289;
L44f282:steps+=2;
r1=1u;
goto L44f28b;
L44f289:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L44f28b:steps+=7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(20u+r4),((r1>>0)&255u),4518544u);
r1=LD(u32,4,(12u+r0),4518548u);
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4518554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f2a8;
L44f29f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f2a8;
L44f2a3:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4518563u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f2b7;
L44f2a8:steps+=5;
r2=LD(u32,4,(7244564u),4518568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518574u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4518575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518577u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4518583u,4518578u);r4=p;pc=t;goto out;}
L44f2b7:steps+=4;
r1=LD(u32,4,(12u+r0),4518583u);
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4518589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f2dd;
L44f2c2:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f2dd;
L44f2c6:steps+=3;
r0=LD(u32,4,(0u+r1),4518598u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f2dd;
L44f2cc:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f2d6;
L44f2d1:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4518609u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f2dd;
L44f2d6:steps+=2;
r0=1u;
goto L44f2df;
L44f2dd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44f2df:steps+=18;
r2=LD(u32,4,(20u+r4),4518623u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),4518632u);
r1=LD(u32,4,(24u+r4),4518636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4518640u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518641u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4518647u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4518651u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518653u);r4=p;}
r0=(108u+r4);
ST(u32,4,(24u+r1),r5,4518658u);
ST(u32,4,(20u+r1),r3,4518661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518664u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4518665u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4518673u,4518668u);r4=p;pc=t;goto out;}
L44f311:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(196u+r4),3u,4518678u);
ST(u32,4,(88u+r4),r4,4518686u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4518690u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518692u);r4=p;}
r2=(108u+r4);
ST(u32,4,(24u+r1),r5,4518697u);
ST(u32,4,(20u+r1),r3,4518700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518703u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4518704u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4518712u,4518707u);r4=p;pc=t;goto out;}
L44f338:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(124u+r4),r4,4518717u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4518721u);r4=p;}
ST(u8,1,(228u+r4),4u,4518723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518731u);r4=p;}
r0=(192u+r4);
ST(u32,4,(24u+r1),r5,4518739u);
ST(u32,4,(20u+r1),r3,4518742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518745u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4518746u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4518754u,4518749u);r4=p;pc=t;goto out;}
L44f362:steps+=5;
r2=LD(u32,4,(120u+r4),4518754u);
r1=LD(u32,4,(240u+r4),4518758u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(224u+r4),2u,4518767u);
{u32 t=LD(u32,4,(236u+r4),4518775u),p=r4-4;ST(u32,4,p,4518782u,4518775u);r4=p;pc=t;goto out;}
L44f37e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4518787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f396;
L44f389:steps+=3;
r0=LD(u32,4,(68u+r4),4518793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518797u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4518803u,4518798u);r4=p;pc=t;goto out;}
L44f393:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f396:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4518806u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r5,4518810u);
ST(u32,4,(84u+r4),r3,4518814u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4518818u);
if(cf)goto L44f3b5;
L44f3a8:steps+=3;
r1=LD(u32,4,(40u+r4),4518824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4518828u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4518834u,4518829u);r4=p;pc=t;goto out;}
L44f3b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f3b5:steps+=5;
{u32 x=LD(u32,4,(116u+r4),4518837u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4518841u);
ST(u32,4,(56u+r4),r3,4518845u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4518849u);
if(cf)goto L44f3d4;
L44f3c7:steps+=3;
r2=LD(u32,4,(96u+r4),4518855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518859u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4518865u,4518860u);r4=p;pc=t;goto out;}
L44f3d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f3d4:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),4518870u);
ST(u32,4,(0u+X->fs),r1,4518874u);
{u32 x=LD(u32,4,r4,4518881u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4518882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4518883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4518884u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4518885u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),4518886u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4518897u,4518892u);r4=p;pc=t;goto out;}
L44f3f1:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4518900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4518912u:goto L44f400;
case 4518991u:goto L44f44f;
case 4518997u:goto L44f455;
case 4519002u:goto L44f45a;
case 4519017u:goto L44f469;
case 4519022u:goto L44f46e;
case 4519026u:goto L44f472;
case 4519032u:goto L44f478;
case 4519037u:goto L44f47d;
case 4519042u:goto L44f482;
case 4519049u:goto L44f489;
case 4519051u:goto L44f48b;
case 4519094u:goto L44f4b6;
case 4519098u:goto L44f4ba;
case 4519103u:goto L44f4bf;
case 4519111u:goto L44f4c7;
case 4519116u:goto L44f4cc;
case 4519120u:goto L44f4d0;
case 4519128u:goto L44f4d8;
case 4519130u:goto L44f4da;
case 4519141u:goto L44f4e5;
case 4519148u:goto L44f4ec;
case 4519152u:goto L44f4f0;
case 4519167u:goto L44f4ff;
case 4519172u:goto L44f504;
case 4519181u:goto L44f50d;
case 4519194u:goto L44f51a;
case 4519213u:goto L44f52d;
case 4519217u:goto L44f531;
case 4519222u:goto L44f536;
case 4519231u:goto L44f53f;
case 4519235u:goto L44f543;
case 4519242u:goto L44f54a;
case 4519253u:goto L44f555;
case 4519257u:goto L44f559;
case 4519262u:goto L44f55e;
case 4519271u:goto L44f567;
case 4519275u:goto L44f56b;
case 4519290u:goto L44f57a;
case 4519294u:goto L44f57e;
case 4519314u:goto L44f592;
case 4519318u:goto L44f596;
case 4519323u:goto L44f59b;
case 4519337u:goto L44f5a9;
case 4519348u:goto L44f5b4;
case 4519352u:goto L44f5b8;
case 4519358u:goto L44f5be;
case 4519363u:goto L44f5c3;
case 4519369u:goto L44f5c9;
case 4519376u:goto L44f5d0;
case 4519378u:goto L44f5d2;
case 4519434u:goto L44f60a;
case 4519452u:goto L44f61c;
case 4519459u:goto L44f623;
case 4519469u:goto L44f62d;
case 4519472u:goto L44f630;
case 4519500u:goto L44f64c;
default:goto out_flags;}
L44f400:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4518912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4518918u);r4=p;}
{u32 x=7211976u,p=r4-4;ST(u32,4,p,x,4518920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4518925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518931u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4518935u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4518942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4518947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4518948u);r4=p;}
r0=LD(u32,4,(7721152u),4518949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518956u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4518961u);
r0=LD(u32,4,(8u+r5),4518967u);
r2=LD(u32,4,(7893980u),4518970u);
ST(u32,4,(20u+r4),r0,4518976u);
r0=LD(u32,4,(120u+r2),4518980u);
r1=LD(u32,4,(12u+r0),4518983u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4518986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f45a;
L44f44f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f45a;
L44f455:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4518997u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f469;
L44f45a:steps+=5;
r1=LD(u32,4,(7244564u),4519002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519008u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4519009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519011u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519017u,4519012u);r4=p;pc=t;goto out;}
L44f469:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4519017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f489;
L44f46e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f489;
L44f472:steps+=3;
r0=LD(u32,4,(0u+r1),4519026u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f489;
L44f478:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f482;
L44f47d:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4519037u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f489;
L44f482:steps+=2;
r0=1u;
goto L44f48b;
L44f489:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44f48b:steps+=12;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),4519056u);
ST(u32,4,(84u+r4),15u,4519060u);
ST(u32,4,(80u+r4),r3,4519068u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4519072u);
ST(u32,4,(104u+r4),r3,4519076u);
r7=LD(u32,4,(120u+r2),4519080u);
r6=LD(u32,4,(12u+r7),4519083u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4519089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f4f0;
L44f4b6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f4f0;
L44f4ba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4519098u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f4c7;
L44f4bf:steps+=3;
r6=LD(u32,4,(8u+r6),4519103u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f4ec;
L44f4c7:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4519116u,4519111u);r4=p;pc=t;goto out;}
L44f4cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f4d8;
L44f4d0:steps+=3;
r6=LD(u32,4,(8u+r6),4519120u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f4da;
L44f4d8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f4da:steps+=4;
r0=LD(u32,4,(16u+r7),4519130u);
r1=LD(u32,4,(60u+r0),4519133u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4519136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f4ec;
L44f4e5:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4519148u,4519143u);r4=p;pc=t;goto out;}
L44f4ec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f4ff;
L44f4f0:steps+=5;
r2=LD(u32,4,(7244580u),4519152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519158u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4519159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519161u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519167u,4519162u);r4=p;pc=t;goto out;}
L44f4ff:steps+=2;
r0=r6;
r2=(1u+r0);
L44f504:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4519172u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4519172u;goto out_flags;}goto L44f504;}
L44f50d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519184u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4519194u,4519189u);r4=p;pc=t;goto out;}
L44f51a:steps+=6;
r0=LD(u32,4,(7893980u),4519194u);
r6=LD(u32,4,(120u+r0),4519199u);
r0=LD(u32,4,(12u+r6),4519202u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4519208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f57a;
L44f52d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f57a;
L44f531:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4519217u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f543;
L44f536:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4519231u,4519226u);r4=p;pc=t;goto out;}
L44f53f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f57a;
L44f543:steps+=3;
r3=LD(u32,4,(8u+r0),4519235u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f57e;
L44f54a:steps+=4;
r0=LD(u32,4,(12u+r6),4519242u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4519248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f56b;
L44f555:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f56b;
L44f559:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4519257u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f57e;
L44f55e:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4519271u,4519266u);r4=p;pc=t;goto out;}
L44f567:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f57e;
L44f56b:steps+=5;
r1=LD(u32,4,(7244576u),4519275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519281u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4519282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519284u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519290u,4519285u);r4=p;pc=t;goto out;}
L44f57a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4519242u;goto out_flags;}goto L44f54a;}
L44f57e:steps+=6;
r2=LD(u32,4,(7893980u),4519294u);
r1=LD(u32,4,(120u+r2),4519300u);
r0=LD(u32,4,(12u+r1),4519303u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4519309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f59b;
L44f592:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f59b;
L44f596:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4519318u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f5a9;
L44f59b:steps+=5;
r0=LD(u32,4,(7244564u),4519323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519328u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4519329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519331u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519337u,4519332u);r4=p;pc=t;goto out;}
L44f5a9:steps+=4;
r0=LD(u32,4,(12u+r1),4519337u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4519343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f5d0;
L44f5b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f5d0;
L44f5b8:steps+=3;
r1=LD(u32,4,(0u+r0),4519352u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f5d0;
L44f5be:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f5c9;
L44f5c3:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4519363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f5d0;
L44f5c9:steps+=2;
r0=1u;
goto L44f5d2;
L44f5d0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44f5d2:steps+=17;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(16u+r4),((r1>>0)&255u),4519383u);
r2=LD(u32,4,(16u+r4),4519387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519391u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4519392u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4519398u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4519402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4519404u);r4=p;}
r0=(104u+r4);
ST(u32,4,(24u+r1),15u,4519410u);
ST(u32,4,(20u+r1),0u,4519417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519424u);r4=p;}
ST(u8,1,(4u+r1),0u,4519425u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4519434u,4519429u);r4=p;pc=t;goto out;}
L44f60a:steps+=6;
r1=LD(u32,4,(60u+r4),4519434u);
r2=LD(u32,4,(16u+r5),4519438u);
r0=LD(u32,4,(56u+r4),4519441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519445u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4519449u),p=r4-4;ST(u32,4,p,4519452u,4519449u);r4=p;pc=t;goto out;}
L44f61c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4519452u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f630;
L44f623:steps+=3;
r1=LD(u32,4,(64u+r4),4519459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4519469u,4519464u);r4=p;pc=t;goto out;}
L44f62d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f630:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),4519474u);
ST(u32,4,(0u+X->fs),r1,4519478u);
{u32 x=LD(u32,4,r4,4519485u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4519486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4519487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4519488u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4519489u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4519500u,4519495u);r4=p;pc=t;goto out;}
L44f64c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4519502u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4519503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44f650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519504u:goto L44f650;
case 4519596u:goto L44f6ac;
case 4519600u:goto L44f6b0;
case 4519605u:goto L44f6b5;
case 4519613u:goto L44f6bd;
case 4519618u:goto L44f6c2;
case 4519622u:goto L44f6c6;
case 4519630u:goto L44f6ce;
case 4519632u:goto L44f6d0;
case 4519643u:goto L44f6db;
case 4519650u:goto L44f6e2;
case 4519652u:goto L44f6e4;
case 4519656u:goto L44f6e8;
case 4519671u:goto L44f6f7;
case 4519680u:goto L44f700;
case 4519689u:goto L44f709;
case 4519702u:goto L44f716;
case 4519721u:goto L44f729;
case 4519725u:goto L44f72d;
case 4519732u:goto L44f734;
case 4519747u:goto L44f743;
case 4519758u:goto L44f74e;
case 4519762u:goto L44f752;
case 4519768u:goto L44f758;
case 4519773u:goto L44f75d;
case 4519778u:goto L44f762;
case 4519785u:goto L44f769;
case 4519787u:goto L44f76b;
case 4519809u:goto L44f781;
case 4519816u:goto L44f788;
case 4519826u:goto L44f792;
case 4519829u:goto L44f795;
case 4519858u:goto L44f7b2;
default:goto out_flags;}
L44f650:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4519504u);r4=p;}
{u32 x=7211928u,p=r4-4;ST(u32,4,p,x,4519506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4519511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519517u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4519521u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4519528u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4519532u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4519533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519535u);r4=p;}
r0=LD(u32,4,(7721152u),4519536u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519543u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4519548u);
r5=LD(u32,4,(68u+r4),4519554u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4519560u);
ST(u32,4,(40u+r4),r3,4519568u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4519572u);
ST(u32,4,(60u+r4),r3,4519576u);
r0=LD(u32,4,(7893980u),4519580u);
r7=LD(u32,4,(120u+r0),4519585u);
r6=LD(u32,4,(12u+r7),4519588u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4519591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f6e8;
L44f6ac:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f6e8;
L44f6b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4519600u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f6bd;
L44f6b5:steps+=3;
r6=LD(u32,4,(8u+r6),4519605u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f6e4;
L44f6bd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4519618u,4519613u);r4=p;pc=t;goto out;}
L44f6c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f6ce;
L44f6c6:steps+=3;
r6=LD(u32,4,(8u+r6),4519622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f6d0;
L44f6ce:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f6d0:steps+=4;
r0=LD(u32,4,(16u+r7),4519632u);
r1=LD(u32,4,(60u+r0),4519635u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4519638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f6e4;
L44f6db:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4519650u,4519645u);r4=p;pc=t;goto out;}
L44f6e2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44f6e4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f6f7;
L44f6e8:steps+=5;
r2=LD(u32,4,(7244580u),4519656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519662u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4519663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519665u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519671u,4519666u);r4=p;pc=t;goto out;}
L44f6f7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L44f700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4519680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4519680u;goto out_flags;}goto L44f700;}
L44f709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519692u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4519702u,4519697u);r4=p;pc=t;goto out;}
L44f716:steps+=6;
r0=LD(u32,4,(7893980u),4519702u);
r1=LD(u32,4,(120u+r0),4519707u);
r0=LD(u32,4,(12u+r1),4519710u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4519716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f734;
L44f729:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f734;
L44f72d:steps+=3;
r0=LD(u32,4,(0u+r0),4519725u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f743;
L44f734:steps+=5;
r2=LD(u32,4,(7244564u),4519732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519738u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4519739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519741u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519747u,4519742u);r4=p;pc=t;goto out;}
L44f743:steps+=4;
r0=LD(u32,4,(12u+r1),4519747u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4519753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f769;
L44f74e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f769;
L44f752:steps+=3;
r1=LD(u32,4,(0u+r0),4519762u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f769;
L44f758:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f762;
L44f75d:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4519773u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f769;
L44f762:steps+=2;
r0=1u;
goto L44f76b;
L44f769:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44f76b:steps+=8;
r2=LD(u32,4,(76u+r4),4519787u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519801u);r4=p;}
r1=(0u+r2+(r5<<0));
{u32 t=LD(u32,4,(80u+r4),4519805u),p=r4-4;ST(u32,4,p,4519809u,4519805u);r4=p;pc=t;goto out;}
L44f781:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4519809u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f795;
L44f788:steps+=3;
r0=LD(u32,4,(24u+r4),4519816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519820u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4519826u,4519821u);r4=p;pc=t;goto out;}
L44f792:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f795:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4519831u);
ST(u32,4,(0u+X->fs),r1,4519835u);
{u32 x=LD(u32,4,r4,4519842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4519843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4519844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4519845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4519846u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4519847u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4519858u,4519853u);r4=p;pc=t;goto out;}
L44f7b2:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4519861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519872u:goto L44f7c0;
case 4519900u:goto L44f7dc;
case 4519904u:goto L44f7e0;
case 4519909u:goto L44f7e5;
case 4519918u:goto L44f7ee;
case 4519922u:goto L44f7f2;
case 4519933u:goto L44f7fd;
case 4519941u:goto L44f805;
case 4519945u:goto L44f809;
case 4519950u:goto L44f80e;
case 4519959u:goto L44f817;
case 4519963u:goto L44f81b;
case 4519978u:goto L44f82a;
case 4519988u:goto L44f834;
case 4520007u:goto L44f847;
case 4520035u:goto L44f863;
default:goto out_flags;}
L44f7c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4519872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4519878u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4519886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519887u);r4=p;}
r6=LD(u32,4,(120u+r0),4519888u);
r0=LD(u32,4,(12u+r6),4519891u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4519894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519897u);r4=p;}
if(!cf)goto L44f82a;
L44f7dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f82a;
L44f7e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4519904u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f7f2;
L44f7e5:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4519918u,4519913u);r4=p;pc=t;goto out;}
L44f7ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f82a;
L44f7f2:steps+=4;
r0=LD(u32,4,(8u+r0),4519922u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4519927u);
if(!zf)goto L44f834;
L44f7fd:steps+=3;
r0=LD(u32,4,(12u+r6),4519933u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4519936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f81b;
L44f805:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f81b;
L44f809:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4519945u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f834;
L44f80e:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4519959u,4519954u);r4=p;pc=t;goto out;}
L44f817:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f834;
L44f81b:steps+=5;
r1=LD(u32,4,(7244576u),4519963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519969u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4519970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519972u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4519978u,4519973u);r4=p;pc=t;goto out;}
L44f82a:steps+=2;
ST(u32,4,(16u+r4),0u,4519978u);
{if(steps>=X->end){pc=4519933u;goto out_flags;}goto L44f7fd;}
L44f834:steps+=4;
r2=LD(u32,4,(7893980u),4519988u);
r3=LD(u32,4,(120u+r2),4519994u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4520007u,4520002u);r4=p;pc=t;goto out;}
L44f847:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520007u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520007u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520011u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520011u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),4520015u);
r2=LD(u32,4,(8u+r5),4520019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520022u);r4=p;}
r1=LD(u32,4,(16u+r5),4520023u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4520026u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520026u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520029u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4520032u),p=r4-4;ST(u32,4,p,4520035u,4520032u);r4=p;pc=t;goto out;}
L44f863:steps+=7;
{u32 x=LD(u32,4,r4,4520035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520036u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4520039u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4520042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4520043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44f870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520048u:goto L44f870;
case 4520149u:goto L44f8d5;
case 4520153u:goto L44f8d9;
case 4520158u:goto L44f8de;
case 4520166u:goto L44f8e6;
case 4520171u:goto L44f8eb;
case 4520175u:goto L44f8ef;
case 4520183u:goto L44f8f7;
case 4520185u:goto L44f8f9;
case 4520196u:goto L44f904;
case 4520203u:goto L44f90b;
case 4520205u:goto L44f90d;
case 4520209u:goto L44f911;
case 4520223u:goto L44f91f;
case 4520228u:goto L44f924;
case 4520237u:goto L44f92d;
case 4520250u:goto L44f93a;
case 4520270u:goto L44f94e;
case 4520274u:goto L44f952;
case 4520279u:goto L44f957;
case 4520288u:goto L44f960;
case 4520292u:goto L44f964;
case 4520303u:goto L44f96f;
case 4520314u:goto L44f97a;
case 4520318u:goto L44f97e;
case 4520323u:goto L44f983;
case 4520332u:goto L44f98c;
case 4520336u:goto L44f990;
case 4520351u:goto L44f99f;
case 4520357u:goto L44f9a5;
case 4520376u:goto L44f9b8;
case 4520380u:goto L44f9bc;
case 4520385u:goto L44f9c1;
case 4520394u:goto L44f9ca;
case 4520398u:goto L44f9ce;
case 4520405u:goto L44f9d5;
case 4520416u:goto L44f9e0;
case 4520420u:goto L44f9e4;
case 4520425u:goto L44f9e9;
case 4520434u:goto L44f9f2;
case 4520438u:goto L44f9f6;
case 4520453u:goto L44fa05;
case 4520457u:goto L44fa09;
case 4520469u:goto L44fa15;
case 4520524u:goto L44fa4c;
case 4520536u:goto L44fa58;
case 4520571u:goto L44fa7b;
case 4520581u:goto L44fa85;
case 4520584u:goto L44fa88;
case 4520615u:goto L44faa7;
default:goto out_flags;}
L44f870:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4520048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4520054u);r4=p;}
{u32 x=7211880u,p=r4-4;ST(u32,4,p,x,4520056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4520061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520067u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4520071u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4520078u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520084u);r4=p;}
r0=LD(u32,4,(7721152u),4520085u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520092u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4520097u);
r0=LD(u32,4,(8u+r5),4520103u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r0,4520108u);
ST(u32,4,(84u+r4),15u,4520112u);
ST(u32,4,(80u+r4),r3,4520120u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4520124u);
ST(u32,4,(104u+r4),r3,4520128u);
r1=LD(u32,4,(7893980u),4520132u);
r7=LD(u32,4,(120u+r1),4520138u);
r6=LD(u32,4,(12u+r7),4520141u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4520144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f911;
L44f8d5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f911;
L44f8d9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4520153u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f8e6;
L44f8de:steps+=3;
r6=LD(u32,4,(8u+r6),4520158u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f90d;
L44f8e6:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4520171u,4520166u);r4=p;pc=t;goto out;}
L44f8eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f8f7;
L44f8ef:steps+=3;
r6=LD(u32,4,(8u+r6),4520175u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f8f9;
L44f8f7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f8f9:steps+=4;
r0=LD(u32,4,(16u+r7),4520185u);
r2=LD(u32,4,(60u+r0),4520188u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4520191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f90d;
L44f904:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4520203u,4520198u);r4=p;pc=t;goto out;}
L44f90b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44f90d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f91f;
L44f911:steps+=5;
r0=LD(u32,4,(7244580u),4520209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520214u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4520215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520217u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4520223u,4520218u);r4=p;pc=t;goto out;}
L44f91f:steps+=2;
r0=r6;
r2=(1u+r0);
L44f924:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4520228u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4520228u;goto out_flags;}goto L44f924;}
L44f92d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520240u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4520250u,4520245u);r4=p;pc=t;goto out;}
L44f93a:steps+=6;
r1=LD(u32,4,(7893980u),4520250u);
r6=LD(u32,4,(120u+r1),4520256u);
r0=LD(u32,4,(12u+r6),4520259u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4520265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f99f;
L44f94e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f99f;
L44f952:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4520274u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f964;
L44f957:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4520288u,4520283u);r4=p;pc=t;goto out;}
L44f960:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f99f;
L44f964:steps+=4;
r0=LD(u32,4,(8u+r0),4520292u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4520297u);
if(!zf)goto L44f9a5;
L44f96f:steps+=4;
r0=LD(u32,4,(12u+r6),4520303u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4520309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f990;
L44f97a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f990;
L44f97e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4520318u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f9a5;
L44f983:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4520332u,4520327u);r4=p;pc=t;goto out;}
L44f98c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f9a5;
L44f990:steps+=5;
r2=LD(u32,4,(7244576u),4520336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520342u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4520343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520345u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4520351u,4520346u);r4=p;pc=t;goto out;}
L44f99f:steps+=2;
ST(u32,4,(16u+r4),r3,4520351u);
{if(steps>=X->end){pc=4520303u;goto out_flags;}goto L44f96f;}
L44f9a5:steps+=6;
r0=LD(u32,4,(7893980u),4520357u);
r3=LD(u32,4,(120u+r0),4520362u);
r0=LD(u32,4,(12u+r3),4520365u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4520371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fa05;
L44f9b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fa05;
L44f9bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4520380u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f9ce;
L44f9c1:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4520394u,4520389u);r4=p;pc=t;goto out;}
L44f9ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fa05;
L44f9ce:steps+=3;
r6=LD(u32,4,(8u+r0),4520398u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fa09;
L44f9d5:steps+=4;
r0=LD(u32,4,(12u+r3),4520405u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4520411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f9f6;
L44f9e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f9f6;
L44f9e4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4520420u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fa09;
L44f9e9:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4520434u,4520429u);r4=p;pc=t;goto out;}
L44f9f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fa09;
L44f9f6:steps+=5;
r1=LD(u32,4,(7244576u),4520438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520444u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4520445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520447u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4520453u,4520448u);r4=p;pc=t;goto out;}
L44fa05:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4520405u;goto out_flags;}goto L44f9d5;}
L44fa09:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520461u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4520462u);r4=p;}
{u32 t=4225264u,p=r4-4;ST(u32,4,p,4520469u,4520464u);r4=p;pc=t;goto out;}
L44fa15:steps+=17;
r0=LD(u32,4,(28u+r4),4520469u);
r1=LD(u32,4,(24u+r4),4520473u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520482u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4520488u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4520492u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4520494u);r4=p;}
r2=(108u+r4);
ST(u32,4,(24u+r1),15u,4520500u);
ST(u32,4,(20u+r1),0u,4520507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520514u);r4=p;}
ST(u8,1,(4u+r1),0u,4520515u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4520524u,4520519u);r4=p;pc=t;goto out;}
L44fa4c:steps+=4;
r0=LD(u32,4,(16u+r5),4520524u);
r1=LD(u32,4,(64u+r4),4520527u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4520533u),p=r4-4;ST(u32,4,p,4520536u,4520533u);r4=p;pc=t;goto out;}
L44fa58:steps+=9;
r2=LD(u32,4,(7893980u),4520536u);
r1=LD(u32,4,(120u+r2),4520542u);
r2=LD(u32,4,(8u+r1),4520545u);
ST(u32,4,(8u+r2),r0,4520548u);
r0=16u;
ST(u32,4,(0u+r2),4u,4520556u);
{u32 x=LD(u32,4,(8u+r1),4520562u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4520562u);}
{u32 x=LD(u32,4,(84u+r4),4520565u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fa88;
L44fa7b:steps+=3;
r0=LD(u32,4,(64u+r4),4520571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520575u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4520581u,4520576u);r4=p;pc=t;goto out;}
L44fa85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44fa88:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),4520589u);
ST(u32,4,(0u+X->fs),r1,4520593u);
{u32 x=LD(u32,4,r4,4520600u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4520601u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4520603u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4520604u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4520615u,4520610u);r4=p;pc=t;goto out;}
L44faa7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4520617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4520618u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44fab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520624u:goto L44fab0;
case 4520652u:goto L44facc;
case 4520656u:goto L44fad0;
case 4520661u:goto L44fad5;
case 4520670u:goto L44fade;
case 4520674u:goto L44fae2;
case 4520685u:goto L44faed;
case 4520693u:goto L44faf5;
case 4520697u:goto L44faf9;
case 4520702u:goto L44fafe;
case 4520711u:goto L44fb07;
case 4520715u:goto L44fb0b;
case 4520730u:goto L44fb1a;
case 4520740u:goto L44fb24;
case 4520759u:goto L44fb37;
case 4520782u:goto L44fb4e;
case 4520786u:goto L44fb52;
case 4520793u:goto L44fb59;
case 4520808u:goto L44fb68;
case 4520819u:goto L44fb73;
case 4520823u:goto L44fb77;
case 4520829u:goto L44fb7d;
case 4520834u:goto L44fb82;
case 4520840u:goto L44fb88;
case 4520847u:goto L44fb8f;
case 4520849u:goto L44fb91;
case 4520869u:goto L44fba5;
case 4520873u:goto L44fba9;
case 4520878u:goto L44fbae;
case 4520893u:goto L44fbbd;
case 4520904u:goto L44fbc8;
case 4520908u:goto L44fbcc;
case 4520914u:goto L44fbd2;
case 4520919u:goto L44fbd7;
case 4520925u:goto L44fbdd;
case 4520932u:goto L44fbe4;
case 4520934u:goto L44fbe6;
case 4520970u:goto L44fc0a;
default:goto out_flags;}
L44fab0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4520624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4520630u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520639u);r4=p;}
r6=LD(u32,4,(120u+r0),4520640u);
r0=LD(u32,4,(12u+r6),4520643u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4520646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520649u);r4=p;}
if(!cf)goto L44fb1a;
L44facc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb1a;
L44fad0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4520656u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fae2;
L44fad5:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4520670u,4520665u);r4=p;pc=t;goto out;}
L44fade:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb1a;
L44fae2:steps+=4;
r0=LD(u32,4,(8u+r0),4520674u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4520679u);
if(!zf)goto L44fb24;
L44faed:steps+=3;
r0=LD(u32,4,(12u+r6),4520685u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4520688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fb0b;
L44faf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb0b;
L44faf9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4520697u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb24;
L44fafe:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4520711u,4520706u);r4=p;pc=t;goto out;}
L44fb07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fb24;
L44fb0b:steps+=5;
r1=LD(u32,4,(7244576u),4520715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520721u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4520722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520724u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4520730u,4520725u);r4=p;pc=t;goto out;}
L44fb1a:steps+=2;
ST(u32,4,(12u+r4),0u,4520730u);
{if(steps>=X->end){pc=4520685u;goto out_flags;}goto L44faed;}
L44fb24:steps+=4;
r2=LD(u32,4,(7893980u),4520740u);
r3=LD(u32,4,(120u+r2),4520746u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4520759u,4520754u);r4=p;pc=t;goto out;}
L44fb37:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520759u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520759u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),4520763u);
r0=LD(u32,4,(120u+r0),4520768u);
r1=LD(u32,4,(12u+r0),4520771u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4520777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fb59;
L44fb4e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb59;
L44fb52:steps+=3;
r1=LD(u32,4,(0u+r1),4520786u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb68;
L44fb59:steps+=5;
r1=LD(u32,4,(7244564u),4520793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520799u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4520800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520802u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4520808u,4520803u);r4=p;pc=t;goto out;}
L44fb68:steps+=4;
r1=LD(u32,4,(12u+r0),4520808u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4520814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fb8f;
L44fb73:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb8f;
L44fb77:steps+=3;
r2=LD(u32,4,(0u+r1),4520823u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb8f;
L44fb7d:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fb88;
L44fb82:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4520834u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fb8f;
L44fb88:steps+=2;
r1=1u;
goto L44fb91;
L44fb8f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L44fb91:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4520851u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4520860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r2>>0)&255u),4520863u);
if(!cf)goto L44fbae;
L44fba5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fbae;
L44fba9:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4520873u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fbbd;
L44fbae:steps+=5;
r1=LD(u32,4,(7244564u),4520878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520884u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4520885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520887u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4520893u,4520888u);r4=p;pc=t;goto out;}
L44fbbd:steps+=4;
r1=LD(u32,4,(12u+r0),4520893u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4520899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fbe4;
L44fbc8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fbe4;
L44fbcc:steps+=3;
r0=LD(u32,4,(0u+r1),4520908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fbe4;
L44fbd2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fbdd;
L44fbd7:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4520919u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fbe4;
L44fbdd:steps+=2;
r0=1u;
goto L44fbe6;
L44fbe4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44fbe6:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520934u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),4520940u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520947u);r4=p;}
r2=LD(u32,4,(16u+r5),4520948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520951u);r4=p;}
r0=LD(u32,4,(8u+r5),4520952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520955u);r4=p;}
r1=LD(u32,4,(24u+r4),4520956u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4520960u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520960u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520963u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4520967u),p=r4-4;ST(u32,4,p,4520970u,4520967u);r4=p;pc=t;goto out;}
L44fc0a:steps+=7;
{u32 x=LD(u32,4,r4,4520970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520971u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4520974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4520977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4520978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44fc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520992u:goto L44fc20;
case 4521020u:goto L44fc3c;
case 4521024u:goto L44fc40;
case 4521029u:goto L44fc45;
case 4521038u:goto L44fc4e;
case 4521042u:goto L44fc52;
case 4521053u:goto L44fc5d;
case 4521061u:goto L44fc65;
case 4521065u:goto L44fc69;
case 4521070u:goto L44fc6e;
case 4521079u:goto L44fc77;
case 4521083u:goto L44fc7b;
case 4521098u:goto L44fc8a;
case 4521108u:goto L44fc94;
case 4521128u:goto L44fca8;
case 4521132u:goto L44fcac;
case 4521137u:goto L44fcb1;
case 4521146u:goto L44fcba;
case 4521150u:goto L44fcbe;
case 4521157u:goto L44fcc5;
case 4521168u:goto L44fcd0;
case 4521172u:goto L44fcd4;
case 4521177u:goto L44fcd9;
case 4521186u:goto L44fce2;
case 4521190u:goto L44fce6;
case 4521204u:goto L44fcf4;
case 4521208u:goto L44fcf8;
case 4521228u:goto L44fd0c;
case 4521232u:goto L44fd10;
case 4521239u:goto L44fd17;
case 4521254u:goto L44fd26;
case 4521265u:goto L44fd31;
case 4521269u:goto L44fd35;
case 4521275u:goto L44fd3b;
case 4521280u:goto L44fd40;
case 4521286u:goto L44fd46;
case 4521293u:goto L44fd4d;
case 4521295u:goto L44fd4f;
case 4521319u:goto L44fd67;
default:goto out_flags;}
L44fc20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4520992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4520998u);
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521007u);r4=p;}
r6=LD(u32,4,(120u+r0),4521008u);
r0=LD(u32,4,(12u+r6),4521011u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521017u);r4=p;}
if(!cf)goto L44fc8a;
L44fc3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc8a;
L44fc40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc52;
L44fc45:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521038u,4521033u);r4=p;pc=t;goto out;}
L44fc4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc8a;
L44fc52:steps+=4;
r0=LD(u32,4,(8u+r0),4521042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4521047u);
if(!zf)goto L44fc94;
L44fc5d:steps+=3;
r0=LD(u32,4,(12u+r6),4521053u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fc7b;
L44fc65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc7b;
L44fc69:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521065u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc94;
L44fc6e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521079u,4521074u);r4=p;pc=t;goto out;}
L44fc77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fc94;
L44fc7b:steps+=5;
r1=LD(u32,4,(7244576u),4521083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521089u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4521090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521092u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521098u,4521093u);r4=p;pc=t;goto out;}
L44fc8a:steps+=2;
ST(u32,4,(12u+r4),0u,4521098u);
{if(steps>=X->end){pc=4521053u;goto out_flags;}goto L44fc5d;}
L44fc94:steps+=6;
r2=LD(u32,4,(7893980u),4521108u);
r6=LD(u32,4,(120u+r2),4521114u);
r0=LD(u32,4,(12u+r6),4521117u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fcf4;
L44fca8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fcf4;
L44fcac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521132u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fcbe;
L44fcb1:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521146u,4521141u);r4=p;pc=t;goto out;}
L44fcba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fcf4;
L44fcbe:steps+=3;
r3=LD(u32,4,(8u+r0),4521150u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fcf8;
L44fcc5:steps+=4;
r0=LD(u32,4,(12u+r6),4521157u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fce6;
L44fcd0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fce6;
L44fcd4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521172u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fcf8;
L44fcd9:steps+=2;
r7=(64u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521186u,4521181u);r4=p;pc=t;goto out;}
L44fce2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fcf8;
L44fce6:steps+=5;
r0=LD(u32,4,(7244576u),4521190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521195u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4521196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521198u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521204u,4521199u);r4=p;pc=t;goto out;}
L44fcf4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4521157u;goto out_flags;}goto L44fcc5;}
L44fcf8:steps+=6;
r1=LD(u32,4,(7893980u),4521208u);
r1=LD(u32,4,(120u+r1),4521214u);
r0=LD(u32,4,(12u+r1),4521217u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4521223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fd17;
L44fd0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fd17;
L44fd10:steps+=3;
r0=LD(u32,4,(0u+r0),4521232u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fd26;
L44fd17:steps+=5;
r2=LD(u32,4,(7244564u),4521239u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521245u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4521246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521248u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521254u,4521249u);r4=p;pc=t;goto out;}
L44fd26:steps+=4;
r0=LD(u32,4,(12u+r1),4521254u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4521260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fd4d;
L44fd31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fd4d;
L44fd35:steps+=3;
r1=LD(u32,4,(0u+r0),4521269u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fd4d;
L44fd3b:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fd46;
L44fd40:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4521280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fd4d;
L44fd46:steps+=2;
r0=1u;
goto L44fd4f;
L44fd4d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44fd4f:steps+=10;
r1=LD(u32,4,(12u+r4),4521295u);
r2=LD(u32,4,(16u+r5),4521299u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521307u);r4=p;}
r0=LD(u32,4,(8u+r5),4521308u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521312u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4521316u),p=r4-4;ST(u32,4,p,4521319u,4521316u);r4=p;pc=t;goto out;}
L44fd67:steps+=7;
{u32 x=LD(u32,4,r4,4521319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4521320u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4521323u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4521326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4521327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44fd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521328u:goto L44fd70;
case 4521409u:goto L44fdc1;
case 4521413u:goto L44fdc5;
case 4521418u:goto L44fdca;
case 4521427u:goto L44fdd3;
case 4521431u:goto L44fdd7;
case 4521442u:goto L44fde2;
case 4521450u:goto L44fdea;
case 4521454u:goto L44fdee;
case 4521459u:goto L44fdf3;
case 4521468u:goto L44fdfc;
case 4521472u:goto L44fe00;
case 4521487u:goto L44fe0f;
case 4521493u:goto L44fe15;
case 4521532u:goto L44fe3c;
case 4521536u:goto L44fe40;
case 4521541u:goto L44fe45;
case 4521549u:goto L44fe4d;
case 4521554u:goto L44fe52;
case 4521558u:goto L44fe56;
case 4521566u:goto L44fe5e;
case 4521568u:goto L44fe60;
case 4521579u:goto L44fe6b;
case 4521586u:goto L44fe72;
case 4521588u:goto L44fe74;
case 4521592u:goto L44fe78;
case 4521607u:goto L44fe87;
case 4521616u:goto L44fe90;
case 4521625u:goto L44fe99;
case 4521638u:goto L44fea6;
case 4521673u:goto L44fec9;
case 4521691u:goto L44fedb;
case 4521698u:goto L44fee2;
case 4521708u:goto L44feec;
case 4521711u:goto L44feef;
case 4521739u:goto L44ff0b;
default:goto out_flags;}
L44fd70:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4521328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4521334u);r4=p;}
{u32 x=7211832u,p=r4-4;ST(u32,4,p,x,4521336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4521341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521347u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4521351u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4521358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521364u);r4=p;}
r0=LD(u32,4,(7721152u),4521365u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521372u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4521377u);
r0=LD(u32,4,(8u+r5),4521383u);
r1=LD(u32,4,(7893980u),4521386u);
r6=LD(u32,4,(120u+r1),4521392u);
ST(u32,4,(20u+r4),r0,4521395u);
r0=LD(u32,4,(12u+r6),4521399u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fe0f;
L44fdc1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe0f;
L44fdc5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521413u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fdd7;
L44fdca:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521427u,4521422u);r4=p;pc=t;goto out;}
L44fdd3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe0f;
L44fdd7:steps+=4;
r0=LD(u32,4,(8u+r0),4521431u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4521436u);
if(!zf)goto L44fe15;
L44fde2:steps+=3;
r0=LD(u32,4,(12u+r6),4521442u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fe00;
L44fdea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe00;
L44fdee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521454u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe15;
L44fdf3:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521468u,4521463u);r4=p;pc=t;goto out;}
L44fdfc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fe15;
L44fe00:steps+=5;
r2=LD(u32,4,(7244576u),4521472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521478u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4521479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521481u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521487u,4521482u);r4=p;pc=t;goto out;}
L44fe0f:steps+=2;
ST(u32,4,(16u+r4),r3,4521487u);
{if(steps>=X->end){pc=4521442u;goto out_flags;}goto L44fde2;}
L44fe15:steps+=10;
ST(u32,4,(84u+r4),15u,4521493u);
ST(u32,4,(80u+r4),r3,4521501u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4521505u);
ST(u32,4,(104u+r4),r3,4521509u);
r0=LD(u32,4,(7893980u),4521513u);
r7=LD(u32,4,(120u+r0),4521518u);
r6=LD(u32,4,(12u+r7),4521521u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4521527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fe78;
L44fe3c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe78;
L44fe40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4521536u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fe4d;
L44fe45:steps+=3;
r6=LD(u32,4,(8u+r6),4521541u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44fe74;
L44fe4d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4521554u,4521549u);r4=p;pc=t;goto out;}
L44fe52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe5e;
L44fe56:steps+=3;
r6=LD(u32,4,(8u+r6),4521558u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44fe60;
L44fe5e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44fe60:steps+=4;
r0=LD(u32,4,(16u+r7),4521568u);
r1=LD(u32,4,(60u+r0),4521571u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4521574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fe74;
L44fe6b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4521586u,4521581u);r4=p;pc=t;goto out;}
L44fe72:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44fe74:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fe87;
L44fe78:steps+=5;
r2=LD(u32,4,(7244580u),4521592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521598u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4521599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521601u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521607u,4521602u);r4=p;pc=t;goto out;}
L44fe87:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L44fe90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4521616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4521616u;goto out_flags;}goto L44fe90;}
L44fe99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521628u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4521638u,4521633u);r4=p;pc=t;goto out;}
L44fea6:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4521643u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4521647u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521649u);r4=p;}
r0=(96u+r4);
ST(u32,4,(24u+r1),15u,4521654u);
ST(u32,4,(20u+r1),r3,4521661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521664u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4521665u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4521673u,4521668u);r4=p;pc=t;goto out;}
L44fec9:steps+=6;
r1=LD(u32,4,(44u+r4),4521673u);
r2=LD(u32,4,(16u+r5),4521677u);
r0=LD(u32,4,(48u+r4),4521680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521684u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4521688u),p=r4-4;ST(u32,4,p,4521691u,4521688u);r4=p;pc=t;goto out;}
L44fedb:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4521691u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44feef;
L44fee2:steps+=3;
r1=LD(u32,4,(64u+r4),4521698u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4521708u,4521703u);r4=p;pc=t;goto out;}
L44feec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44feef:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),4521713u);
ST(u32,4,(0u+X->fs),r1,4521717u);
{u32 x=LD(u32,4,r4,4521724u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4521725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4521726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4521727u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4521728u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4521739u,4521734u);r4=p;pc=t;goto out;}
L44ff0b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4521741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4521742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f44ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521744u:goto L44ff10;
case 4521772u:goto L44ff2c;
case 4521776u:goto L44ff30;
case 4521781u:goto L44ff35;
case 4521790u:goto L44ff3e;
case 4521794u:goto L44ff42;
case 4521805u:goto L44ff4d;
case 4521813u:goto L44ff55;
case 4521817u:goto L44ff59;
case 4521822u:goto L44ff5e;
case 4521831u:goto L44ff67;
case 4521835u:goto L44ff6b;
case 4521850u:goto L44ff7a;
case 4521860u:goto L44ff84;
case 4521879u:goto L44ff97;
case 4521902u:goto L44ffae;
case 4521906u:goto L44ffb2;
case 4521911u:goto L44ffb7;
case 4521920u:goto L44ffc0;
case 4521924u:goto L44ffc4;
case 4521935u:goto L44ffcf;
case 4521946u:goto L44ffda;
case 4521950u:goto L44ffde;
case 4521955u:goto L44ffe3;
case 4521964u:goto L44ffec;
case 4521968u:goto L44fff0;
case 4521983u:goto L44ffff;
case 4521993u:goto L450009;
case 4522013u:goto L45001d;
case 4522017u:goto L450021;
case 4522022u:goto L450026;
case 4522031u:goto L45002f;
case 4522035u:goto L450033;
case 4522042u:goto L45003a;
case 4522053u:goto L450045;
case 4522057u:goto L450049;
case 4522060u:goto L45004c;
case 4522062u:goto L45004e;
case 4522067u:goto L450053;
case 4522071u:goto L450057;
case 4522075u:goto L45005b;
case 4522076u:goto L45005c;
case 4522089u:goto L450069;
case 4522093u:goto L45006d;
case 4522123u:goto L45008b;
default:goto out_flags;}
L44ff10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4521744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4521750u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521759u);r4=p;}
r6=LD(u32,4,(120u+r0),4521760u);
r0=LD(u32,4,(12u+r6),4521763u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521769u);r4=p;}
if(!cf)goto L44ff7a;
L44ff2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ff7a;
L44ff30:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521776u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ff42;
L44ff35:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521790u,4521785u);r4=p;pc=t;goto out;}
L44ff3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ff7a;
L44ff42:steps+=4;
r0=LD(u32,4,(8u+r0),4521794u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4521799u);
if(!zf)goto L44ff84;
L44ff4d:steps+=3;
r0=LD(u32,4,(12u+r6),4521805u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ff6b;
L44ff55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ff6b;
L44ff59:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521817u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ff84;
L44ff5e:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521831u,4521826u);r4=p;pc=t;goto out;}
L44ff67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ff84;
L44ff6b:steps+=5;
r1=LD(u32,4,(7244576u),4521835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521841u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4521842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521844u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521850u,4521845u);r4=p;pc=t;goto out;}
L44ff7a:steps+=2;
ST(u32,4,(16u+r4),0u,4521850u);
{if(steps>=X->end){pc=4521805u;goto out_flags;}goto L44ff4d;}
L44ff84:steps+=4;
r2=LD(u32,4,(7893980u),4521860u);
r3=LD(u32,4,(120u+r2),4521866u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4521879u,4521874u);r4=p;pc=t;goto out;}
L44ff97:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4521879u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4521879u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),4521883u);
r6=LD(u32,4,(120u+r0),4521888u);
r0=LD(u32,4,(12u+r6),4521891u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ffff;
L44ffae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ffff;
L44ffb2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521906u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ffc4;
L44ffb7:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521920u,4521915u);r4=p;pc=t;goto out;}
L44ffc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ffff;
L44ffc4:steps+=4;
r0=LD(u32,4,(8u+r0),4521924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4521929u);
if(!zf)goto L450009;
L44ffcf:steps+=4;
r0=LD(u32,4,(12u+r6),4521935u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4521941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fff0;
L44ffda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fff0;
L44ffde:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4521950u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450009;
L44ffe3:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4521964u,4521959u);r4=p;pc=t;goto out;}
L44ffec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450009;
L44fff0:steps+=5;
r1=LD(u32,4,(7244576u),4521968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521974u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4521975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521977u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4521983u,4521978u);r4=p;pc=t;goto out;}
L44ffff:steps+=2;
ST(u32,4,(12u+r4),0u,4521983u);
{if(steps>=X->end){pc=4521935u;goto out_flags;}goto L44ffcf;}
L450009:steps+=6;
r2=LD(u32,4,(7893980u),4521993u);
r6=LD(u32,4,(120u+r2),4521999u);
r0=LD(u32,4,(12u+r6),4522002u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4522008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L450069;
L45001d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450069;
L450021:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4522017u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450033;
L450026:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4522031u,4522026u);r4=p;pc=t;goto out;}
L45002f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450069;
L450033:steps+=3;
r3=LD(u32,4,(8u+r0),4522035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45006d;
L45003a:steps+=4;
r0=LD(u32,4,(12u+r6),4522042u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4522048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45005b;
L450045:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45005b;
L450049:steps+=1;
{u32 x=LD(u32,4,(0u+r0),4522057u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L45004c:steps+=1;
if(zf)goto L45006d;
L45004e:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4522071u,4522066u);r4=p;pc=t;goto out;}
L450053:steps+=2;
r1=2231378591u;
X->fpc=4522072u;X->fault=2;goto fault;
L450057:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45006d;
L45005b:steps+=5;
r0=LD(u32,4,(7244576u),4522075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522080u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4522081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522083u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522089u,4522084u);r4=p;pc=t;goto out;}
L45005c:steps+=3;
{u32 x=LD(u8,1,(1783627886u+r3),4522076u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1783627886u+r3),z,4522076u);}
{u32 x=((r0>>0)&255u),y=(86u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522089u,4522084u);r4=p;pc=t;goto out;}
L450069:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4522042u;goto out_flags;}goto L45003a;}
L45006d:steps+=12;
r1=LD(u32,4,(12u+r4),4522093u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4522097u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522097u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r4),4522101u);
r0=LD(u32,4,(16u+r5),4522105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522110u);r4=p;}
r1=LD(u32,4,(8u+r5),4522111u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4522114u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522117u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4522120u),p=r4-4;ST(u32,4,p,4522123u,4522120u);r4=p;pc=t;goto out;}
L45008b:steps+=7;
{u32 x=LD(u32,4,r4,4522123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4522124u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4522127u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4522130u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4522131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4500a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4522144u:goto L4500a0;
case 4522163u:goto L4500b3;
case 4522167u:goto L4500b7;
case 4522172u:goto L4500bc;
case 4522187u:goto L4500cb;
case 4522192u:goto L4500d0;
case 4522196u:goto L4500d4;
case 4522202u:goto L4500da;
case 4522207u:goto L4500df;
case 4522213u:goto L4500e5;
case 4522220u:goto L4500ec;
case 4522222u:goto L4500ee;
case 4522242u:goto L450102;
case 4522246u:goto L450106;
case 4522251u:goto L45010b;
case 4522266u:goto L45011a;
case 4522277u:goto L450125;
case 4522281u:goto L450129;
case 4522287u:goto L45012f;
case 4522292u:goto L450134;
case 4522298u:goto L45013a;
case 4522305u:goto L450141;
case 4522307u:goto L450143;
case 4522326u:goto L450156;
case 4522330u:goto L45015a;
case 4522335u:goto L45015f;
case 4522350u:goto L45016e;
case 4522361u:goto L450179;
case 4522365u:goto L45017d;
case 4522371u:goto L450183;
case 4522376u:goto L450188;
case 4522382u:goto L45018e;
case 4522389u:goto L450195;
case 4522391u:goto L450197;
case 4522421u:goto L4501b5;
default:goto out_flags;}
L4500a0:steps+=6;
r0=LD(u32,4,(7893980u),4522144u);
r0=LD(u32,4,(120u+r0),4522149u);
r1=LD(u32,4,(12u+r0),4522152u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4522158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4500bc;
L4500b3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4500bc;
L4500b7:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4522167u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4500cb;
L4500bc:steps+=5;
r1=LD(u32,4,(7244564u),4522172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522178u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4522179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522181u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522187u,4522182u);r4=p;pc=t;goto out;}
L4500cb:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4522187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4500ec;
L4500d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4500ec;
L4500d4:steps+=3;
r2=LD(u32,4,(0u+r1),4522196u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4500ec;
L4500da:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4500e5;
L4500df:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4522207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4500ec;
L4500e5:steps+=2;
r1=1u;
goto L4500ee;
L4500ec:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4500ee:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4522224u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4522233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r4),((r2>>0)&255u),4522236u);
if(!cf)goto L45010b;
L450102:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45010b;
L450106:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4522246u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45011a;
L45010b:steps+=5;
r1=LD(u32,4,(7244564u),4522251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522257u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4522258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522260u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522266u,4522261u);r4=p;pc=t;goto out;}
L45011a:steps+=4;
r1=LD(u32,4,(12u+r0),4522266u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4522272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L450141;
L450125:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450141;
L450129:steps+=3;
r2=LD(u32,4,(0u+r1),4522281u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450141;
L45012f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45013a;
L450134:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4522292u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450141;
L45013a:steps+=2;
r1=1u;
goto L450143;
L450141:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L450143:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4522309u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4522318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r4),((r2>>0)&255u),4522321u);
if(!cf)goto L45015f;
L450156:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45015f;
L45015a:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4522330u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45016e;
L45015f:steps+=5;
r1=LD(u32,4,(7244564u),4522335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522341u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4522342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522344u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522350u,4522345u);r4=p;pc=t;goto out;}
L45016e:steps+=4;
r1=LD(u32,4,(12u+r0),4522350u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4522356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L450195;
L450179:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450195;
L45017d:steps+=3;
r0=LD(u32,4,(0u+r1),4522365u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450195;
L450183:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45018e;
L450188:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4522376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450195;
L45018e:steps+=2;
r0=1u;
goto L450197;
L450195:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450197:steps+=11;
r1=LD(u32,4,(4u+r4),4522391u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),4522397u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522403u);r4=p;}
r2=LD(u32,4,(24u+r4),4522404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522408u);r4=p;}
r0=LD(u32,4,(20u+r4),4522409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522413u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(28u+r4),4522417u),p=r4-4;ST(u32,4,p,4522421u,4522417u);r4=p;pc=t;goto out;}
L4501b5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4522426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4501c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4522432u:goto L4501c0;
case 4522533u:goto L450225;
case 4522534u:goto L450226;
case 4522537u:goto L450229;
case 4522542u:goto L45022e;
case 4522550u:goto L450236;
case 4522555u:goto L45023b;
case 4522559u:goto L45023f;
case 4522567u:goto L450247;
case 4522569u:goto L450249;
case 4522580u:goto L450254;
case 4522587u:goto L45025b;
case 4522589u:goto L45025d;
case 4522593u:goto L450261;
case 4522607u:goto L45026f;
case 4522612u:goto L450274;
case 4522621u:goto L45027d;
case 4522634u:goto L45028a;
case 4522653u:goto L45029d;
case 4522676u:goto L4502b4;
case 4522698u:goto L4502ca;
case 4522722u:goto L4502e2;
case 4522726u:goto L4502e6;
case 4522731u:goto L4502eb;
case 4522740u:goto L4502f4;
case 4522744u:goto L4502f8;
case 4522751u:goto L4502ff;
case 4522762u:goto L45030a;
case 4522766u:goto L45030e;
case 4522771u:goto L450313;
case 4522780u:goto L45031c;
case 4522784u:goto L450320;
case 4522799u:goto L45032f;
case 4522803u:goto L450333;
case 4522815u:goto L45033f;
case 4522867u:goto L450373;
case 4522874u:goto L45037a;
case 4522884u:goto L450384;
case 4522887u:goto L450387;
case 4522915u:goto L4503a3;
default:goto out_flags;}
L4501c0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4522432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522438u);r4=p;}
{u32 x=7211784u,p=r4-4;ST(u32,4,p,x,4522440u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4522445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522451u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4522455u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4522462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522468u);r4=p;}
r0=LD(u32,4,(7721152u),4522469u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522476u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4522481u);
r0=LD(u32,4,(8u+r5),4522487u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,4522492u);
ST(u32,4,(92u+r4),15u,4522496u);
ST(u32,4,(88u+r4),r3,4522504u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4522508u);
ST(u32,4,(112u+r4),r3,4522512u);
r1=LD(u32,4,(7893980u),4522516u);
r7=LD(u32,4,(120u+r1),4522522u);
r6=LD(u32,4,(12u+r7),4522525u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4522528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L450261;
L450225:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450261;
goto L450229;
L450226:steps+=1;
if(zf)goto L450261;
L450229:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4522537u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450236;
L45022e:steps+=3;
r6=LD(u32,4,(8u+r6),4522542u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45025d;
L450236:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4522555u,4522550u);r4=p;pc=t;goto out;}
L45023b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450247;
L45023f:steps+=3;
r6=LD(u32,4,(8u+r6),4522559u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L450249;
L450247:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L450249:steps+=4;
r0=LD(u32,4,(16u+r7),4522569u);
r2=LD(u32,4,(60u+r0),4522572u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4522575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45025d;
L450254:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4522587u,4522582u);r4=p;pc=t;goto out;}
L45025b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45025d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45026f;
L450261:steps+=5;
r0=LD(u32,4,(7244580u),4522593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522598u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4522599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522601u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522607u,4522602u);r4=p;pc=t;goto out;}
L45026f:steps+=2;
r0=r6;
r2=(1u+r0);
L450274:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4522612u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4522612u;goto out_flags;}goto L450274;}
L45027d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522624u);r4=p;}
r1=(76u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4522634u,4522629u);r4=p;pc=t;goto out;}
L45028a:steps+=4;
r1=LD(u32,4,(7893980u),4522634u);
r3=LD(u32,4,(120u+r1),4522640u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4522653u,4522648u);r4=p;pc=t;goto out;}
L45029d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4522653u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522653u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(7893980u),4522657u);
r3=LD(u32,4,(120u+r2),4522663u);
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4522676u,4522671u);r4=p;pc=t;goto out;}
L4502b4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4522676u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522676u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),4522680u);
r3=LD(u32,4,(120u+r0),4522685u);
r6=4u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4522698u,4522693u);r4=p;pc=t;goto out;}
L4502ca:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4522698u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522698u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893980u),4522702u);
r6=LD(u32,4,(120u+r1),4522708u);
r0=LD(u32,4,(12u+r6),4522711u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4522717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45032f;
L4502e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45032f;
L4502e6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4522726u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4502f8;
L4502eb:steps+=2;
r7=(36u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4522740u,4522735u);r4=p;pc=t;goto out;}
L4502f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45032f;
L4502f8:steps+=3;
r3=LD(u32,4,(8u+r0),4522744u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450333;
L4502ff:steps+=4;
r0=LD(u32,4,(12u+r6),4522751u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4522757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L450320;
L45030a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450320;
L45030e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4522766u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450333;
L450313:steps+=2;
r7=(52u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4522780u,4522775u);r4=p;pc=t;goto out;}
L45031c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450333;
L450320:steps+=5;
r2=LD(u32,4,(7244576u),4522784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522790u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4522791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522793u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4522799u,4522794u);r4=p;pc=t;goto out;}
L45032f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4522751u;goto out_flags;}goto L4502ff;}
L450333:steps+=4;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522807u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4522808u);r4=p;}
{u32 t=4225264u,p=r4-4;ST(u32,4,p,4522815u,4522810u);r4=p;pc=t;goto out;}
L45033f:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=4522815u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522815u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),4522819u);
r0=LD(u32,4,(16u+r5),4522823u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522829u);r4=p;}
r1=LD(u32,4,(24u+r4),4522830u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522834u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4522838u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522838u;}LOAD_REGS;LOAD_FLAGS;
r2=(88u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4522846u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522846u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4522852u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4522856u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522856u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4522860u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4522860u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522863u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4522864u),p=r4-4;ST(u32,4,p,4522867u,4522864u);r4=p;pc=t;goto out;}
L450373:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4522867u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450387;
L45037a:steps+=3;
r2=LD(u32,4,(72u+r4),4522874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4522884u,4522879u);r4=p;pc=t;goto out;}
L450384:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450387:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),4522889u);
ST(u32,4,(0u+X->fs),r1,4522893u);
{u32 x=LD(u32,4,r4,4522900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4522901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4522902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4522903u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4522904u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4522915u,4522910u);r4=p;pc=t;goto out;}
L4503a3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4522917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4522918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4503b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4522928u:goto L4503b0;
case 4522985u:goto L4503e9;
case 4522991u:goto L4503ef;
default:goto out_flags;}
L4503b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522928u);r4=p;}
{u32 x=7084657u,p=r4-4;ST(u32,4,p,x,4522930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4522935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522942u);r4=p;}
r0=LD(u32,4,(7721152u),4522943u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522950u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4522955u);
r0=LD(u32,4,(24u+r4),4522961u);
ST(u32,4,(24u+r4),r0,4522965u);
ST(u32,4,(4u+r4),r0,4522969u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4522975u);
if(zf)goto L4503ef;
L4503e9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522985u);r4=p;}
{u32 t=4497632u,p=r4-4;ST(u32,4,p,4522991u,4522986u);r4=p;pc=t;goto out;}
L4503ef:steps+=5;
r1=LD(u32,4,(8u+r4),4522991u);
ST(u32,4,(0u+X->fs),r1,4522995u);
{u32 x=LD(u32,4,r4,4523002u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523008u:goto L450400;
case 4523054u:goto L45042e;
case 4523063u:goto L450437;
case 4523067u:goto L45043b;
case 4523069u:goto L45043d;
case 4523106u:goto L450462;
case 4523141u:goto L450485;
case 4523148u:goto L45048c;
case 4523158u:goto L450496;
case 4523161u:goto L450499;
default:goto out_flags;}
L450400:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523008u);r4=p;}
{u32 x=7158136u,p=r4-4;ST(u32,4,p,x,4523010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523021u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523027u);r4=p;}
r0=LD(u32,4,(7721152u),4523028u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523035u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4523040u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45043b;
L45042e:steps+=4;
r0=LD(u32,4,(0u+r6),4523054u);
r2=LD(u32,4,(8u+r0),4523056u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4523063u,4523061u);r4=p;pc=t;goto out;}
L450437:steps+=2;
r7=r0;
goto L45043d;
L45043b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45043d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4523069u);r4=p;}
{u32 x=7316680u,p=r4-4;ST(u32,4,p,x,4523071u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4523080u);
ST(u32,4,(44u+r4),0u,4523088u);
ST(u8,1,(28u+r4),0u,4523096u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4523106u,4523101u);r4=p;pc=t;goto out;}
L450462:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523112u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523115u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4523120u);
r1=LD(u32,4,(7893980u),4523128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4523135u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4523141u,4523136u);r4=p;pc=t;goto out;}
L450485:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4523141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450499;
L45048c:steps+=3;
r2=LD(u32,4,(20u+r4),4523148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523152u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4523158u,4523153u);r4=p;pc=t;goto out;}
L450496:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450499:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4523166u);
ST(u32,4,(0u+X->fs),r1,4523170u);
{u32 x=LD(u32,4,r4,4523177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4523178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523180u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4504c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523200u:goto L4504c0;
case 4523210u:goto L4504ca;
case 4523216u:goto L4504d0;
case 4523234u:goto L4504e2;
case 4523250u:goto L4504f2;
case 4523266u:goto L450502;
case 4523268u:goto L450504;
default:goto out_flags;}
L4504c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523200u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523205u);r4=p;}
r7=r0;
if(zf)goto L450504;
L4504ca:steps+=1;
r3=(0u+r3);
L4504d0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523216u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4523218u);r4=p;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523226u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4523234u,4523229u);r4=p;pc=t;goto out;}
L4504e2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523234u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4523236u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523241u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4523250u,4523245u);r4=p;pc=t;goto out;}
L4504f2:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(56u+r6),4523252u);
ST(u32,4,(56u+r7),r1,4523255u);
r2=LD(u32,4,(60u+r6),4523258u);
ST(u32,4,(60u+r7),r2,4523261u);
if(!zf){if(steps>=X->end){pc=4523216u;goto out_flags;}goto L4504d0;}
L450502:steps+=1;
r0=r7;
L450504:steps+=3;
{u32 x=LD(u32,4,r4,4523268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523269u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4523270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523280u:goto L450510;
case 4523355u:goto L45055b;
case 4523387u:goto L45057b;
case 4523391u:goto L45057f;
case 4523396u:goto L450584;
case 4523398u:goto L450586;
case 4523409u:goto L450591;
case 4523419u:goto L45059b;
case 4523422u:goto L45059e;
case 4523441u:goto L4505b1;
case 4523450u:goto L4505ba;
case 4523454u:goto L4505be;
case 4523469u:goto L4505cd;
case 4523473u:goto L4505d1;
case 4523479u:goto L4505d7;
case 4523487u:goto L4505df;
case 4523506u:goto L4505f2;
case 4523520u:goto L450600;
case 4523525u:goto L450605;
case 4523528u:goto L450608;
case 4523540u:goto L450614;
default:goto out_flags;}
L450510:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523280u);r4=p;}
{u32 x=7177440u,p=r4-4;ST(u32,4,p,x,4523282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523293u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4523297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523299u);r4=p;}
r0=LD(u32,4,(7721152u),4523300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523307u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4523312u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4523318u);r4=p;}
{u32 x=7316680u,p=r4-4;ST(u32,4,p,x,4523320u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4523329u);
ST(u32,4,(48u+r4),0u,4523337u);
ST(u8,1,(32u+r4),0u,4523345u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4523355u,4523350u);r4=p;pc=t;goto out;}
L45055b:steps+=8;
ST(u32,4,(84u+r4),0u,4523355u);
r1=LD(u32,4,(7893980u),4523363u);
r0=LD(u32,4,(120u+r1),4523369u);
r2=LD(u32,4,(12u+r0),4523372u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),4523375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(44u+r4),4523378u);
r5=(120u+r1);
if(!cf)goto L4505b1;
L45057b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4505b1;
L45057f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),4523391u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4505b1;
L450584:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450586:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),4523401u);
ST(u32,4,(0u+r1),r0,4523405u);
if(cf)goto L45059e;
L450591:steps+=3;
r2=LD(u32,4,(24u+r4),4523409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523413u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4523419u,4523414u);r4=p;pc=t;goto out;}
L45059b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45059e:steps+=8;
r1=LD(u32,4,(76u+r4),4523422u);
ST(u32,4,(0u+X->fs),r1,4523426u);
{u32 x=LD(u32,4,r4,4523433u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4523434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523436u);r4+=4;r5=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523440u);r4+=4;goto out;}
L4505b1:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4523444u);
if(!cf)goto L4505be;
L4505ba:steps+=1;
r7=(24u+r4);
L4505be:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523458u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4523469u,4523464u);r4=p;pc=t;goto out;}
L4505cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4505df;
L4505d1:steps+=3;
r0=LD(u32,4,(0u+r0),4523473u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4505df;
L4505d7:steps+=3;
r1=LD(u32,4,(16u+r4),4523479u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=4523398u;goto out_flags;}goto L450586;}
L4505df:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523491u);r4=p;}
r7=7419292u;
r6=(52u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4523506u,4523501u);r4=p;pc=t;goto out;}
L4505f2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(84u+r4),1u,4523509u);
{u32 x=LD(u32,4,(24u+r0),4523514u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450605;
L450600:steps+=2;
r0=LD(u32,4,(4u+r0),4523520u);
goto L450608;
L450605:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450608:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523528u);r4=p;}
r0=LD(u32,4,(0u+r5),4523529u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4523532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523534u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4523540u,4523535u);r4=p;pc=t;goto out;}
L450614:steps+=1;
X->fpc=4523540u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523552u:goto L450620;
case 4523608u:goto L450658;
case 4523613u:goto L45065d;
case 4523627u:goto L45066b;
case 4523633u:goto L450671;
case 4523647u:goto L45067f;
case 4523657u:goto L450689;
case 4523664u:goto L450690;
case 4523669u:goto L450695;
case 4523676u:goto L45069c;
case 4523685u:goto L4506a5;
default:goto out_flags;}
L450620:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4523552u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523555u);r4=p;}
{u32 x=7104561u,p=r4-4;ST(u32,4,p,x,4523557u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523568u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523574u);r4=p;}
r0=LD(u32,4,(7721152u),4523575u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523582u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4523586u);
ST(u32,4,(4294967280u+r5),r4,4523592u);
r6=LD(u32,4,(12u+r5),4523595u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4523602u);
ST(u32,4,(4294967292u+r5),r3,4523605u);
L450658:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4523608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4506a5;
L45065d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4523613u);
ST(u32,4,(4294967268u+r5),r6,4523616u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4523621u);
if(zf)goto L450671;
L45066b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523627u);r4=p;}
{u32 t=4497488u,p=r4-4;ST(u32,4,p,4523633u,4523628u);r4=p;pc=t;goto out;}
L450671:steps+=5;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4523636u);
ST(u32,4,(12u+r5),r6,4523639u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4523608u;goto out_flags;}goto L450658;}
L45067f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4523647u);
r7=LD(u32,4,(12u+r5),4523650u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45069c;
L450689:steps+=1;
r4=(0u+r4);
L450690:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4523669u,4523664u);r4=p;pc=t;goto out;}
L450695:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4523664u;goto out_flags;}goto L450690;}
L45069c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523679u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4523685u,4523680u);r4=p;pc=t;goto out;}
L4506a5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4523687u);
ST(u32,4,(0u+X->fs),r1,4523690u);
{u32 x=LD(u32,4,r4,4523697u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4523698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523700u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4523703u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4523704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4506c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523712u:goto L4506c0;
case 4523768u:goto L4506f8;
case 4523773u:goto L4506fd;
case 4523787u:goto L45070b;
case 4523793u:goto L450711;
case 4523807u:goto L45071f;
case 4523817u:goto L450729;
case 4523824u:goto L450730;
case 4523829u:goto L450735;
case 4523836u:goto L45073c;
case 4523845u:goto L450745;
default:goto out_flags;}
L4506c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4523712u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523715u);r4=p;}
{u32 x=7104513u,p=r4-4;ST(u32,4,p,x,4523717u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523728u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523734u);r4=p;}
r0=LD(u32,4,(7721152u),4523735u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523742u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4523746u);
ST(u32,4,(4294967280u+r5),r4,4523752u);
r6=LD(u32,4,(12u+r5),4523755u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4523762u);
ST(u32,4,(4294967292u+r5),r3,4523765u);
L4506f8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4523768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450745;
L4506fd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4523773u);
ST(u32,4,(4294967268u+r5),r6,4523776u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4523781u);
if(zf)goto L450711;
L45070b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523787u);r4=p;}
{u32 t=4497632u,p=r4-4;ST(u32,4,p,4523793u,4523788u);r4=p;pc=t;goto out;}
L450711:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4523796u);
ST(u32,4,(12u+r5),r6,4523799u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4523768u;goto out_flags;}goto L4506f8;}
L45071f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4523807u);
r7=LD(u32,4,(12u+r5),4523810u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45073c;
L450729:steps+=1;
r4=(0u+r4);
L450730:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4523829u,4523824u);r4=p;pc=t;goto out;}
L450735:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4523824u;goto out_flags;}goto L450730;}
L45073c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523839u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4523845u,4523840u);r4=p;pc=t;goto out;}
L450745:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4523847u);
ST(u32,4,(0u+X->fs),r1,4523850u);
{u32 x=LD(u32,4,r4,4523857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4523858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523860u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4523863u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4523864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523872u:goto L450760;
default:goto out_flags;}
L450760:steps+=2;
{u32 x=r1,y=(1896u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4425760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523888u:goto L450770;
default:goto out_flags;}
L450770:steps+=2;
r0=LD(u32,4,(0u+r1),4523888u);
{pc=LD(u32,4,(4u+r0),4523890u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523904u:goto L450780;
case 4523972u:goto L4507c4;
case 4524005u:goto L4507e5;
case 4524039u:goto L450807;
default:goto out_flags;}
L450780:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523904u);r4=p;}
{u32 x=7069923u,p=r4-4;ST(u32,4,p,x,4523906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523919u);r4=p;}
r0=LD(u32,4,(7721152u),4523920u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523927u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4523932u);
r6=LD(u32,4,(28u+r4),4523938u);
r0=LD(u32,4,(32u+r4),4523942u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523950u);r4=p;}
ST(u32,4,(24u+r6),15u,4523951u);
ST(u32,4,(20u+r6),r3,4523958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523961u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4523964u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4523972u,4523967u);r4=p;pc=t;goto out;}
L4507c4:steps+=10;
r2=LD(u32,4,(36u+r4),4523972u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523976u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4523981u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523985u);r4=p;}
ST(u32,4,(24u+r1),15u,4523986u);
ST(u32,4,(20u+r1),r3,4523993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523996u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4523997u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524005u,4524000u);r4=p;pc=t;goto out;}
L4507e5:steps+=10;
r0=LD(u32,4,(40u+r4),4524005u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524009u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4524014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524019u);r4=p;}
ST(u32,4,(24u+r1),15u,4524020u);
ST(u32,4,(20u+r1),r3,4524027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524030u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4524031u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524039u,4524034u);r4=p;pc=t;goto out;}
L450807:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4524039u)))<<0)&255u);
ST(u8,1,(84u+r6),((r1>>0)&255u),4524043u);
r0=r6;
r1=LD(u32,4,(12u+r4),4524048u);
ST(u32,4,(0u+X->fs),r1,4524052u);
{u32 x=LD(u32,4,r4,4524059u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4524060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4524061u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4524065u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4524080u:goto L450830;
case 4524148u:goto L450874;
case 4524181u:goto L450895;
default:goto out_flags;}
L450830:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524080u);r4=p;}
{u32 x=7069864u,p=r4-4;ST(u32,4,p,x,4524082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4524087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524093u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524095u);r4=p;}
r0=LD(u32,4,(7721152u),4524096u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524103u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4524108u);
r6=LD(u32,4,(28u+r4),4524114u);
r0=LD(u32,4,(32u+r4),4524118u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524126u);r4=p;}
ST(u32,4,(24u+r6),15u,4524127u);
ST(u32,4,(20u+r6),r3,4524134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524137u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4524140u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524148u,4524143u);r4=p;pc=t;goto out;}
L450874:steps+=10;
r2=LD(u32,4,(36u+r4),4524148u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524152u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4524157u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524161u);r4=p;}
ST(u32,4,(24u+r1),15u,4524162u);
ST(u32,4,(20u+r1),r3,4524169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524172u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4524173u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524181u,4524176u);r4=p;pc=t;goto out;}
L450895:steps+=12;
r0=LD(u32,4,(40u+r4),4524181u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4524185u)))<<0)&255u);
ST(u32,4,(56u+r6),r0,4524189u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4524192u);
r0=r6;
r1=LD(u32,4,(12u+r4),4524197u);
ST(u32,4,(0u+X->fs),r1,4524201u);
{u32 x=LD(u32,4,r4,4524208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4524209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4524210u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4524214u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4508c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4524224u:goto L4508c0;
case 4524292u:goto L450904;
case 4524325u:goto L450925;
case 4524359u:goto L450947;
default:goto out_flags;}
L4508c0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524224u);r4=p;}
{u32 x=7069827u,p=r4-4;ST(u32,4,p,x,4524226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4524231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524237u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524239u);r4=p;}
r0=LD(u32,4,(7721152u),4524240u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524247u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4524252u);
r6=LD(u32,4,(28u+r4),4524258u);
r0=LD(u32,4,(32u+r4),4524262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524270u);r4=p;}
ST(u32,4,(24u+r6),15u,4524271u);
ST(u32,4,(20u+r6),r3,4524278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524281u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4524284u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524292u,4524287u);r4=p;pc=t;goto out;}
L450904:steps+=10;
r2=LD(u32,4,(36u+r4),4524292u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524296u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4524301u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524305u);r4=p;}
ST(u32,4,(24u+r1),15u,4524306u);
ST(u32,4,(20u+r1),r3,4524313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524316u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4524317u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524325u,4524320u);r4=p;pc=t;goto out;}
L450925:steps+=10;
r0=LD(u32,4,(40u+r4),4524325u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524329u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4524334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524339u);r4=p;}
ST(u32,4,(24u+r1),15u,4524340u);
ST(u32,4,(20u+r1),r3,4524347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524350u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4524351u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524359u,4524354u);r4=p;pc=t;goto out;}
L450947:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4524359u)))<<0)&255u);
ST(u8,1,(84u+r6),((r1>>0)&255u),4524363u);
r0=r6;
r1=LD(u32,4,(12u+r4),4524368u);
ST(u32,4,(0u+X->fs),r1,4524372u);
{u32 x=LD(u32,4,r4,4524379u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4524380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4524381u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4524385u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4524400u:goto L450970;
case 4524468u:goto L4509b4;
case 4524501u:goto L4509d5;
default:goto out_flags;}
L450970:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524400u);r4=p;}
{u32 x=7069768u,p=r4-4;ST(u32,4,p,x,4524402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4524407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524415u);r4=p;}
r0=LD(u32,4,(7721152u),4524416u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524423u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4524428u);
r6=LD(u32,4,(28u+r4),4524434u);
r0=LD(u32,4,(32u+r4),4524438u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524446u);r4=p;}
ST(u32,4,(24u+r6),15u,4524447u);
ST(u32,4,(20u+r6),r3,4524454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524457u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4524460u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524468u,4524463u);r4=p;pc=t;goto out;}
L4509b4:steps+=10;
r2=LD(u32,4,(36u+r4),4524468u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524472u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4524477u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524481u);r4=p;}
ST(u32,4,(24u+r1),15u,4524482u);
ST(u32,4,(20u+r1),r3,4524489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524492u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4524493u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524501u,4524496u);r4=p;pc=t;goto out;}
L4509d5:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4524501u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),4524505u);
r0=r6;
r1=LD(u32,4,(12u+r4),4524510u);
ST(u32,4,(0u+X->fs),r1,4524514u);
{u32 x=LD(u32,4,r4,4524521u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4524522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4524523u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4524527u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4524544u:goto L450a00;
case 4524629u:goto L450a55;
case 4524638u:goto L450a5e;
case 4524662u:goto L450a76;
case 4524669u:goto L450a7d;
case 4524701u:goto L450a9d;
case 4524719u:goto L450aaf;
case 4524730u:goto L450aba;
case 4524740u:goto L450ac4;
case 4524743u:goto L450ac7;
case 4524785u:goto L450af1;
case 4524800u:goto L450b00;
case 4524817u:goto L450b11;
case 4524832u:goto L450b20;
case 4524852u:goto L450b34;
case 4524864u:goto L450b40;
case 4524874u:goto L450b4a;
case 4524877u:goto L450b4d;
case 4524885u:goto L450b55;
case 4524887u:goto L450b57;
case 4524899u:goto L450b63;
case 4524909u:goto L450b6d;
case 4524912u:goto L450b70;
case 4524918u:goto L450b76;
case 4524951u:goto L450b97;
case 4524974u:goto L450bae;
case 4524988u:goto L450bbc;
case 4524998u:goto L450bc6;
case 4525001u:goto L450bc9;
case 4525028u:goto L450be4;
case 4525038u:goto L450bee;
case 4525041u:goto L450bf1;
case 4525045u:goto L450bf5;
case 4525072u:goto L450c10;
default:goto out_flags;}
L450a00:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524544u);r4=p;}
{u32 x=7084592u,p=r4-4;ST(u32,4,p,x,4524546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4524551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524557u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4524561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4524568u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524572u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4524573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4524575u);r4=p;}
r0=LD(u32,4,(7721152u),4524576u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524583u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4524588u);
r7=LD(u32,4,(7787308u),4524594u);
r0=LD(u32,4,(0u+r7),4524600u);
r5=LD(u32,4,(132u+r4),4524602u);
r2=LD(u32,4,(28u+r0),4524609u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4524616u);r4=p;}
r1=r7;
ST(u32,4,(28u+r4),r6,4524619u);
ST(u32,4,(24u+r4),r3,4524623u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4524629u,4524627u);r4=p;pc=t;goto out;}
L450a55:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r4),4524629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L450a7d;
L450a5e:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524640u);r4=p;}
ST(u32,4,(24u+r6),15u,4524641u);
ST(u32,4,(20u+r6),r3,4524648u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4524651u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4524654u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4524662u,4524657u);r4=p;pc=t;goto out;}
L450a76:steps+=2;
r0=r6;
goto L450bf5;
L450a7d:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4524669u);r4=p;}
{u32 x=7324260u,p=r4-4;ST(u32,4,p,x,4524671u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4524680u);
ST(u32,4,(84u+r4),r3,4524688u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4524692u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4524701u,4524696u);r4=p;pc=t;goto out;}
L450a9d:steps+=7;
ST(u32,4,(124u+r4),r3,4524701u);
r0=LD(u32,4,(0u+r7),4524705u);
r2=LD(u32,4,(28u+r0),4524707u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524714u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4524719u,4524717u);r4=p;pc=t;goto out;}
L450aaf:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4524719u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4524724u);
if(cf)goto L450ac7;
L450aba:steps+=3;
r0=LD(u32,4,(60u+r4),4524730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4524740u,4524735u);r4=p;pc=t;goto out;}
L450ac4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450ac7:steps+=8;
r1=LD(u32,4,(20u+r4),4524743u);
ST(u32,4,(20u+r4),r1,4524747u);
ST(u32,4,(108u+r4),15u,4524751u);
ST(u32,4,(104u+r4),r3,4524759u);
ST(u8,1,(88u+r4),0u,4524763u);
ST(u32,4,(124u+r4),1u,4524768u);
{u32 x=LD(u32,4,(20u+r5),4524776u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L450b76;
L450af1:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524785u);r4=p;}
r1=r3;
r6=(60u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4524800u,4524795u);r4=p;pc=t;goto out;}
L450b00:steps+=7;
ST(u8,1,(124u+r4),2u,4524800u);
r2=LD(u32,4,(0u+r7),4524805u);
r2=LD(u32,4,(28u+r2),4524807u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524812u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4524817u,4524815u);r4=p;pc=t;goto out;}
L450b11:steps+=4;
r1=LD(u32,4,(20u+r4),4524817u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(136u+r4),4524823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L450b57;
L450b20:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524832u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524834u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524838u);r4=p;}
r1=(96u+r4);
ST(u32,4,(32u+r4),r0,4524843u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4524852u,4524847u);r4=p;pc=t;goto out;}
L450b34:steps+=3;
ST(u8,1,(124u+r4),1u,4524852u);
{u32 x=LD(u32,4,(80u+r4),4524857u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450b4d;
L450b40:steps+=3;
r0=LD(u32,4,(60u+r4),4524864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524868u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4524874u,4524869u);r4=p;pc=t;goto out;}
L450b4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450b4d:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r5),4524880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4524785u;goto out_flags;}goto L450af1;}
L450b55:steps+=1;
goto L450b70;
L450b57:steps+=3;
ST(u8,1,(124u+r4),1u,4524887u);
{u32 x=LD(u32,4,(80u+r4),4524892u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450b70;
L450b63:steps+=3;
r1=LD(u32,4,(60u+r4),4524899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524903u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4524909u,4524904u);r4=p;pc=t;goto out;}
L450b6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450b70:steps+=2;
r6=LD(u32,4,(24u+r4),4524912u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L450b76:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4524918u);r4=p;}
{u32 x=7324260u,p=r4-4;ST(u32,4,p,x,4524920u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4524929u);
ST(u32,4,(56u+r4),r3,4524937u);
ST(u8,1,(40u+r4),0u,4524941u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4524951u,4524946u);r4=p;pc=t;goto out;}
L450b97:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524955u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524960u);r4=p;}
ST(u8,1,(132u+r4),3u,4524961u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4524974u,4524969u);r4=p;pc=t;goto out;}
L450bae:steps+=4;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),4524982u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450bc9;
L450bbc:steps+=3;
r1=LD(u32,4,(32u+r4),4524988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524992u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4524998u,4524993u);r4=p;pc=t;goto out;}
L450bc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450bc9:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4525001u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4525005u);
ST(u32,4,(48u+r4),0u,4525013u);
ST(u8,1,(32u+r4),0u,4525021u);
if(cf)goto L450bf1;
L450be4:steps+=3;
r2=LD(u32,4,(88u+r4),4525028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525032u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525038u,4525033u);r4=p;pc=t;goto out;}
L450bee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450bf1:steps+=1;
r0=LD(u32,4,(24u+r4),4525041u);
L450bf5:steps+=10;
r1=LD(u32,4,(116u+r4),4525045u);
ST(u32,4,(0u+X->fs),r1,4525049u);
{u32 x=LD(u32,4,r4,4525056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4525057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4525058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4525059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4525060u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4525061u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4525072u,4525067u);r4=p;pc=t;goto out;}
L450c10:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4525075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525088u:goto L450c20;
case 4525255u:goto L450cc7;
case 4525281u:goto L450ce1;
case 4525292u:goto L450cec;
case 4525325u:goto L450d0d;
case 4525352u:goto L450d28;
case 4525379u:goto L450d43;
case 4525390u:goto L450d4e;
case 4525400u:goto L450d58;
case 4525403u:goto L450d5b;
case 4525428u:goto L450d74;
case 4525438u:goto L450d7e;
case 4525441u:goto L450d81;
case 4525452u:goto L450d8c;
case 4525462u:goto L450d96;
case 4525467u:goto L450d9b;
case 4525479u:goto L450da7;
case 4525484u:goto L450dac;
case 4525495u:goto L450db7;
case 4525520u:goto L450dd0;
case 4525546u:goto L450dea;
case 4525565u:goto L450dfd;
case 4525579u:goto L450e0b;
case 4525589u:goto L450e15;
case 4525592u:goto L450e18;
case 4525615u:goto L450e2f;
case 4525625u:goto L450e39;
case 4525628u:goto L450e3c;
case 4525646u:goto L450e4e;
case 4525656u:goto L450e58;
case 4525659u:goto L450e5b;
case 4525680u:goto L450e70;
case 4525690u:goto L450e7a;
case 4525693u:goto L450e7d;
case 4525725u:goto L450e9d;
default:goto out_flags;}
L450c20:steps+=54;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525088u);r4=p;}
{u32 x=7104448u,p=r4-4;ST(u32,4,p,x,4525090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4525095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525101u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4525108u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,4525115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4525120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4525122u);r4=p;}
r0=LD(u32,4,(7721152u),4525123u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525130u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,4525138u);
r0=LD(u32,4,(164u+r4),4525144u);
ST(u32,4,(28u+r4),r0,4525151u);
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4525160u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4525160u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=60u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4525178u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4525178u;}LOAD_REGS;LOAD_FLAGS;
r0=91625969u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4525187u);
r6=(116u+r4);
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4525197u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4525197u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4525214u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4525214u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525237u);r4=p;}
r1=(0u+r1+(r2<<2));
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,4525241u);r4=p;}
ST(u32,4,(28u+r4),r1,4525246u);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4525255u,4525250u);r4=p;pc=t;goto out;}
L450cc7:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(156u+r4),r3,4525258u);
r0=LD(u32,4,(136u+r4),4525265u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L450d8c;
L450ce1:steps+=3;
r1=1u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4525288u);
L450cec:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4525292u);r4=p;}
r5=15u;
{u32 x=7324268u,p=r4-4;ST(u32,4,p,x,4525299u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r5,4525308u);
ST(u32,4,(60u+r4),r3,4525312u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4525316u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4525325u,4525320u);r4=p;pc=t;goto out;}
L450d0d:steps+=7;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525329u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525334u);r4=p;}
r6=(68u+r4);
ST(u8,1,(164u+r4),1u,4525339u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4525352u,4525347u);r4=p;pc=t;goto out;}
L450d28:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525355u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525358u);r4=p;}
r1=(128u+r4);
ST(u8,1,(168u+r4),2u,4525366u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4525379u,4525374u);r4=p;pc=t;goto out;}
L450d43:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),4525384u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450d5b;
L450d4e:steps+=3;
r1=LD(u32,4,(64u+r4),4525390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4525394u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525400u,4525395u);r4=p;pc=t;goto out;}
L450d58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450d5b:steps+=6;
ST(u8,1,(156u+r4),((r3>>0)&255u),4525403u);
{u32 x=LD(u32,4,(56u+r4),4525410u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,4525414u);
ST(u32,4,(80u+r4),r3,4525418u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4525422u);
if(cf)goto L450d81;
L450d74:steps+=3;
r2=LD(u32,4,(36u+r4),4525428u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525432u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525438u,4525433u);r4=p;pc=t;goto out;}
L450d7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450d81:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4525441u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4525441u);}
if(!zf){if(steps>=X->end){pc=4525292u;goto out_flags;}goto L450cec;}
L450d8c:steps+=3;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=7324272u;
if((sf^of))goto L450d9b;
L450d96:steps+=1;
r0=7324280u;
L450d9b:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4525467u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=7324272u;
if((sf^of))goto L450dac;
L450da7:steps+=1;
r5=7324280u;
L450dac:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4525484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525485u);r4=p;}
r6=(96u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4525495u,4525490u);r4=p;pc=t;goto out;}
L450db7:steps+=7;
r7=r0;
r0=LD(u32,4,(28u+r4),4525497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525501u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4525502u);r4=p;}
r6=(48u+r4);
ST(u8,1,(172u+r4),3u,4525507u);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4525520u,4525515u);r4=p;pc=t;goto out;}
L450dd0:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525520u);r4=p;}
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4525528u);r4=p;}
r6=(84u+r4);
ST(u8,1,(180u+r4),4u,4525533u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4525546u,4525541u);r4=p;pc=t;goto out;}
L450dea:steps+=5;
r6=LD(u32,4,(52u+r4),4525546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4525550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525551u);r4=p;}
ST(u8,1,(188u+r4),5u,4525552u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4525565u,4525560u);r4=p;pc=t;goto out;}
L450dfd:steps+=4;
r7=16u;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),4525573u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450e18;
L450e0b:steps+=3;
r2=LD(u32,4,(64u+r4),4525579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525583u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525589u,4525584u);r4=p;pc=t;goto out;}
L450e15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450e18:steps+=6;
{u32 x=LD(u32,4,(56u+r4),4525592u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(84u+r4),r5,4525601u);
ST(u32,4,(80u+r4),r3,4525605u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4525609u);
if(cf)goto L450e3c;
L450e2f:steps+=3;
r0=LD(u32,4,(36u+r4),4525615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525625u,4525620u);r4=p;pc=t;goto out;}
L450e39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450e3c:steps+=5;
{u32 x=LD(u32,4,(112u+r4),4525628u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,4525632u);
ST(u32,4,(52u+r4),r3,4525636u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4525640u);
if(cf)goto L450e5b;
L450e4e:steps+=3;
r1=LD(u32,4,(92u+r4),4525646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4525650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525656u,4525651u);r4=p;pc=t;goto out;}
L450e58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450e5b:steps+=5;
{u32 x=LD(u32,4,(140u+r4),4525659u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r5,4525666u);
ST(u32,4,(108u+r4),r3,4525670u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4525674u);
if(cf)goto L450e7d;
L450e70:steps+=3;
r2=LD(u32,4,(120u+r4),4525680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525684u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4525690u,4525685u);r4=p;pc=t;goto out;}
L450e7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450e7d:steps+=11;
r0=r6;
r1=LD(u32,4,(148u+r4),4525695u);
ST(u32,4,(0u+X->fs),r1,4525702u);
{u32 x=LD(u32,4,r4,4525709u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4525710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4525711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4525712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4525713u);r4+=4;r3=x;}
r1=LD(u32,4,(124u+r4),4525714u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4525725u,4525720u);r4=p;pc=t;goto out;}
L450e9d:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4525731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525744u:goto L450eb0;
case 4525812u:goto L450ef4;
case 4525845u:goto L450f15;
default:goto out_flags;}
L450eb0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525744u);r4=p;}
{u32 x=7069720u,p=r4-4;ST(u32,4,p,x,4525746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4525751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525759u);r4=p;}
r0=LD(u32,4,(7721152u),4525760u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525767u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4525772u);
r6=LD(u32,4,(28u+r4),4525778u);
r0=LD(u32,4,(32u+r4),4525782u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525788u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525790u);r4=p;}
ST(u32,4,(24u+r6),15u,4525791u);
ST(u32,4,(20u+r6),r3,4525798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525801u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4525804u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4525812u,4525807u);r4=p;pc=t;goto out;}
L450ef4:steps+=10;
r2=LD(u32,4,(36u+r4),4525812u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525816u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4525821u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525825u);r4=p;}
ST(u32,4,(24u+r1),15u,4525826u);
ST(u32,4,(20u+r1),r3,4525833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525836u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4525837u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4525845u,4525840u);r4=p;pc=t;goto out;}
L450f15:steps+=12;
r0=LD(u32,4,(40u+r4),4525845u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4525849u)))<<0)&255u);
ST(u32,4,(56u+r6),r0,4525853u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4525856u);
r0=r6;
r1=LD(u32,4,(12u+r4),4525861u);
ST(u32,4,(0u+X->fs),r1,4525865u);
{u32 x=LD(u32,4,r4,4525872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4525873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4525874u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4525878u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525888u:goto L450f40;
default:goto out_flags;}
L450f40:steps+=7;
r0=LD(u32,4,(4u+r4),4525888u);
r1=LD(u32,4,(56u+r0),4525892u);
r2=LD(u32,4,(8u+r4),4525895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r2),4525901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,4525907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525920u:goto L450f60;
default:goto out_flags;}
L450f60:steps+=7;
r0=LD(u32,4,(4u+r4),4525920u);
r1=LD(u32,4,(28u+r0),4525924u);
r2=LD(u32,4,(8u+r4),4525927u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r2),4525933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,4525939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525952u:goto L450f80;
case 4525971u:goto L450f93;
case 4525986u:goto L450fa2;
case 4526000u:goto L450fb0;
case 4526019u:goto L450fc3;
case 4526023u:goto L450fc7;
case 4526025u:goto L450fc9;
case 4526029u:goto L450fcd;
case 4526036u:goto L450fd4;
default:goto out_flags;}
L450f80:steps+=7;
r2=LD(u32,4,(4u+r4),4525952u);
r0=LD(u32,4,(28u+r2),4525956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525959u);r4=p;}
r6=LD(u32,4,(12u+r4),4525960u);
r1=LD(u32,4,(28u+r6),4525964u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450fa2;
L450f93:steps+=7;
r0=LD(u32,4,(32u+r2),4525971u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r6),4525976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4525979u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4525985u);r4+=4;goto out;}
L450fa2:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4525995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4525996u);r4+=4;goto out;}
L450fb0:steps+=7;
r2=LD(u32,4,(4u+r4),4526000u);
r0=LD(u32,4,(32u+r2),4526004u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526007u);r4=p;}
r6=LD(u32,4,(12u+r4),4526008u);
r1=LD(u32,4,(32u+r6),4526012u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L450fc7;
L450fc3:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4526021u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526022u);r4+=4;goto out;}
L450fc7:steps+=1;
if(((sf^of)|zf))goto L450fcd;
L450fc9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4526027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526028u);r4+=4;goto out;}
L450fcd:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526029u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4526030u);r4=p;}
{u32 t=4900896u,p=r4-4;ST(u32,4,p,4526036u,4526031u);r4=p;pc=t;goto out;}
L450fd4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4526039u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f450fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526048u:goto L450fe0;
case 4526067u:goto L450ff3;
case 4526082u:goto L451002;
default:goto out_flags;}
L450fe0:steps+=7;
r2=LD(u32,4,(4u+r4),4526048u);
r0=LD(u32,4,(32u+r2),4526052u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526055u);r4=p;}
r6=LD(u32,4,(12u+r4),4526056u);
r1=LD(u32,4,(32u+r6),4526060u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451002;
L450ff3:steps+=7;
r0=LD(u32,4,(28u+r2),4526067u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r6),4526072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4526075u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4526081u);r4+=4;goto out;}
L451002:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4526091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f451010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526096u:goto L451010;
case 4526153u:goto L451049;
case 4526388u:goto L451134;
case 4526407u:goto L451147;
case 4526413u:goto L45114d;
case 4526415u:goto L45114f;
case 4526417u:goto L451151;
case 4526530u:goto L4511c2;
case 4526562u:goto L4511e2;
case 4526584u:goto L4511f8;
case 4526594u:goto L451202;
case 4526597u:goto L451205;
case 4526603u:goto L45120b;
case 4526615u:goto L451217;
case 4526632u:goto L451228;
case 4526636u:goto L45122c;
case 4526648u:goto L451238;
case 4526747u:goto L45129b;
case 4526766u:goto L4512ae;
case 4526770u:goto L4512b2;
case 4526789u:goto L4512c5;
case 4526793u:goto L4512c9;
case 4526812u:goto L4512dc;
case 4526816u:goto L4512e0;
case 4526823u:goto L4512e7;
case 4526855u:goto L451307;
case 4526884u:goto L451324;
case 4526895u:goto L45132f;
case 4526902u:goto L451336;
case 4526907u:goto L45133b;
case 4526909u:goto L45133d;
case 4526918u:goto L451346;
case 4526939u:goto L45135b;
case 4526949u:goto L451365;
case 4526952u:goto L451368;
case 4526959u:goto L45136f;
case 4526966u:goto L451376;
case 4526988u:goto L45138c;
default:goto out_flags;}
L451010:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4526096u);r4=p;}
{u32 x=7211738u,p=r4-4;ST(u32,4,p,x,4526098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4526103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526109u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4526118u);r4=p;}
r0=LD(u32,4,(7721152u),4526119u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526126u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,4526134u);
r6=LD(u32,4,(212u+r4),4526140u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526147u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4526153u,4526148u);r4=p;pc=t;goto out;}
L451049:steps+=39;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(204u+r4),r3,4526155u);
ST(u32,4,(136u+r6),7303820u,4526162u);
ST(u32,4,(0u+r6),7325532u,4526172u);
ST(u32,4,(136u+r6),7325820u,4526178u);
ST(u32,4,(180u+r6),r3,4526188u);
ST(u32,4,(184u+r6),r3,4526194u);
ST(u32,4,(188u+r6),r3,4526200u);
ST(u32,4,(196u+r6),r3,4526206u);
ST(u32,4,(200u+r6),r3,4526212u);
ST(u32,4,(204u+r6),r3,4526218u);
ST(u32,4,(212u+r6),r3,4526224u);
ST(u32,4,(216u+r6),r3,4526230u);
ST(u32,4,(220u+r6),r3,4526236u);
ST(u32,4,(228u+r6),r3,4526242u);
ST(u32,4,(232u+r6),r3,4526248u);
ST(u32,4,(236u+r6),r3,4526254u);
ST(u32,4,(244u+r6),r3,4526260u);
ST(u32,4,(248u+r6),r3,4526266u);
ST(u32,4,(252u+r6),r3,4526272u);
ST(u32,4,(260u+r6),r3,4526278u);
ST(u32,4,(264u+r6),r3,4526284u);
ST(u32,4,(268u+r6),r3,4526290u);
ST(u32,4,(276u+r6),r3,4526296u);
ST(u32,4,(280u+r6),r3,4526302u);
ST(u32,4,(284u+r6),r3,4526308u);
ST(u32,4,(292u+r6),r3,4526314u);
ST(u32,4,(296u+r6),r3,4526320u);
ST(u32,4,(300u+r6),r3,4526326u);
r7=(304u+r6);
ST(u32,4,(24u+r7),15u,4526338u);
ST(u32,4,(20u+r7),r3,4526345u);
ST(u8,1,(4u+r7),((r3>>0)&255u),4526348u);
r0=LD(u32,4,(216u+r4),4526351u);
ST(u8,1,(204u+r4),9u,4526358u);
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4526366u);r4=p;}
ST(u32,4,(144u+r6),r0,4526371u);
ST(u32,4,(336u+r6),r3,4526377u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4526388u,4526383u);r4=p;pc=t;goto out;}
L451134:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4526391u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),10u,4526397u);
if(zf)goto L45114f;
L451147:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526407u);r4=p;}
{u32 t=4877952u,p=r4-4;ST(u32,4,p,4526413u,4526408u);r4=p;pc=t;goto out;}
L45114d:steps+=1;
goto L451151;
L45114f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451151:steps+=18;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(236u+r4),4526417u)))<<0)&255u);
ST(u8,1,(204u+r4),9u,4526424u);
ST(u32,4,(140u+r6),r0,4526432u);
ST(u32,4,(276u+r0),4784928u,4526438u);
r0=LD(u32,4,(140u+r6),4526448u);
ST(u32,4,(280u+r0),4828656u,4526454u);
r0=LD(u32,4,(140u+r6),4526464u);
ST(u32,4,(284u+r0),4828656u,4526470u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4526480u);r4=p;}
ST(u8,1,(346u+r6),((r1>>0)&255u),4526482u);
{u32 x=7324284u,p=r4-4;ST(u32,4,p,x,4526488u);r4=p;}
r1=(28u+r4);
ST(u8,1,(347u+r6),((r3>>0)&255u),4526497u);
ST(u32,4,(340u+r6),r3,4526503u);
ST(u32,4,(52u+r4),15u,4526509u);
ST(u32,4,(48u+r4),r3,4526517u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4526521u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4526530u,4526525u);r4=p;pc=t;goto out;}
L4511c2:steps+=8;
ST(u8,1,(204u+r4),11u,4526530u);
r2=LD(u32,4,(144u+r6),4526538u);
r1=LD(u32,4,(1588u+r2),4526544u);
r0=LD(u32,4,(0u+r1),4526550u);
r0=LD(u32,4,(60u+r0),4526552u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4526559u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4526562u,4526560u);r4=p;pc=t;goto out;}
L4511e2:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,4526564u);
ST(u8,1,(204u+r4),9u,4526569u);
{u32 x=LD(u32,4,(44u+r4),4526577u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451205;
L4511f8:steps+=3;
r1=LD(u32,4,(24u+r4),4526584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526588u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4526594u,4526589u);r4=p;pc=t;goto out;}
L451202:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451205:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4526597u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451217;
L45120b:steps+=3;
r1=LD(u32,4,(144u+r6),4526603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526609u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4526615u,4526610u);r4=p;pc=t;goto out;}
L451217:steps+=3;
r2=LD(u32,4,(144u+r6),4526615u);
r1=LD(u32,4,(1588u+r2),4526621u);
{u32 t=4816992u,p=r4-4;ST(u32,4,p,4526632u,4526627u);r4=p;pc=t;goto out;}
L451228:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451238;
L45122c:steps+=3;
r1=LD(u32,4,(144u+r6),4526636u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526642u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4526648u,4526643u);r4=p;pc=t;goto out;}
L451238:steps+=19;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(224u+r4),4526648u)))<<0)&255u);
r1=LD(u32,4,(220u+r4),4526655u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(228u+r4),4526662u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4526669u);r4=p;}
ST(u8,1,(344u+r6),((r0>>0)&255u),4526671u);
r0=LD(u32,4,(236u+r4),4526677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526684u);r4=p;}
ST(u32,4,(332u+r6),r1,4526685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526691u);r4=p;}
r1=r7;
ST(u32,4,(160u+r6),r3,4526694u);
ST(u32,4,(164u+r6),r3,4526700u);
ST(u32,4,(156u+r6),r3,4526706u);
ST(u32,4,(152u+r6),r3,4526712u);
ST(u32,4,(148u+r6),r3,4526718u);
ST(u32,4,(172u+r6),r3,4526724u);
ST(u32,4,(168u+r6),r3,4526730u);
ST(u8,1,(345u+r6),((r2>>0)&255u),4526736u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4526747u,4526742u);r4=p;pc=t;goto out;}
L45129b:steps+=7;
r1=LD(u32,4,(20u+r7),4526747u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4526750u);r4=p;}
{u32 x=7324296u,p=r4-4;ST(u32,4,p,x,4526752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526758u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4526766u,4526761u);r4=p;pc=t;goto out;}
L4512ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4512e0;
L4512b2:steps+=7;
r2=LD(u32,4,(20u+r7),4526770u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4526773u);r4=p;}
{u32 x=7324308u,p=r4-4;ST(u32,4,p,x,4526775u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4526780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526781u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4526789u,4526784u);r4=p;pc=t;goto out;}
L4512c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4512e0;
L4512c9:steps+=7;
r0=LD(u32,4,(20u+r7),4526793u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4526796u);r4=p;}
{u32 x=7324320u,p=r4-4;ST(u32,4,p,x,4526798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526804u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4526812u,4526807u);r4=p;pc=t;goto out;}
L4512dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4512e7;
L4512e0:steps+=1;
{u32 x=LD(u32,4,(332u+r6),4526816u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(332u+r6),z,4526816u);}
L4512e7:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4526823u);r4=p;}
{u32 x=7324332u,p=r4-4;ST(u32,4,p,x,4526825u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4526834u);
ST(u32,4,(48u+r4),r3,4526842u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4526846u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4526855u,4526850u);r4=p;pc=t;goto out;}
L451307:steps+=9;
ST(u8,1,(204u+r4),12u,4526855u);
r1=LD(u32,4,(7893980u),4526863u);
r2=LD(u32,4,(0u+r1),4526869u);
r2=LD(u32,4,(32u+r2),4526871u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4526874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526876u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526881u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4526884u,4526882u);r4=p;pc=t;goto out;}
L451324:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526884u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526889u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4526895u,4526890u);r4=p;pc=t;goto out;}
L45132f:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4526895u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45133d;
L451336:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4526907u,4526902u);r4=p;pc=t;goto out;}
L45133b:steps+=1;
goto L451346;
L45133d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4526909u;if(X->exec(X->cpu,3,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4526909u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4526918u,4526913u);r4=p;pc=t;goto out;}
L451346:steps+=4;
ST(u8,1,(204u+r4),9u,4526918u);
{u32 x=LD(u32,4,(44u+r4),4526926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r6),r0,4526931u);
if(cf)goto L451368;
L45135b:steps+=3;
r1=LD(u32,4,(24u+r4),4526939u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4526949u,4526944u);r4=p;pc=t;goto out;}
L451365:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451368:steps+=2;
r1=r6;
{u32 t=4535808u,p=r4-4;ST(u32,4,p,4526959u,4526954u);r4=p;pc=t;goto out;}
L45136f:steps+=2;
r1=r6;
{u32 t=4527664u,p=r4-4;ST(u32,4,p,4526966u,4526961u);r4=p;pc=t;goto out;}
L451376:steps+=6;
r2=LD(u32,4,(220u+r4),4526966u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526973u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4526974u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526975u);r4=p;}
ST(u32,4,(76u+r6),3u,4526976u);
{u32 t=4535360u,p=r4-4;ST(u32,4,p,4526988u,4526983u);r4=p;pc=t;goto out;}
L45138c:steps+=9;
r0=r6;
r1=LD(u32,4,(196u+r4),4526990u);
ST(u32,4,(0u+X->fs),r1,4526997u);
{u32 x=LD(u32,4,r4,4527004u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4527005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4527006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4527007u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4527014u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
