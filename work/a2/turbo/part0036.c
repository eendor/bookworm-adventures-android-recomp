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
u32 a2_f4a0040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849728u:goto L4a0040;
case 4849736u:goto L4a0048;
case 4849743u:goto L4a004f;
case 4849749u:goto L4a0055;
case 4849752u:goto L4a0058;
default:goto out_flags;}
L4a0040:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849728u);r4=p;}
r6=r1;
{u32 t=4849840u,p=r4-4;ST(u32,4,p,4849736u,4849731u);r4=p;pc=t;goto out;}
L4a0048:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4849736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0058;
L4a004f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4849749u,4849744u);r4=p;pc=t;goto out;}
L4a0055:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0058:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4849754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4849755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849760u:goto L4a0060;
case 4849773u:goto L4a006d;
case 4849783u:goto L4a0077;
case 4849799u:goto L4a0087;
case 4849810u:goto L4a0092;
case 4849820u:goto L4a009c;
case 4849836u:goto L4a00ac;
default:goto out_flags;}
L4a0060:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849760u);r4=p;}
r6=r1;
r0=LD(u32,4,(344u+r6),4849763u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0087;
L4a006d:steps+=3;
r1=LD(u32,4,(8u+r4),4849773u);
{u32 x=LD(u32,4,(20u+r1),4849777u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0087;
L4a0077:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4849785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4849787u);r4=p;}
r1=(140u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4849799u,4849794u);r4=p;pc=t;goto out;}
L4a0087:steps+=4;
r0=LD(u32,4,(348u+r6),4849799u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4849807u);r4+=4;r6=x;}
if(zf)goto L4a00ac;
L4a0092:steps+=3;
r1=LD(u32,4,(8u+r4),4849810u);
{u32 x=LD(u32,4,(20u+r1),4849814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a00ac;
L4a009c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849820u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4849822u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4849824u);r4=p;}
r1=(140u+r0);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4849836u,4849831u);r4=p;pc=t;goto out;}
L4a00ac:steps+=1;
{pc=LD(u32,4,r4,4849836u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a00b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849840u:goto L4a00b0;
case 4849916u:goto L4a00fc;
case 4849924u:goto L4a0104;
case 4849934u:goto L4a010e;
case 4849942u:goto L4a0116;
case 4849957u:goto L4a0125;
default:goto out_flags;}
L4a00b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849840u);r4=p;}
{u32 x=7064824u,p=r4-4;ST(u32,4,p,x,4849842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4849847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4849853u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849857u);r4=p;}
r0=LD(u32,4,(7721152u),4849858u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4849865u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4849870u);
r6=r1;
ST(u32,4,(12u+r4),r6,4849878u);
ST(u32,4,(0u+r6),7353084u,4849882u);
ST(u32,4,(136u+r6),7353424u,4849888u);
ST(u32,4,(24u+r4),0u,4849898u);
r1=LD(u32,4,(344u+r6),4849906u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0104;
L4a00fc:steps+=4;
r0=LD(u32,4,(0u+r1),4849916u);
r2=LD(u32,4,(0u+r0),4849918u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4849920u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4849924u,4849922u);r4=p;pc=t;goto out;}
L4a0104:steps+=3;
r1=LD(u32,4,(348u+r6),4849924u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0116;
L4a010e:steps+=4;
r0=LD(u32,4,(0u+r1),4849934u);
r2=LD(u32,4,(0u+r0),4849936u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4849938u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4849942u,4849940u);r4=p;pc=t;goto out;}
L4a0116:steps+=3;
r1=r6;
ST(u32,4,(24u+r4),4294967295u,4849944u);
{u32 t=5297600u,p=r4-4;ST(u32,4,p,4849957u,4849952u);r4=p;pc=t;goto out;}
L4a0125:steps+=6;
r1=LD(u32,4,(16u+r4),4849957u);
ST(u32,4,(0u+X->fs),r1,4849961u);
{u32 x=LD(u32,4,r4,4849968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4849969u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4849973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4849984u:goto L4a0140;
case 4850003u:goto L4a0153;
default:goto out_flags;}
L4a0140:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849987u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),4849990u);
r0=(8u+r4);
{u32 t=5282768u,p=r4-4;ST(u32,4,p,4850003u,4849998u);r4=p;pc=t;goto out;}
L4a0153:steps+=11;
r1=LD(u32,4,(0u+r0),4850003u);
ST(u32,4,(284u+r6),r1,4850005u);
r2=LD(u32,4,(4u+r0),4850011u);
ST(u32,4,(288u+r6),r2,4850014u);
r1=LD(u32,4,(8u+r0),4850020u);
ST(u32,4,(292u+r6),r1,4850023u);
r2=LD(u32,4,(12u+r0),4850029u);
ST(u32,4,(296u+r6),r2,4850032u);
{u32 x=LD(u32,4,r4,4850038u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4850042u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850048u:goto L4a0180;
case 4850067u:goto L4a0193;
default:goto out_flags;}
L4a0180:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850051u);r4=p;}
r6=r1;
r1=LD(u32,4,(24u+r4),4850054u);
r0=(4u+r4);
{u32 t=5282768u,p=r4-4;ST(u32,4,p,4850067u,4850062u);r4=p;pc=t;goto out;}
L4a0193:steps+=11;
r1=LD(u32,4,(0u+r0),4850067u);
ST(u32,4,(108u+r6),r1,4850069u);
r2=LD(u32,4,(4u+r0),4850072u);
ST(u32,4,(112u+r6),r2,4850075u);
r1=LD(u32,4,(8u+r0),4850078u);
ST(u32,4,(116u+r6),r1,4850081u);
r2=LD(u32,4,(12u+r0),4850084u);
ST(u32,4,(120u+r6),r2,4850087u);
{u32 x=LD(u32,4,r4,4850090u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4850094u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a01c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850112u:goto L4a01c0;
default:goto out_flags;}
L4a01c0:steps+=4;
r0=LD(u32,4,(284u+r1),4850112u);
{u32 x=r0,y=(LD(u32,4,(268u+r1),4850118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r1),4850124u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4850127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a01d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850128u:goto L4a01d0;
case 4850144u:goto L4a01e0;
default:goto out_flags;}
L4a01d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850128u);r4=p;}
r6=r1;
r1=LD(u32,4,(248u+r6),4850131u);
r0=LD(u32,4,(0u+r1),4850137u);
r2=LD(u32,4,(16u+r0),4850139u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4850144u,4850142u);r4=p;pc=t;goto out;}
L4a01e0:steps+=5;
{u32 x=r0,y=(LD(u32,4,(288u+r6),4850144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r6),4850150u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4850156u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4850159u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4850160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850176u:goto L4a0200;
default:goto out_flags;}
L4a0200:steps+=6;
r0=LD(u32,4,(56u+r1),4850176u);
{u32 x=r0,y=(LD(u32,4,(292u+r1),4850179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(284u+r1),4850185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r1),4850191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(268u+r1),4850197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4850203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850208u:goto L4a0220;
case 4850216u:goto L4a0228;
case 4850226u:goto L4a0232;
case 4850238u:goto L4a023e;
case 4850248u:goto L4a0248;
case 4850260u:goto L4a0254;
default:goto out_flags;}
L4a0220:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850208u);r4=p;}
r6=r1;
{u32 t=5299904u,p=r4-4;ST(u32,4,p,4850216u,4850211u);r4=p;pc=t;goto out;}
L4a0228:steps+=3;
r0=LD(u32,4,(344u+r6),4850216u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a023e;
L4a0232:steps+=6;
r1=LD(u32,4,(16u+r6),4850226u);
r2=LD(u32,4,(0u+r1),4850229u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850232u);r4=p;}
r0=LD(u32,4,(56u+r2),4850233u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4850238u,4850236u);r4=p;pc=t;goto out;}
L4a023e:steps+=3;
r0=LD(u32,4,(348u+r6),4850238u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0254;
L4a0248:steps+=6;
r1=LD(u32,4,(16u+r6),4850248u);
r2=LD(u32,4,(0u+r1),4850251u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850254u);r4=p;}
r0=LD(u32,4,(56u+r2),4850255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4850260u,4850258u);r4=p;pc=t;goto out;}
L4a0254:steps+=2;
{u32 x=LD(u32,4,r4,4850260u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4850261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850272u:goto L4a0260;
case 4850286u:goto L4a026e;
case 4850296u:goto L4a0278;
case 4850306u:goto L4a0282;
case 4850316u:goto L4a028c;
case 4850326u:goto L4a0296;
default:goto out_flags;}
L4a0260:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850273u);r4=p;}
r7=LD(u32,4,(12u+r4),4850274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850278u);r4=p;}
r6=r1;
{u32 t=5299776u,p=r4-4;ST(u32,4,p,4850286u,4850281u);r4=p;pc=t;goto out;}
L4a026e:steps+=3;
r0=LD(u32,4,(344u+r6),4850286u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0282;
L4a0278:steps+=5;
r2=LD(u32,4,(0u+r7),4850296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850298u);r4=p;}
r0=LD(u32,4,(12u+r2),4850299u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4850306u,4850304u);r4=p;pc=t;goto out;}
L4a0282:steps+=3;
r6=LD(u32,4,(348u+r6),4850306u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0296;
L4a028c:steps+=5;
r2=LD(u32,4,(0u+r7),4850316u);
r0=LD(u32,4,(12u+r2),4850318u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850321u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4850326u,4850324u);r4=p;pc=t;goto out;}
L4a0296:steps+=3;
{u32 x=LD(u32,4,r4,4850326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850327u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4850328u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a02a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850336u:goto L4a02a0;
case 4850350u:goto L4a02ae;
case 4850360u:goto L4a02b8;
case 4850370u:goto L4a02c2;
case 4850380u:goto L4a02cc;
case 4850390u:goto L4a02d6;
default:goto out_flags;}
L4a02a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850336u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850337u);r4=p;}
r7=LD(u32,4,(12u+r4),4850338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850342u);r4=p;}
r6=r1;
{u32 t=5299840u,p=r4-4;ST(u32,4,p,4850350u,4850345u);r4=p;pc=t;goto out;}
L4a02ae:steps+=3;
r0=LD(u32,4,(344u+r6),4850350u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a02c2;
L4a02b8:steps+=5;
r2=LD(u32,4,(0u+r7),4850360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850362u);r4=p;}
r0=LD(u32,4,(16u+r2),4850363u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4850370u,4850368u);r4=p;pc=t;goto out;}
L4a02c2:steps+=3;
r6=LD(u32,4,(348u+r6),4850370u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a02d6;
L4a02cc:steps+=5;
r2=LD(u32,4,(0u+r7),4850380u);
r0=LD(u32,4,(16u+r2),4850382u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850385u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4850390u,4850388u);r4=p;pc=t;goto out;}
L4a02d6:steps+=3;
{u32 x=LD(u32,4,r4,4850390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850391u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4850392u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a02e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850400u:goto L4a02e0;
case 4850434u:goto L4a0302;
case 4850448u:goto L4a0310;
case 4850461u:goto L4a031d;
case 4850544u:goto L4a0370;
case 4850608u:goto L4a03b0;
case 4850648u:goto L4a03d8;
case 4850656u:goto L4a03e0;
case 4850660u:goto L4a03e4;
case 4850718u:goto L4a041e;
case 4850768u:goto L4a0450;
default:goto out_flags;}
L4a02e0:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850400u);r4=p;}
r0=LD(u32,4,(20u+r4),4850401u);
r2=LD(u32,4,(12u+r4),4850405u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4850410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850413u);r4=p;}
r0=LD(u32,4,(28u+r4),4850414u);
r6=r1;
r1=LD(u32,4,(36u+r4),4850420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850424u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4850425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850426u);r4=p;}
r1=r6;
{u32 t=5299968u,p=r4-4;ST(u32,4,p,4850434u,4850429u);r4=p;pc=t;goto out;}
L4a0302:steps+=3;
r1=LD(u32,4,(344u+r6),4850434u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0450;
L4a0310:steps+=2;
{u32 x=LD(u32,4,(348u+r6),4850448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a03e0;
L4a031d:steps+=24;
r5=LD(u32,4,(332u+r6),4850461u);
r7=LD(u32,4,(268u+r6),4850467u);
r2=LD(u32,4,(284u+r6),4850473u);
r3=LD(u32,4,(264u+r6),4850479u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),4850491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850497u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(276u+r6),4850498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r6),4850504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),4850511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=r1;
r0=LD(u32,4,(0u+r0),4850524u);
r1=LD(u32,4,(176u+r1),4850526u);
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850534u);r4=p;}
ST(u32,4,(44u+r4),r0,4850535u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4850544u,4850539u);r4=p;pc=t;goto out;}
L4a0370:steps+=19;
r1=LD(u32,4,(60u+r6),4850544u);
{u32 x=r1,y=(LD(u32,4,(296u+r6),4850547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(LD(u32,4,(280u+r6),4850554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r6),4850562u);
{u32 x=r2,y=(LD(u32,4,(268u+r6),4850565u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(LD(u32,4,(284u+r6),4850573u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4850581u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(344u+r6),4850584u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850592u);r4=p;}
r0=LD(u32,4,(48u+r4),4850593u);
r0=LD(u32,4,(160u+r0),4850597u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4850605u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4850608u,4850606u);r4=p;pc=t;goto out;}
L4a03b0:steps+=13;
r0=LD(u32,4,(344u+r6),4850608u);
r1=LD(u32,4,(348u+r6),4850614u);
r2=LD(u32,4,(0u+r1),4850620u);
r2=LD(u32,4,(160u+r2),4850622u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850628u);r4=p;}
r3=LD(u32,4,(52u+r0),4850629u);
r0=LD(u32,4,(48u+r0),4850632u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850635u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),4850638u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850645u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4850648u,4850646u);r4=p;pc=t;goto out;}
L4a03d8:steps+=6;
{u32 x=LD(u32,4,r4,4850648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4850651u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4850652u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4850653u);r4+=20;goto out;}
L4a03e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a0450;
L4a03e4:steps+=15;
r5=LD(u32,4,(56u+r6),4850660u);
{u32 x=r5,y=(LD(u32,4,(292u+r6),4850663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(268u+r6),4850669u);
{u32 x=r5,y=(LD(u32,4,(276u+r6),4850675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(264u+r6),4850681u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r0,4850689u);
r0=r5;
r5=LD(u32,4,(284u+r6),4850695u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850701u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r1;
r1=LD(u32,4,(176u+r1),4850706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850712u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4850718u,4850713u);r4=p;pc=t;goto out;}
L4a041e:steps+=18;
r1=LD(u32,4,(60u+r6),4850718u);
{u32 x=r1,y=(LD(u32,4,(296u+r6),4850721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(LD(u32,4,(280u+r6),4850728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r6),4850736u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),4850739u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),4850747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850754u);r4=p;}
r0=LD(u32,4,(0u+r3),4850755u);
r0=LD(u32,4,(160u+r0),4850757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4850763u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4850768u,4850766u);r4=p;pc=t;goto out;}
L4a0450:steps+=6;
{u32 x=LD(u32,4,r4,4850768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850770u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4850771u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4850772u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4850773u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850784u:goto L4a0460;
case 4850805u:goto L4a0475;
case 4850815u:goto L4a047f;
case 4850829u:goto L4a048d;
case 4850854u:goto L4a04a6;
default:goto out_flags;}
L4a0460:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4850784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4850790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4850791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4850792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850793u);r4=p;}
r7=LD(u32,4,(8u+r5),4850794u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4850797u);r4=p;}
r6=r1;
{u32 t=5298992u,p=r4-4;ST(u32,4,p,4850805u,4850800u);r4=p;pc=t;goto out;}
L4a0475:steps+=3;
r3=LD(u32,4,(340u+r6),4850805u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a04a6;
L4a047f:steps+=4;
r0=LD(u32,4,(352u+r6),4850815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850821u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4850829u,4850824u);r4=p;pc=t;goto out;}
L4a048d:steps+=12;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(56u+r6),4850834u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4850846u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4850854u,4850849u);r4=p;pc=t;goto out;}
L4a04a6:steps+=6;
{u32 x=LD(u32,4,r4,4850854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4850855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4850856u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4850859u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4850860u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a04b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850864u:goto L4a04b0;
default:goto out_flags;}
L4a04b0:steps+=5;
r0=LD(u32,4,(4u+r4),4850864u);
r2=LD(u32,4,(8u+r4),4850868u);
ST(u32,4,(340u+r1),r0,4850872u);
ST(u32,4,(352u+r1),r2,4850878u);
{pc=LD(u32,4,r4,4850884u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a04d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850896u:goto L4a04d0;
case 4850903u:goto L4a04d7;
case 4850918u:goto L4a04e6;
case 4850929u:goto L4a04f1;
case 4850934u:goto L4a04f6;
case 4850959u:goto L4a050f;
case 4850984u:goto L4a0528;
default:goto out_flags;}
L4a04d0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),4850896u),y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0528;
L4a04d7:steps+=3;
r0=LD(u32,4,(336u+r1),4850903u);
{u32 x=LD(u32,4,(2268u+r0),4850909u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a0528;
L4a04e6:steps+=3;
r0=LD(u32,4,(244u+r1),4850918u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a050f;
L4a04f1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a050f;
L4a04f6:steps+=5;
r2=LD(u32,4,(136u+r1),4850934u);
r0=LD(u32,4,(8u+r2),4850940u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),1000u,4850949u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4a050f:steps+=5;
r2=LD(u32,4,(136u+r1),4850959u);
r0=LD(u32,4,(8u+r2),4850965u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),1001u,4850974u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4a0528:steps+=1;
{pc=LD(u32,4,r4,4850984u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4850992u:goto L4a0530;
case 4851001u:goto L4a0539;
case 4851006u:goto L4a053e;
default:goto out_flags;}
L4a0530:steps+=2;
{u32 x=LD(u8,1,(356u+r1),4850992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a053e;
L4a0539:steps+=1;
{pc=5300368u;goto out_flags;}
L4a053e:steps+=1;
{pc=LD(u32,4,r4,4851006u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851024u:goto L4a0550;
case 4851038u:goto L4a055e;
case 4851045u:goto L4a0565;
case 4851051u:goto L4a056b;
case 4851054u:goto L4a056e;
default:goto out_flags;}
L4a0550:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4851024u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7353460u,4851027u);
{u32 t=6400928u,p=r4-4;ST(u32,4,p,4851038u,4851033u);r4=p;pc=t;goto out;}
L4a055e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4851038u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a056e;
L4a0565:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4851045u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851051u,4851046u);r4=p;pc=t;goto out;}
L4a056b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a056e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4851056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4851057u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851072u:goto L4a0580;
case 4851105u:goto L4a05a1;
default:goto out_flags;}
L4a0580:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r4),4851075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851079u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851084u);r4=p;}
{u32 x=r1,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851091u);r4=p;}
r3=(12u+r4);
ST(u32,4,(28u+r4),r0,4851096u);
{u32 t=6403216u,p=r4-4;ST(u32,4,p,4851105u,4851100u);r4=p;pc=t;goto out;}
L4a05a1:steps+=3;
{u32 x=LD(u32,4,r4,4851105u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a05b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851120u:goto L4a05b0;
case 4851184u:goto L4a05f0;
case 4851191u:goto L4a05f7;
case 4851201u:goto L4a0601;
case 4851204u:goto L4a0604;
default:goto out_flags;}
L4a05b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851120u);r4=p;}
{u32 x=7068744u,p=r4-4;ST(u32,4,p,x,4851122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851133u);r4=p;}
r0=LD(u32,4,(7721152u),4851134u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851141u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851146u);
r0=LD(u32,4,(20u+r4),4851152u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851158u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851164u);r4=p;}
r1=(236u+r0);
ST(u32,4,(24u+r4),0u,4851171u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851184u,4851179u);r4=p;pc=t;goto out;}
L4a05f0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4851184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0604;
L4a05f7:steps+=3;
r2=LD(u32,4,(28u+r4),4851191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851195u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851201u,4851196u);r4=p;pc=t;goto out;}
L4a0601:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0604:steps+=5;
r1=LD(u32,4,(4u+r4),4851204u);
ST(u32,4,(0u+X->fs),r1,4851208u);
{u32 x=LD(u32,4,r4,4851215u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851219u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851232u:goto L4a0620;
case 4851296u:goto L4a0660;
case 4851303u:goto L4a0667;
case 4851313u:goto L4a0671;
case 4851316u:goto L4a0674;
default:goto out_flags;}
L4a0620:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851232u);r4=p;}
{u32 x=7068696u,p=r4-4;ST(u32,4,p,x,4851234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851245u);r4=p;}
r0=LD(u32,4,(7721152u),4851246u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851253u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851258u);
r0=LD(u32,4,(20u+r4),4851264u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851268u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851270u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851276u);r4=p;}
r1=(292u+r0);
ST(u32,4,(24u+r4),0u,4851283u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851296u,4851291u);r4=p;pc=t;goto out;}
L4a0660:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4851296u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0674;
L4a0667:steps+=3;
r2=LD(u32,4,(28u+r4),4851303u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851307u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851313u,4851308u);r4=p;pc=t;goto out;}
L4a0671:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0674:steps+=5;
r1=LD(u32,4,(4u+r4),4851316u);
ST(u32,4,(0u+X->fs),r1,4851320u);
{u32 x=LD(u32,4,r4,4851327u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851331u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851344u:goto L4a0690;
case 4851408u:goto L4a06d0;
case 4851415u:goto L4a06d7;
case 4851425u:goto L4a06e1;
case 4851428u:goto L4a06e4;
default:goto out_flags;}
L4a0690:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851344u);r4=p;}
{u32 x=7068648u,p=r4-4;ST(u32,4,p,x,4851346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851357u);r4=p;}
r0=LD(u32,4,(7721152u),4851358u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851365u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851370u);
r0=LD(u32,4,(20u+r4),4851376u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851382u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851388u);r4=p;}
r1=(320u+r0);
ST(u32,4,(24u+r4),0u,4851395u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851408u,4851403u);r4=p;pc=t;goto out;}
L4a06d0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4851408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a06e4;
L4a06d7:steps+=3;
r2=LD(u32,4,(28u+r4),4851415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851425u,4851420u);r4=p;pc=t;goto out;}
L4a06e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a06e4:steps+=5;
r1=LD(u32,4,(4u+r4),4851428u);
ST(u32,4,(0u+X->fs),r1,4851432u);
{u32 x=LD(u32,4,r4,4851439u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851443u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851456u:goto L4a0700;
case 4851520u:goto L4a0740;
case 4851527u:goto L4a0747;
case 4851537u:goto L4a0751;
case 4851540u:goto L4a0754;
default:goto out_flags;}
L4a0700:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851456u);r4=p;}
{u32 x=7068600u,p=r4-4;ST(u32,4,p,x,4851458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851469u);r4=p;}
r0=LD(u32,4,(7721152u),4851470u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851477u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851482u);
r0=LD(u32,4,(20u+r4),4851488u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851492u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851494u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851500u);r4=p;}
r1=(376u+r0);
ST(u32,4,(24u+r4),0u,4851507u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851520u,4851515u);r4=p;pc=t;goto out;}
L4a0740:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4851520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0754;
L4a0747:steps+=3;
r2=LD(u32,4,(28u+r4),4851527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851531u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851537u,4851532u);r4=p;pc=t;goto out;}
L4a0751:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0754:steps+=5;
r1=LD(u32,4,(4u+r4),4851540u);
ST(u32,4,(0u+X->fs),r1,4851544u);
{u32 x=LD(u32,4,r4,4851551u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851555u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851568u:goto L4a0770;
case 4851628u:goto L4a07ac;
case 4851645u:goto L4a07bd;
case 4851655u:goto L4a07c7;
case 4851658u:goto L4a07ca;
default:goto out_flags;}
L4a0770:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851568u);r4=p;}
{u32 x=7068552u,p=r4-4;ST(u32,4,p,x,4851570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851581u);r4=p;}
r0=LD(u32,4,(7721152u),4851582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851589u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851594u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851600u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851602u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851608u);r4=p;}
r1=(264u+r6);
ST(u32,4,(24u+r4),0u,4851615u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851628u,4851623u);r4=p;pc=t;goto out;}
L4a07ac:steps+=4;
{u32 x=LD(u32,4,(44u+r4),4851628u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4),4851633u)))<<0)&255u);
ST(u8,1,(532u+r6),((r1>>0)&255u),4851637u);
if(cf)goto L4a07ca;
L4a07bd:steps+=3;
r2=LD(u32,4,(24u+r4),4851645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851655u,4851650u);r4=p;pc=t;goto out;}
L4a07c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a07ca:steps+=5;
r1=LD(u32,4,(4u+r4),4851658u);
ST(u32,4,(0u+X->fs),r1,4851662u);
{u32 x=LD(u32,4,r4,4851669u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851673u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a07e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851680u:goto L4a07e0;
case 4851744u:goto L4a0820;
case 4851751u:goto L4a0827;
case 4851761u:goto L4a0831;
case 4851764u:goto L4a0834;
default:goto out_flags;}
L4a07e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851680u);r4=p;}
{u32 x=7068504u,p=r4-4;ST(u32,4,p,x,4851682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851693u);r4=p;}
r0=LD(u32,4,(7721152u),4851694u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851701u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851706u);
r0=LD(u32,4,(20u+r4),4851712u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851716u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851718u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851724u);r4=p;}
r1=(348u+r0);
ST(u32,4,(24u+r4),0u,4851731u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851744u,4851739u);r4=p;pc=t;goto out;}
L4a0820:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4851744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0834;
L4a0827:steps+=3;
r2=LD(u32,4,(28u+r4),4851751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851755u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851761u,4851756u);r4=p;pc=t;goto out;}
L4a0831:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0834:steps+=5;
r1=LD(u32,4,(4u+r4),4851764u);
ST(u32,4,(0u+X->fs),r1,4851768u);
{u32 x=LD(u32,4,r4,4851775u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851779u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a0850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851792u:goto L4a0850;
case 4851856u:goto L4a0890;
case 4851863u:goto L4a0897;
case 4851873u:goto L4a08a1;
case 4851876u:goto L4a08a4;
default:goto out_flags;}
L4a0850:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851792u);r4=p;}
{u32 x=7068456u,p=r4-4;ST(u32,4,p,x,4851794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851805u);r4=p;}
r0=LD(u32,4,(7721152u),4851806u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851813u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4851818u);
r0=LD(u32,4,(20u+r4),4851824u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4851830u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4851836u);r4=p;}
r1=(440u+r0);
ST(u32,4,(24u+r4),0u,4851843u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4851856u,4851851u);r4=p;pc=t;goto out;}
L4a0890:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4851856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a08a4;
L4a0897:steps+=3;
r2=LD(u32,4,(28u+r4),4851863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4851867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4851873u,4851868u);r4=p;pc=t;goto out;}
L4a08a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a08a4:steps+=5;
r1=LD(u32,4,(4u+r4),4851876u);
ST(u32,4,(0u+X->fs),r1,4851880u);
{u32 x=LD(u32,4,r4,4851887u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4851891u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a08c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4851904u:goto L4a08c0;
case 4851976u:goto L4a0908;
case 4851997u:goto L4a091d;
case 4852015u:goto L4a092f;
case 4852025u:goto L4a0939;
case 4852028u:goto L4a093c;
case 4852060u:goto L4a095c;
case 4852085u:goto L4a0975;
case 4852095u:goto L4a097f;
case 4852105u:goto L4a0989;
case 4852108u:goto L4a098c;
case 4852140u:goto L4a09ac;
case 4852165u:goto L4a09c5;
case 4852175u:goto L4a09cf;
case 4852185u:goto L4a09d9;
case 4852188u:goto L4a09dc;
case 4852220u:goto L4a09fc;
case 4852245u:goto L4a0a15;
case 4852255u:goto L4a0a1f;
case 4852265u:goto L4a0a29;
case 4852268u:goto L4a0a2c;
case 4852300u:goto L4a0a4c;
case 4852325u:goto L4a0a65;
case 4852335u:goto L4a0a6f;
case 4852345u:goto L4a0a79;
case 4852348u:goto L4a0a7c;
case 4852380u:goto L4a0a9c;
case 4852405u:goto L4a0ab5;
case 4852415u:goto L4a0abf;
case 4852425u:goto L4a0ac9;
case 4852428u:goto L4a0acc;
case 4852460u:goto L4a0aec;
case 4852485u:goto L4a0b05;
case 4852495u:goto L4a0b0f;
case 4852505u:goto L4a0b19;
case 4852508u:goto L4a0b1c;
case 4852540u:goto L4a0b3c;
case 4852565u:goto L4a0b55;
case 4852575u:goto L4a0b5f;
case 4852585u:goto L4a0b69;
case 4852588u:goto L4a0b6c;
case 4852620u:goto L4a0b8c;
case 4852645u:goto L4a0ba5;
case 4852655u:goto L4a0baf;
case 4852665u:goto L4a0bb9;
case 4852668u:goto L4a0bbc;
case 4852700u:goto L4a0bdc;
case 4852725u:goto L4a0bf5;
case 4852735u:goto L4a0bff;
case 4852745u:goto L4a0c09;
case 4852748u:goto L4a0c0c;
case 4852780u:goto L4a0c2c;
case 4852805u:goto L4a0c45;
case 4852815u:goto L4a0c4f;
case 4852825u:goto L4a0c59;
case 4852828u:goto L4a0c5c;
case 4852860u:goto L4a0c7c;
case 4852885u:goto L4a0c95;
case 4852895u:goto L4a0c9f;
case 4852905u:goto L4a0ca9;
case 4852908u:goto L4a0cac;
case 4852940u:goto L4a0ccc;
case 4852965u:goto L4a0ce5;
case 4852975u:goto L4a0cef;
case 4852985u:goto L4a0cf9;
case 4852988u:goto L4a0cfc;
case 4853020u:goto L4a0d1c;
case 4853045u:goto L4a0d35;
case 4853055u:goto L4a0d3f;
case 4853065u:goto L4a0d49;
case 4853068u:goto L4a0d4c;
case 4853100u:goto L4a0d6c;
case 4853125u:goto L4a0d85;
case 4853135u:goto L4a0d8f;
case 4853145u:goto L4a0d99;
case 4853148u:goto L4a0d9c;
case 4853180u:goto L4a0dbc;
case 4853205u:goto L4a0dd5;
case 4853215u:goto L4a0ddf;
case 4853225u:goto L4a0de9;
case 4853228u:goto L4a0dec;
case 4853260u:goto L4a0e0c;
case 4853281u:goto L4a0e21;
case 4853291u:goto L4a0e2b;
case 4853301u:goto L4a0e35;
case 4853304u:goto L4a0e38;
case 4853336u:goto L4a0e58;
case 4853361u:goto L4a0e71;
case 4853371u:goto L4a0e7b;
case 4853381u:goto L4a0e85;
case 4853384u:goto L4a0e88;
case 4853416u:goto L4a0ea8;
case 4853441u:goto L4a0ec1;
case 4853451u:goto L4a0ecb;
case 4853461u:goto L4a0ed5;
case 4853464u:goto L4a0ed8;
case 4853496u:goto L4a0ef8;
case 4853521u:goto L4a0f11;
case 4853531u:goto L4a0f1b;
case 4853541u:goto L4a0f25;
case 4853544u:goto L4a0f28;
case 4853575u:goto L4a0f47;
case 4853600u:goto L4a0f60;
case 4853610u:goto L4a0f6a;
case 4853620u:goto L4a0f74;
case 4853623u:goto L4a0f77;
case 4853655u:goto L4a0f97;
case 4853680u:goto L4a0fb0;
case 4853690u:goto L4a0fba;
case 4853700u:goto L4a0fc4;
case 4853703u:goto L4a0fc7;
case 4853735u:goto L4a0fe7;
case 4853760u:goto L4a1000;
case 4853770u:goto L4a100a;
case 4853780u:goto L4a1014;
case 4853783u:goto L4a1017;
case 4853815u:goto L4a1037;
case 4853840u:goto L4a1050;
case 4853850u:goto L4a105a;
case 4853860u:goto L4a1064;
case 4853863u:goto L4a1067;
case 4853877u:goto L4a1075;
case 4853902u:goto L4a108e;
case 4853912u:goto L4a1098;
case 4853922u:goto L4a10a2;
case 4853925u:goto L4a10a5;
case 4853939u:goto L4a10b3;
case 4853964u:goto L4a10cc;
case 4853974u:goto L4a10d6;
case 4853984u:goto L4a10e0;
case 4853987u:goto L4a10e3;
case 4854001u:goto L4a10f1;
case 4854026u:goto L4a110a;
case 4854036u:goto L4a1114;
case 4854046u:goto L4a111e;
case 4854049u:goto L4a1121;
case 4854063u:goto L4a112f;
case 4854088u:goto L4a1148;
case 4854098u:goto L4a1152;
case 4854108u:goto L4a115c;
case 4854111u:goto L4a115f;
case 4854125u:goto L4a116d;
case 4854150u:goto L4a1186;
case 4854160u:goto L4a1190;
case 4854170u:goto L4a119a;
case 4854173u:goto L4a119d;
case 4854187u:goto L4a11ab;
case 4854212u:goto L4a11c4;
case 4854222u:goto L4a11ce;
case 4854232u:goto L4a11d8;
case 4854235u:goto L4a11db;
case 4854249u:goto L4a11e9;
case 4854274u:goto L4a1202;
case 4854284u:goto L4a120c;
case 4854294u:goto L4a1216;
case 4854297u:goto L4a1219;
case 4854311u:goto L4a1227;
case 4854336u:goto L4a1240;
case 4854342u:goto L4a1246;
case 4854352u:goto L4a1250;
case 4854355u:goto L4a1253;
default:goto out_flags;}
L4a08c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4851904u);r4=p;}
{u32 x=7207296u,p=r4-4;ST(u32,4,p,x,4851906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4851911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851917u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4851921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4851922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4851923u);r4=p;}
r0=LD(u32,4,(7721152u),4851924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851931u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4851936u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4851942u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7353536u,p=r4-4;ST(u32,4,p,x,4851946u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4851955u);
ST(u32,4,(44u+r4),r3,4851963u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4851967u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4851976u,4851971u);r4=p;pc=t;goto out;}
L4a0908:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4851980u);r4=p;}
r1=4859168u;
r2=r6;
ST(u32,4,(84u+r4),r3,4851988u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4851997u,4851992u);r4=p;pc=t;goto out;}
L4a091d:steps+=5;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=16u;
ST(u32,4,(80u+r4),r5,4852005u);
{u32 x=LD(u32,4,(40u+r4),4852009u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a093c;
L4a092f:steps+=3;
r1=LD(u32,4,(20u+r4),4852015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852019u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852025u,4852020u);r4=p;pc=t;goto out;}
L4a0939:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a093c:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4852028u);r4=p;}
{u32 x=7353560u,p=r4-4;ST(u32,4,p,x,4852030u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852039u);
ST(u32,4,(44u+r4),r3,4852047u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852051u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852060u,4852055u);r4=p;pc=t;goto out;}
L4a095c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852064u);r4=p;}
r1=4854512u;
r2=r6;
ST(u32,4,(84u+r4),1u,4852072u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852085u,4852080u);r4=p;pc=t;goto out;}
L4a0975:steps+=3;
ST(u32,4,(80u+r4),r5,4852085u);
{u32 x=LD(u32,4,(40u+r4),4852089u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a098c;
L4a097f:steps+=3;
r0=LD(u32,4,(20u+r4),4852095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852099u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852105u,4852100u);r4=p;pc=t;goto out;}
L4a0989:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a098c:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4852108u);r4=p;}
{u32 x=7353580u,p=r4-4;ST(u32,4,p,x,4852110u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852119u);
ST(u32,4,(44u+r4),r3,4852127u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852131u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852140u,4852135u);r4=p;pc=t;goto out;}
L4a09ac:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852144u);r4=p;}
r1=4854640u;
r2=r6;
ST(u32,4,(84u+r4),2u,4852152u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852165u,4852160u);r4=p;pc=t;goto out;}
L4a09c5:steps+=3;
ST(u32,4,(80u+r4),r5,4852165u);
{u32 x=LD(u32,4,(40u+r4),4852169u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a09dc;
L4a09cf:steps+=3;
r2=LD(u32,4,(20u+r4),4852175u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852179u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852185u,4852180u);r4=p;pc=t;goto out;}
L4a09d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a09dc:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4852188u);r4=p;}
{u32 x=7353600u,p=r4-4;ST(u32,4,p,x,4852190u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852199u);
ST(u32,4,(44u+r4),r3,4852207u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852211u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852220u,4852215u);r4=p;pc=t;goto out;}
L4a09fc:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852224u);r4=p;}
r1=4854976u;
r2=r6;
ST(u32,4,(84u+r4),3u,4852232u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852245u,4852240u);r4=p;pc=t;goto out;}
L4a0a15:steps+=3;
ST(u32,4,(80u+r4),r5,4852245u);
{u32 x=LD(u32,4,(40u+r4),4852249u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0a2c;
L4a0a1f:steps+=3;
r1=LD(u32,4,(20u+r4),4852255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852259u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852265u,4852260u);r4=p;pc=t;goto out;}
L4a0a29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0a2c:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4852268u);r4=p;}
{u32 x=7353620u,p=r4-4;ST(u32,4,p,x,4852270u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852279u);
ST(u32,4,(44u+r4),r3,4852287u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852291u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852300u,4852295u);r4=p;pc=t;goto out;}
L4a0a4c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852304u);r4=p;}
r1=4855072u;
r2=r6;
ST(u32,4,(84u+r4),4u,4852312u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852325u,4852320u);r4=p;pc=t;goto out;}
L4a0a65:steps+=3;
ST(u32,4,(80u+r4),r5,4852325u);
{u32 x=LD(u32,4,(40u+r4),4852329u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0a7c;
L4a0a6f:steps+=3;
r0=LD(u32,4,(20u+r4),4852335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852339u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852345u,4852340u);r4=p;pc=t;goto out;}
L4a0a79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0a7c:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4852348u);r4=p;}
{u32 x=7353640u,p=r4-4;ST(u32,4,p,x,4852350u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852359u);
ST(u32,4,(44u+r4),r3,4852367u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852371u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852380u,4852375u);r4=p;pc=t;goto out;}
L4a0a9c:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852384u);r4=p;}
r1=4855184u;
r2=r6;
ST(u32,4,(84u+r4),5u,4852392u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852405u,4852400u);r4=p;pc=t;goto out;}
L4a0ab5:steps+=3;
ST(u32,4,(80u+r4),r5,4852405u);
{u32 x=LD(u32,4,(40u+r4),4852409u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0acc;
L4a0abf:steps+=3;
r2=LD(u32,4,(20u+r4),4852415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852425u,4852420u);r4=p;pc=t;goto out;}
L4a0ac9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0acc:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4852428u);r4=p;}
{u32 x=7353664u,p=r4-4;ST(u32,4,p,x,4852430u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852439u);
ST(u32,4,(44u+r4),r3,4852447u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852451u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852460u,4852455u);r4=p;pc=t;goto out;}
L4a0aec:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852464u);r4=p;}
r1=4855312u;
r2=r6;
ST(u32,4,(84u+r4),6u,4852472u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852485u,4852480u);r4=p;pc=t;goto out;}
L4a0b05:steps+=3;
ST(u32,4,(80u+r4),r5,4852485u);
{u32 x=LD(u32,4,(40u+r4),4852489u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0b1c;
L4a0b0f:steps+=3;
r1=LD(u32,4,(20u+r4),4852495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852499u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852505u,4852500u);r4=p;pc=t;goto out;}
L4a0b19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0b1c:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4852508u);r4=p;}
{u32 x=7353688u,p=r4-4;ST(u32,4,p,x,4852510u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852519u);
ST(u32,4,(44u+r4),r3,4852527u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852531u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852540u,4852535u);r4=p;pc=t;goto out;}
L4a0b3c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852544u);r4=p;}
r1=4856128u;
r2=r6;
ST(u32,4,(84u+r4),7u,4852552u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852565u,4852560u);r4=p;pc=t;goto out;}
L4a0b55:steps+=3;
ST(u32,4,(80u+r4),r5,4852565u);
{u32 x=LD(u32,4,(40u+r4),4852569u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0b6c;
L4a0b5f:steps+=3;
r0=LD(u32,4,(20u+r4),4852575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852585u,4852580u);r4=p;pc=t;goto out;}
L4a0b69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0b6c:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4852588u);r4=p;}
{u32 x=7353716u,p=r4-4;ST(u32,4,p,x,4852590u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852599u);
ST(u32,4,(44u+r4),r3,4852607u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852611u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852620u,4852615u);r4=p;pc=t;goto out;}
L4a0b8c:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852624u);r4=p;}
r1=4856464u;
r2=r6;
ST(u32,4,(84u+r4),8u,4852632u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852645u,4852640u);r4=p;pc=t;goto out;}
L4a0ba5:steps+=3;
ST(u32,4,(80u+r4),r5,4852645u);
{u32 x=LD(u32,4,(40u+r4),4852649u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0bbc;
L4a0baf:steps+=3;
r2=LD(u32,4,(20u+r4),4852655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852659u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852665u,4852660u);r4=p;pc=t;goto out;}
L4a0bb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0bbc:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4852668u);r4=p;}
{u32 x=7353740u,p=r4-4;ST(u32,4,p,x,4852670u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852679u);
ST(u32,4,(44u+r4),r3,4852687u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852691u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852700u,4852695u);r4=p;pc=t;goto out;}
L4a0bdc:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852704u);r4=p;}
r1=4856800u;
r2=r6;
ST(u32,4,(84u+r4),9u,4852712u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852725u,4852720u);r4=p;pc=t;goto out;}
L4a0bf5:steps+=3;
ST(u32,4,(80u+r4),r5,4852725u);
{u32 x=LD(u32,4,(40u+r4),4852729u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0c0c;
L4a0bff:steps+=3;
r1=LD(u32,4,(20u+r4),4852735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852739u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852745u,4852740u);r4=p;pc=t;goto out;}
L4a0c09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0c0c:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4852748u);r4=p;}
{u32 x=7353764u,p=r4-4;ST(u32,4,p,x,4852750u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852759u);
ST(u32,4,(44u+r4),r3,4852767u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852771u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852780u,4852775u);r4=p;pc=t;goto out;}
L4a0c2c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852784u);r4=p;}
r1=4857472u;
r2=r6;
ST(u32,4,(84u+r4),10u,4852792u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852805u,4852800u);r4=p;pc=t;goto out;}
L4a0c45:steps+=3;
ST(u32,4,(80u+r4),r5,4852805u);
{u32 x=LD(u32,4,(40u+r4),4852809u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0c5c;
L4a0c4f:steps+=3;
r0=LD(u32,4,(20u+r4),4852815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852819u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852825u,4852820u);r4=p;pc=t;goto out;}
L4a0c59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0c5c:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4852828u);r4=p;}
{u32 x=7353788u,p=r4-4;ST(u32,4,p,x,4852830u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852839u);
ST(u32,4,(44u+r4),r3,4852847u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852851u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852860u,4852855u);r4=p;pc=t;goto out;}
L4a0c7c:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852864u);r4=p;}
r1=4857136u;
r2=r6;
ST(u32,4,(84u+r4),11u,4852872u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852885u,4852880u);r4=p;pc=t;goto out;}
L4a0c95:steps+=3;
ST(u32,4,(80u+r4),r5,4852885u);
{u32 x=LD(u32,4,(40u+r4),4852889u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0cac;
L4a0c9f:steps+=3;
r2=LD(u32,4,(20u+r4),4852895u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4852899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852905u,4852900u);r4=p;pc=t;goto out;}
L4a0ca9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0cac:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4852908u);r4=p;}
{u32 x=7353816u,p=r4-4;ST(u32,4,p,x,4852910u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852919u);
ST(u32,4,(44u+r4),r3,4852927u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4852931u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4852940u,4852935u);r4=p;pc=t;goto out;}
L4a0ccc:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4852944u);r4=p;}
r1=4857808u;
r2=r6;
ST(u32,4,(84u+r4),12u,4852952u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4852965u,4852960u);r4=p;pc=t;goto out;}
L4a0ce5:steps+=3;
ST(u32,4,(80u+r4),r5,4852965u);
{u32 x=LD(u32,4,(40u+r4),4852969u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0cfc;
L4a0cef:steps+=3;
r1=LD(u32,4,(20u+r4),4852975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4852979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4852985u,4852980u);r4=p;pc=t;goto out;}
L4a0cf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0cfc:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4852988u);r4=p;}
{u32 x=7353848u,p=r4-4;ST(u32,4,p,x,4852990u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4852999u);
ST(u32,4,(44u+r4),r3,4853007u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853011u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853020u,4853015u);r4=p;pc=t;goto out;}
L4a0d1c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853024u);r4=p;}
r1=4858144u;
r2=r6;
ST(u32,4,(84u+r4),13u,4853032u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853045u,4853040u);r4=p;pc=t;goto out;}
L4a0d35:steps+=3;
ST(u32,4,(80u+r4),r5,4853045u);
{u32 x=LD(u32,4,(40u+r4),4853049u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0d4c;
L4a0d3f:steps+=3;
r0=LD(u32,4,(20u+r4),4853055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853059u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853065u,4853060u);r4=p;pc=t;goto out;}
L4a0d49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0d4c:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4853068u);r4=p;}
{u32 x=7353872u,p=r4-4;ST(u32,4,p,x,4853070u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853079u);
ST(u32,4,(44u+r4),r3,4853087u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853091u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853100u,4853095u);r4=p;pc=t;goto out;}
L4a0d6c:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853104u);r4=p;}
r1=4858320u;
r2=r6;
ST(u32,4,(84u+r4),14u,4853112u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853125u,4853120u);r4=p;pc=t;goto out;}
L4a0d85:steps+=3;
ST(u32,4,(80u+r4),r5,4853125u);
{u32 x=LD(u32,4,(40u+r4),4853129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0d9c;
L4a0d8f:steps+=3;
r2=LD(u32,4,(20u+r4),4853135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853139u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853145u,4853140u);r4=p;pc=t;goto out;}
L4a0d99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0d9c:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4853148u);r4=p;}
{u32 x=7353896u,p=r4-4;ST(u32,4,p,x,4853150u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853159u);
ST(u32,4,(44u+r4),r3,4853167u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853171u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853180u,4853175u);r4=p;pc=t;goto out;}
L4a0dbc:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853184u);r4=p;}
r1=4858544u;
r2=r6;
ST(u32,4,(84u+r4),15u,4853192u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853205u,4853200u);r4=p;pc=t;goto out;}
L4a0dd5:steps+=3;
ST(u32,4,(80u+r4),r5,4853205u);
{u32 x=LD(u32,4,(40u+r4),4853209u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0dec;
L4a0ddf:steps+=3;
r1=LD(u32,4,(20u+r4),4853215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853225u,4853220u);r4=p;pc=t;goto out;}
L4a0de9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0dec:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4853228u);r4=p;}
{u32 x=7353912u,p=r4-4;ST(u32,4,p,x,4853230u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853239u);
ST(u32,4,(44u+r4),r3,4853247u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853251u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853260u,4853255u);r4=p;pc=t;goto out;}
L4a0e0c:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853264u);r4=p;}
r1=4858576u;
r2=r6;
ST(u32,4,(84u+r4),r7,4853272u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853281u,4853276u);r4=p;pc=t;goto out;}
L4a0e21:steps+=3;
ST(u32,4,(80u+r4),r5,4853281u);
{u32 x=LD(u32,4,(40u+r4),4853285u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0e38;
L4a0e2b:steps+=3;
r0=LD(u32,4,(20u+r4),4853291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853301u,4853296u);r4=p;pc=t;goto out;}
L4a0e35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0e38:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4853304u);r4=p;}
{u32 x=7353932u,p=r4-4;ST(u32,4,p,x,4853306u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853315u);
ST(u32,4,(44u+r4),r3,4853323u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853327u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853336u,4853331u);r4=p;pc=t;goto out;}
L4a0e58:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853340u);r4=p;}
r1=4859040u;
r2=r6;
ST(u32,4,(84u+r4),17u,4853348u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853361u,4853356u);r4=p;pc=t;goto out;}
L4a0e71:steps+=3;
ST(u32,4,(80u+r4),r5,4853361u);
{u32 x=LD(u32,4,(40u+r4),4853365u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0e88;
L4a0e7b:steps+=3;
r2=LD(u32,4,(20u+r4),4853371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853381u,4853376u);r4=p;pc=t;goto out;}
L4a0e85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0e88:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4853384u);r4=p;}
{u32 x=7353956u,p=r4-4;ST(u32,4,p,x,4853386u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853395u);
ST(u32,4,(44u+r4),r3,4853403u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853407u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853416u,4853411u);r4=p;pc=t;goto out;}
L4a0ea8:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853420u);r4=p;}
r1=4859104u;
r2=r6;
ST(u32,4,(84u+r4),18u,4853428u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853441u,4853436u);r4=p;pc=t;goto out;}
L4a0ec1:steps+=3;
ST(u32,4,(80u+r4),r5,4853441u);
{u32 x=LD(u32,4,(40u+r4),4853445u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0ed8;
L4a0ecb:steps+=3;
r1=LD(u32,4,(20u+r4),4853451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853455u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853461u,4853456u);r4=p;pc=t;goto out;}
L4a0ed5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0ed8:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4853464u);r4=p;}
{u32 x=7353984u,p=r4-4;ST(u32,4,p,x,4853466u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853475u);
ST(u32,4,(44u+r4),r3,4853483u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853487u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853496u,4853491u);r4=p;pc=t;goto out;}
L4a0ef8:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853500u);r4=p;}
r1=4859200u;
r2=r6;
ST(u32,4,(84u+r4),19u,4853508u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853521u,4853516u);r4=p;pc=t;goto out;}
L4a0f11:steps+=3;
ST(u32,4,(80u+r4),r5,4853521u);
{u32 x=LD(u32,4,(40u+r4),4853525u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0f28;
L4a0f1b:steps+=3;
r0=LD(u32,4,(20u+r4),4853531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853535u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853541u,4853536u);r4=p;pc=t;goto out;}
L4a0f25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0f28:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4853544u);r4=p;}
{u32 x=7354016u,p=r4-4;ST(u32,4,p,x,4853545u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853554u);
ST(u32,4,(44u+r4),r3,4853562u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853566u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853575u,4853570u);r4=p;pc=t;goto out;}
L4a0f47:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853579u);r4=p;}
r1=4861616u;
r2=r6;
ST(u32,4,(84u+r4),20u,4853587u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853600u,4853595u);r4=p;pc=t;goto out;}
L4a0f60:steps+=3;
ST(u32,4,(80u+r4),r5,4853600u);
{u32 x=LD(u32,4,(40u+r4),4853604u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0f77;
L4a0f6a:steps+=3;
r2=LD(u32,4,(20u+r4),4853610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853614u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853620u,4853615u);r4=p;pc=t;goto out;}
L4a0f74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0f77:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4853623u);r4=p;}
{u32 x=7354036u,p=r4-4;ST(u32,4,p,x,4853625u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853634u);
ST(u32,4,(44u+r4),r3,4853642u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853646u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853655u,4853650u);r4=p;pc=t;goto out;}
L4a0f97:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853659u);r4=p;}
r1=4859232u;
r2=r6;
ST(u32,4,(84u+r4),21u,4853667u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853680u,4853675u);r4=p;pc=t;goto out;}
L4a0fb0:steps+=3;
ST(u32,4,(80u+r4),r5,4853680u);
{u32 x=LD(u32,4,(40u+r4),4853684u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a0fc7;
L4a0fba:steps+=3;
r1=LD(u32,4,(20u+r4),4853690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853694u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853700u,4853695u);r4=p;pc=t;goto out;}
L4a0fc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a0fc7:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4853703u);r4=p;}
{u32 x=7354064u,p=r4-4;ST(u32,4,p,x,4853705u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853714u);
ST(u32,4,(44u+r4),r3,4853722u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853726u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853735u,4853730u);r4=p;pc=t;goto out;}
L4a0fe7:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853739u);r4=p;}
r1=4859520u;
r2=r6;
ST(u32,4,(84u+r4),22u,4853747u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853760u,4853755u);r4=p;pc=t;goto out;}
L4a1000:steps+=3;
ST(u32,4,(80u+r4),r5,4853760u);
{u32 x=LD(u32,4,(40u+r4),4853764u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1017;
L4a100a:steps+=3;
r0=LD(u32,4,(20u+r4),4853770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853780u,4853775u);r4=p;pc=t;goto out;}
L4a1014:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1017:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4853783u);r4=p;}
{u32 x=7354092u,p=r4-4;ST(u32,4,p,x,4853785u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4853794u);
ST(u32,4,(44u+r4),r3,4853802u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4853806u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4853815u,4853810u);r4=p;pc=t;goto out;}
L4a1037:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853819u);r4=p;}
r1=4859888u;
r2=r6;
ST(u32,4,(84u+r4),23u,4853827u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853840u,4853835u);r4=p;pc=t;goto out;}
L4a1050:steps+=3;
ST(u32,4,(80u+r4),r5,4853840u);
{u32 x=LD(u32,4,(40u+r4),4853844u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1067;
L4a105a:steps+=3;
r2=LD(u32,4,(20u+r4),4853850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853860u,4853855u);r4=p;pc=t;goto out;}
L4a1064:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1067:steps+=3;
{u32 x=7354120u,p=r4-4;ST(u32,4,p,x,4853863u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4853877u,4853872u);r4=p;pc=t;goto out;}
L4a1075:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853881u);r4=p;}
r1=4860176u;
r2=r6;
ST(u32,4,(84u+r4),24u,4853889u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853902u,4853897u);r4=p;pc=t;goto out;}
L4a108e:steps+=3;
ST(u32,4,(80u+r4),r5,4853902u);
{u32 x=LD(u32,4,(40u+r4),4853906u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a10a5;
L4a1098:steps+=3;
r1=LD(u32,4,(20u+r4),4853912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4853916u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853922u,4853917u);r4=p;pc=t;goto out;}
L4a10a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a10a5:steps+=3;
{u32 x=7354152u,p=r4-4;ST(u32,4,p,x,4853925u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4853939u,4853934u);r4=p;pc=t;goto out;}
L4a10b3:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4853943u);r4=p;}
r1=4860464u;
r2=r6;
ST(u32,4,(84u+r4),25u,4853951u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4853964u,4853959u);r4=p;pc=t;goto out;}
L4a10cc:steps+=3;
ST(u32,4,(80u+r4),r5,4853964u);
{u32 x=LD(u32,4,(40u+r4),4853968u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a10e3;
L4a10d6:steps+=3;
r0=LD(u32,4,(20u+r4),4853974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4853978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4853984u,4853979u);r4=p;pc=t;goto out;}
L4a10e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a10e3:steps+=3;
{u32 x=7354188u,p=r4-4;ST(u32,4,p,x,4853987u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4854001u,4853996u);r4=p;pc=t;goto out;}
L4a10f1:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854005u);r4=p;}
r1=4860752u;
r2=r6;
ST(u32,4,(84u+r4),26u,4854013u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4854026u,4854021u);r4=p;pc=t;goto out;}
L4a110a:steps+=3;
ST(u32,4,(80u+r4),r5,4854026u);
{u32 x=LD(u32,4,(40u+r4),4854030u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1121;
L4a1114:steps+=3;
r2=LD(u32,4,(20u+r4),4854036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854046u,4854041u);r4=p;pc=t;goto out;}
L4a111e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1121:steps+=3;
{u32 x=7354220u,p=r4-4;ST(u32,4,p,x,4854049u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4854063u,4854058u);r4=p;pc=t;goto out;}
L4a112f:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854067u);r4=p;}
r1=4861040u;
r2=r6;
ST(u32,4,(84u+r4),27u,4854075u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4854088u,4854083u);r4=p;pc=t;goto out;}
L4a1148:steps+=3;
ST(u32,4,(80u+r4),r5,4854088u);
{u32 x=LD(u32,4,(40u+r4),4854092u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a115f;
L4a1152:steps+=3;
r1=LD(u32,4,(20u+r4),4854098u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854102u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854108u,4854103u);r4=p;pc=t;goto out;}
L4a115c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a115f:steps+=3;
{u32 x=7354252u,p=r4-4;ST(u32,4,p,x,4854111u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4854125u,4854120u);r4=p;pc=t;goto out;}
L4a116d:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854129u);r4=p;}
r1=4861328u;
r2=r6;
ST(u32,4,(84u+r4),28u,4854137u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4854150u,4854145u);r4=p;pc=t;goto out;}
L4a1186:steps+=3;
ST(u32,4,(80u+r4),r5,4854150u);
{u32 x=LD(u32,4,(40u+r4),4854154u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a119d;
L4a1190:steps+=3;
r0=LD(u32,4,(20u+r4),4854160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854164u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854170u,4854165u);r4=p;pc=t;goto out;}
L4a119a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a119d:steps+=3;
{u32 x=7354292u,p=r4-4;ST(u32,4,p,x,4854173u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4854187u,4854182u);r4=p;pc=t;goto out;}
L4a11ab:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854191u);r4=p;}
r1=4854384u;
r2=r6;
ST(u32,4,(84u+r4),29u,4854199u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4854212u,4854207u);r4=p;pc=t;goto out;}
L4a11c4:steps+=3;
ST(u32,4,(80u+r4),r5,4854212u);
{u32 x=LD(u32,4,(40u+r4),4854216u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a11db;
L4a11ce:steps+=3;
r2=LD(u32,4,(20u+r4),4854222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854232u,4854227u);r4=p;pc=t;goto out;}
L4a11d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a11db:steps+=3;
{u32 x=7354320u,p=r4-4;ST(u32,4,p,x,4854235u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4854249u,4854244u);r4=p;pc=t;goto out;}
L4a11e9:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854253u);r4=p;}
r1=4854448u;
r2=r6;
ST(u32,4,(84u+r4),30u,4854261u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4854274u,4854269u);r4=p;pc=t;goto out;}
L4a1202:steps+=3;
ST(u32,4,(80u+r4),r5,4854274u);
{u32 x=LD(u32,4,(40u+r4),4854278u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1219;
L4a120c:steps+=3;
r1=LD(u32,4,(20u+r4),4854284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854288u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854294u,4854289u);r4=p;pc=t;goto out;}
L4a1216:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1219:steps+=3;
{u32 x=7354344u,p=r4-4;ST(u32,4,p,x,4854297u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4854311u,4854306u);r4=p;pc=t;goto out;}
L4a1227:steps+=6;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854315u);r4=p;}
r1=4861744u;
r2=r6;
ST(u32,4,(84u+r4),31u,4854323u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4854336u,4854331u);r4=p;pc=t;goto out;}
L4a1240:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4854336u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1253;
L4a1246:steps+=3;
r0=LD(u32,4,(48u+r4),4854342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854352u,4854347u);r4=p;pc=t;goto out;}
L4a1250:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1253:steps+=8;
r1=LD(u32,4,(72u+r4),4854355u);
ST(u32,4,(0u+X->fs),r1,4854359u);
{u32 x=LD(u32,4,r4,4854366u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4854367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4854368u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4854369u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4854373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854384u:goto L4a1270;
case 4854422u:goto L4a1296;
case 4854429u:goto L4a129d;
default:goto out_flags;}
L4a1270:steps+=11;
r0=LD(u32,4,(7893224u),4854384u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4854389u);r4=p;}
r3=LD(u32,4,(8u+r4),4854390u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4854394u);r4=p;}
r5=LD(u32,4,(2432u+r0),4854395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854402u);r4=p;}
r7=LD(u32,4,(0u+r5),4854403u);
r6=1u;
{u32 x=r7,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6659888u,p=r4-4;ST(u32,4,p,4854422u,4854417u);r4=p;pc=t;goto out;}
L4a1296:steps+=4;
r2=LD(u32,4,(0u+r7),4854422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854424u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4854429u,4854427u);r4=p;pc=t;goto out;}
L4a129d:steps+=6;
{u32 x=LD(u32,4,r4,4854429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4854430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4854431u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4854434u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4854435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a12b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854448u:goto L4a12b0;
case 4854486u:goto L4a12d6;
case 4854493u:goto L4a12dd;
default:goto out_flags;}
L4a12b0:steps+=11;
r0=LD(u32,4,(7893224u),4854448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4854453u);r4=p;}
r3=LD(u32,4,(8u+r4),4854454u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4854458u);r4=p;}
r5=LD(u32,4,(2432u+r0),4854459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854466u);r4=p;}
r7=LD(u32,4,(0u+r5),4854467u);
r6=1u;
{u32 x=r7,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6659888u,p=r4-4;ST(u32,4,p,4854486u,4854481u);r4=p;pc=t;goto out;}
L4a12d6:steps+=4;
r2=LD(u32,4,(0u+r7),4854486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854488u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4854493u,4854491u);r4=p;pc=t;goto out;}
L4a12dd:steps+=6;
{u32 x=LD(u32,4,r4,4854493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4854494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4854495u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4854498u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4854499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a12f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854512u:goto L4a12f0;
case 4854522u:goto L4a12fa;
case 4854542u:goto L4a130e;
case 4854553u:goto L4a1319;
case 4854557u:goto L4a131d;
case 4854563u:goto L4a1323;
case 4854568u:goto L4a1328;
case 4854574u:goto L4a132e;
case 4854581u:goto L4a1335;
case 4854583u:goto L4a1337;
case 4854592u:goto L4a1340;
case 4854618u:goto L4a135a;
case 4854623u:goto L4a135f;
case 4854636u:goto L4a136c;
default:goto out_flags;}
L4a12f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854512u);r4=p;}
r6=LD(u32,4,(8u+r4),4854513u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4854522u,4854517u);r4=p;pc=t;goto out;}
L4a12fa:steps+=7;
r1=LD(u32,4,(8u+r6),4854522u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4854525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r4),1u,4854528u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4854539u);r4+=4;r6=x;}
if(!zf)goto L4a1340;
L4a130e:steps+=4;
r1=LD(u32,4,(120u+r0),4854542u);
r0=LD(u32,4,(12u+r1),4854545u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4854548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1335;
L4a1319:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1335;
L4a131d:steps+=3;
r1=LD(u32,4,(0u+r0),4854557u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1335;
L4a1323:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a132e;
L4a1328:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4854568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1335;
L4a132e:steps+=2;
r0=1u;
goto L4a1337;
L4a1335:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a1337:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(4u+r4),((r2>>0)&255u),4854588u);
L4a1340:steps+=7;
r0=LD(u32,4,(7893224u),4854592u);
r1=LD(u32,4,(2432u+r0),4854597u);
r2=LD(u32,4,(0u+r1),4854603u);
r0=LD(u32,4,(4u+r4),4854605u);
r2=LD(u32,4,(372u+r2),4854609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854615u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4854618u,4854616u);r4=p;pc=t;goto out;}
L4a135a:steps+=1;
{u32 t=4485152u,p=r4-4;ST(u32,4,p,4854623u,4854618u);r4=p;pc=t;goto out;}
L4a135f:steps+=3;
r1=LD(u32,4,(7893224u),4854623u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4854629u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4854636u,4854631u);r4=p;pc=t;goto out;}
L4a136c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4854638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854640u:goto L4a1370;
case 4854694u:goto L4a13a6;
case 4854743u:goto L4a13d7;
case 4854754u:goto L4a13e2;
case 4854758u:goto L4a13e6;
case 4854775u:goto L4a13f7;
case 4854779u:goto L4a13fb;
case 4854783u:goto L4a13ff;
case 4854789u:goto L4a1405;
case 4854793u:goto L4a1409;
case 4854800u:goto L4a1410;
case 4854807u:goto L4a1417;
case 4854817u:goto L4a1421;
case 4854820u:goto L4a1424;
case 4854852u:goto L4a1444;
case 4854863u:goto L4a144f;
case 4854868u:goto L4a1454;
case 4854870u:goto L4a1456;
case 4854874u:goto L4a145a;
case 4854883u:goto L4a1463;
case 4854897u:goto L4a1471;
case 4854900u:goto L4a1474;
case 4854914u:goto L4a1482;
case 4854925u:goto L4a148d;
case 4854940u:goto L4a149c;
case 4854949u:goto L4a14a5;
default:goto out_flags;}
L4a1370:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4854640u);r4=p;}
{u32 x=7151129u,p=r4-4;ST(u32,4,p,x,4854642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4854647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854653u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4854657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4854658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854660u);r4=p;}
r0=LD(u32,4,(7721152u),4854661u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854668u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4854673u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4854681u);
r6=LD(u32,4,(84u+r4),4854685u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4854694u,4854689u);r4=p;pc=t;goto out;}
L4a13a6:steps+=11;
r5=r0;
r0=LD(u32,4,(7893224u),4854696u);
r1=LD(u32,4,(2432u+r0),4854701u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4854707u);r4=p;}
ST(u32,4,(28u+r4),r1,4854709u);
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4854713u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4854722u);
ST(u32,4,(68u+r4),r3,4854730u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4854734u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4854743u,4854738u);r4=p;pc=t;goto out;}
L4a13d7:steps+=3;
{u32 x=LD(u32,4,(64u+r4),4854743u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(44u+r4),4854748u);
if(!cf)goto L4a13e6;
L4a13e2:steps+=1;
r7=(44u+r4);
L4a13e6:steps+=5;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854762u);r4=p;}
r0=1u;
r1=r5;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4854775u,4854770u);r4=p;pc=t;goto out;}
L4a13f7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a13ff;
L4a13fb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a1410;
L4a13ff:steps+=3;
r0=LD(u32,4,(0u+r0),4854783u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a1409;
L4a1405:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a1410;
L4a1409:steps+=2;
r1=LD(u32,4,(84u+r4),4854793u);
r7=(0u+r0+(r1<<0));
L4a1410:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4854800u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1424;
L4a1417:steps+=3;
r2=LD(u32,4,(44u+r4),4854807u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854811u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4854817u,4854812u);r4=p;pc=t;goto out;}
L4a1421:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1424:steps+=9;
r0=LD(u32,4,(8u+r6),4854820u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),4854823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4854834u);
ST(u32,4,(60u+r4),r3,4854842u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4854846u);
if(!zf)goto L4a1456;
L4a1444:steps+=3;
r1=LD(u32,4,(120u+r5),4854852u);
r0=(2u+r2);
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4854863u,4854858u);r4=p;pc=t;goto out;}
L4a144f:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4854868u,4854863u);r4=p;pc=t;goto out;}
L4a1454:steps+=1;
r2=r0;
L4a1456:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a1471;
L4a145a:steps+=2;
r0=(28u+r4);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,4854883u,4854878u);r4=p;pc=t;goto out;}
L4a1463:steps+=3;
ST(u32,4,(76u+r4),r3,4854883u);
ST(u32,4,(20u+r4),1u,4854887u);
goto L4a1474;
L4a1471:steps+=1;
r0=(40u+r7);
L4a1474:steps+=5;
r6=LD(u32,4,(24u+r4),4854900u);
r7=LD(u32,4,(0u+r6),4854904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4854906u);r4=p;}
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4854914u,4854909u);r4=p;pc=t;goto out;}
L4a1482:steps+=4;
r2=LD(u32,4,(336u+r7),4854914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4854920u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4854925u,4854923u);r4=p;pc=t;goto out;}
L4a148d:steps+=3;
ST(u32,4,(76u+r4),4294967295u,4854925u);
{u32 x=LD(u8,1,(20u+r4),4854933u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a14a5;
L4a149c:steps+=2;
r6=(28u+r4);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4854949u,4854944u);r4=p;pc=t;goto out;}
L4a14a5:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(68u+r4),4854951u);
ST(u32,4,(0u+X->fs),r1,4854955u);
{u32 x=LD(u32,4,r4,4854962u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4854963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4854964u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4854965u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4854966u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4854970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a14c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4854976u:goto L4a14c0;
case 4855016u:goto L4a14e8;
case 4855021u:goto L4a14ed;
case 4855032u:goto L4a14f8;
case 4855037u:goto L4a14fd;
case 4855052u:goto L4a150c;
default:goto out_flags;}
L4a14c0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4854976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4854982u);r4=p;}
r0=LD(u32,4,(7893224u),4854983u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4854988u);r4=p;}
r3=LD(u32,4,(8u+r5),4854989u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4854992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4854993u);r4=p;}
r7=LD(u32,4,(2432u+r0),4854994u);
r1=LD(u32,4,(0u+r7),4855000u);
r6=2u;
ST(u32,4,(12u+r4),r1,4855007u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855016u,4855011u);r4=p;pc=t;goto out;}
L4a14e8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855021u,4855016u);r4=p;pc=t;goto out;}
L4a14ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855021u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855032u,4855027u);r4=p;pc=t;goto out;}
L4a14f8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855037u,4855032u);r4=p;pc=t;goto out;}
L4a14fd:steps+=5;
r2=LD(u32,4,(16u+r4),4855037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855041u);r4=p;}
r0=LD(u32,4,(340u+r2),4855042u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4855052u,4855050u);r4=p;pc=t;goto out;}
L4a150c:steps+=7;
{u32 x=LD(u32,4,r4,4855052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4855053u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4855056u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4855059u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4855060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855072u:goto L4a1520;
case 4855098u:goto L4a153a;
case 4855112u:goto L4a1548;
case 4855116u:goto L4a154c;
case 4855122u:goto L4a1552;
case 4855127u:goto L4a1557;
case 4855133u:goto L4a155d;
case 4855140u:goto L4a1564;
case 4855142u:goto L4a1566;
case 4855160u:goto L4a1578;
case 4855165u:goto L4a157d;
case 4855176u:goto L4a1588;
default:goto out_flags;}
L4a1520:steps+=9;
r0=LD(u32,4,(7893224u),4855072u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4855077u);r4=p;}
r3=LD(u32,4,(8u+r4),4855078u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4855082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4855083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4855084u);r4=p;}
r7=LD(u32,4,(2432u+r0),4855085u);
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4855098u,4855093u);r4=p;pc=t;goto out;}
L4a153a:steps+=5;
r1=LD(u32,4,(120u+r0),4855098u);
r0=LD(u32,4,(12u+r1),4855101u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4855107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1564;
L4a1548:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1564;
L4a154c:steps+=3;
r1=LD(u32,4,(0u+r0),4855116u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1564;
L4a1552:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a155d;
L4a1557:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4855127u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1564;
L4a155d:steps+=2;
r0=1u;
goto L4a1566;
L4a1564:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a1566:steps+=6;
r5=LD(u32,4,(0u+r7),4855142u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r6=1u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855154u);r4=p;}
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855160u,4855155u);r4=p;pc=t;goto out;}
L4a1578:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855165u,4855160u);r4=p;pc=t;goto out;}
L4a157d:steps+=4;
r2=LD(u32,4,(344u+r5),4855165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855171u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4855176u,4855174u);r4=p;pc=t;goto out;}
L4a1588:steps+=6;
{u32 x=LD(u32,4,r4,4855176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4855177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4855178u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4855181u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4855182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855184u:goto L4a1590;
case 4855224u:goto L4a15b8;
case 4855229u:goto L4a15bd;
case 4855240u:goto L4a15c8;
case 4855245u:goto L4a15cd;
case 4855256u:goto L4a15d8;
case 4855261u:goto L4a15dd;
case 4855272u:goto L4a15e8;
case 4855277u:goto L4a15ed;
case 4855292u:goto L4a15fc;
default:goto out_flags;}
L4a1590:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4855184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4855190u);r4=p;}
r0=LD(u32,4,(7893224u),4855191u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4855196u);r4=p;}
r3=LD(u32,4,(8u+r5),4855197u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4855200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4855201u);r4=p;}
r7=LD(u32,4,(2432u+r0),4855202u);
r1=LD(u32,4,(0u+r7),4855208u);
r6=4u;
ST(u32,4,(12u+r4),r1,4855215u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855224u,4855219u);r4=p;pc=t;goto out;}
L4a15b8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855229u,4855224u);r4=p;pc=t;goto out;}
L4a15bd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855229u);r4=p;}
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855240u,4855235u);r4=p;pc=t;goto out;}
L4a15c8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855245u,4855240u);r4=p;pc=t;goto out;}
L4a15cd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855245u);r4=p;}
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855256u,4855251u);r4=p;pc=t;goto out;}
L4a15d8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855261u,4855256u);r4=p;pc=t;goto out;}
L4a15dd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855261u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4855272u,4855267u);r4=p;pc=t;goto out;}
L4a15e8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855277u,4855272u);r4=p;pc=t;goto out;}
L4a15ed:steps+=5;
r2=LD(u32,4,(24u+r4),4855277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855281u);r4=p;}
r0=LD(u32,4,(332u+r2),4855282u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4855292u,4855290u);r4=p;pc=t;goto out;}
L4a15fc:steps+=7;
{u32 x=LD(u32,4,r4,4855292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4855293u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4855296u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4855299u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4855300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4855312u:goto L4a1610;
case 4855373u:goto L4a164d;
case 4855426u:goto L4a1682;
case 4855433u:goto L4a1689;
case 4855443u:goto L4a1693;
case 4855446u:goto L4a1696;
case 4855459u:goto L4a16a3;
case 4855464u:goto L4a16a8;
case 4855498u:goto L4a16ca;
case 4855507u:goto L4a16d3;
case 4855512u:goto L4a16d8;
case 4855543u:goto L4a16f7;
case 4855552u:goto L4a1700;
case 4855557u:goto L4a1705;
case 4855588u:goto L4a1724;
case 4855597u:goto L4a172d;
case 4855602u:goto L4a1732;
case 4855636u:goto L4a1754;
case 4855645u:goto L4a175d;
case 4855650u:goto L4a1762;
case 4855665u:goto L4a1771;
case 4855693u:goto L4a178d;
case 4855704u:goto L4a1798;
case 4855708u:goto L4a179c;
case 4855725u:goto L4a17ad;
case 4855729u:goto L4a17b1;
case 4855735u:goto L4a17b7;
case 4855741u:goto L4a17bd;
case 4855747u:goto L4a17c3;
case 4855757u:goto L4a17cd;
case 4855768u:goto L4a17d8;
case 4855778u:goto L4a17e2;
case 4855781u:goto L4a17e5;
case 4855829u:goto L4a1815;
case 4855839u:goto L4a181f;
case 4855843u:goto L4a1823;
case 4855860u:goto L4a1834;
case 4855864u:goto L4a1838;
case 4855870u:goto L4a183e;
case 4855876u:goto L4a1844;
case 4855882u:goto L4a184a;
case 4855892u:goto L4a1854;
case 4855899u:goto L4a185b;
case 4855909u:goto L4a1865;
case 4855912u:goto L4a1868;
case 4855947u:goto L4a188b;
case 4855958u:goto L4a1896;
case 4855963u:goto L4a189b;
case 4855965u:goto L4a189d;
case 4855973u:goto L4a18a5;
case 4855982u:goto L4a18ae;
case 4855999u:goto L4a18bf;
case 4856002u:goto L4a18c2;
case 4856024u:goto L4a18d8;
case 4856072u:goto L4a1908;
case 4856090u:goto L4a191a;
case 4856099u:goto L4a1923;
default:goto out_flags;}
L4a1610:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4855312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4855318u);r4=p;}
{u32 x=7151065u,p=r4-4;ST(u32,4,p,x,4855320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4855325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855331u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4855335u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4855336u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4855337u);r4=p;}
r0=LD(u32,4,(7721152u),4855338u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855345u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,4855353u);
r6=LD(u32,4,(8u+r5),4855359u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4855364u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4855373u,4855368u);r4=p;pc=t;goto out;}
L4a164d:steps+=12;
r6=r0;
r0=LD(u32,4,(7893224u),4855375u);
r1=LD(u32,4,(2432u+r0),4855380u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4855386u);r4=p;}
ST(u32,4,(36u+r4),r1,4855388u);
r7=15u;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4855397u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r7,4855406u);
ST(u32,4,(124u+r4),r3,4855413u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4855417u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855426u,4855421u);r4=p;pc=t;goto out;}
L4a1682:steps+=2;
{u32 x=LD(u32,4,(120u+r4),4855426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1696;
L4a1689:steps+=3;
r2=LD(u32,4,(100u+r4),4855433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4855437u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4855443u,4855438u);r4=p;pc=t;goto out;}
L4a1693:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1696:steps+=3;
r1=LD(u32,4,(120u+r6),4855446u);
r0=1u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4855459u,4855454u);r4=p;pc=t;goto out;}
L4a16a3:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855464u,4855459u);r4=p;pc=t;goto out;}
L4a16a8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4855469u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4855473u);r4=p;}
ST(u32,4,(24u+r1),r7,4855475u);
ST(u32,4,(20u+r1),r3,4855478u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4855481u);r4=p;}
ST(u32,4,(72u+r4),r0,4855486u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4855490u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855498u,4855493u);r4=p;pc=t;goto out;}
L4a16ca:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4855498u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4855507u,4855502u);r4=p;pc=t;goto out;}
L4a16d3:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855512u,4855507u);r4=p;pc=t;goto out;}
L4a16d8:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855512u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4855518u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4855522u);r4=p;}
ST(u32,4,(24u+r1),r7,4855524u);
ST(u32,4,(20u+r1),r3,4855527u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4855530u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4855535u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855543u,4855538u);r4=p;pc=t;goto out;}
L4a16f7:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4855543u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4855552u,4855547u);r4=p;pc=t;goto out;}
L4a1700:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855557u,4855552u);r4=p;pc=t;goto out;}
L4a1705:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855557u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4855563u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4855567u);r4=p;}
ST(u32,4,(24u+r1),r7,4855569u);
ST(u32,4,(20u+r1),r3,4855572u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4855575u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4855580u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855588u,4855583u);r4=p;pc=t;goto out;}
L4a1724:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4855588u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4855597u,4855592u);r4=p;pc=t;goto out;}
L4a172d:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855602u,4855597u);r4=p;pc=t;goto out;}
L4a1732:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4855607u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4855611u);r4=p;}
ST(u32,4,(24u+r1),r7,4855613u);
ST(u32,4,(20u+r1),r3,4855616u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4855619u);r4=p;}
ST(u32,4,(68u+r4),r0,4855624u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4855628u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855636u,4855631u);r4=p;pc=t;goto out;}
L4a1754:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4855636u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4855645u,4855640u);r4=p;pc=t;goto out;}
L4a175d:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855650u,4855645u);r4=p;pc=t;goto out;}
L4a1762:steps+=4;
r2=LD(u32,4,(32u+r4),4855650u);
r1=r0;
r0=(60u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4855665u,4855660u);r4=p;pc=t;goto out;}
L4a1771:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4855665u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4855667u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4855676u);
ST(u32,4,(96u+r4),r3,4855680u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4855684u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855693u,4855688u);r4=p;pc=t;goto out;}
L4a178d:steps+=3;
{u32 x=LD(u32,4,(92u+r4),4855693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),4855698u);
if(!cf)goto L4a179c;
L4a1798:steps+=1;
r7=(72u+r4);
L4a179c:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855712u);r4=p;}
r0=3u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4855725u,4855720u);r4=p;pc=t;goto out;}
L4a17ad:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a17b7;
L4a17b1:steps+=2;
ST(u32,4,(20u+r4),r3,4855729u);
goto L4a17cd;
L4a17b7:steps+=3;
r0=LD(u32,4,(0u+r0),4855735u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a17c3;
L4a17bd:steps+=2;
ST(u32,4,(20u+r4),r3,4855741u);
goto L4a17cd;
L4a17c3:steps+=3;
r1=LD(u32,4,(24u+r4),4855747u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4855753u);
L4a17cd:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(92u+r4),4855762u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a17e5;
L4a17d8:steps+=3;
r2=LD(u32,4,(72u+r4),4855768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4855772u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4855778u,4855773u);r4=p;pc=t;goto out;}
L4a17e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a17e5:steps+=11;
r0=15u;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4855786u);r4=p;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,4855788u);r4=p;}
r1=(104u+r4);
ST(u32,4,(100u+r4),r0,4855797u);
ST(u32,4,(96u+r4),r3,4855801u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4855805u);
ST(u32,4,(128u+r4),r0,4855809u);
ST(u32,4,(124u+r4),r3,4855816u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4855820u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4855829u,4855824u);r4=p;pc=t;goto out;}
L4a1815:steps+=3;
{u32 x=LD(u32,4,(120u+r4),4855829u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(100u+r4),4855833u);
if(!cf)goto L4a1823;
L4a181f:steps+=1;
r7=(100u+r4);
L4a1823:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4855847u);r4=p;}
r0=4u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4855860u,4855855u);r4=p;pc=t;goto out;}
L4a1834:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a183e;
L4a1838:steps+=2;
ST(u32,4,(24u+r4),r3,4855864u);
goto L4a1854;
L4a183e:steps+=3;
r0=LD(u32,4,(0u+r0),4855870u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a184a;
L4a1844:steps+=2;
ST(u32,4,(24u+r4),r3,4855876u);
goto L4a1854;
L4a184a:steps+=3;
r1=LD(u32,4,(24u+r4),4855882u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4855888u);
L4a1854:steps+=2;
{u32 x=LD(u32,4,(120u+r4),4855892u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a1868;
L4a185b:steps+=3;
r2=LD(u32,4,(100u+r4),4855899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4855903u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4855909u,4855904u);r4=p;pc=t;goto out;}
L4a1865:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a1868:steps+=10;
r0=LD(u32,4,(8u+r5),4855912u);
r1=LD(u32,4,(8u+r0),4855915u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4855918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),15u,4855929u);
ST(u32,4,(116u+r4),r3,4855937u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4855941u);
if(!zf)goto L4a189d;
L4a188b:steps+=3;
r1=LD(u32,4,(120u+r6),4855947u);
r0=(5u+r7);
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4855958u,4855953u);r4=p;pc=t;goto out;}
L4a1896:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4855963u,4855958u);r4=p;pc=t;goto out;}
L4a189b:steps+=1;
r7=r0;
L4a189d:steps+=3;
r0=LD(u32,4,(20u+r4),4855965u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a18bf;
L4a18a5:steps+=2;
r0=(40u+r4);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,4855982u,4855977u);r4=p;pc=t;goto out;}
L4a18ae:steps+=3;
ST(u32,4,(136u+r4),r3,4855982u);
ST(u32,4,(28u+r4),1u,4855989u);
goto L4a18c2;
L4a18bf:steps+=1;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a18c2:steps+=8;
r1=LD(u32,4,(24u+r4),4856002u);
r1=LD(u32,4,(68u+r1),4856006u);
r2=LD(u32,4,(32u+r4),4856009u);
r6=LD(u32,4,(0u+r2),4856013u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4856016u);r4=p;}
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4856024u,4856019u);r4=p;pc=t;goto out;}
L4a18d8:steps+=16;
r1=LD(u32,4,(60u+r4),4856024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856028u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4856034u);
r1=LD(u32,4,(84u+r4),4856036u);
ST(u32,4,(4u+r0),r1,4856040u);
r1=LD(u32,4,(88u+r4),4856043u);
ST(u32,4,(8u+r0),r1,4856047u);
r1=LD(u32,4,(92u+r4),4856050u);
ST(u32,4,(12u+r0),r1,4856054u);
r0=LD(u32,4,(64u+r4),4856057u);
r1=r2;
r2=LD(u32,4,(280u+r6),4856063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856069u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4856072u,4856070u);r4=p;pc=t;goto out;}
L4a1908:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4856072u);
{u32 x=LD(u8,1,(28u+r4),4856083u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1923;
L4a191a:steps+=2;
r6=(40u+r4);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4856099u,4856094u);r4=p;pc=t;goto out;}
L4a1923:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),4856101u);
ST(u32,4,(0u+X->fs),r1,4856108u);
{u32 x=LD(u32,4,r4,4856115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4856116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4856117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4856118u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4856121u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4856122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856128u:goto L4a1940;
case 4856150u:goto L4a1956;
case 4856171u:goto L4a196b;
case 4856177u:goto L4a1971;
case 4856182u:goto L4a1976;
case 4856185u:goto L4a1979;
case 4856198u:goto L4a1986;
case 4856232u:goto L4a19a8;
case 4856241u:goto L4a19b1;
case 4856246u:goto L4a19b6;
case 4856281u:goto L4a19d9;
case 4856290u:goto L4a19e2;
case 4856295u:goto L4a19e7;
case 4856330u:goto L4a1a0a;
case 4856339u:goto L4a1a13;
case 4856344u:goto L4a1a18;
case 4856382u:goto L4a1a3e;
case 4856391u:goto L4a1a47;
case 4856396u:goto L4a1a4c;
case 4856411u:goto L4a1a5b;
case 4856455u:goto L4a1a87;
default:goto out_flags;}
L4a1940:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4856128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856137u);r4=p;}
r3=LD(u32,4,(8u+r5),4856138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856142u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4856150u,4856145u);r4=p;pc=t;goto out;}
L4a1956:steps+=6;
r7=r0;
r0=LD(u32,4,(7893224u),4856152u);
r6=LD(u32,4,(2432u+r0),4856157u);
r0=LD(u32,4,(12u+r3),4856163u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4856166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1979;
L4a196b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1976;
L4a1971:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4856177u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1986;
L4a1976:steps+=1;
r3=LD(u32,4,(8u+r5),4856182u);
L4a1979:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,4856185u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856192u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4856198u,4856193u);r4=p;pc=t;goto out;}
L4a1986:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4856203u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856207u);r4=p;}
ST(u32,4,(24u+r1),15u,4856209u);
ST(u32,4,(20u+r1),r3,4856216u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4856219u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856224u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856232u,4856227u);r4=p;pc=t;goto out;}
L4a19a8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856232u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856241u,4856236u);r4=p;pc=t;goto out;}
L4a19b1:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856246u,4856241u);r4=p;pc=t;goto out;}
L4a19b6:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856246u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4856252u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856256u);r4=p;}
ST(u32,4,(24u+r1),15u,4856258u);
ST(u32,4,(20u+r1),r3,4856265u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4856268u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856273u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856281u,4856276u);r4=p;pc=t;goto out;}
L4a19d9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856281u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856290u,4856285u);r4=p;pc=t;goto out;}
L4a19e2:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856295u,4856290u);r4=p;pc=t;goto out;}
L4a19e7:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856295u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4856301u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856305u);r4=p;}
ST(u32,4,(24u+r1),15u,4856307u);
ST(u32,4,(20u+r1),r3,4856314u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4856317u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856322u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856330u,4856325u);r4=p;pc=t;goto out;}
L4a1a0a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856330u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856339u,4856334u);r4=p;pc=t;goto out;}
L4a1a13:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856344u,4856339u);r4=p;pc=t;goto out;}
L4a1a18:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4856349u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856353u);r4=p;}
ST(u32,4,(24u+r1),15u,4856355u);
ST(u32,4,(20u+r1),r3,4856362u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4856365u);r4=p;}
ST(u32,4,(60u+r4),r0,4856370u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4856374u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856382u,4856377u);r4=p;pc=t;goto out;}
L4a1a3e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856382u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856391u,4856386u);r4=p;pc=t;goto out;}
L4a1a47:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856396u,4856391u);r4=p;pc=t;goto out;}
L4a1a4c:steps+=4;
r2=LD(u32,4,(24u+r4),4856396u);
r1=r0;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4856411u,4856406u);r4=p;pc=t;goto out;}
L4a1a5b:steps+=14;
r1=LD(u32,4,(24u+r4),4856411u);
r2=LD(u32,4,(0u+r6),4856415u);
r2=LD(u32,4,(304u+r2),4856417u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4856428u);
r1=LD(u32,4,(44u+r4),4856430u);
ST(u32,4,(4u+r0),r1,4856434u);
r1=LD(u32,4,(48u+r4),4856437u);
ST(u32,4,(8u+r0),r1,4856441u);
r1=LD(u32,4,(52u+r4),4856444u);
ST(u32,4,(12u+r0),r1,4856448u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4856455u,4856453u);r4=p;pc=t;goto out;}
L4a1a87:steps+=7;
{u32 x=LD(u32,4,r4,4856455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4856456u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4856459u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4856462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4856463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856464u:goto L4a1a90;
case 4856486u:goto L4a1aa6;
case 4856507u:goto L4a1abb;
case 4856513u:goto L4a1ac1;
case 4856518u:goto L4a1ac6;
case 4856521u:goto L4a1ac9;
case 4856534u:goto L4a1ad6;
case 4856568u:goto L4a1af8;
case 4856577u:goto L4a1b01;
case 4856582u:goto L4a1b06;
case 4856617u:goto L4a1b29;
case 4856626u:goto L4a1b32;
case 4856631u:goto L4a1b37;
case 4856666u:goto L4a1b5a;
case 4856675u:goto L4a1b63;
case 4856680u:goto L4a1b68;
case 4856718u:goto L4a1b8e;
case 4856727u:goto L4a1b97;
case 4856732u:goto L4a1b9c;
case 4856747u:goto L4a1bab;
case 4856791u:goto L4a1bd7;
default:goto out_flags;}
L4a1a90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4856464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856473u);r4=p;}
r3=LD(u32,4,(8u+r5),4856474u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856478u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4856486u,4856481u);r4=p;pc=t;goto out;}
L4a1aa6:steps+=6;
r7=r0;
r0=LD(u32,4,(7893224u),4856488u);
r6=LD(u32,4,(2432u+r0),4856493u);
r0=LD(u32,4,(12u+r3),4856499u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4856502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1ac9;
L4a1abb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1ac6;
L4a1ac1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4856513u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1ad6;
L4a1ac6:steps+=1;
r3=LD(u32,4,(8u+r5),4856518u);
L4a1ac9:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,4856521u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856528u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4856534u,4856529u);r4=p;pc=t;goto out;}
L4a1ad6:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4856539u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856543u);r4=p;}
ST(u32,4,(24u+r1),15u,4856545u);
ST(u32,4,(20u+r1),r3,4856552u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4856555u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856560u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856568u,4856563u);r4=p;pc=t;goto out;}
L4a1af8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856568u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856577u,4856572u);r4=p;pc=t;goto out;}
L4a1b01:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856582u,4856577u);r4=p;pc=t;goto out;}
L4a1b06:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856582u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4856588u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856592u);r4=p;}
ST(u32,4,(24u+r1),15u,4856594u);
ST(u32,4,(20u+r1),r3,4856601u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4856604u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856609u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856617u,4856612u);r4=p;pc=t;goto out;}
L4a1b29:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856617u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856626u,4856621u);r4=p;pc=t;goto out;}
L4a1b32:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856631u,4856626u);r4=p;pc=t;goto out;}
L4a1b37:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856631u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4856637u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856641u);r4=p;}
ST(u32,4,(24u+r1),15u,4856643u);
ST(u32,4,(20u+r1),r3,4856650u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4856653u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856658u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856666u,4856661u);r4=p;pc=t;goto out;}
L4a1b5a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856666u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856675u,4856670u);r4=p;pc=t;goto out;}
L4a1b63:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856680u,4856675u);r4=p;pc=t;goto out;}
L4a1b68:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4856685u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856689u);r4=p;}
ST(u32,4,(24u+r1),15u,4856691u);
ST(u32,4,(20u+r1),r3,4856698u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4856701u);r4=p;}
ST(u32,4,(60u+r4),r0,4856706u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4856710u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856718u,4856713u);r4=p;pc=t;goto out;}
L4a1b8e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856718u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856727u,4856722u);r4=p;pc=t;goto out;}
L4a1b97:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856732u,4856727u);r4=p;pc=t;goto out;}
L4a1b9c:steps+=4;
r2=LD(u32,4,(24u+r4),4856732u);
r1=r0;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4856747u,4856742u);r4=p;pc=t;goto out;}
L4a1bab:steps+=14;
r1=LD(u32,4,(24u+r4),4856747u);
r2=LD(u32,4,(0u+r6),4856751u);
r2=LD(u32,4,(308u+r2),4856753u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4856764u);
r1=LD(u32,4,(44u+r4),4856766u);
ST(u32,4,(4u+r0),r1,4856770u);
r1=LD(u32,4,(48u+r4),4856773u);
ST(u32,4,(8u+r0),r1,4856777u);
r1=LD(u32,4,(52u+r4),4856780u);
ST(u32,4,(12u+r0),r1,4856784u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4856791u,4856789u);r4=p;pc=t;goto out;}
L4a1bd7:steps+=7;
{u32 x=LD(u32,4,r4,4856791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4856792u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4856795u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4856798u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4856799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4856800u:goto L4a1be0;
case 4856822u:goto L4a1bf6;
case 4856843u:goto L4a1c0b;
case 4856849u:goto L4a1c11;
case 4856854u:goto L4a1c16;
case 4856857u:goto L4a1c19;
case 4856870u:goto L4a1c26;
case 4856904u:goto L4a1c48;
case 4856913u:goto L4a1c51;
case 4856918u:goto L4a1c56;
case 4856953u:goto L4a1c79;
case 4856962u:goto L4a1c82;
case 4856967u:goto L4a1c87;
case 4857002u:goto L4a1caa;
case 4857011u:goto L4a1cb3;
case 4857016u:goto L4a1cb8;
case 4857054u:goto L4a1cde;
case 4857063u:goto L4a1ce7;
case 4857068u:goto L4a1cec;
case 4857083u:goto L4a1cfb;
case 4857127u:goto L4a1d27;
default:goto out_flags;}
L4a1be0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4856800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856809u);r4=p;}
r3=LD(u32,4,(8u+r5),4856810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4856813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4856814u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4856822u,4856817u);r4=p;pc=t;goto out;}
L4a1bf6:steps+=6;
r7=r0;
r0=LD(u32,4,(7893224u),4856824u);
r6=LD(u32,4,(2432u+r0),4856829u);
r0=LD(u32,4,(12u+r3),4856835u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4856838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1c19;
L4a1c0b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1c16;
L4a1c11:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4856849u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1c26;
L4a1c16:steps+=1;
r3=LD(u32,4,(8u+r5),4856854u);
L4a1c19:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,4856857u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4856864u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4856870u,4856865u);r4=p;pc=t;goto out;}
L4a1c26:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4856875u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856879u);r4=p;}
ST(u32,4,(24u+r1),15u,4856881u);
ST(u32,4,(20u+r1),r3,4856888u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4856891u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856896u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856904u,4856899u);r4=p;pc=t;goto out;}
L4a1c48:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856904u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856913u,4856908u);r4=p;pc=t;goto out;}
L4a1c51:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856918u,4856913u);r4=p;pc=t;goto out;}
L4a1c56:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856918u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4856924u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856928u);r4=p;}
ST(u32,4,(24u+r1),15u,4856930u);
ST(u32,4,(20u+r1),r3,4856937u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4856940u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856945u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4856953u,4856948u);r4=p;pc=t;goto out;}
L4a1c79:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856953u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4856962u,4856957u);r4=p;pc=t;goto out;}
L4a1c82:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4856967u,4856962u);r4=p;pc=t;goto out;}
L4a1c87:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4856967u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4856973u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4856977u);r4=p;}
ST(u32,4,(24u+r1),15u,4856979u);
ST(u32,4,(20u+r1),r3,4856986u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4856989u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4856994u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857002u,4856997u);r4=p;pc=t;goto out;}
L4a1caa:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857002u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857011u,4857006u);r4=p;pc=t;goto out;}
L4a1cb3:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857016u,4857011u);r4=p;pc=t;goto out;}
L4a1cb8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4857021u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857025u);r4=p;}
ST(u32,4,(24u+r1),15u,4857027u);
ST(u32,4,(20u+r1),r3,4857034u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4857037u);r4=p;}
ST(u32,4,(60u+r4),r0,4857042u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4857046u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857054u,4857049u);r4=p;pc=t;goto out;}
L4a1cde:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857054u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857063u,4857058u);r4=p;pc=t;goto out;}
L4a1ce7:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857068u,4857063u);r4=p;pc=t;goto out;}
L4a1cec:steps+=4;
r2=LD(u32,4,(24u+r4),4857068u);
r1=r0;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4857083u,4857078u);r4=p;pc=t;goto out;}
L4a1cfb:steps+=14;
r1=LD(u32,4,(24u+r4),4857083u);
r2=LD(u32,4,(0u+r6),4857087u);
r2=LD(u32,4,(312u+r2),4857089u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4857100u);
r1=LD(u32,4,(44u+r4),4857102u);
ST(u32,4,(4u+r0),r1,4857106u);
r1=LD(u32,4,(48u+r4),4857109u);
ST(u32,4,(8u+r0),r1,4857113u);
r1=LD(u32,4,(52u+r4),4857116u);
ST(u32,4,(12u+r0),r1,4857120u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4857127u,4857125u);r4=p;pc=t;goto out;}
L4a1d27:steps+=7;
{u32 x=LD(u32,4,r4,4857127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4857128u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4857131u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4857134u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4857135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857136u:goto L4a1d30;
case 4857158u:goto L4a1d46;
case 4857179u:goto L4a1d5b;
case 4857185u:goto L4a1d61;
case 4857190u:goto L4a1d66;
case 4857193u:goto L4a1d69;
case 4857206u:goto L4a1d76;
case 4857240u:goto L4a1d98;
case 4857249u:goto L4a1da1;
case 4857254u:goto L4a1da6;
case 4857289u:goto L4a1dc9;
case 4857298u:goto L4a1dd2;
case 4857303u:goto L4a1dd7;
case 4857338u:goto L4a1dfa;
case 4857347u:goto L4a1e03;
case 4857352u:goto L4a1e08;
case 4857390u:goto L4a1e2e;
case 4857399u:goto L4a1e37;
case 4857404u:goto L4a1e3c;
case 4857419u:goto L4a1e4b;
case 4857463u:goto L4a1e77;
default:goto out_flags;}
L4a1d30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4857136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857145u);r4=p;}
r3=LD(u32,4,(8u+r5),4857146u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4857149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4857150u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4857158u,4857153u);r4=p;pc=t;goto out;}
L4a1d46:steps+=6;
r7=r0;
r0=LD(u32,4,(7893224u),4857160u);
r6=LD(u32,4,(2432u+r0),4857165u);
r0=LD(u32,4,(12u+r3),4857171u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4857174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1d69;
L4a1d5b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1d66;
L4a1d61:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4857185u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1d76;
L4a1d66:steps+=1;
r3=LD(u32,4,(8u+r5),4857190u);
L4a1d69:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,4857193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857200u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4857206u,4857201u);r4=p;pc=t;goto out;}
L4a1d76:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4857211u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857215u);r4=p;}
ST(u32,4,(24u+r1),15u,4857217u);
ST(u32,4,(20u+r1),r3,4857224u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4857227u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857232u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857240u,4857235u);r4=p;pc=t;goto out;}
L4a1d98:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857240u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857249u,4857244u);r4=p;pc=t;goto out;}
L4a1da1:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857254u,4857249u);r4=p;pc=t;goto out;}
L4a1da6:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857254u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4857260u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857264u);r4=p;}
ST(u32,4,(24u+r1),15u,4857266u);
ST(u32,4,(20u+r1),r3,4857273u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4857276u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857281u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857289u,4857284u);r4=p;pc=t;goto out;}
L4a1dc9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857289u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857298u,4857293u);r4=p;pc=t;goto out;}
L4a1dd2:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857303u,4857298u);r4=p;pc=t;goto out;}
L4a1dd7:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857303u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4857309u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857313u);r4=p;}
ST(u32,4,(24u+r1),15u,4857315u);
ST(u32,4,(20u+r1),r3,4857322u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4857325u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857330u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857338u,4857333u);r4=p;pc=t;goto out;}
L4a1dfa:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857338u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857347u,4857342u);r4=p;pc=t;goto out;}
L4a1e03:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857352u,4857347u);r4=p;pc=t;goto out;}
L4a1e08:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4857357u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857361u);r4=p;}
ST(u32,4,(24u+r1),15u,4857363u);
ST(u32,4,(20u+r1),r3,4857370u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4857373u);r4=p;}
ST(u32,4,(60u+r4),r0,4857378u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4857382u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857390u,4857385u);r4=p;pc=t;goto out;}
L4a1e2e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857390u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857399u,4857394u);r4=p;pc=t;goto out;}
L4a1e37:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857404u,4857399u);r4=p;pc=t;goto out;}
L4a1e3c:steps+=4;
r2=LD(u32,4,(24u+r4),4857404u);
r1=r0;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4857419u,4857414u);r4=p;pc=t;goto out;}
L4a1e4b:steps+=14;
r1=LD(u32,4,(24u+r4),4857419u);
r2=LD(u32,4,(0u+r6),4857423u);
r2=LD(u32,4,(316u+r2),4857425u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4857436u);
r1=LD(u32,4,(44u+r4),4857438u);
ST(u32,4,(4u+r0),r1,4857442u);
r1=LD(u32,4,(48u+r4),4857445u);
ST(u32,4,(8u+r0),r1,4857449u);
r1=LD(u32,4,(52u+r4),4857452u);
ST(u32,4,(12u+r0),r1,4857456u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4857463u,4857461u);r4=p;pc=t;goto out;}
L4a1e77:steps+=7;
{u32 x=LD(u32,4,r4,4857463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4857464u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4857467u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4857470u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4857471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857472u:goto L4a1e80;
case 4857494u:goto L4a1e96;
case 4857515u:goto L4a1eab;
case 4857521u:goto L4a1eb1;
case 4857526u:goto L4a1eb6;
case 4857529u:goto L4a1eb9;
case 4857542u:goto L4a1ec6;
case 4857576u:goto L4a1ee8;
case 4857585u:goto L4a1ef1;
case 4857590u:goto L4a1ef6;
case 4857625u:goto L4a1f19;
case 4857634u:goto L4a1f22;
case 4857639u:goto L4a1f27;
case 4857674u:goto L4a1f4a;
case 4857683u:goto L4a1f53;
case 4857688u:goto L4a1f58;
case 4857726u:goto L4a1f7e;
case 4857735u:goto L4a1f87;
case 4857740u:goto L4a1f8c;
case 4857755u:goto L4a1f9b;
case 4857799u:goto L4a1fc7;
default:goto out_flags;}
L4a1e80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4857472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857481u);r4=p;}
r3=LD(u32,4,(8u+r5),4857482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4857485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4857486u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4857494u,4857489u);r4=p;pc=t;goto out;}
L4a1e96:steps+=6;
r7=r0;
r0=LD(u32,4,(7893224u),4857496u);
r6=LD(u32,4,(2432u+r0),4857501u);
r0=LD(u32,4,(12u+r3),4857507u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4857510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a1eb9;
L4a1eab:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1eb6;
L4a1eb1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4857521u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a1ec6;
L4a1eb6:steps+=1;
r3=LD(u32,4,(8u+r5),4857526u);
L4a1eb9:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,4857529u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857536u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4857542u,4857537u);r4=p;pc=t;goto out;}
L4a1ec6:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4857547u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857551u);r4=p;}
ST(u32,4,(24u+r1),15u,4857553u);
ST(u32,4,(20u+r1),r3,4857560u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4857563u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857568u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857576u,4857571u);r4=p;pc=t;goto out;}
L4a1ee8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857576u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857585u,4857580u);r4=p;pc=t;goto out;}
L4a1ef1:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857590u,4857585u);r4=p;pc=t;goto out;}
L4a1ef6:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857590u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4857596u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857600u);r4=p;}
ST(u32,4,(24u+r1),15u,4857602u);
ST(u32,4,(20u+r1),r3,4857609u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4857612u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857617u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857625u,4857620u);r4=p;pc=t;goto out;}
L4a1f19:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857625u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857634u,4857629u);r4=p;pc=t;goto out;}
L4a1f22:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857639u,4857634u);r4=p;pc=t;goto out;}
L4a1f27:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857639u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4857645u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857649u);r4=p;}
ST(u32,4,(24u+r1),15u,4857651u);
ST(u32,4,(20u+r1),r3,4857658u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4857661u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857666u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857674u,4857669u);r4=p;pc=t;goto out;}
L4a1f4a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857674u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857683u,4857678u);r4=p;pc=t;goto out;}
L4a1f53:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857688u,4857683u);r4=p;pc=t;goto out;}
L4a1f58:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4857693u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857697u);r4=p;}
ST(u32,4,(24u+r1),15u,4857699u);
ST(u32,4,(20u+r1),r3,4857706u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4857709u);r4=p;}
ST(u32,4,(60u+r4),r0,4857714u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4857718u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857726u,4857721u);r4=p;pc=t;goto out;}
L4a1f7e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857726u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857735u,4857730u);r4=p;pc=t;goto out;}
L4a1f87:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857740u,4857735u);r4=p;pc=t;goto out;}
L4a1f8c:steps+=4;
r2=LD(u32,4,(24u+r4),4857740u);
r1=r0;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4857755u,4857750u);r4=p;pc=t;goto out;}
L4a1f9b:steps+=14;
r1=LD(u32,4,(24u+r4),4857755u);
r2=LD(u32,4,(0u+r6),4857759u);
r2=LD(u32,4,(320u+r2),4857761u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4857772u);
r1=LD(u32,4,(44u+r4),4857774u);
ST(u32,4,(4u+r0),r1,4857778u);
r1=LD(u32,4,(48u+r4),4857781u);
ST(u32,4,(8u+r0),r1,4857785u);
r1=LD(u32,4,(52u+r4),4857788u);
ST(u32,4,(12u+r0),r1,4857792u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4857799u,4857797u);r4=p;pc=t;goto out;}
L4a1fc7:steps+=7;
{u32 x=LD(u32,4,r4,4857799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4857800u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4857803u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4857806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4857807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a1fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4857808u:goto L4a1fd0;
case 4857830u:goto L4a1fe6;
case 4857851u:goto L4a1ffb;
case 4857857u:goto L4a2001;
case 4857862u:goto L4a2006;
case 4857865u:goto L4a2009;
case 4857878u:goto L4a2016;
case 4857912u:goto L4a2038;
case 4857921u:goto L4a2041;
case 4857926u:goto L4a2046;
case 4857961u:goto L4a2069;
case 4857970u:goto L4a2072;
case 4857975u:goto L4a2077;
case 4858010u:goto L4a209a;
case 4858019u:goto L4a20a3;
case 4858024u:goto L4a20a8;
case 4858062u:goto L4a20ce;
case 4858071u:goto L4a20d7;
case 4858076u:goto L4a20dc;
case 4858091u:goto L4a20eb;
case 4858135u:goto L4a2117;
default:goto out_flags;}
L4a1fd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4857808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857817u);r4=p;}
r3=LD(u32,4,(8u+r5),4857818u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4857821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4857822u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4857830u,4857825u);r4=p;pc=t;goto out;}
L4a1fe6:steps+=6;
r7=r0;
r0=LD(u32,4,(7893224u),4857832u);
r6=LD(u32,4,(2432u+r0),4857837u);
r0=LD(u32,4,(12u+r3),4857843u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4857846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2009;
L4a1ffb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2006;
L4a2001:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4857857u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2016;
L4a2006:steps+=1;
r3=LD(u32,4,(8u+r5),4857862u);
L4a2009:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,4857865u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4857872u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4857878u,4857873u);r4=p;pc=t;goto out;}
L4a2016:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4857883u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857887u);r4=p;}
ST(u32,4,(24u+r1),15u,4857889u);
ST(u32,4,(20u+r1),r3,4857896u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4857899u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857904u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857912u,4857907u);r4=p;pc=t;goto out;}
L4a2038:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857912u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857921u,4857916u);r4=p;pc=t;goto out;}
L4a2041:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857926u,4857921u);r4=p;pc=t;goto out;}
L4a2046:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857926u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4857932u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857936u);r4=p;}
ST(u32,4,(24u+r1),15u,4857938u);
ST(u32,4,(20u+r1),r3,4857945u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4857948u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4857953u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4857961u,4857956u);r4=p;pc=t;goto out;}
L4a2069:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857961u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4857970u,4857965u);r4=p;pc=t;goto out;}
L4a2072:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4857975u,4857970u);r4=p;pc=t;goto out;}
L4a2077:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4857975u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4857981u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4857985u);r4=p;}
ST(u32,4,(24u+r1),15u,4857987u);
ST(u32,4,(20u+r1),r3,4857994u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4857997u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4858002u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858010u,4858005u);r4=p;pc=t;goto out;}
L4a209a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858010u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4858019u,4858014u);r4=p;pc=t;goto out;}
L4a20a3:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858024u,4858019u);r4=p;pc=t;goto out;}
L4a20a8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4858029u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858033u);r4=p;}
ST(u32,4,(24u+r1),15u,4858035u);
ST(u32,4,(20u+r1),r3,4858042u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4858045u);r4=p;}
ST(u32,4,(60u+r4),r0,4858050u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4858054u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858062u,4858057u);r4=p;pc=t;goto out;}
L4a20ce:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858062u);r4=p;}
r1=r7;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4858071u,4858066u);r4=p;pc=t;goto out;}
L4a20d7:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858076u,4858071u);r4=p;pc=t;goto out;}
L4a20dc:steps+=4;
r2=LD(u32,4,(24u+r4),4858076u);
r1=r0;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4858091u,4858086u);r4=p;pc=t;goto out;}
L4a20eb:steps+=14;
r1=LD(u32,4,(24u+r4),4858091u);
r2=LD(u32,4,(0u+r6),4858095u);
r2=LD(u32,4,(324u+r2),4858097u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4858108u);
r1=LD(u32,4,(44u+r4),4858110u);
ST(u32,4,(4u+r0),r1,4858114u);
r1=LD(u32,4,(48u+r4),4858117u);
ST(u32,4,(8u+r0),r1,4858121u);
r1=LD(u32,4,(52u+r4),4858124u);
ST(u32,4,(12u+r0),r1,4858128u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4858135u,4858133u);r4=p;pc=t;goto out;}
L4a2117:steps+=7;
{u32 x=LD(u32,4,r4,4858135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4858136u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4858139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4858142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4858143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858144u:goto L4a2120;
case 4858158u:goto L4a212e;
case 4858181u:goto L4a2145;
case 4858185u:goto L4a2149;
case 4858189u:goto L4a214d;
case 4858194u:goto L4a2152;
case 4858202u:goto L4a215a;
case 4858207u:goto L4a215f;
case 4858211u:goto L4a2163;
case 4858219u:goto L4a216b;
case 4858221u:goto L4a216d;
case 4858232u:goto L4a2178;
case 4858239u:goto L4a217f;
case 4858272u:goto L4a21a0;
case 4858281u:goto L4a21a9;
case 4858290u:goto L4a21b2;
case 4858303u:goto L4a21bf;
default:goto out_flags;}
L4a2120:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4858144u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4858146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858147u);r4=p;}
r6=LD(u32,4,(20u+r4),4858148u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858152u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4858158u,4858153u);r4=p;pc=t;goto out;}
L4a212e:steps+=6;
r7=LD(u32,4,(120u+r0),4858158u);
r6=LD(u32,4,(12u+r7),4858161u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4858164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7893224u),4858167u);
r5=LD(u32,4,(2432u+r1),4858173u);
if(!cf)goto L4a2149;
L4a2145:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a214d;
L4a2149:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a217f;
L4a214d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4858189u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a215a;
L4a2152:steps+=3;
r6=LD(u32,4,(8u+r6),4858194u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a217f;
L4a215a:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4858207u,4858202u);r4=p;pc=t;goto out;}
L4a215f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a216b;
L4a2163:steps+=3;
r6=LD(u32,4,(8u+r6),4858211u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a216d;
L4a216b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a216d:steps+=4;
r0=LD(u32,4,(16u+r7),4858221u);
r2=LD(u32,4,(60u+r0),4858224u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4858227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a217f;
L4a2178:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4858239u,4858234u);r4=p;pc=t;goto out;}
L4a217f:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(24u+r1),15u,4858248u);
ST(u32,4,(20u+r1),r3,4858255u);
ST(u32,4,(44u+r4),r4,4858258u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4858262u);
r7=(1u+r0);
r4=(0u+r4);
L4a21a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4858272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4858272u;goto out_flags;}goto L4a21a0;}
L4a21a9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858284u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858290u,4858285u);r4=p;pc=t;goto out;}
L4a21b2:steps+=4;
r0=LD(u32,4,(0u+r5),4858290u);
r2=LD(u32,4,(348u+r0),4858293u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4858303u,4858301u);r4=p;pc=t;goto out;}
L4a21bf:steps+=7;
{u32 x=LD(u32,4,r4,4858303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4858304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4858305u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4858308u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4858309u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4858310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a21d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858320u:goto L4a21d0;
case 4858335u:goto L4a21df;
case 4858369u:goto L4a2201;
case 4858379u:goto L4a220b;
case 4858396u:goto L4a221c;
case 4858413u:goto L4a222d;
case 4858435u:goto L4a2243;
case 4858440u:goto L4a2248;
case 4858451u:goto L4a2253;
case 4858463u:goto L4a225f;
case 4858475u:goto L4a226b;
case 4858490u:goto L4a227a;
case 4858499u:goto L4a2283;
case 4858509u:goto L4a228d;
case 4858516u:goto L4a2294;
case 4858527u:goto L4a229f;
default:goto out_flags;}
L4a21d0:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858324u);r4=p;}
r6=LD(u32,4,(40u+r4),4858325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858329u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4858335u,4858330u);r4=p;pc=t;goto out;}
L4a21df:steps+=9;
r1=LD(u32,4,(8u+r6),4858335u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4858338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
r0=LD(u32,4,(7893224u),4858343u);
r3=LD(u32,4,(2432u+r0),4858348u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r7),4858360u);
if(((sf^of)|zf))goto L4a2283;
L4a2201:steps+=2;
r0=4u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4858379u,4858374u);r4=p;pc=t;goto out;}
L4a220b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858379u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858379u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r7),4858383u);
r0=3u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4858396u,4858391u);r4=p;pc=t;goto out;}
L4a221c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858396u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858396u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r7),4858400u);
r0=2u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4858413u,4858408u);r4=p;pc=t;goto out;}
L4a222d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858413u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858413u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r7),4858417u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
r6=r4;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4858435u,4858430u);r4=p;pc=t;goto out;}
L4a2243:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858440u,4858435u);r4=p;pc=t;goto out;}
L4a2248:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858440u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858440u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),r0,4858444u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858451u,4858446u);r4=p;pc=t;goto out;}
L4a2253:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858451u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858451u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r6),r0,4858455u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858463u,4858458u);r4=p;pc=t;goto out;}
L4a225f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4858463u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4858463u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r6),r0,4858467u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858475u,4858470u);r4=p;pc=t;goto out;}
L4a226b:steps+=5;
ST(u32,4,(12u+r6),r0,4858475u);
r2=LD(u32,4,(0u+r3),4858478u);
r0=LD(u32,4,(292u+r2),4858480u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4858490u,4858488u);r4=p;pc=t;goto out;}
L4a227a:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4858492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4858493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4858494u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4858498u);r4+=4;goto out;}
L4a2283:steps+=2;
r0=1u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4858509u,4858504u);r4=p;pc=t;goto out;}
L4a228d:steps+=2;
r6=LD(u32,4,(0u+r3),4858509u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858516u,4858511u);r4=p;pc=t;goto out;}
L4a2294:steps+=4;
r2=LD(u32,4,(300u+r6),4858516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858522u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4858527u,4858525u);r4=p;pc=t;goto out;}
L4a229f:steps+=6;
{u32 x=LD(u32,4,r4,4858527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4858528u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4858531u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4858535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a22b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858544u:goto L4a22b0;
case 4858557u:goto L4a22bd;
default:goto out_flags;}
L4a22b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4858544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858545u);r4=p;}
r6=LD(u32,4,(7893224u),4858546u);
{u32 t=4462928u,p=r4-4;ST(u32,4,p,4858557u,4858552u);r4=p;pc=t;goto out;}
L4a22bd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4858559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4858560u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4858561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a22d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4858576u:goto L4a22d0;
case 4858596u:goto L4a22e4;
case 4858647u:goto L4a2317;
case 4858658u:goto L4a2322;
case 4858662u:goto L4a2326;
case 4858679u:goto L4a2337;
case 4858683u:goto L4a233b;
case 4858689u:goto L4a2341;
case 4858695u:goto L4a2347;
case 4858701u:goto L4a234d;
case 4858711u:goto L4a2357;
case 4858718u:goto L4a235e;
case 4858728u:goto L4a2368;
case 4858731u:goto L4a236b;
case 4858754u:goto L4a2382;
case 4858770u:goto L4a2392;
case 4858800u:goto L4a23b0;
case 4858809u:goto L4a23b9;
case 4858814u:goto L4a23be;
case 4858845u:goto L4a23dd;
case 4858854u:goto L4a23e6;
case 4858859u:goto L4a23eb;
case 4858890u:goto L4a240a;
case 4858899u:goto L4a2413;
case 4858904u:goto L4a2418;
case 4858938u:goto L4a243a;
case 4858947u:goto L4a2443;
case 4858952u:goto L4a2448;
case 4858967u:goto L4a2457;
case 4859021u:goto L4a248d;
default:goto out_flags;}
L4a22d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4858576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4858585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4858586u);r4=p;}
r6=LD(u32,4,(8u+r5),4858587u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4858590u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4858596u,4858591u);r4=p;pc=t;goto out;}
L4a22e4:steps+=12;
r6=r0;
r0=LD(u32,4,(7893224u),4858598u);
r1=LD(u32,4,(2432u+r0),4858603u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4858609u);r4=p;}
ST(u32,4,(24u+r4),r1,4858611u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,4858617u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4858626u);
ST(u32,4,(72u+r4),r3,4858634u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4858638u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858647u,4858642u);r4=p;pc=t;goto out;}
L4a2317:steps+=3;
{u32 x=LD(u32,4,(68u+r4),4858647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(48u+r4),4858652u);
if(!cf)goto L4a2326;
L4a2322:steps+=1;
r7=(48u+r4);
L4a2326:steps+=5;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4858666u);r4=p;}
r0=1u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4858679u,4858674u);r4=p;pc=t;goto out;}
L4a2337:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2341;
L4a233b:steps+=2;
ST(u32,4,(12u+r4),r3,4858683u);
goto L4a2357;
L4a2341:steps+=3;
r0=LD(u32,4,(0u+r0),4858689u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a234d;
L4a2347:steps+=2;
ST(u32,4,(12u+r4),r3,4858695u);
goto L4a2357;
L4a234d:steps+=3;
r1=LD(u32,4,(12u+r4),4858701u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4858707u);
L4a2357:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4858711u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a236b;
L4a235e:steps+=3;
r2=LD(u32,4,(48u+r4),4858718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4858722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4858728u,4858723u);r4=p;pc=t;goto out;}
L4a2368:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a236b:steps+=6;
{u32 x=LD(u32,4,(12u+r4),4858731u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(68u+r4),r7,4858740u);
ST(u32,4,(64u+r4),r3,4858744u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4858748u);
if(!zf)goto L4a2392;
L4a2382:steps+=5;
r0=LD(u32,4,(8u+r5),4858754u);
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,4858757u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858764u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4858770u,4858765u);r4=p;pc=t;goto out;}
L4a2392:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4858775u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858779u);r4=p;}
ST(u32,4,(24u+r1),r7,4858781u);
ST(u32,4,(20u+r1),r3,4858784u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4858787u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4858792u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858800u,4858795u);r4=p;pc=t;goto out;}
L4a23b0:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4858800u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4858809u,4858804u);r4=p;pc=t;goto out;}
L4a23b9:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858814u,4858809u);r4=p;pc=t;goto out;}
L4a23be:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858814u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4858820u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858824u);r4=p;}
ST(u32,4,(24u+r1),r7,4858826u);
ST(u32,4,(20u+r1),r3,4858829u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4858832u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4858837u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858845u,4858840u);r4=p;pc=t;goto out;}
L4a23dd:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4858845u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4858854u,4858849u);r4=p;pc=t;goto out;}
L4a23e6:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858859u,4858854u);r4=p;pc=t;goto out;}
L4a23eb:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4858859u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4858865u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858869u);r4=p;}
ST(u32,4,(24u+r1),r7,4858871u);
ST(u32,4,(20u+r1),r3,4858874u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4858877u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4858882u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858890u,4858885u);r4=p;pc=t;goto out;}
L4a240a:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4858890u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4858899u,4858894u);r4=p;pc=t;goto out;}
L4a2413:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858904u,4858899u);r4=p;pc=t;goto out;}
L4a2418:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4858909u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4858913u);r4=p;}
ST(u32,4,(24u+r1),r7,4858915u);
ST(u32,4,(20u+r1),r3,4858918u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4858921u);r4=p;}
ST(u32,4,(60u+r4),r0,4858926u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4858930u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4858938u,4858933u);r4=p;pc=t;goto out;}
L4a243a:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4858938u);r4=p;}
r1=r6;
{u32 t=4870112u,p=r4-4;ST(u32,4,p,4858947u,4858942u);r4=p;pc=t;goto out;}
L4a2443:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4858952u,4858947u);r4=p;pc=t;goto out;}
L4a2448:steps+=4;
r2=LD(u32,4,(24u+r4),4858952u);
r1=r0;
r0=(36u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4858967u,4858962u);r4=p;pc=t;goto out;}
L4a2457:steps+=17;
r6=LD(u32,4,(28u+r4),4858967u);
r1=LD(u32,4,(20u+r4),4858971u);
r2=LD(u32,4,(0u+r1),4858975u);
r2=LD(u32,4,(356u+r2),4858977u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r6,4858988u);
r6=LD(u32,4,(48u+r4),4858990u);
ST(u32,4,(4u+r0),r6,4858994u);
r6=LD(u32,4,(52u+r4),4858997u);
ST(u32,4,(8u+r0),r6,4859001u);
r6=LD(u32,4,(56u+r4),4859004u);
ST(u32,4,(12u+r0),r6,4859008u);
r0=LD(u32,4,(28u+r4),4859011u);
r0=LD(u32,4,(68u+r0),4859015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859018u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4859021u,4859019u);r4=p;pc=t;goto out;}
L4a248d:steps+=7;
{u32 x=LD(u32,4,r4,4859021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4859022u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4859025u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4859028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4859029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a24a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859040u:goto L4a24a0;
case 4859051u:goto L4a24ab;
case 4859077u:goto L4a24c5;
case 4859084u:goto L4a24cc;
case 4859095u:goto L4a24d7;
default:goto out_flags;}
L4a24a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859040u);r4=p;}
r6=LD(u32,4,(8u+r4),4859041u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859045u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4859051u,4859046u);r4=p;pc=t;goto out;}
L4a24ab:steps+=6;
r1=r0;
r0=LD(u32,4,(7893224u),4859053u);
r6=LD(u32,4,(2432u+r0),4859058u);
r1=LD(u32,4,(120u+r1),4859064u);
r0=1u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4859077u,4859072u);r4=p;pc=t;goto out;}
L4a24c5:steps+=2;
r7=LD(u32,4,(0u+r6),4859077u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4859084u,4859079u);r4=p;pc=t;goto out;}
L4a24cc:steps+=4;
r2=LD(u32,4,(284u+r7),4859084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859090u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4859095u,4859093u);r4=p;pc=t;goto out;}
L4a24d7:steps+=4;
{u32 x=LD(u32,4,r4,4859095u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4859098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a24e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859104u:goto L4a24e0;
case 4859115u:goto L4a24eb;
case 4859141u:goto L4a2505;
case 4859148u:goto L4a250c;
case 4859159u:goto L4a2517;
default:goto out_flags;}
L4a24e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859104u);r4=p;}
r6=LD(u32,4,(8u+r4),4859105u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859109u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4859115u,4859110u);r4=p;pc=t;goto out;}
L4a24eb:steps+=6;
r1=r0;
r0=LD(u32,4,(7893224u),4859117u);
r6=LD(u32,4,(2432u+r0),4859122u);
r1=LD(u32,4,(120u+r1),4859128u);
r0=1u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4859141u,4859136u);r4=p;pc=t;goto out;}
L4a2505:steps+=2;
r7=LD(u32,4,(0u+r6),4859141u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4859148u,4859143u);r4=p;pc=t;goto out;}
L4a250c:steps+=4;
r2=LD(u32,4,(288u+r7),4859148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859154u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4859159u,4859157u);r4=p;pc=t;goto out;}
L4a2517:steps+=4;
{u32 x=LD(u32,4,r4,4859159u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4859162u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859168u:goto L4a2520;
case 4859189u:goto L4a2535;
default:goto out_flags;}
L4a2520:steps+=5;
r0=LD(u32,4,(7893224u),4859168u);
r1=LD(u32,4,(2432u+r0),4859173u);
r2=LD(u32,4,(0u+r1),4859179u);
r0=LD(u32,4,(360u+r2),4859181u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4859189u,4859187u);r4=p;pc=t;goto out;}
L4a2535:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4859191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859200u:goto L4a2540;
case 4859217u:goto L4a2551;
default:goto out_flags;}
L4a2540:steps+=4;
r0=LD(u32,4,(7893224u),4859200u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859205u);r4=p;}
r6=LD(u32,4,(2432u+r0),4859206u);
{u32 t=4367424u,p=r4-4;ST(u32,4,p,4859217u,4859212u);r4=p;pc=t;goto out;}
L4a2551:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4859219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4859220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859232u:goto L4a2560;
case 4859290u:goto L4a259a;
case 4859303u:goto L4a25a7;
case 4859307u:goto L4a25ab;
case 4859311u:goto L4a25af;
case 4859316u:goto L4a25b4;
case 4859324u:goto L4a25bc;
case 4859329u:goto L4a25c1;
case 4859333u:goto L4a25c5;
case 4859341u:goto L4a25cd;
case 4859343u:goto L4a25cf;
case 4859354u:goto L4a25da;
case 4859361u:goto L4a25e1;
case 4859363u:goto L4a25e3;
case 4859365u:goto L4a25e5;
case 4859392u:goto L4a2600;
case 4859401u:goto L4a2609;
case 4859414u:goto L4a2616;
case 4859449u:goto L4a2639;
case 4859466u:goto L4a264a;
case 4859473u:goto L4a2651;
case 4859483u:goto L4a265b;
case 4859486u:goto L4a265e;
case 4859514u:goto L4a267a;
default:goto out_flags;}
L4a2560:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859232u);r4=p;}
{u32 x=7151000u,p=r4-4;ST(u32,4,p,x,4859234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4859239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859245u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4859249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4859256u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859262u);r4=p;}
r0=LD(u32,4,(7721152u),4859263u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859270u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4859275u);
r6=LD(u32,4,(68u+r4),4859281u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4859290u,4859285u);r4=p;pc=t;goto out;}
L4a259a:steps+=5;
r7=LD(u32,4,(120u+r0),4859290u);
r6=LD(u32,4,(12u+r7),4859293u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4859298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a25ab;
L4a25a7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a25af;
L4a25ab:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a25e5;
L4a25af:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4859311u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a25bc;
L4a25b4:steps+=3;
r1=LD(u32,4,(8u+r6),4859316u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a25e5;
L4a25bc:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4859329u,4859324u);r4=p;pc=t;goto out;}
L4a25c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a25cd;
L4a25c5:steps+=3;
r6=LD(u32,4,(8u+r6),4859333u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a25cf;
L4a25cd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a25cf:steps+=4;
r0=LD(u32,4,(16u+r7),4859343u);
r1=LD(u32,4,(60u+r0),4859346u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4859349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a25e3;
L4a25da:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4859361u,4859356u);r4=p;pc=t;goto out;}
L4a25e1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a25e3:steps+=1;
r1=r6;
L4a25e5:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4859372u);
ST(u32,4,(40u+r4),r3,4859376u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4859380u);
r6=(1u+r0);
goto L4a2600;
L4a2600:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4859392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4859392u;goto out_flags;}goto L4a2600;}
L4a2609:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4859404u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4859414u,4859409u);r4=p;pc=t;goto out;}
L4a2616:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4859419u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859423u);r4=p;}
ST(u32,4,(92u+r4),r3,4859425u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859429u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4859434u);
ST(u32,4,(20u+r1),r3,4859437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4859440u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4859441u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4859449u,4859444u);r4=p;pc=t;goto out;}
L4a2639:steps+=4;
r0=LD(u32,4,(7893224u),4859449u);
r0=LD(u32,4,(2432u+r0),4859454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859460u);r4=p;}
{u32 t=4851120u,p=r4-4;ST(u32,4,p,4859466u,4859461u);r4=p;pc=t;goto out;}
L4a264a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4859466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a265e;
L4a2651:steps+=3;
r1=LD(u32,4,(24u+r4),4859473u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4859477u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4859483u,4859478u);r4=p;pc=t;goto out;}
L4a265b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a265e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4859488u);
ST(u32,4,(0u+X->fs),r1,4859492u);
{u32 x=LD(u32,4,r4,4859499u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4859500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4859501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4859502u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4859503u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4859514u,4859509u);r4=p;pc=t;goto out;}
L4a267a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4859517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859520u:goto L4a2680;
case 4859581u:goto L4a26bd;
case 4859598u:goto L4a26ce;
case 4859602u:goto L4a26d2;
case 4859606u:goto L4a26d6;
case 4859611u:goto L4a26db;
case 4859619u:goto L4a26e3;
case 4859624u:goto L4a26e8;
case 4859628u:goto L4a26ec;
case 4859636u:goto L4a26f4;
case 4859638u:goto L4a26f6;
case 4859649u:goto L4a2701;
case 4859656u:goto L4a2708;
case 4859658u:goto L4a270a;
case 4859660u:goto L4a270c;
case 4859682u:goto L4a2722;
case 4859691u:goto L4a272b;
case 4859704u:goto L4a2738;
case 4859726u:goto L4a274e;
case 4859744u:goto L4a2760;
case 4859748u:goto L4a2764;
case 4859754u:goto L4a276a;
case 4859759u:goto L4a276f;
case 4859764u:goto L4a2774;
case 4859771u:goto L4a277b;
case 4859773u:goto L4a277d;
case 4859782u:goto L4a2786;
case 4859818u:goto L4a27aa;
case 4859835u:goto L4a27bb;
case 4859842u:goto L4a27c2;
case 4859852u:goto L4a27cc;
case 4859855u:goto L4a27cf;
case 4859884u:goto L4a27ec;
default:goto out_flags;}
L4a2680:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859520u);r4=p;}
{u32 x=7150952u,p=r4-4;ST(u32,4,p,x,4859522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4859527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859533u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4859537u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4859544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859548u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4859549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859551u);r4=p;}
r0=LD(u32,4,(7721152u),4859552u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859559u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4859564u);
r5=LD(u32,4,(76u+r4),4859570u);
r6=r5;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4859581u,4859576u);r4=p;pc=t;goto out;}
L4a26bd:steps+=6;
r7=LD(u32,4,(120u+r0),4859581u);
r6=LD(u32,4,(12u+r7),4859584u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4859589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4859592u);
if(!cf)goto L4a26d2;
L4a26ce:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a26d6;
L4a26d2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a270c;
L4a26d6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4859606u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a26e3;
L4a26db:steps+=3;
r1=LD(u32,4,(8u+r6),4859611u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a270c;
L4a26e3:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4859624u,4859619u);r4=p;pc=t;goto out;}
L4a26e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a26f4;
L4a26ec:steps+=3;
r6=LD(u32,4,(8u+r6),4859628u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a26f6;
L4a26f4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a26f6:steps+=4;
r0=LD(u32,4,(16u+r7),4859638u);
r1=LD(u32,4,(60u+r0),4859641u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4859644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a270a;
L4a2701:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4859656u,4859651u);r4=p;pc=t;goto out;}
L4a2708:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a270a:steps+=1;
r1=r6;
L4a270c:steps+=6;
r7=15u;
r0=r1;
ST(u32,4,(52u+r4),r7,4859667u);
ST(u32,4,(48u+r4),r3,4859671u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4859675u);
r6=(1u+r0);
L4a2722:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4859682u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4859682u;goto out_flags;}goto L4a2722;}
L4a272b:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4859694u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4859704u,4859699u);r4=p;pc=t;goto out;}
L4a2738:steps+=7;
ST(u32,4,(68u+r4),r3,4859704u);
r2=LD(u32,4,(8u+r5),4859708u);
{u32 x=r2,y=(LD(u32,4,(12u+r5),4859711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(24u+r4),((r3>>0)&255u),4859714u);
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2786;
L4a274e:steps+=6;
r0=LD(u32,4,(20u+r4),4859726u);
r1=LD(u32,4,(120u+r0),4859730u);
r0=LD(u32,4,(12u+r1),4859733u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4859739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a277b;
L4a2760:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a277b;
L4a2764:steps+=3;
r1=LD(u32,4,(0u+r0),4859748u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a277b;
L4a276a:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2774;
L4a276f:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4859759u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a277b;
L4a2774:steps+=2;
r0=1u;
goto L4a277d;
L4a277b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a277d:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(24u+r4),((r1>>0)&255u),4859778u);
L4a2786:steps+=13;
r2=LD(u32,4,(24u+r4),4859782u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4859786u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4859792u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859798u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r1),r7,4859803u);
ST(u32,4,(20u+r1),r3,4859806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859809u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4859810u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4859818u,4859813u);r4=p;pc=t;goto out;}
L4a27aa:steps+=3;
r1=LD(u32,4,(7893224u),4859818u);
r6=LD(u32,4,(2432u+r1),4859824u);
{u32 t=4851568u,p=r4-4;ST(u32,4,p,4859835u,4859830u);r4=p;pc=t;goto out;}
L4a27bb:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4859835u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a27cf;
L4a27c2:steps+=3;
r2=LD(u32,4,(32u+r4),4859842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4859846u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4859852u,4859847u);r4=p;pc=t;goto out;}
L4a27cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a27cf:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4859857u);
ST(u32,4,(0u+X->fs),r1,4859861u);
{u32 x=LD(u32,4,r4,4859868u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4859869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4859870u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4859871u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4859872u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4859873u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4859884u,4859879u);r4=p;pc=t;goto out;}
L4a27ec:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4859887u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a27f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4859888u:goto L4a27f0;
case 4859940u:goto L4a2824;
case 4859946u:goto L4a282a;
case 4859959u:goto L4a2837;
case 4859963u:goto L4a283b;
case 4859967u:goto L4a283f;
case 4859972u:goto L4a2844;
case 4859980u:goto L4a284c;
case 4859985u:goto L4a2851;
case 4859989u:goto L4a2855;
case 4859997u:goto L4a285d;
case 4859999u:goto L4a285f;
case 4860010u:goto L4a286a;
case 4860017u:goto L4a2871;
case 4860019u:goto L4a2873;
case 4860021u:goto L4a2875;
case 4860048u:goto L4a2890;
case 4860057u:goto L4a2899;
case 4860070u:goto L4a28a6;
case 4860105u:goto L4a28c9;
case 4860122u:goto L4a28da;
case 4860129u:goto L4a28e1;
case 4860139u:goto L4a28eb;
case 4860142u:goto L4a28ee;
case 4860170u:goto L4a290a;
default:goto out_flags;}
L4a27f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4859888u);r4=p;}
{u32 x=7150904u,p=r4-4;ST(u32,4,p,x,4859890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4859895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859901u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4859905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4859912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4859916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4859917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4859918u);r4=p;}
r0=LD(u32,4,(7721152u),4859919u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4859926u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4859931u);
r6=LD(u32,4,(68u+r4),4859937u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4859946u,4859941u);r4=p;pc=t;goto out;}
L4a2824:steps+=2;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4859946u,4859941u);r4=p;pc=t;goto out;}
L4a282a:steps+=5;
r7=LD(u32,4,(120u+r0),4859946u);
r6=LD(u32,4,(12u+r7),4859949u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4859954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a283b;
L4a2837:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a283f;
L4a283b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2875;
L4a283f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4859967u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a284c;
L4a2844:steps+=3;
r1=LD(u32,4,(8u+r6),4859972u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2875;
L4a284c:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4859985u,4859980u);r4=p;pc=t;goto out;}
L4a2851:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a285d;
L4a2855:steps+=3;
r6=LD(u32,4,(8u+r6),4859989u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a285f;
L4a285d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a285f:steps+=4;
r0=LD(u32,4,(16u+r7),4859999u);
r1=LD(u32,4,(60u+r0),4860002u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4860005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2873;
L4a286a:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4860017u,4860012u);r4=p;pc=t;goto out;}
L4a2871:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a2873:steps+=1;
r1=r6;
L4a2875:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4860028u);
ST(u32,4,(40u+r4),r3,4860032u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4860036u);
r6=(1u+r0);
goto L4a2890;
L4a2890:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860048u;goto out_flags;}goto L4a2890;}
L4a2899:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860060u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4860070u,4860065u);r4=p;pc=t;goto out;}
L4a28a6:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4860075u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860079u);r4=p;}
ST(u32,4,(92u+r4),r3,4860081u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860085u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4860090u);
ST(u32,4,(20u+r1),r3,4860093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860096u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4860097u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4860105u,4860100u);r4=p;pc=t;goto out;}
L4a28c9:steps+=4;
r0=LD(u32,4,(7893224u),4860105u);
r0=LD(u32,4,(2432u+r0),4860110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860116u);r4=p;}
{u32 t=4851232u,p=r4-4;ST(u32,4,p,4860122u,4860117u);r4=p;pc=t;goto out;}
L4a28da:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4860122u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a28ee;
L4a28e1:steps+=3;
r1=LD(u32,4,(24u+r4),4860129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4860139u,4860134u);r4=p;pc=t;goto out;}
L4a28eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a28ee:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4860144u);
ST(u32,4,(0u+X->fs),r1,4860148u);
{u32 x=LD(u32,4,r4,4860155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4860156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4860157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4860158u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4860159u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4860170u,4860165u);r4=p;pc=t;goto out;}
L4a290a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4860173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860176u:goto L4a2910;
case 4860234u:goto L4a294a;
case 4860247u:goto L4a2957;
case 4860251u:goto L4a295b;
case 4860255u:goto L4a295f;
case 4860260u:goto L4a2964;
case 4860268u:goto L4a296c;
case 4860273u:goto L4a2971;
case 4860277u:goto L4a2975;
case 4860285u:goto L4a297d;
case 4860287u:goto L4a297f;
case 4860298u:goto L4a298a;
case 4860305u:goto L4a2991;
case 4860307u:goto L4a2993;
case 4860309u:goto L4a2995;
case 4860336u:goto L4a29b0;
case 4860345u:goto L4a29b9;
case 4860358u:goto L4a29c6;
case 4860393u:goto L4a29e9;
case 4860410u:goto L4a29fa;
case 4860417u:goto L4a2a01;
case 4860427u:goto L4a2a0b;
case 4860430u:goto L4a2a0e;
case 4860458u:goto L4a2a2a;
default:goto out_flags;}
L4a2910:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860176u);r4=p;}
{u32 x=7150856u,p=r4-4;ST(u32,4,p,x,4860178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4860183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860189u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4860193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4860200u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4860206u);r4=p;}
r0=LD(u32,4,(7721152u),4860207u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860214u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4860219u);
r6=LD(u32,4,(68u+r4),4860225u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4860234u,4860229u);r4=p;pc=t;goto out;}
L4a294a:steps+=5;
r7=LD(u32,4,(120u+r0),4860234u);
r6=LD(u32,4,(12u+r7),4860237u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4860242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a295b;
L4a2957:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a295f;
L4a295b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2995;
L4a295f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4860255u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a296c;
L4a2964:steps+=3;
r1=LD(u32,4,(8u+r6),4860260u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2995;
L4a296c:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4860273u,4860268u);r4=p;pc=t;goto out;}
L4a2971:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a297d;
L4a2975:steps+=3;
r6=LD(u32,4,(8u+r6),4860277u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a297f;
L4a297d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a297f:steps+=4;
r0=LD(u32,4,(16u+r7),4860287u);
r1=LD(u32,4,(60u+r0),4860290u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4860293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2993;
L4a298a:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4860305u,4860300u);r4=p;pc=t;goto out;}
L4a2991:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a2993:steps+=1;
r1=r6;
L4a2995:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4860316u);
ST(u32,4,(40u+r4),r3,4860320u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4860324u);
r6=(1u+r0);
goto L4a29b0;
L4a29b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860336u;goto out_flags;}goto L4a29b0;}
L4a29b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860348u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4860358u,4860353u);r4=p;pc=t;goto out;}
L4a29c6:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4860363u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860367u);r4=p;}
ST(u32,4,(92u+r4),r3,4860369u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860373u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4860378u);
ST(u32,4,(20u+r1),r3,4860381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860384u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4860385u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4860393u,4860388u);r4=p;pc=t;goto out;}
L4a29e9:steps+=4;
r0=LD(u32,4,(7893224u),4860393u);
r0=LD(u32,4,(2432u+r0),4860398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860404u);r4=p;}
{u32 t=4851344u,p=r4-4;ST(u32,4,p,4860410u,4860405u);r4=p;pc=t;goto out;}
L4a29fa:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4860410u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2a0e;
L4a2a01:steps+=3;
r1=LD(u32,4,(24u+r4),4860417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860421u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4860427u,4860422u);r4=p;pc=t;goto out;}
L4a2a0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2a0e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4860432u);
ST(u32,4,(0u+X->fs),r1,4860436u);
{u32 x=LD(u32,4,r4,4860443u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4860444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4860445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4860446u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4860447u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4860458u,4860453u);r4=p;pc=t;goto out;}
L4a2a2a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4860461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860464u:goto L4a2a30;
case 4860522u:goto L4a2a6a;
case 4860535u:goto L4a2a77;
case 4860539u:goto L4a2a7b;
case 4860543u:goto L4a2a7f;
case 4860548u:goto L4a2a84;
case 4860556u:goto L4a2a8c;
case 4860561u:goto L4a2a91;
case 4860565u:goto L4a2a95;
case 4860573u:goto L4a2a9d;
case 4860575u:goto L4a2a9f;
case 4860586u:goto L4a2aaa;
case 4860593u:goto L4a2ab1;
case 4860595u:goto L4a2ab3;
case 4860597u:goto L4a2ab5;
case 4860624u:goto L4a2ad0;
case 4860633u:goto L4a2ad9;
case 4860646u:goto L4a2ae6;
case 4860681u:goto L4a2b09;
case 4860698u:goto L4a2b1a;
case 4860705u:goto L4a2b21;
case 4860715u:goto L4a2b2b;
case 4860718u:goto L4a2b2e;
case 4860746u:goto L4a2b4a;
default:goto out_flags;}
L4a2a30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860464u);r4=p;}
{u32 x=7150808u,p=r4-4;ST(u32,4,p,x,4860466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4860471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860477u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4860481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4860488u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4860494u);r4=p;}
r0=LD(u32,4,(7721152u),4860495u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860502u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4860507u);
r6=LD(u32,4,(68u+r4),4860513u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4860522u,4860517u);r4=p;pc=t;goto out;}
L4a2a6a:steps+=5;
r7=LD(u32,4,(120u+r0),4860522u);
r6=LD(u32,4,(12u+r7),4860525u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4860530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2a7b;
L4a2a77:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2a7f;
L4a2a7b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2ab5;
L4a2a7f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4860543u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2a8c;
L4a2a84:steps+=3;
r1=LD(u32,4,(8u+r6),4860548u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2ab5;
L4a2a8c:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4860561u,4860556u);r4=p;pc=t;goto out;}
L4a2a91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2a9d;
L4a2a95:steps+=3;
r6=LD(u32,4,(8u+r6),4860565u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2a9f;
L4a2a9d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a2a9f:steps+=4;
r0=LD(u32,4,(16u+r7),4860575u);
r1=LD(u32,4,(60u+r0),4860578u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4860581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2ab3;
L4a2aaa:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4860593u,4860588u);r4=p;pc=t;goto out;}
L4a2ab1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a2ab3:steps+=1;
r1=r6;
L4a2ab5:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4860604u);
ST(u32,4,(40u+r4),r3,4860608u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4860612u);
r6=(1u+r0);
goto L4a2ad0;
L4a2ad0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860624u;goto out_flags;}goto L4a2ad0;}
L4a2ad9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860636u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4860646u,4860641u);r4=p;pc=t;goto out;}
L4a2ae6:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4860651u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860655u);r4=p;}
ST(u32,4,(92u+r4),r3,4860657u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860661u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4860666u);
ST(u32,4,(20u+r1),r3,4860669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860672u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4860673u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4860681u,4860676u);r4=p;pc=t;goto out;}
L4a2b09:steps+=4;
r0=LD(u32,4,(7893224u),4860681u);
r0=LD(u32,4,(2432u+r0),4860686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860692u);r4=p;}
{u32 t=4851456u,p=r4-4;ST(u32,4,p,4860698u,4860693u);r4=p;pc=t;goto out;}
L4a2b1a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4860698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2b2e;
L4a2b21:steps+=3;
r1=LD(u32,4,(24u+r4),4860705u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860709u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4860715u,4860710u);r4=p;pc=t;goto out;}
L4a2b2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2b2e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4860720u);
ST(u32,4,(0u+X->fs),r1,4860724u);
{u32 x=LD(u32,4,r4,4860731u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4860732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4860733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4860734u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4860735u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4860746u,4860741u);r4=p;pc=t;goto out;}
L4a2b4a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4860749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4860752u:goto L4a2b50;
case 4860810u:goto L4a2b8a;
case 4860823u:goto L4a2b97;
case 4860827u:goto L4a2b9b;
case 4860831u:goto L4a2b9f;
case 4860836u:goto L4a2ba4;
case 4860844u:goto L4a2bac;
case 4860849u:goto L4a2bb1;
case 4860853u:goto L4a2bb5;
case 4860861u:goto L4a2bbd;
case 4860863u:goto L4a2bbf;
case 4860874u:goto L4a2bca;
case 4860881u:goto L4a2bd1;
case 4860883u:goto L4a2bd3;
case 4860885u:goto L4a2bd5;
case 4860912u:goto L4a2bf0;
case 4860921u:goto L4a2bf9;
case 4860934u:goto L4a2c06;
case 4860969u:goto L4a2c29;
case 4860986u:goto L4a2c3a;
case 4860993u:goto L4a2c41;
case 4861003u:goto L4a2c4b;
case 4861006u:goto L4a2c4e;
case 4861034u:goto L4a2c6a;
default:goto out_flags;}
L4a2b50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860752u);r4=p;}
{u32 x=7150760u,p=r4-4;ST(u32,4,p,x,4860754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4860759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860765u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4860769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4860776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4860781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4860782u);r4=p;}
r0=LD(u32,4,(7721152u),4860783u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860790u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4860795u);
r6=LD(u32,4,(68u+r4),4860801u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4860810u,4860805u);r4=p;pc=t;goto out;}
L4a2b8a:steps+=5;
r7=LD(u32,4,(120u+r0),4860810u);
r6=LD(u32,4,(12u+r7),4860813u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4860818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2b9b;
L4a2b97:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2b9f;
L4a2b9b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2bd5;
L4a2b9f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4860831u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2bac;
L4a2ba4:steps+=3;
r1=LD(u32,4,(8u+r6),4860836u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2bd5;
L4a2bac:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4860849u,4860844u);r4=p;pc=t;goto out;}
L4a2bb1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2bbd;
L4a2bb5:steps+=3;
r6=LD(u32,4,(8u+r6),4860853u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2bbf;
L4a2bbd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a2bbf:steps+=4;
r0=LD(u32,4,(16u+r7),4860863u);
r1=LD(u32,4,(60u+r0),4860866u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4860869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2bd3;
L4a2bca:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4860881u,4860876u);r4=p;pc=t;goto out;}
L4a2bd1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a2bd3:steps+=1;
r1=r6;
L4a2bd5:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4860892u);
ST(u32,4,(40u+r4),r3,4860896u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4860900u);
r6=(1u+r0);
goto L4a2bf0;
L4a2bf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4860912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4860912u;goto out_flags;}goto L4a2bf0;}
L4a2bf9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860924u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4860934u,4860929u);r4=p;pc=t;goto out;}
L4a2c06:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4860939u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4860943u);r4=p;}
ST(u32,4,(92u+r4),r3,4860945u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4860949u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4860954u);
ST(u32,4,(20u+r1),r3,4860957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4860960u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4860961u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4860969u,4860964u);r4=p;pc=t;goto out;}
L4a2c29:steps+=4;
r0=LD(u32,4,(7893224u),4860969u);
r0=LD(u32,4,(2432u+r0),4860974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4860980u);r4=p;}
{u32 t=4423984u,p=r4-4;ST(u32,4,p,4860986u,4860981u);r4=p;pc=t;goto out;}
L4a2c3a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4860986u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2c4e;
L4a2c41:steps+=3;
r1=LD(u32,4,(24u+r4),4860993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4860997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4861003u,4860998u);r4=p;pc=t;goto out;}
L4a2c4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2c4e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4861008u);
ST(u32,4,(0u+X->fs),r1,4861012u);
{u32 x=LD(u32,4,r4,4861019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4861021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4861022u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4861023u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4861034u,4861029u);r4=p;pc=t;goto out;}
L4a2c6a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4861037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861040u:goto L4a2c70;
case 4861098u:goto L4a2caa;
case 4861111u:goto L4a2cb7;
case 4861115u:goto L4a2cbb;
case 4861119u:goto L4a2cbf;
case 4861124u:goto L4a2cc4;
case 4861132u:goto L4a2ccc;
case 4861137u:goto L4a2cd1;
case 4861141u:goto L4a2cd5;
case 4861149u:goto L4a2cdd;
case 4861151u:goto L4a2cdf;
case 4861162u:goto L4a2cea;
case 4861169u:goto L4a2cf1;
case 4861171u:goto L4a2cf3;
case 4861173u:goto L4a2cf5;
case 4861200u:goto L4a2d10;
case 4861209u:goto L4a2d19;
case 4861222u:goto L4a2d26;
case 4861257u:goto L4a2d49;
case 4861274u:goto L4a2d5a;
case 4861281u:goto L4a2d61;
case 4861291u:goto L4a2d6b;
case 4861294u:goto L4a2d6e;
case 4861322u:goto L4a2d8a;
default:goto out_flags;}
L4a2c70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861040u);r4=p;}
{u32 x=7150712u,p=r4-4;ST(u32,4,p,x,4861042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4861047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861053u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4861057u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4861064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4861070u);r4=p;}
r0=LD(u32,4,(7721152u),4861071u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861078u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4861083u);
r6=LD(u32,4,(68u+r4),4861089u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4861098u,4861093u);r4=p;pc=t;goto out;}
L4a2caa:steps+=5;
r7=LD(u32,4,(120u+r0),4861098u);
r6=LD(u32,4,(12u+r7),4861101u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4861106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2cbb;
L4a2cb7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2cbf;
L4a2cbb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2cf5;
L4a2cbf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4861119u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2ccc;
L4a2cc4:steps+=3;
r1=LD(u32,4,(8u+r6),4861124u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2cf5;
L4a2ccc:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4861137u,4861132u);r4=p;pc=t;goto out;}
L4a2cd1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2cdd;
L4a2cd5:steps+=3;
r6=LD(u32,4,(8u+r6),4861141u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2cdf;
L4a2cdd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a2cdf:steps+=4;
r0=LD(u32,4,(16u+r7),4861151u);
r1=LD(u32,4,(60u+r0),4861154u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4861157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2cf3;
L4a2cea:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4861169u,4861164u);r4=p;pc=t;goto out;}
L4a2cf1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a2cf3:steps+=1;
r1=r6;
L4a2cf5:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4861180u);
ST(u32,4,(40u+r4),r3,4861184u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861188u);
r6=(1u+r0);
goto L4a2d10;
L4a2d10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861200u;goto out_flags;}goto L4a2d10;}
L4a2d19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861212u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4861222u,4861217u);r4=p;pc=t;goto out;}
L4a2d26:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4861227u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861231u);r4=p;}
ST(u32,4,(92u+r4),r3,4861233u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861237u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4861242u);
ST(u32,4,(20u+r1),r3,4861245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861248u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4861249u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4861257u,4861252u);r4=p;pc=t;goto out;}
L4a2d49:steps+=4;
r0=LD(u32,4,(7893224u),4861257u);
r0=LD(u32,4,(2432u+r0),4861262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861268u);r4=p;}
{u32 t=4851680u,p=r4-4;ST(u32,4,p,4861274u,4861269u);r4=p;pc=t;goto out;}
L4a2d5a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4861274u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2d6e;
L4a2d61:steps+=3;
r1=LD(u32,4,(24u+r4),4861281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861285u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4861291u,4861286u);r4=p;pc=t;goto out;}
L4a2d6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2d6e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4861296u);
ST(u32,4,(0u+X->fs),r1,4861300u);
{u32 x=LD(u32,4,r4,4861307u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4861309u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4861310u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4861311u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4861322u,4861317u);r4=p;pc=t;goto out;}
L4a2d8a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4861325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861328u:goto L4a2d90;
case 4861386u:goto L4a2dca;
case 4861399u:goto L4a2dd7;
case 4861403u:goto L4a2ddb;
case 4861407u:goto L4a2ddf;
case 4861412u:goto L4a2de4;
case 4861420u:goto L4a2dec;
case 4861425u:goto L4a2df1;
case 4861429u:goto L4a2df5;
case 4861437u:goto L4a2dfd;
case 4861439u:goto L4a2dff;
case 4861450u:goto L4a2e0a;
case 4861457u:goto L4a2e11;
case 4861459u:goto L4a2e13;
case 4861461u:goto L4a2e15;
case 4861488u:goto L4a2e30;
case 4861497u:goto L4a2e39;
case 4861510u:goto L4a2e46;
case 4861545u:goto L4a2e69;
case 4861562u:goto L4a2e7a;
case 4861569u:goto L4a2e81;
case 4861579u:goto L4a2e8b;
case 4861582u:goto L4a2e8e;
case 4861610u:goto L4a2eaa;
default:goto out_flags;}
L4a2d90:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861328u);r4=p;}
{u32 x=7150664u,p=r4-4;ST(u32,4,p,x,4861330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4861335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861341u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4861345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4861352u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4861358u);r4=p;}
r0=LD(u32,4,(7721152u),4861359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861366u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4861371u);
r6=LD(u32,4,(68u+r4),4861377u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4861386u,4861381u);r4=p;pc=t;goto out;}
L4a2dca:steps+=5;
r7=LD(u32,4,(120u+r0),4861386u);
r6=LD(u32,4,(12u+r7),4861389u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4861394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2ddb;
L4a2dd7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2ddf;
L4a2ddb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2e15;
L4a2ddf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4861407u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2dec;
L4a2de4:steps+=3;
r1=LD(u32,4,(8u+r6),4861412u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a2e15;
L4a2dec:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4861425u,4861420u);r4=p;pc=t;goto out;}
L4a2df1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2dfd;
L4a2df5:steps+=3;
r6=LD(u32,4,(8u+r6),4861429u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2dff;
L4a2dfd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a2dff:steps+=4;
r0=LD(u32,4,(16u+r7),4861439u);
r1=LD(u32,4,(60u+r0),4861442u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4861445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2e13;
L4a2e0a:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4861457u,4861452u);r4=p;pc=t;goto out;}
L4a2e11:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a2e13:steps+=1;
r1=r6;
L4a2e15:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4861468u);
ST(u32,4,(40u+r4),r3,4861472u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4861476u);
r6=(1u+r0);
goto L4a2e30;
L4a2e30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861488u;goto out_flags;}goto L4a2e30;}
L4a2e39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861500u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4861510u,4861505u);r4=p;pc=t;goto out;}
L4a2e46:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4861515u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861519u);r4=p;}
ST(u32,4,(92u+r4),r3,4861521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861525u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4861530u);
ST(u32,4,(20u+r1),r3,4861533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4861536u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4861537u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4861545u,4861540u);r4=p;pc=t;goto out;}
L4a2e69:steps+=4;
r0=LD(u32,4,(7893224u),4861545u);
r0=LD(u32,4,(2432u+r0),4861550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861556u);r4=p;}
{u32 t=4851792u,p=r4-4;ST(u32,4,p,4861562u,4861557u);r4=p;pc=t;goto out;}
L4a2e7a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4861562u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2e8e;
L4a2e81:steps+=3;
r1=LD(u32,4,(24u+r4),4861569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861573u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4861579u,4861574u);r4=p;pc=t;goto out;}
L4a2e8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a2e8e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4861584u);
ST(u32,4,(0u+X->fs),r1,4861588u);
{u32 x=LD(u32,4,r4,4861595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4861597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4861598u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4861599u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4861610u,4861605u);r4=p;pc=t;goto out;}
L4a2eaa:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4861613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861616u:goto L4a2eb0;
case 4861626u:goto L4a2eba;
case 4861643u:goto L4a2ecb;
case 4861653u:goto L4a2ed5;
case 4861657u:goto L4a2ed9;
case 4861664u:goto L4a2ee0;
case 4861694u:goto L4a2efe;
case 4861701u:goto L4a2f05;
default:goto out_flags;}
L4a2eb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861616u);r4=p;}
r6=LD(u32,4,(8u+r4),4861617u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4861626u,4861621u);r4=p;pc=t;goto out;}
L4a2eba:steps+=5;
r6=r0;
r0=LD(u32,4,(7893224u),4861628u);
r1=LD(u32,4,(2432u+r0),4861633u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2efe;
L4a2ecb:steps+=3;
r2=LD(u32,4,(0u+r1),4861643u);
r0=LD(u32,4,(368u+r2),4861645u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4861653u,4861651u);r4=p;pc=t;goto out;}
L4a2ed5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2efe;
L4a2ed9:steps+=2;
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4861664u,4861659u);r4=p;pc=t;goto out;}
L4a2ee0:steps+=8;
r6=LD(u32,4,(120u+r6),4861664u);
r0=LD(u32,4,(8u+r6),4861667u);
ST(u32,4,(8u+r0),1u,4861670u);
ST(u32,4,(0u+r0),1u,4861677u);
{u32 x=LD(u32,4,(8u+r6),4861683u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4861683u);}
r0=1u;
{u32 x=LD(u32,4,r4,4861692u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4861693u);r4+=4;goto out;}
L4a2efe:steps+=2;
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4861701u,4861696u);r4=p;pc=t;goto out;}
L4a2f05:steps+=8;
r6=LD(u32,4,(120u+r6),4861701u);
r0=LD(u32,4,(8u+r6),4861704u);
ST(u32,4,(8u+r0),0u,4861707u);
ST(u32,4,(0u+r0),1u,4861714u);
{u32 x=LD(u32,4,(8u+r6),4861720u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4861720u);}
r0=1u;
{u32 x=LD(u32,4,r4,4861729u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4861730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861744u:goto L4a2f30;
case 4861757u:goto L4a2f3d;
case 4861768u:goto L4a2f48;
case 4861772u:goto L4a2f4c;
case 4861776u:goto L4a2f50;
case 4861781u:goto L4a2f55;
case 4861789u:goto L4a2f5d;
case 4861794u:goto L4a2f62;
case 4861798u:goto L4a2f66;
case 4861806u:goto L4a2f6e;
case 4861808u:goto L4a2f70;
case 4861819u:goto L4a2f7b;
case 4861826u:goto L4a2f82;
case 4861856u:goto L4a2fa0;
case 4861865u:goto L4a2fa9;
case 4861874u:goto L4a2fb2;
case 4861891u:goto L4a2fc3;
default:goto out_flags;}
L4a2f30:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4861745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861746u);r4=p;}
r6=LD(u32,4,(16u+r4),4861747u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4861751u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4861757u,4861752u);r4=p;pc=t;goto out;}
L4a2f3d:steps+=4;
r7=LD(u32,4,(120u+r0),4861757u);
r6=LD(u32,4,(12u+r7),4861760u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4861763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a2f4c;
L4a2f48:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2f50;
L4a2f4c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2f82;
L4a2f50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4861776u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a2f5d;
L4a2f55:steps+=3;
r6=LD(u32,4,(8u+r6),4861781u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2f82;
L4a2f5d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4861794u,4861789u);r4=p;pc=t;goto out;}
L4a2f62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a2f6e;
L4a2f66:steps+=3;
r6=LD(u32,4,(8u+r6),4861798u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a2f70;
L4a2f6e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a2f70:steps+=4;
r0=LD(u32,4,(16u+r7),4861808u);
r1=LD(u32,4,(60u+r0),4861811u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4861814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a2f82;
L4a2f7b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4861826u,4861821u);r4=p;pc=t;goto out;}
L4a2f82:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(24u+r1),15u,4861835u);
ST(u32,4,(20u+r1),r3,4861842u);
ST(u32,4,(40u+r4),r4,4861845u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4861849u);
r7=(1u+r0);

L4a2fa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4861856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4861856u;goto out_flags;}goto L4a2fa0;}
L4a2fa9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861868u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4861874u,4861869u);r4=p;pc=t;goto out;}
L4a2fb2:steps+=3;
r2=LD(u32,4,(7893224u),4861874u);
r1=LD(u32,4,(2432u+r2),4861880u);
{u32 t=4370336u,p=r4-4;ST(u32,4,p,4861891u,4861886u);r4=p;pc=t;goto out;}
L4a2fc3:steps+=6;
{u32 x=LD(u32,4,r4,4861891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4861892u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4861895u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4861896u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4861897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a2fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4861904u:goto L4a2fd0;
case 4861969u:goto L4a3011;
case 4861983u:goto L4a301f;
default:goto out_flags;}
L4a2fd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4861904u);r4=p;}
{u32 x=7128538u,p=r4-4;ST(u32,4,p,x,4861906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4861911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4861918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861919u);r4=p;}
r0=LD(u32,4,(7721152u),4861920u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4861927u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4861932u);
r6=r1;
ST(u32,4,(8u+r4),r6,4861940u);
ST(u32,4,(0u+r6),7355276u,4861944u);
r0=(788u+r6);
ST(u32,4,(20u+r4),0u,4861956u);
{u32 t=4873040u,p=r4-4;ST(u32,4,p,4861969u,4861964u);r4=p;pc=t;goto out;}
L4a3011:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4861969u);r4=p;}
ST(u32,4,(24u+r4),4294967295u,4861970u);
{u32 t=4862032u,p=r4-4;ST(u32,4,p,4861983u,4861978u);r4=p;pc=t;goto out;}
L4a301f:steps+=6;
r1=LD(u32,4,(12u+r4),4861983u);
ST(u32,4,(0u+X->fs),r1,4861987u);
{u32 x=LD(u32,4,r4,4861994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4861995u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4861999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862000u:goto L4a3030;
case 4862008u:goto L4a3038;
case 4862015u:goto L4a303f;
case 4862021u:goto L4a3045;
case 4862024u:goto L4a3048;
default:goto out_flags;}
L4a3030:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862000u);r4=p;}
r6=r1;
{u32 t=4861904u,p=r4-4;ST(u32,4,p,4862008u,4862003u);r4=p;pc=t;goto out;}
L4a3038:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4862008u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3048;
L4a303f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4862021u,4862016u);r4=p;pc=t;goto out;}
L4a3045:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3048:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4862026u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4862027u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862032u:goto L4a3050;
case 4862089u:goto L4a3089;
case 4862104u:goto L4a3098;
case 4862128u:goto L4a30b0;
case 4862134u:goto L4a30b6;
case 4862144u:goto L4a30c0;
case 4862150u:goto L4a30c6;
default:goto out_flags;}
L4a3050:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862032u);r4=p;}
{u32 x=7128488u,p=r4-4;ST(u32,4,p,x,4862034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4862039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862047u);r4=p;}
r0=LD(u32,4,(7721152u),4862048u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862055u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4862060u);
r6=LD(u32,4,(28u+r4),4862066u);
r0=(768u+r6);
ST(u32,4,(20u+r4),0u,4862076u);
{u32 t=4872976u,p=r4-4;ST(u32,4,p,4862089u,4862084u);r4=p;pc=t;goto out;}
L4a3089:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,4862091u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,4862104u,4862099u);r4=p;pc=t;goto out;}
L4a3098:steps+=6;
r1=LD(u32,4,(12u+r4),4862104u);
ST(u32,4,(0u+X->fs),r1,4862108u);
{u32 x=LD(u32,4,r4,4862115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862116u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4862120u);r4+=8;goto out;}
L4a30b0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862128u);r4=p;}
{u32 t=4873040u,p=r4-4;ST(u32,4,p,4862134u,4862129u);r4=p;pc=t;goto out;}
L4a30b6:steps+=2;
{u32 x=LD(u32,4,r4,4862134u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4862135u);r4+=4;goto out;}
L4a30c0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862144u);r4=p;}
{u32 t=4872976u,p=r4-4;ST(u32,4,p,4862150u,4862145u);r4=p;pc=t;goto out;}
L4a30c6:steps+=2;
{u32 x=LD(u32,4,r4,4862150u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4862151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a30d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862160u:goto L4a30d0;
case 4862170u:goto L4a30da;
default:goto out_flags;}
L4a30d0:steps+=2;
r0=7894360u;
{u32 t=5420880u,p=r4-4;ST(u32,4,p,4862170u,4862165u);r4=p;pc=t;goto out;}
L4a30da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4862172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a30e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862176u:goto L4a30e0;
case 4862196u:goto L4a30f4;
case 4862206u:goto L4a30fe;
case 4862223u:goto L4a310f;
default:goto out_flags;}
L4a30e0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4862176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862185u);r4=p;}
r0=7894360u;
{u32 t=5420896u,p=r4-4;ST(u32,4,p,4862196u,4862191u);r4=p;pc=t;goto out;}
L4a30f4:steps+=2;
r0=7894360u;
{u32 t=5420928u,p=r4-4;ST(u32,4,p,4862206u,4862201u);r4=p;pc=t;goto out;}
L4a30fe:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4862206u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4862206u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893164u),4862210u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4862223u,4862218u);r4=p;pc=t;goto out;}
L4a310f:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4862223u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4862223u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r6),4862227u);
r1=LD(u32,4,(8u+r0),4862230u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4862233u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4862233u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4862236u);
{u32 x=LD(u32,4,(8u+r0),4862242u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4862242u);}
r0=1u;
{u32 x=LD(u32,4,r4,4862251u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4862254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4862255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862256u:goto L4a3130;
case 4862355u:goto L4a3193;
case 4862367u:goto L4a319f;
case 4862371u:goto L4a31a3;
case 4862378u:goto L4a31aa;
case 4862383u:goto L4a31af;
case 4862388u:goto L4a31b4;
case 4862400u:goto L4a31c0;
case 4862407u:goto L4a31c7;
case 4862411u:goto L4a31cb;
case 4862418u:goto L4a31d2;
case 4862423u:goto L4a31d7;
case 4862428u:goto L4a31dc;
case 4862440u:goto L4a31e8;
case 4862451u:goto L4a31f3;
case 4862455u:goto L4a31f7;
case 4862459u:goto L4a31fb;
case 4862464u:goto L4a3200;
case 4862472u:goto L4a3208;
case 4862477u:goto L4a320d;
case 4862481u:goto L4a3211;
case 4862489u:goto L4a3219;
case 4862491u:goto L4a321b;
case 4862502u:goto L4a3226;
case 4862509u:goto L4a322d;
case 4862511u:goto L4a322f;
case 4862513u:goto L4a3231;
case 4862518u:goto L4a3236;
case 4862527u:goto L4a323f;
case 4862540u:goto L4a324c;
case 4862558u:goto L4a325e;
case 4862562u:goto L4a3262;
case 4862566u:goto L4a3266;
case 4862571u:goto L4a326b;
case 4862579u:goto L4a3273;
case 4862584u:goto L4a3278;
case 4862588u:goto L4a327c;
case 4862596u:goto L4a3284;
case 4862598u:goto L4a3286;
case 4862609u:goto L4a3291;
case 4862616u:goto L4a3298;
case 4862618u:goto L4a329a;
case 4862624u:goto L4a32a0;
case 4862633u:goto L4a32a9;
case 4862646u:goto L4a32b6;
case 4862661u:goto L4a32c5;
case 4862673u:goto L4a32d1;
case 4862683u:goto L4a32db;
case 4862686u:goto L4a32de;
case 4862708u:goto L4a32f4;
case 4862718u:goto L4a32fe;
case 4862721u:goto L4a3301;
case 4862750u:goto L4a331e;
default:goto out_flags;}
L4a3130:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862256u);r4=p;}
{u32 x=7175504u,p=r4-4;ST(u32,4,p,x,4862258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4862263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862269u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4862273u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,4862280u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4862284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4862285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862286u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4862287u);r4=p;}
r0=LD(u32,4,(7721152u),4862288u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862295u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4862300u);
r6=LD(u32,4,(100u+r4),4862306u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(76u+r4),r0,4862317u);
ST(u32,4,(72u+r4),r3,4862321u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4862325u);
ST(u32,4,(92u+r4),r3,4862329u);
ST(u32,4,(48u+r4),r0,4862333u);
ST(u32,4,(44u+r4),r3,4862337u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4862341u);
ST(u8,1,(92u+r4),1u,4862345u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4862355u,4862350u);r4=p;pc=t;goto out;}
L4a3193:steps+=5;
r2=LD(u32,4,(8u+r6),4862355u);
r5=r0;
r0=LD(u32,4,(12u+r6),4862360u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a31b4;
L4a319f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31b4;
L4a31a3:steps+=3;
r1=LD(u32,4,(0u+r0),4862371u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31c0;
L4a31aa:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31c0;
L4a31af:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31c0;
L4a31b4:steps+=3;
{u32 x=7354400u,p=r4-4;ST(u32,4,p,x,4862388u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4862400u,4862395u);r4=p;pc=t;goto out;}
L4a31c0:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a31dc;
L4a31c7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31dc;
L4a31cb:steps+=3;
r0=LD(u32,4,(0u+r0),4862411u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31e8;
L4a31d2:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31e8;
L4a31d7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a31e8;
L4a31dc:steps+=3;
{u32 x=7354428u,p=r4-4;ST(u32,4,p,x,4862428u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4862440u,4862435u);r4=p;pc=t;goto out;}
L4a31e8:steps+=4;
r7=LD(u32,4,(120u+r5),4862440u);
r6=LD(u32,4,(12u+r7),4862443u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4862446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a31f7;
L4a31f3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a31fb;
L4a31f7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a3231;
L4a31fb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4862459u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3208;
L4a3200:steps+=3;
r1=LD(u32,4,(8u+r6),4862464u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a3231;
L4a3208:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4862477u,4862472u);r4=p;pc=t;goto out;}
L4a320d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3219;
L4a3211:steps+=3;
r6=LD(u32,4,(8u+r6),4862481u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a321b;
L4a3219:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a321b:steps+=4;
r0=LD(u32,4,(16u+r7),4862491u);
r1=LD(u32,4,(60u+r0),4862494u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4862497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a322f;
L4a3226:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4862509u,4862504u);r4=p;pc=t;goto out;}
L4a322d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a322f:steps+=1;
r1=r6;
L4a3231:steps+=2;
r0=r1;
r6=(1u+r0);
L4a3236:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862518u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862518u;goto out_flags;}goto L4a3236;}
L4a323f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862530u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4862540u,4862535u);r4=p;pc=t;goto out;}
L4a324c:steps+=6;
r7=LD(u32,4,(120u+r5),4862540u);
r6=LD(u32,4,(12u+r7),4862543u);
r5=16u;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4862553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3262;
L4a325e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3266;
L4a3262:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a329a;
L4a3266:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4862566u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3273;
L4a326b:steps+=3;
r6=LD(u32,4,(8u+r6),4862571u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a329a;
L4a3273:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4862584u,4862579u);r4=p;pc=t;goto out;}
L4a3278:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3284;
L4a327c:steps+=3;
r6=LD(u32,4,(8u+r6),4862588u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3286;
L4a3284:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3286:steps+=4;
r0=LD(u32,4,(16u+r7),4862598u);
r2=LD(u32,4,(60u+r0),4862601u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4862604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a329a;
L4a3291:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4862616u,4862611u);r4=p;pc=t;goto out;}
L4a3298:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a329a:steps+=3;
r0=r6;
r2=(1u+r0);

L4a32a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4862624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4862624u;goto out_flags;}goto L4a32a0;}
L4a32a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862636u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4862646u,4862641u);r4=p;pc=t;goto out;}
L4a32b6:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862650u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4862655u);r4=p;}
{u32 t=4900896u,p=r4-4;ST(u32,4,p,4862661u,4862656u);r4=p;pc=t;goto out;}
L4a32c5:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),4862664u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=((r0>>0)&255u);
if(cf)goto L4a32de;
L4a32d1:steps+=3;
r2=LD(u32,4,(28u+r4),4862673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4862677u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4862683u,4862678u);r4=p;pc=t;goto out;}
L4a32db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a32de:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4862686u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4862690u);
ST(u32,4,(44u+r4),r3,4862698u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4862702u);
if(cf)goto L4a3301;
L4a32f4:steps+=3;
r0=LD(u32,4,(56u+r4),4862708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862712u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4862718u,4862713u);r4=p;pc=t;goto out;}
L4a32fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3301:steps+=11;
r0=r6;
r1=LD(u32,4,(84u+r4),4862723u);
ST(u32,4,(0u+X->fs),r1,4862727u);
{u32 x=LD(u32,4,r4,4862734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4862735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4862736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4862737u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4862738u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),4862739u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4862750u,4862745u);r4=p;pc=t;goto out;}
L4a331e:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4862753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4862768u:goto L4a3330;
case 4862829u:goto L4a336d;
case 4862843u:goto L4a337b;
case 4862848u:goto L4a3380;
case 4862878u:goto L4a339e;
case 4862893u:goto L4a33ad;
case 4862898u:goto L4a33b2;
case 4862912u:goto L4a33c0;
case 4862914u:goto L4a33c2;
case 4862918u:goto L4a33c6;
case 4862922u:goto L4a33ca;
case 4862945u:goto L4a33e1;
case 4862960u:goto L4a33f0;
case 4862982u:goto L4a3406;
case 4862993u:goto L4a3411;
case 4863003u:goto L4a341b;
case 4863006u:goto L4a341e;
case 4863010u:goto L4a3422;
case 4863052u:goto L4a344c;
case 4863074u:goto L4a3462;
case 4863085u:goto L4a346d;
case 4863095u:goto L4a3477;
case 4863098u:goto L4a347a;
case 4863113u:goto L4a3489;
case 4863124u:goto L4a3494;
case 4863134u:goto L4a349e;
case 4863138u:goto L4a34a2;
case 4863147u:goto L4a34ab;
case 4863156u:goto L4a34b4;
case 4863166u:goto L4a34be;
case 4863169u:goto L4a34c1;
case 4863201u:goto L4a34e1;
default:goto out_flags;}
L4a3330:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862768u);r4=p;}
{u32 x=7207000u,p=r4-4;ST(u32,4,p,x,4862770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4862775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862781u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4862785u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4862792u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4862796u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4862797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4862799u);r4=p;}
r0=LD(u32,4,(7721152u),4862800u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862807u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4862812u);
r3=LD(u32,4,(104u+r4),4862818u);
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4862829u,4862824u);r4=p;pc=t;goto out;}
L4a336d:steps+=3;
r6=1u;
ST(u32,4,(24u+r4),r0,4862834u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4862843u,4862838u);r4=p;pc=t;goto out;}
L4a337b:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4862848u,4862843u);r4=p;pc=t;goto out;}
L4a3380:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(80u+r4),15u,4862850u);
ST(u32,4,(76u+r4),r7,4862858u);
ST(u8,1,(60u+r4),0u,4862862u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,4862869u);
r5=(15u+r6);
if(!zf)goto L4a33b2;
L4a339e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4862878u);r4=p;}
{u32 x=7324268u,p=r4-4;ST(u32,4,p,x,4862879u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4862893u,4862888u);r4=p;pc=t;goto out;}
L4a33ad:steps+=1;
goto L4a3489;
L4a33b2:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(20u+r4),r1,4862902u);
if(((sf^of)|zf))goto L4a3489;
L4a33c0:steps+=1;
goto L4a33c6;
L4a33c2:steps+=1;
r1=LD(u32,4,(20u+r4),4862914u);
L4a33c6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3422;
L4a33ca:steps+=9;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4862927u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4862927u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
r2=r7;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L4a3422;
L4a33e1:steps+=4;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,4862945u);r4=p;}
r1=(60u+r4);
r6=(32u+r4);
{u32 t=4875248u,p=r4-4;ST(u32,4,p,4862960u,4862955u);r4=p;pc=t;goto out;}
L4a33f0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4862963u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4862965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862967u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),1u,4862972u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4862982u,4862977u);r4=p;pc=t;goto out;}
L4a3406:steps+=3;
ST(u8,1,(96u+r4),0u,4862982u);
{u32 x=LD(u32,4,(52u+r4),4862987u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a341e;
L4a3411:steps+=3;
r0=LD(u32,4,(32u+r4),4862993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4862997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4863003u,4862998u);r4=p;pc=t;goto out;}
L4a341b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a341e:steps+=1;
r1=LD(u32,4,(20u+r4),4863006u);
L4a3422:steps+=15;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4863015u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4863015u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4863031u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4863031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r6=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863042u);r4=p;}
r1=(60u+r4);
{u32 t=4875248u,p=r4-4;ST(u32,4,p,4863052u,4863047u);r4=p;pc=t;goto out;}
L4a344c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4863055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4863057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863059u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),2u,4863064u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4863074u,4863069u);r4=p;pc=t;goto out;}
L4a3462:steps+=3;
ST(u8,1,(96u+r4),0u,4863074u);
{u32 x=LD(u32,4,(52u+r4),4863079u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a347a;
L4a346d:steps+=3;
r0=LD(u32,4,(32u+r4),4863085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4863095u,4863090u);r4=p;pc=t;goto out;}
L4a3477:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a347a:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4863103u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4862914u;goto out_flags;}goto L4a33c2;}
L4a3489:steps+=3;
r6=LD(u32,4,(24u+r4),4863113u);
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4863124u,4863119u);r4=p;pc=t;goto out;}
L4a3494:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4863124u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4863128u);
if(!cf)goto L4a34a2;
L4a349e:steps+=1;
r0=(60u+r4);
L4a34a2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863138u);r4=p;}
r0=LD(u32,4,(120u+r6),4863139u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4863147u,4863142u);r4=p;pc=t;goto out;}
L4a34ab:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),4863150u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a34c1;
L4a34b4:steps+=3;
r1=LD(u32,4,(60u+r4),4863156u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863160u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4863166u,4863161u);r4=p;pc=t;goto out;}
L4a34be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a34c1:steps+=11;
r0=1u;
r1=LD(u32,4,(88u+r4),4863174u);
ST(u32,4,(0u+X->fs),r1,4863178u);
{u32 x=LD(u32,4,r4,4863185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4863186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4863187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4863188u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4863189u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4863190u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4863201u,4863196u);r4=p;pc=t;goto out;}
L4a34e1:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4863204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a34f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863216u:goto L4a34f0;
case 4863291u:goto L4a353b;
case 4863303u:goto L4a3547;
case 4863310u:goto L4a354e;
case 4863323u:goto L4a355b;
case 4863327u:goto L4a355f;
case 4863331u:goto L4a3563;
case 4863336u:goto L4a3568;
case 4863344u:goto L4a3570;
case 4863349u:goto L4a3575;
case 4863353u:goto L4a3579;
case 4863361u:goto L4a3581;
case 4863363u:goto L4a3583;
case 4863374u:goto L4a358e;
case 4863381u:goto L4a3595;
case 4863385u:goto L4a3599;
case 4863411u:goto L4a35b3;
case 4863420u:goto L4a35bc;
case 4863433u:goto L4a35c9;
case 4863452u:goto L4a35dc;
case 4863456u:goto L4a35e0;
case 4863463u:goto L4a35e7;
case 4863468u:goto L4a35ec;
case 4863473u:goto L4a35f1;
case 4863485u:goto L4a35fd;
case 4863499u:goto L4a360b;
case 4863503u:goto L4a360f;
case 4863507u:goto L4a3613;
case 4863512u:goto L4a3618;
case 4863520u:goto L4a3620;
case 4863525u:goto L4a3625;
case 4863529u:goto L4a3629;
case 4863537u:goto L4a3631;
case 4863539u:goto L4a3633;
case 4863550u:goto L4a363e;
case 4863557u:goto L4a3645;
case 4863567u:goto L4a364f;
case 4863586u:goto L4a3662;
case 4863591u:goto L4a3667;
case 4863610u:goto L4a367a;
case 4863614u:goto L4a367e;
case 4863629u:goto L4a368d;
case 4863644u:goto L4a369c;
case 4863647u:goto L4a369f;
case 4863657u:goto L4a36a9;
case 4863675u:goto L4a36bb;
case 4863695u:goto L4a36cf;
case 4863699u:goto L4a36d3;
case 4863701u:goto L4a36d5;
case 4863716u:goto L4a36e4;
case 4863720u:goto L4a36e8;
case 4863733u:goto L4a36f5;
case 4863741u:goto L4a36fd;
case 4863747u:goto L4a3703;
case 4863757u:goto L4a370d;
case 4863761u:goto L4a3711;
case 4863777u:goto L4a3721;
case 4863790u:goto L4a372e;
case 4863795u:goto L4a3733;
case 4863798u:goto L4a3736;
case 4863808u:goto L4a3740;
case 4863846u:goto L4a3766;
case 4863865u:goto L4a3779;
case 4863876u:goto L4a3784;
case 4863886u:goto L4a378e;
case 4863889u:goto L4a3791;
case 4863908u:goto L4a37a4;
case 4863918u:goto L4a37ae;
case 4863921u:goto L4a37b1;
case 4863950u:goto L4a37ce;
default:goto out_flags;}
L4a34f0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4863216u);r4=p;}
{u32 x=7175443u,p=r4-4;ST(u32,4,p,x,4863218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4863223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863229u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4863233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4863240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4863244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4863247u);r4=p;}
r0=LD(u32,4,(7721152u),4863248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863255u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4863260u);
r3=LD(u32,4,(132u+r4),4863266u);
r0=LD(u32,4,(8u+r3),4863273u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4863276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r3,4863279u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3547;
L4a353b:steps+=3;
{u32 x=7354456u,p=r4-4;ST(u32,4,p,x,4863291u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4863303u,4863298u);r4=p;pc=t;goto out;}
L4a3547:steps+=2;
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4863310u,4863305u);r4=p;pc=t;goto out;}
L4a354e:steps+=5;
r5=r0;
r7=LD(u32,4,(120u+r5),4863312u);
r6=LD(u32,4,(12u+r7),4863315u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4863318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a355f;
L4a355b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3563;
L4a355f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3599;
L4a3563:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4863331u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3570;
L4a3568:steps+=3;
r6=LD(u32,4,(8u+r6),4863336u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3599;
L4a3570:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4863349u,4863344u);r4=p;pc=t;goto out;}
L4a3575:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3581;
L4a3579:steps+=3;
r6=LD(u32,4,(8u+r6),4863353u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3583;
L4a3581:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3583:steps+=4;
r0=LD(u32,4,(16u+r7),4863363u);
r1=LD(u32,4,(60u+r0),4863366u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4863369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3599;
L4a358e:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4863381u,4863376u);r4=p;pc=t;goto out;}
L4a3595:steps+=1;
r3=LD(u32,4,(20u+r4),4863381u);
L4a3599:steps+=5;
r0=r6;
ST(u32,4,(80u+r4),15u,4863387u);
ST(u32,4,(76u+r4),0u,4863395u);
ST(u8,1,(60u+r4),0u,4863403u);
r2=(1u+r0);
L4a35b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4863411u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4863411u;goto out_flags;}goto L4a35b3;}
L4a35bc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863422u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863423u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4863433u,4863428u);r4=p;pc=t;goto out;}
L4a35c9:steps+=5;
ST(u32,4,(124u+r4),0u,4863433u);
r0=LD(u32,4,(12u+r3),4863441u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4863447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a35f1;
L4a35dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a35f1;
L4a35e0:steps+=3;
r0=LD(u32,4,(0u+r0),4863456u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a35fd;
L4a35e7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a35fd;
L4a35ec:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a35fd;
L4a35f1:steps+=3;
{u32 x=7354480u,p=r4-4;ST(u32,4,p,x,4863473u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4863485u,4863480u);r4=p;pc=t;goto out;}
L4a35fd:steps+=5;
r7=LD(u32,4,(120u+r5),4863485u);
r6=LD(u32,4,(12u+r7),4863488u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4863494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a360f;
L4a360b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3613;
L4a360f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3645;
L4a3613:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4863507u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3620;
L4a3618:steps+=3;
r6=LD(u32,4,(8u+r6),4863512u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3645;
L4a3620:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4863525u,4863520u);r4=p;pc=t;goto out;}
L4a3625:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3631;
L4a3629:steps+=3;
r6=LD(u32,4,(8u+r6),4863529u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3633;
L4a3631:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3633:steps+=4;
r0=LD(u32,4,(16u+r7),4863539u);
r2=LD(u32,4,(60u+r0),4863542u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4863545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3645;
L4a363e:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4863557u,4863552u);r4=p;pc=t;goto out;}
L4a3645:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863557u);r4=p;}
r1=(88u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4863567u,4863562u);r4=p;pc=t;goto out;}
L4a364f:steps+=5;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4863569u);
r1=LD(u32,4,(120u+r5),4863573u);
r0=3u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4863586u,4863581u);r4=p;pc=t;goto out;}
L4a3662:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4863591u,4863586u);r4=p;pc=t;goto out;}
L4a3667:steps+=5;
r6=r0;
r0=LD(u32,4,(7893224u),4863593u);
r0=LD(u32,4,(2052u+r0),4863598u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863604u);r4=p;}
{u32 t=4677776u,p=r4-4;ST(u32,4,p,4863610u,4863605u);r4=p;pc=t;goto out;}
L4a367a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a369f;
L4a367e:steps+=3;
{u32 x=7354584u,p=r4-4;ST(u32,4,p,x,4863614u);r4=p;}
{u32 x=7420100u,p=r4-4;ST(u32,4,p,x,4863619u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,4863629u,4863624u);r4=p;pc=t;goto out;}
L4a368d:steps+=3;
{u32 x=7354540u,p=r4-4;ST(u32,4,p,x,4863629u);r4=p;}
{u32 x=7333316u,p=r4-4;ST(u32,4,p,x,4863634u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,4863644u,4863639u);r4=p;pc=t;goto out;}
L4a369c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a369f:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4863647u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4863657u,4863652u);r4=p;pc=t;goto out;}
L4a36a9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4863660u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(124u+r4),2u,4863668u);
if(zf)goto L4a36d3;
L4a36bb:steps+=6;
r1=LD(u32,4,(7893224u),4863675u);
r1=LD(u32,4,(2052u+r1),4863681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863689u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4863695u,4863690u);r4=p;pc=t;goto out;}
L4a36cf:steps+=2;
r6=r0;
goto L4a36d5;
L4a36d3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a36d5:steps+=4;
r2=(56u+r4);
r1=r6;
ST(u8,1,(124u+r4),((r3>>0)&255u),4863707u);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4863716u,4863711u);r4=p;pc=t;goto out;}
L4a36e4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3740;
L4a36e8:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(284u+r6),4863725u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a36fd;
L4a36f5:steps+=2;
r6=LD(u32,4,(264u+r6),4863733u);
goto L4a3703;
L4a36fd:steps+=1;
{u32 x=r6,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3703:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4863747u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4863751u);
if(!cf)goto L4a3711;
L4a370d:steps+=1;
r0=(60u+r4);
L4a3711:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4863761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863762u);r4=p;}
{u32 x=7322428u,p=r4-4;ST(u32,4,p,x,4863763u);r4=p;}
r6=(40u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4863777u,4863772u);r4=p;pc=t;goto out;}
L4a3721:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(124u+r4),3u,4863780u);
{u32 x=LD(u32,4,(24u+r0),4863785u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3733;
L4a372e:steps+=2;
r0=LD(u32,4,(4u+r0),4863790u);
goto L4a3736;
L4a3733:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a3736:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863798u);r4=p;}
r0=LD(u32,4,(24u+r4),4863799u);
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4863808u,4863803u);r4=p;pc=t;goto out;}
L4a3740:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863808u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4863814u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4863818u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863820u);r4=p;}
r2=(124u+r4);
r7=15u;
ST(u32,4,(24u+r1),r7,4863830u);
ST(u32,4,(20u+r1),r5,4863833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863836u);r4=p;}
ST(u8,1,(4u+r1),0u,4863837u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4863846u,4863841u);r4=p;pc=t;goto out;}
L4a3766:steps+=5;
r0=LD(u32,4,(7893224u),4863846u);
r0=LD(u32,4,(2052u+r0),4863851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863857u);r4=p;}
r1=r6;
{u32 t=4676352u,p=r4-4;ST(u32,4,p,4863865u,4863860u);r4=p;pc=t;goto out;}
L4a3779:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),4863870u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3791;
L4a3784:steps+=3;
r1=LD(u32,4,(88u+r4),4863876u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4863880u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4863886u,4863881u);r4=p;pc=t;goto out;}
L4a378e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3791:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4863889u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,4863893u);
ST(u32,4,(104u+r4),r5,4863897u);
ST(u8,1,(88u+r4),0u,4863901u);
if(cf)goto L4a37b1;
L4a37a4:steps+=3;
r2=LD(u32,4,(60u+r4),4863908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4863912u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4863918u,4863913u);r4=p;pc=t;goto out;}
L4a37ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a37b1:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),4863923u);
ST(u32,4,(0u+X->fs),r1,4863927u);
{u32 x=LD(u32,4,r4,4863934u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4863935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4863936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4863937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4863938u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4863939u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4863950u,4863945u);r4=p;pc=t;goto out;}
L4a37ce:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4863953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a37e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4863968u:goto L4a37e0;
case 4864033u:goto L4a3821;
case 4864058u:goto L4a383a;
case 4864063u:goto L4a383f;
case 4864071u:goto L4a3847;
case 4864085u:goto L4a3855;
case 4864090u:goto L4a385a;
case 4864131u:goto L4a3883;
case 4864139u:goto L4a388b;
case 4864143u:goto L4a388f;
case 4864148u:goto L4a3894;
case 4864157u:goto L4a389d;
case 4864172u:goto L4a38ac;
case 4864187u:goto L4a38bb;
case 4864190u:goto L4a38be;
case 4864199u:goto L4a38c7;
case 4864229u:goto L4a38e5;
case 4864233u:goto L4a38e9;
case 4864237u:goto L4a38ed;
case 4864242u:goto L4a38f2;
case 4864250u:goto L4a38fa;
case 4864255u:goto L4a38ff;
case 4864259u:goto L4a3903;
case 4864267u:goto L4a390b;
case 4864269u:goto L4a390d;
case 4864280u:goto L4a3918;
case 4864287u:goto L4a391f;
case 4864291u:goto L4a3923;
case 4864320u:goto L4a3940;
case 4864329u:goto L4a3949;
case 4864342u:goto L4a3956;
case 4864381u:goto L4a397d;
case 4864401u:goto L4a3991;
case 4864408u:goto L4a3998;
case 4864418u:goto L4a39a2;
case 4864421u:goto L4a39a5;
case 4864449u:goto L4a39c1;
default:goto out_flags;}
L4a37e0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4863968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4863974u);r4=p;}
{u32 x=7206936u,p=r4-4;ST(u32,4,p,x,4863976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4863981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4863987u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4863991u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4863998u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864004u);r4=p;}
r0=LD(u32,4,(7721152u),4864005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864012u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4864017u);
r3=LD(u32,4,(8u+r5),4864023u);
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4864033u,4864028u);r4=p;pc=t;goto out;}
L4a3821:steps+=5;
ST(u32,4,(20u+r4),r0,4864033u);
r0=LD(u32,4,(7893224u),4864037u);
r7=LD(u32,4,(2052u+r0),4864042u);
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864058u,4864053u);r4=p;pc=t;goto out;}
L4a383a:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864063u,4864058u);r4=p;pc=t;goto out;}
L4a383f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864063u);r4=p;}
r0=r7;
{u32 t=4679008u,p=r4-4;ST(u32,4,p,4864071u,4864066u);r4=p;pc=t;goto out;}
L4a3847:steps+=3;
r6=2u;
ST(u32,4,(16u+r4),r0,4864076u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864085u,4864080u);r4=p;pc=t;goto out;}
L4a3855:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864090u,4864085u);r4=p;pc=t;goto out;}
L4a385a:steps+=10;
r1=LD(u32,4,(7893224u),4864090u);
r7=r0;
r0=LD(u32,4,(2052u+r1),4864098u);
r2=LD(u32,4,(8u+r0),4864104u);
r6=(4u+r0);
r3=(24u+r4);
r0=(36u+r4);
ST(u32,4,(24u+r4),r7,4864118u);
ST(u32,4,(32u+r4),r2,4864122u);
{u32 t=4680080u,p=r4-4;ST(u32,4,p,4864131u,4864126u);r4=p;pc=t;goto out;}
L4a3883:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4864133u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a388f;
L4a388b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3894;
L4a388f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4864148u,4864143u);r4=p;pc=t;goto out;}
L4a3894:steps+=3;
r0=LD(u32,4,(32u+r4),4864148u);
{u32 x=LD(u32,4,(4u+r3),4864152u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a38be;
L4a389d:steps+=3;
{u32 x=7354608u,p=r4-4;ST(u32,4,p,x,4864157u);r4=p;}
{u32 x=7420100u,p=r4-4;ST(u32,4,p,x,4864162u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,4864172u,4864167u);r4=p;pc=t;goto out;}
L4a38ac:steps+=3;
{u32 x=7354540u,p=r4-4;ST(u32,4,p,x,4864172u);r4=p;}
{u32 x=7333316u,p=r4-4;ST(u32,4,p,x,4864177u);r4=p;}
{u32 t=6547216u,p=r4-4;ST(u32,4,p,4864187u,4864182u);r4=p;pc=t;goto out;}
L4a38bb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a38be:steps+=2;
r1=LD(u32,4,(16u+r4),4864190u);
{u32 t=5317744u,p=r4-4;ST(u32,4,p,4864199u,4864194u);r4=p;pc=t;goto out;}
L4a38c7:steps+=9;
r1=LD(u32,4,(20u+r4),4864199u);
r3=r0;
ST(u32,4,(136u+r3),r7,4864205u);
r7=LD(u32,4,(120u+r1),4864211u);
r6=LD(u32,4,(12u+r7),4864214u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4864220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4864223u);
if(!cf)goto L4a38e9;
L4a38e5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a38ed;
L4a38e9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3923;
L4a38ed:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4864237u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a38fa;
L4a38f2:steps+=3;
r6=LD(u32,4,(8u+r6),4864242u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3923;
L4a38fa:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4864255u,4864250u);r4=p;pc=t;goto out;}
L4a38ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a390b;
L4a3903:steps+=3;
r6=LD(u32,4,(8u+r6),4864259u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a390d;
L4a390b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a390d:steps+=4;
r0=LD(u32,4,(16u+r7),4864269u);
r2=LD(u32,4,(60u+r0),4864272u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4864275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3923;
L4a3918:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4864287u,4864282u);r4=p;pc=t;goto out;}
L4a391f:steps+=1;
r3=LD(u32,4,(16u+r4),4864287u);
L4a3923:steps+=7;
r7=15u;
r0=r6;
ST(u32,4,(68u+r4),r7,4864298u);
ST(u32,4,(64u+r4),0u,4864302u);
ST(u8,1,(48u+r4),0u,4864310u);
r2=(1u+r0);
r7=r7;
L4a3940:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4864320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4864320u;goto out_flags;}goto L4a3940;}
L4a3949:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864332u);r4=p;}
r1=(52u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4864342u,4864337u);r4=p;pc=t;goto out;}
L4a3956:steps+=14;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4864342u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(120u+r4),r0,4864351u);
ST(u32,4,(52u+r4),r4,4864355u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4864359u);r4=p;}
ST(u32,4,(20u+r1),r0,4864361u);
ST(u32,4,(24u+r1),r7,4864364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864367u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4864368u);
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864375u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4864381u,4864376u);r4=p;pc=t;goto out;}
L4a397d:steps+=5;
r1=LD(u32,4,(7893224u),4864381u);
r0=LD(u32,4,(2052u+r1),4864387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864393u);r4=p;}
r1=r3;
{u32 t=4676352u,p=r4-4;ST(u32,4,p,4864401u,4864396u);r4=p;pc=t;goto out;}
L4a3991:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4864401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a39a5;
L4a3998:steps+=3;
r2=LD(u32,4,(48u+r4),4864408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864412u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4864418u,4864413u);r4=p;pc=t;goto out;}
L4a39a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a39a5:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),4864423u);
ST(u32,4,(0u+X->fs),r1,4864427u);
{u32 x=LD(u32,4,r4,4864434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4864435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4864436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4864437u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4864438u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4864449u,4864444u);r4=p;pc=t;goto out;}
L4a39c1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4864451u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a39d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864464u:goto L4a39d0;
case 4864498u:goto L4a39f2;
case 4864503u:goto L4a39f7;
case 4864510u:goto L4a39fe;
default:goto out_flags;}
L4a39d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864470u);r4=p;}
r0=LD(u32,4,(7893224u),4864471u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864476u);r4=p;}
r3=LD(u32,4,(8u+r5),4864477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864481u);r4=p;}
r7=LD(u32,4,(2052u+r0),4864482u);
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864498u,4864493u);r4=p;pc=t;goto out;}
L4a39f2:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864503u,4864498u);r4=p;pc=t;goto out;}
L4a39f7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864503u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864504u);r4=p;}
{u32 t=4676976u,p=r4-4;ST(u32,4,p,4864510u,4864505u);r4=p;pc=t;goto out;}
L4a39fe:steps+=7;
{u32 x=LD(u32,4,r4,4864510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4864511u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4864514u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4864517u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864528u:goto L4a3a10;
case 4864607u:goto L4a3a5f;
case 4864621u:goto L4a3a6d;
case 4864636u:goto L4a3a7c;
case 4864640u:goto L4a3a80;
case 4864655u:goto L4a3a8f;
case 4864659u:goto L4a3a93;
case 4864663u:goto L4a3a97;
case 4864669u:goto L4a3a9d;
case 4864673u:goto L4a3aa1;
case 4864680u:goto L4a3aa8;
case 4864693u:goto L4a3ab5;
case 4864703u:goto L4a3abf;
case 4864706u:goto L4a3ac2;
case 4864752u:goto L4a3af0;
case 4864757u:goto L4a3af5;
case 4864771u:goto L4a3b03;
case 4864776u:goto L4a3b08;
case 4864787u:goto L4a3b13;
case 4864792u:goto L4a3b18;
case 4864811u:goto L4a3b2b;
default:goto out_flags;}
L4a3a10:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4864534u);r4=p;}
{u32 x=7206888u,p=r4-4;ST(u32,4,p,x,4864536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4864541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864547u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864553u);r4=p;}
r0=LD(u32,4,(7721152u),4864554u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864561u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4864566u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4864572u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4864576u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4864585u);
ST(u32,4,(52u+r4),r6,4864593u);
ST(u8,1,(36u+r4),0u,4864597u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4864607u,4864602u);r4=p;pc=t;goto out;}
L4a3a5f:steps+=4;
r3=LD(u32,4,(8u+r5),4864607u);
ST(u32,4,(64u+r4),r6,4864610u);
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4864621u,4864616u);r4=p;pc=t;goto out;}
L4a3a6d:steps+=5;
r6=LD(u32,4,(48u+r4),4864621u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),4864628u);
r1=r0;
if(!cf)goto L4a3a80;
L4a3a7c:steps+=1;
r7=(28u+r4);
L4a3a80:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864644u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4864655u,4864650u);r4=p;pc=t;goto out;}
L4a3a8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3a97;
L4a3a93:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a3aa8;
L4a3a97:steps+=3;
r0=LD(u32,4,(0u+r0),4864663u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3aa1;
L4a3a9d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a3aa8;
L4a3aa1:steps+=2;
r1=LD(u32,4,(16u+r4),4864673u);
r7=(0u+r0+(r1<<0));
L4a3aa8:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),4294967295u,4864683u);
if(cf)goto L4a3ac2;
L4a3ab5:steps+=3;
r2=LD(u32,4,(28u+r4),4864693u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864697u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4864703u,4864698u);r4=p;pc=t;goto out;}
L4a3abf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a3ac2:steps+=8;
r0=LD(u32,4,(7893224u),4864706u);
ST(u32,4,(48u+r4),15u,4864711u);
ST(u32,4,(44u+r4),0u,4864719u);
ST(u8,1,(28u+r4),0u,4864727u);
r1=LD(u32,4,(2052u+r0),4864732u);
r6=4u;
ST(u32,4,(16u+r4),r1,4864743u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864752u,4864747u);r4=p;pc=t;goto out;}
L4a3af0:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864757u,4864752u);r4=p;pc=t;goto out;}
L4a3af5:steps+=3;
r6=3u;
ST(u32,4,(20u+r4),r0,4864762u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864771u,4864766u);r4=p;pc=t;goto out;}
L4a3b03:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864776u,4864771u);r4=p;pc=t;goto out;}
L4a3b08:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864776u);r4=p;}
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864787u,4864782u);r4=p;pc=t;goto out;}
L4a3b13:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864792u,4864787u);r4=p;pc=t;goto out;}
L4a3b18:steps+=7;
r2=LD(u32,4,(20u+r4),4864792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864796u);r4=p;}
r0=LD(u32,4,(28u+r4),4864797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4864801u);r4=p;}
r2=r0;
r1=r7;
{u32 t=4677360u,p=r4-4;ST(u32,4,p,4864811u,4864806u);r4=p;pc=t;goto out;}
L4a3b2b:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),4864813u);
ST(u32,4,(0u+X->fs),r1,4864817u);
{u32 x=LD(u32,4,r4,4864824u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4864825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4864826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4864827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4864830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864832u:goto L4a3b40;
case 4864866u:goto L4a3b62;
case 4864871u:goto L4a3b67;
case 4864879u:goto L4a3b6f;
case 4864900u:goto L4a3b84;
case 4864906u:goto L4a3b8a;
case 4864911u:goto L4a3b8f;
case 4864914u:goto L4a3b92;
case 4864923u:goto L4a3b9b;
default:goto out_flags;}
L4a3b40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4864838u);r4=p;}
r0=LD(u32,4,(7893224u),4864839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864844u);r4=p;}
r3=LD(u32,4,(8u+r5),4864845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864849u);r4=p;}
r7=LD(u32,4,(2052u+r0),4864850u);
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4864866u,4864861u);r4=p;pc=t;goto out;}
L4a3b62:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4864871u,4864866u);r4=p;pc=t;goto out;}
L4a3b67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4864871u);r4=p;}
r0=r7;
{u32 t=4679008u,p=r4-4;ST(u32,4,p,4864879u,4864874u);r4=p;pc=t;goto out;}
L4a3b6f:steps+=5;
r1=LD(u32,4,(7893980u),4864879u);
r6=r0;
{u32 x=r6,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4864900u,4864895u);r4=p;pc=t;goto out;}
L4a3b84:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4864900u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3b8f;
L4a3b8a:steps+=2;
r6=LD(u32,4,(4u+r6),4864906u);
goto L4a3b92;
L4a3b8f:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3b92:steps+=3;
r0=LD(u32,4,(120u+r7),4864914u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864917u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4864923u,4864918u);r4=p;pc=t;goto out;}
L4a3b9b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4864926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4864927u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4864933u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4864936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4864937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4864944u:goto L4a3bb0;
case 4864967u:goto L4a3bc7;
case 4864971u:goto L4a3bcb;
case 4864976u:goto L4a3bd0;
case 4864985u:goto L4a3bd9;
case 4864989u:goto L4a3bdd;
case 4865010u:goto L4a3bf2;
case 4865015u:goto L4a3bf7;
case 4865029u:goto L4a3c05;
case 4865034u:goto L4a3c0a;
case 4865049u:goto L4a3c19;
case 4865060u:goto L4a3c24;
case 4865065u:goto L4a3c29;
case 4865075u:goto L4a3c33;
case 4865080u:goto L4a3c38;
case 4865089u:goto L4a3c41;
case 4865093u:goto L4a3c45;
case 4865098u:goto L4a3c4a;
case 4865106u:goto L4a3c52;
case 4865113u:goto L4a3c59;
case 4865117u:goto L4a3c5d;
case 4865125u:goto L4a3c65;
case 4865127u:goto L4a3c67;
case 4865138u:goto L4a3c72;
case 4865143u:goto L4a3c77;
case 4865147u:goto L4a3c7b;
case 4865161u:goto L4a3c89;
case 4865200u:goto L4a3cb0;
case 4865209u:goto L4a3cb9;
case 4865218u:goto L4a3cc2;
case 4865236u:goto L4a3cd4;
case 4865247u:goto L4a3cdf;
case 4865256u:goto L4a3ce8;
default:goto out_flags;}
L4a3bb0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4864944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4864953u);r4=p;}
r3=LD(u32,4,(8u+r5),4864954u);
r0=LD(u32,4,(12u+r3),4864957u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4864960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4864963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4864964u);r4=p;}
if(!cf)goto L4a3c29;
L4a3bc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3c29;
L4a3bcb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4864971u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3bdd;
L4a3bd0:steps+=2;
r7=(24u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,4864985u,4864980u);r4=p;pc=t;goto out;}
L4a3bd9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3c29;
L4a3bdd:steps+=4;
r0=LD(u32,4,(7893224u),4864989u);
r7=LD(u32,4,(2052u+r0),4864994u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4865010u,4865005u);r4=p;pc=t;goto out;}
L4a3bf2:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4865015u,4865010u);r4=p;pc=t;goto out;}
L4a3bf7:steps+=3;
r6=1u;
ST(u32,4,(20u+r4),r0,4865020u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4865029u,4865024u);r4=p;pc=t;goto out;}
L4a3c05:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4865034u,4865029u);r4=p;pc=t;goto out;}
L4a3c0a:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865038u);r4=p;}
r1=(4u+r7);
r6=r0;
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4865049u,4865044u);r4=p;pc=t;goto out;}
L4a3c19:steps+=4;
r1=r0;
r1=LD(u32,4,(0u+r1),4865051u);
r0=r6;
{u32 t=5327776u,p=r4-4;ST(u32,4,p,4865060u,4865055u);r4=p;pc=t;goto out;}
L4a3c24:steps+=1;
goto L4a3cd4;
L4a3c29:steps+=2;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4865075u,4865070u);r4=p;pc=t;goto out;}
L4a3c33:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4865080u,4865075u);r4=p;pc=t;goto out;}
L4a3c38:steps+=4;
r6=LD(u32,4,(12u+r3),4865080u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4865083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865086u);r4=p;}
if(!cf)goto L4a3c7b;
L4a3c41:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3c7b;
L4a3c45:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4865093u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3c52;
L4a3c4a:steps+=3;
r6=LD(u32,4,(8u+r6),4865098u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3c77;
L4a3c52:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4865113u,4865108u);r4=p;pc=t;goto out;}
L4a3c59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3c65;
L4a3c5d:steps+=3;
r6=LD(u32,4,(8u+r6),4865117u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3c67;
L4a3c65:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3c67:steps+=4;
r0=LD(u32,4,(16u+r3),4865127u);
r2=LD(u32,4,(60u+r0),4865130u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4865133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3c77;
L4a3c72:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4865143u,4865138u);r4=p;pc=t;goto out;}
L4a3c77:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3c89;
L4a3c7b:steps+=5;
r0=LD(u32,4,(7244580u),4865147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865152u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4865153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865155u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4865161u,4865156u);r4=p;pc=t;goto out;}
L4a3c89:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4865168u);
ST(u32,4,(20u+r1),0u,4865175u);
ST(u32,4,(52u+r4),r4,4865182u);
ST(u8,1,(4u+r1),0u,4865186u);
r7=(1u+r0);
r4=(0u+r4);
L4a3cb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4865200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4865200u;goto out_flags;}goto L4a3cb0;}
L4a3cb9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865212u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4865218u,4865213u);r4=p;pc=t;goto out;}
L4a3cc2:steps+=4;
r1=LD(u32,4,(7893224u),4865218u);
r0=LD(u32,4,(2052u+r1),4865224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865230u);r4=p;}
{u32 t=4678384u,p=r4-4;ST(u32,4,p,4865236u,4865231u);r4=p;pc=t;goto out;}
L4a3cd4:steps+=3;
r6=r3;
ST(u8,1,(19u+r4),((r0>>0)&255u),4865238u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4865247u,4865242u);r4=p;pc=t;goto out;}
L4a3cdf:steps+=3;
r6=r0;
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4865256u,4865251u);r4=p;pc=t;goto out;}
L4a3ce8:steps+=15;
r0=LD(u32,4,(120u+r6),4865256u);
r6=LD(u32,4,(8u+r0),4865259u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(19u+r4),4865264u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4865268u);r4+=4;r7=x;}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4865272u);
ST(u32,4,(8u+r6),r2,4865278u);
{u32 x=LD(u32,4,(8u+r0),4865281u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4865281u);}
{u32 x=LD(u32,4,r4,4865285u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4865291u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4865294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4865295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865296u:goto L4a3d10;
case 4865312u:goto L4a3d20;
case 4865328u:goto L4a3d30;
case 4865332u:goto L4a3d34;
case 4865337u:goto L4a3d39;
case 4865346u:goto L4a3d42;
case 4865350u:goto L4a3d46;
case 4865355u:goto L4a3d4b;
case 4865357u:goto L4a3d4d;
case 4865369u:goto L4a3d59;
case 4865373u:goto L4a3d5d;
case 4865377u:goto L4a3d61;
case 4865382u:goto L4a3d66;
case 4865390u:goto L4a3d6e;
case 4865395u:goto L4a3d73;
case 4865399u:goto L4a3d77;
case 4865407u:goto L4a3d7f;
case 4865409u:goto L4a3d81;
case 4865420u:goto L4a3d8c;
case 4865427u:goto L4a3d93;
case 4865456u:goto L4a3db0;
case 4865465u:goto L4a3db9;
case 4865474u:goto L4a3dc2;
case 4865492u:goto L4a3dd4;
default:goto out_flags;}
L4a3d10:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865299u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4865300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865301u);r4=p;}
r6=LD(u32,4,(40u+r4),4865302u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865306u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4865312u,4865307u);r4=p;pc=t;goto out;}
L4a3d20:steps+=6;
r5=r0;
r1=LD(u32,4,(120u+r5),4865314u);
r0=LD(u32,4,(12u+r1),4865317u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4865323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3d4b;
L4a3d30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d4b;
L4a3d34:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4865332u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d46;
L4a3d39:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4865346u,4865341u);r4=p;pc=t;goto out;}
L4a3d42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d4b;
L4a3d46:steps+=2;
r0=LD(u32,4,(8u+r0),4865350u);
goto L4a3d4d;
L4a3d4b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a3d4d:steps+=5;
r7=LD(u32,4,(120u+r5),4865357u);
r6=LD(u32,4,(12u+r7),4865360u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4865363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865366u);r4=p;}
if(!cf)goto L4a3d5d;
L4a3d59:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3d61;
L4a3d5d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3d93;
L4a3d61:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4865377u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3d6e;
L4a3d66:steps+=3;
r6=LD(u32,4,(8u+r6),4865382u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3d93;
L4a3d6e:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4865395u,4865390u);r4=p;pc=t;goto out;}
L4a3d73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3d7f;
L4a3d77:steps+=3;
r6=LD(u32,4,(8u+r6),4865399u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3d81;
L4a3d7f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3d81:steps+=4;
r0=LD(u32,4,(16u+r7),4865409u);
r1=LD(u32,4,(60u+r0),4865412u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4865415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3d93;
L4a3d8c:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4865427u,4865422u);r4=p;pc=t;goto out;}
L4a3d93:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(24u+r1),15u,4865436u);
ST(u32,4,(20u+r1),r3,4865443u);
ST(u32,4,(52u+r4),r4,4865446u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4865450u);
r7=(1u+r0);
L4a3db0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4865456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4865456u;goto out_flags;}goto L4a3db0;}
L4a3db9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865468u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4865474u,4865469u);r4=p;pc=t;goto out;}
L4a3dc2:steps+=4;
r2=LD(u32,4,(7893224u),4865474u);
r0=LD(u32,4,(2052u+r2),4865480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865486u);r4=p;}
{u32 t=4678880u,p=r4-4;ST(u32,4,p,4865492u,4865487u);r4=p;pc=t;goto out;}
L4a3dd4:steps+=12;
r1=LD(u32,4,(120u+r5),4865492u);
r2=LD(u32,4,(8u+r1),4865495u);
{u32 x=LD(u32,4,r4,4865498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865499u);r4+=4;r6=x;}
ST(u32,4,(8u+r2),r0,4865500u);
{u32 x=LD(u32,4,r4,4865503u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),4u,4865504u);
{u32 x=LD(u32,4,(8u+r1),4865510u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4865510u);}
r0=1u;
{u32 x=LD(u32,4,r4,4865519u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4865523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865536u:goto L4a3e00;
case 4865594u:goto L4a3e3a;
case 4865598u:goto L4a3e3e;
case 4865603u:goto L4a3e43;
case 4865611u:goto L4a3e4b;
case 4865618u:goto L4a3e52;
case 4865622u:goto L4a3e56;
case 4865630u:goto L4a3e5e;
case 4865632u:goto L4a3e60;
case 4865643u:goto L4a3e6b;
case 4865648u:goto L4a3e70;
case 4865652u:goto L4a3e74;
case 4865667u:goto L4a3e83;
case 4865699u:goto L4a3ea3;
case 4865708u:goto L4a3eac;
case 4865717u:goto L4a3eb5;
case 4865746u:goto L4a3ed2;
case 4865751u:goto L4a3ed7;
case 4865766u:goto L4a3ee6;
default:goto out_flags;}
L4a3e00:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4865536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4865542u);r4=p;}
{u32 x=7206840u,p=r4-4;ST(u32,4,p,x,4865544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4865549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865555u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865561u);r4=p;}
r0=LD(u32,4,(7721152u),4865562u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865569u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4865574u);
r3=LD(u32,4,(8u+r5),4865580u);
r6=LD(u32,4,(12u+r3),4865583u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),4865589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a3e74;
L4a3e3a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e74;
L4a3e3e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4865598u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3e4b;
L4a3e43:steps+=3;
r6=LD(u32,4,(8u+r6),4865603u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3e70;
L4a3e4b:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4865618u,4865613u);r4=p;pc=t;goto out;}
L4a3e52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a3e5e;
L4a3e56:steps+=3;
r6=LD(u32,4,(8u+r6),4865622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a3e60;
L4a3e5e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a3e60:steps+=4;
r0=LD(u32,4,(16u+r3),4865632u);
r1=LD(u32,4,(60u+r0),4865635u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4865638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a3e70;
L4a3e6b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4865648u,4865643u);r4=p;pc=t;goto out;}
L4a3e70:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a3e83;
L4a3e74:steps+=5;
r2=LD(u32,4,(7244580u),4865652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4865658u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4865659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865661u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4865667u,4865662u);r4=p;pc=t;goto out;}
L4a3e83:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4865674u);
ST(u32,4,(20u+r1),0u,4865681u);
ST(u32,4,(44u+r4),r4,4865688u);
ST(u8,1,(4u+r1),0u,4865692u);
r7=(1u+r0);
L4a3ea3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4865699u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4865699u;goto out_flags;}goto L4a3ea3;}
L4a3eac:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865711u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4865717u,4865712u);r4=p;pc=t;goto out;}
L4a3eb5:steps+=5;
ST(u32,4,(60u+r4),0u,4865717u);
r0=LD(u32,4,(7893224u),4865725u);
r7=LD(u32,4,(2052u+r0),4865730u);
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4865746u,4865741u);r4=p;pc=t;goto out;}
L4a3ed2:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4865751u,4865746u);r4=p;pc=t;goto out;}
L4a3ed7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4865751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865752u);r4=p;}
ST(u32,4,(68u+r4),4294967295u,4865753u);
{u32 t=4676576u,p=r4-4;ST(u32,4,p,4865766u,4865761u);r4=p;pc=t;goto out;}
L4a3ee6:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),4865768u);
ST(u32,4,(0u+X->fs),r1,4865772u);
{u32 x=LD(u32,4,r4,4865779u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4865780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4865782u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4865785u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4865786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865792u:goto L4a3f00;
case 4865821u:goto L4a3f1d;
case 4865838u:goto L4a3f2e;
case 4865845u:goto L4a3f35;
default:goto out_flags;}
L4a3f00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865792u);r4=p;}
r0=LD(u32,4,(7893224u),4865793u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865798u);r4=p;}
r3=LD(u32,4,(12u+r4),4865799u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865804u);r4=p;}
r7=LD(u32,4,(2052u+r0),4865805u);
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,4865821u,4865816u);r4=p;pc=t;goto out;}
L4a3f1d:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865825u);r4=p;}
r1=(4u+r7);
ST(u32,4,(16u+r4),r0,4865829u);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4865838u,4865833u);r4=p;pc=t;goto out;}
L4a3f2e:steps+=2;
r1=LD(u32,4,(0u+r0),4865838u);
{u32 t=5327760u,p=r4-4;ST(u32,4,p,4865845u,4865840u);r4=p;pc=t;goto out;}
L4a3f35:steps+=6;
{u32 x=LD(u32,4,r4,4865845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4865846u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4865849u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4865850u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4865851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a3f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4865856u:goto L4a3f40;
case 4865878u:goto L4a3f56;
case 4865893u:goto L4a3f65;
case 4865898u:goto L4a3f6a;
case 4865914u:goto L4a3f7a;
case 4865937u:goto L4a3f91;
case 4865942u:goto L4a3f96;
case 4865947u:goto L4a3f9b;
case 4865949u:goto L4a3f9d;
case 4865960u:goto L4a3fa8;
case 4865968u:goto L4a3fb0;
case 4865976u:goto L4a3fb8;
case 4866010u:goto L4a3fda;
case 4866033u:goto L4a3ff1;
case 4866038u:goto L4a3ff6;
case 4866043u:goto L4a3ffb;
case 4866045u:goto L4a3ffd;
case 4866056u:goto L4a4008;
case 4866064u:goto L4a4010;
case 4866072u:goto L4a4018;
case 4866106u:goto L4a403a;
case 4866129u:goto L4a4051;
case 4866134u:goto L4a4056;
case 4866139u:goto L4a405b;
case 4866141u:goto L4a405d;
case 4866152u:goto L4a4068;
case 4866160u:goto L4a4070;
case 4866168u:goto L4a4078;
case 4866202u:goto L4a409a;
case 4866225u:goto L4a40b1;
case 4866230u:goto L4a40b6;
case 4866235u:goto L4a40bb;
case 4866237u:goto L4a40bd;
case 4866248u:goto L4a40c8;
case 4866256u:goto L4a40d0;
case 4866264u:goto L4a40d8;
case 4866294u:goto L4a40f6;
case 4866299u:goto L4a40fb;
case 4866308u:goto L4a4104;
case 4866312u:goto L4a4108;
case 4866317u:goto L4a410d;
case 4866319u:goto L4a410f;
case 4866331u:goto L4a411b;
case 4866336u:goto L4a4120;
case 4866345u:goto L4a4129;
case 4866349u:goto L4a412d;
case 4866354u:goto L4a4132;
case 4866356u:goto L4a4134;
case 4866368u:goto L4a4140;
case 4866373u:goto L4a4145;
case 4866382u:goto L4a414e;
case 4866386u:goto L4a4152;
case 4866391u:goto L4a4157;
case 4866393u:goto L4a4159;
case 4866405u:goto L4a4165;
case 4866410u:goto L4a416a;
case 4866419u:goto L4a4173;
case 4866423u:goto L4a4177;
case 4866428u:goto L4a417c;
case 4866430u:goto L4a417e;
case 4866439u:goto L4a4187;
case 4866449u:goto L4a4191;
case 4866459u:goto L4a419b;
case 4866466u:goto L4a41a2;
case 4866479u:goto L4a41af;
case 4866500u:goto L4a41c4;
case 4866512u:goto L4a41d0;
case 4866525u:goto L4a41dd;
default:goto out_flags;}
L4a3f40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4865856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4865865u);r4=p;}
r3=LD(u32,4,(8u+r5),4865866u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4865869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4865870u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4865878u,4865873u);r4=p;pc=t;goto out;}
L4a3f56:steps+=4;
r1=r0;
r1=LD(u32,4,(120u+r1),4865880u);
r0=1u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4865893u,4865888u);r4=p;pc=t;goto out;}
L4a3f65:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4865898u,4865893u);r4=p;pc=t;goto out;}
L4a3f6a:steps+=4;
ST(u32,4,(12u+r4),r0,4865898u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,4865902u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4865914u,4865909u);r4=p;pc=t;goto out;}
L4a3f7a:steps+=8;
r7=LD(u32,4,(8u+r3),4865914u);
r0=LD(u32,4,(12u+r3),4865917u);
r6=LD(u32,4,(24u+r0),4865920u);
r0=LD(u32,4,(4294967280u+r7),4865923u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a3fb0;
L4a3f91:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a3f9d;
L4a3f96:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4865947u,4865942u);r4=p;pc=t;goto out;}
L4a3f9b:steps+=1;
goto L4a3fb8;
L4a3f9d:steps+=4;
r1=LD(u32,4,(8u+r7),4865949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4865952u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4865960u,4865955u);r4=p;pc=t;goto out;}
L4a3fa8:steps+=3;
r3=LD(u32,4,(8u+r5),4865960u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4a3fb8;
L4a3fb0:steps+=2;
r7=LD(u32,4,(8u+r7),4865968u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4865976u,4865971u);r4=p;pc=t;goto out;}
L4a3fb8:steps+=11;
r1=LD(u32,4,(8u+r3),4865976u);
r2=LD(u32,4,(0u+r0),4865979u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4865984u);
r2=LD(u32,4,(8u+r0),4865986u);
ST(u32,4,(8u+r1),r2,4865989u);
r0=LD(u32,4,(12u+r0),4865992u);
ST(u32,4,(12u+r1),r0,4865995u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,4865998u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4866010u,4866005u);r4=p;pc=t;goto out;}
L4a3fda:steps+=8;
r7=LD(u32,4,(8u+r3),4866010u);
r0=LD(u32,4,(4294967280u+r7),4866013u);
r1=LD(u32,4,(12u+r3),4866016u);
r6=LD(u32,4,(24u+r1),4866019u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a4010;
L4a3ff1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a3ffd;
L4a3ff6:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4866043u,4866038u);r4=p;pc=t;goto out;}
L4a3ffb:steps+=1;
goto L4a4018;
L4a3ffd:steps+=4;
r2=LD(u32,4,(8u+r7),4866045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866048u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4866056u,4866051u);r4=p;pc=t;goto out;}
L4a4008:steps+=3;
r3=LD(u32,4,(8u+r5),4866056u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4a4018;
L4a4010:steps+=2;
r7=LD(u32,4,(8u+r7),4866064u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4866072u,4866067u);r4=p;pc=t;goto out;}
L4a4018:steps+=11;
r1=LD(u32,4,(8u+r3),4866072u);
r2=LD(u32,4,(0u+r0),4866075u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4866080u);
r2=LD(u32,4,(8u+r0),4866082u);
ST(u32,4,(8u+r1),r2,4866085u);
r0=LD(u32,4,(12u+r0),4866088u);
ST(u32,4,(12u+r1),r0,4866091u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,4866094u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4866106u,4866101u);r4=p;pc=t;goto out;}
L4a403a:steps+=8;
r7=LD(u32,4,(8u+r3),4866106u);
r0=LD(u32,4,(4294967280u+r7),4866109u);
r1=LD(u32,4,(12u+r3),4866112u);
r6=LD(u32,4,(24u+r1),4866115u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a4070;
L4a4051:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a405d;
L4a4056:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4866139u,4866134u);r4=p;pc=t;goto out;}
L4a405b:steps+=1;
goto L4a4078;
L4a405d:steps+=4;
r2=LD(u32,4,(8u+r7),4866141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866144u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4866152u,4866147u);r4=p;pc=t;goto out;}
L4a4068:steps+=3;
r3=LD(u32,4,(8u+r5),4866152u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4a4078;
L4a4070:steps+=2;
r7=LD(u32,4,(8u+r7),4866160u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4866168u,4866163u);r4=p;pc=t;goto out;}
L4a4078:steps+=11;
r1=LD(u32,4,(8u+r3),4866168u);
r2=LD(u32,4,(0u+r0),4866171u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4866176u);
r2=LD(u32,4,(8u+r0),4866178u);
ST(u32,4,(8u+r1),r2,4866181u);
r0=LD(u32,4,(12u+r0),4866184u);
ST(u32,4,(12u+r1),r0,4866187u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,4866190u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4866202u,4866197u);r4=p;pc=t;goto out;}
L4a409a:steps+=8;
r7=LD(u32,4,(8u+r3),4866202u);
r0=LD(u32,4,(4294967280u+r7),4866205u);
r1=LD(u32,4,(12u+r3),4866208u);
r6=LD(u32,4,(24u+r1),4866211u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a40d0;
L4a40b1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a40bd;
L4a40b6:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4866235u,4866230u);r4=p;pc=t;goto out;}
L4a40bb:steps+=1;
goto L4a40d8;
L4a40bd:steps+=4;
r2=LD(u32,4,(8u+r7),4866237u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866240u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4866248u,4866243u);r4=p;pc=t;goto out;}
L4a40c8:steps+=3;
r3=LD(u32,4,(8u+r5),4866248u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4a40d8;
L4a40d0:steps+=2;
r7=LD(u32,4,(8u+r7),4866256u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4866264u,4866259u);r4=p;pc=t;goto out;}
L4a40d8:steps+=11;
r2=LD(u32,4,(0u+r0),4866264u);
r1=LD(u32,4,(8u+r3),4866266u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4866272u);
r2=LD(u32,4,(8u+r0),4866274u);
ST(u32,4,(8u+r1),r2,4866277u);
r0=LD(u32,4,(12u+r0),4866280u);
ST(u32,4,(12u+r1),r0,4866283u);
r0=LD(u32,4,(8u+r3),4866286u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a410d;
L4a40f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4866294u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4108;
L4a40fb:steps+=2;
r7=(48u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,4866308u,4866303u);r4=p;pc=t;goto out;}
L4a4104:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a410d;
L4a4108:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866312u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866312u;}LOAD_REGS;LOAD_FLAGS;
goto L4a410f;
L4a410d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866317u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866317u;}LOAD_REGS;LOAD_FLAGS;
L4a410f:steps+=4;
r0=LD(u32,4,(8u+r3),4866319u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4866322u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866322u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a4132;
L4a411b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4866331u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a412d;
L4a4120:steps+=2;
r7=(64u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,4866345u,4866340u);r4=p;pc=t;goto out;}
L4a4129:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4132;
L4a412d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866349u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866349u;}LOAD_REGS;LOAD_FLAGS;
goto L4a4134;
L4a4132:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866354u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866354u;}LOAD_REGS;LOAD_FLAGS;
L4a4134:steps+=4;
r0=LD(u32,4,(8u+r3),4866356u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4866359u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866359u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a4157;
L4a4140:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4866368u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4152;
L4a4145:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,4866382u,4866377u);r4=p;pc=t;goto out;}
L4a414e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4157;
L4a4152:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866386u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866386u;}LOAD_REGS;LOAD_FLAGS;
goto L4a4159;
L4a4157:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866391u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866391u;}LOAD_REGS;LOAD_FLAGS;
L4a4159:steps+=4;
r0=LD(u32,4,(8u+r3),4866393u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4866396u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866396u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4a417c;
L4a4165:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4866405u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4177;
L4a416a:steps+=2;
r7=(96u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,4866419u,4866414u);r4=p;pc=t;goto out;}
L4a4173:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a417c;
L4a4177:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866423u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866423u;}LOAD_REGS;LOAD_FLAGS;
goto L4a417e;
L4a417c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866428u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866428u;}LOAD_REGS;LOAD_FLAGS;
L4a417e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866430u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866430u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4866439u,4866434u);r4=p;pc=t;goto out;}
L4a4187:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866439u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866439u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866443u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4866449u,4866444u);r4=p;pc=t;goto out;}
L4a4191:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866449u;if(X->exec(X->cpu,3,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866449u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866453u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4866459u,4866454u);r4=p;pc=t;goto out;}
L4a419b:steps+=2;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4866466u,4866461u);r4=p;pc=t;goto out;}
L4a41a2:steps+=4;
r1=r0;
r2=r6;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4866479u,4866474u);r4=p;pc=t;goto out;}
L4a41af:steps+=5;
r1=LD(u32,4,(7893224u),4866479u);
r0=LD(u32,4,(2052u+r1),4866485u);
r2=LD(u32,4,(12u+r4),4866491u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866499u);r4=p;}
L4a41c4:steps+=3;
r1=(4u+r0);
ST(u32,4,(16u+r4),r2,4866503u);
{u32 t=4679632u,p=r4-4;ST(u32,4,p,4866512u,4866507u);r4=p;pc=t;goto out;}
L4a41d0:steps+=4;
r1=r0;
r1=LD(u32,4,(0u+r1),4866514u);
r0=(32u+r4);
{u32 t=5328016u,p=r4-4;ST(u32,4,p,4866525u,4866520u);r4=p;pc=t;goto out;}
L4a41dd:steps+=7;
{u32 x=LD(u32,4,r4,4866525u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4866526u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4866529u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4866532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4866533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
