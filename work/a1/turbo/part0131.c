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
u32 a1_f65ed40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679872u:goto L65ed40;
default:goto out_flags;}
L65ed40:steps+=2;
r0=LD(u32,4,(4u+r0),6679872u);
{pc=LD(u32,4,r4,6679875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ed50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679888u:goto L65ed50;
case 6679904u:goto L65ed60;
case 6679907u:goto L65ed63;
case 6679925u:goto L65ed75;
case 6679936u:goto L65ed80;
case 6679943u:goto L65ed87;
case 6679953u:goto L65ed91;
default:goto out_flags;}
L65ed50:steps+=6;
r0=LD(u32,4,(8u+r1),6679888u);
r2=LD(u32,4,(0u+r0),6679891u);
ST(u32,4,(8u+r1),r2,6679893u);
r2=LD(u32,4,(0u+r0),6679896u);
{u32 x=LD(u8,1,(17u+r2),6679898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ed63;
L65ed60:steps+=1;
ST(u32,4,(4u+r2),r1,6679904u);
L65ed63:steps+=6;
r2=LD(u32,4,(4u+r1),6679907u);
ST(u32,4,(4u+r0),r2,6679910u);
r2=LD(u32,4,(4u+r4),6679913u);
r2=LD(u32,4,(4u+r2),6679917u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6679920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ed80;
L65ed75:steps+=4;
ST(u32,4,(4u+r2),r0,6679925u);
ST(u32,4,(0u+r0),r1,6679928u);
ST(u32,4,(4u+r1),r0,6679930u);
{pc=LD(u32,4,r4,6679933u);r4+=8;goto out;}
L65ed80:steps+=3;
r2=LD(u32,4,(4u+r1),6679936u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6679939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ed91;
L65ed87:steps+=4;
ST(u32,4,(0u+r2),r0,6679943u);
ST(u32,4,(0u+r0),r1,6679945u);
ST(u32,4,(4u+r1),r0,6679947u);
{pc=LD(u32,4,r4,6679950u);r4+=8;goto out;}
L65ed91:steps+=4;
ST(u32,4,(8u+r2),r0,6679953u);
ST(u32,4,(0u+r0),r1,6679956u);
ST(u32,4,(4u+r1),r0,6679958u);
{pc=LD(u32,4,r4,6679961u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679968u:goto L65eda0;
case 6679977u:goto L65eda9;
case 6679984u:goto L65edb0;
case 6679995u:goto L65edbb;
default:goto out_flags;}
L65eda0:steps+=3;
r1=LD(u32,4,(8u+r0),6679968u);
{u32 x=LD(u8,1,(17u+r1),6679971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65edbb;
L65eda9:steps+=1;
r4=(0u+r4);
L65edb0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6679986u);
{u32 x=LD(u8,1,(17u+r1),6679989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6679984u;goto out_flags;}goto L65edb0;}
L65edbb:steps+=1;
{pc=LD(u32,4,r4,6679995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65edc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680000u:goto L65edc0;
case 6680008u:goto L65edc8;
case 6680018u:goto L65edd2;
default:goto out_flags;}
L65edc0:steps+=3;
r1=LD(u32,4,(0u+r0),6680000u);
{u32 x=LD(u8,1,(17u+r1),6680002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65edd2;
L65edc8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),6680010u);
{u32 x=LD(u8,1,(17u+r1),6680012u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6680008u;goto out_flags;}goto L65edc8;}
L65edd2:steps+=1;
{pc=LD(u32,4,r4,6680018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ede0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680032u:goto L65ede0;
default:goto out_flags;}
L65ede0:steps+=3;
r0=LD(u32,4,(4u+r0),6680032u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6680038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65edf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680048u:goto L65edf0;
default:goto out_flags;}
L65edf0:steps+=3;
r0=LD(u32,4,(4u+r0),6680048u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6680054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ee00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680064u:goto L65ee00;
case 6680080u:goto L65ee10;
case 6680083u:goto L65ee13;
case 6680101u:goto L65ee25;
case 6680113u:goto L65ee31;
case 6680121u:goto L65ee39;
case 6680133u:goto L65ee45;
default:goto out_flags;}
L65ee00:steps+=6;
r0=LD(u32,4,(0u+r1),6680064u);
r2=LD(u32,4,(8u+r0),6680066u);
ST(u32,4,(0u+r1),r2,6680069u);
r2=LD(u32,4,(8u+r0),6680071u);
{u32 x=LD(u8,1,(17u+r2),6680074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ee13;
L65ee10:steps+=1;
ST(u32,4,(4u+r2),r1,6680080u);
L65ee13:steps+=6;
r2=LD(u32,4,(4u+r1),6680083u);
ST(u32,4,(4u+r0),r2,6680086u);
r2=LD(u32,4,(4u+r4),6680089u);
r2=LD(u32,4,(4u+r2),6680093u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6680096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ee31;
L65ee25:steps+=4;
ST(u32,4,(4u+r2),r0,6680101u);
ST(u32,4,(8u+r0),r1,6680104u);
ST(u32,4,(4u+r1),r0,6680107u);
{pc=LD(u32,4,r4,6680110u);r4+=8;goto out;}
L65ee31:steps+=3;
r2=LD(u32,4,(4u+r1),6680113u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6680116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ee45;
L65ee39:steps+=4;
ST(u32,4,(8u+r2),r0,6680121u);
ST(u32,4,(8u+r0),r1,6680124u);
ST(u32,4,(4u+r1),r0,6680127u);
{pc=LD(u32,4,r4,6680130u);r4+=8;goto out;}
L65ee45:steps+=4;
ST(u32,4,(0u+r2),r0,6680133u);
ST(u32,4,(8u+r0),r1,6680135u);
ST(u32,4,(4u+r1),r0,6680138u);
{pc=LD(u32,4,r4,6680141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ee50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680144u:goto L65ee50;
case 6680175u:goto L65ee6f;
case 6680184u:goto L65ee78;
default:goto out_flags;}
L65ee50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6680144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6680153u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6680156u);
r1=LD(u32,4,(0u+r0),6680159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6680162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6680164u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6680169u);r4=p;}
{u32 t=6680496u,p=r4-4;ST(u32,4,p,6680175u,6680170u);r4=p;pc=t;goto out;}
L65ee6f:steps+=3;
r1=LD(u32,4,(4u+r7),6680175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6680178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6680184u,6680179u);r4=p;pc=t;goto out;}
L65ee78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6680189u);
ST(u32,4,(8u+r7),r0,6680192u);
{u32 x=LD(u32,4,r4,6680195u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6680198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6680199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680272u:goto L65eed0;
case 6680322u:goto L65ef02;
case 6680378u:goto L65ef3a;
case 6680388u:goto L65ef44;
case 6680393u:goto L65ef49;
case 6680410u:goto L65ef5a;
case 6680415u:goto L65ef5f;
default:goto out_flags;}
L65eed0:steps+=8;
r2=LD(u32,4,(0u+r1),6680272u);
ST(u32,4,(0u+r0),r2,6680274u);
r1=LD(u32,4,(4u+r1),6680276u);
r2=LD(u32,4,(4u+r4),6680279u);
ST(u32,4,(4u+r0),r1,6680283u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6680286u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),6680288u);
{pc=LD(u32,4,r4,6680291u);r4+=8;goto out;}
L65ef02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6680324u);
{pc=LD(u32,4,r4,6680326u);r4+=4;goto out;}
L65ef3a:steps+=4;
r0=LD(u32,4,(0u+r6),6680378u);
r1=LD(u32,4,(4u+r6),6680380u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6680383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ef49;
L65ef44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6680393u,6680388u);r4=p;pc=t;goto out;}
L65ef49:steps+=3;
r0=LD(u32,4,(4u+r6),6680393u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6680399u);r4+=4;goto out;}
L65ef5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6680415u,6680410u);r4=p;pc=t;goto out;}
L65ef5f:steps+=6;
r0=LD(u32,4,(4u+r7),6680415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6680420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6680428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ef70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680432u:goto L65ef70;
default:goto out_flags;}
L65ef70:steps+=2;
r0=LD(u32,4,(4u+r0),6680432u);
{pc=LD(u32,4,r4,6680435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680448u:goto L65ef80;
default:goto out_flags;}
L65ef80:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6680451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ef90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680464u:goto L65ef90;
default:goto out_flags;}
L65ef90:steps+=4;
r2=LD(u32,4,(4u+r1),6680464u);
ST(u32,4,(4u+r0),r2,6680467u);
ST(u32,4,(0u+r0),r1,6680470u);
{pc=LD(u32,4,r4,6680472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65efa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680480u:goto L65efa0;
default:goto out_flags;}
L65efa0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,6680485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680496u:goto L65efb0;
case 6680515u:goto L65efc3;
case 6680519u:goto L65efc7;
case 6680524u:goto L65efcc;
case 6680532u:goto L65efd4;
case 6680543u:goto L65efdf;
case 6680547u:goto L65efe3;
case 6680552u:goto L65efe8;
case 6680558u:goto L65efee;
case 6680572u:goto L65effc;
case 6680624u:goto L65f030;
case 6680628u:goto L65f034;
case 6680634u:goto L65f03a;
case 6680639u:goto L65f03f;
case 6680645u:goto L65f045;
case 6680654u:goto L65f04e;
case 6680667u:goto L65f05b;
case 6680677u:goto L65f065;
default:goto out_flags;}
L65efb0:steps+=9;
r0=LD(u32,4,(4u+r7),6680496u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680502u);r4=p;}
r3=LD(u32,4,(24u+r4),6680503u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6680509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6680510u);r4=p;}
r6=LD(u32,4,(0u+r0),6680511u);
if(zf)goto L65efc7;
L65efc3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65efcc;
L65efc7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6680524u,6680519u);r4=p;pc=t;goto out;}
L65efcc:steps+=3;
r5=LD(u32,4,(36u+r4),6680524u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f030;
L65efd4:steps+=4;
r0=LD(u32,4,(40u+r4),6680532u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6680538u);
if(zf)goto L65efe3;
L65efdf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65efe8;
L65efe3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6680552u,6680547u);r4=p;pc=t;goto out;}
L65efe8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6680552u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f030;
L65efee:steps+=5;
r1=LD(u32,4,(4u+r7),6680558u);
r2=LD(u32,4,(4u+r1),6680561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680564u);r4=p;}
r1=r7;
{u32 t=6681392u,p=r4-4;ST(u32,4,p,6680572u,6680567u);r4=p;pc=t;goto out;}
L65effc:steps+=17;
r0=LD(u32,4,(4u+r7),6680572u);
ST(u32,4,(4u+r0),r0,6680575u);
r0=LD(u32,4,(4u+r7),6680578u);
ST(u32,4,(8u+r7),0u,6680581u);
ST(u32,4,(0u+r0),r0,6680588u);
r0=LD(u32,4,(4u+r7),6680590u);
ST(u32,4,(8u+r0),r0,6680593u);
r0=LD(u32,4,(4u+r7),6680596u);
r1=LD(u32,4,(0u+r0),6680599u);
r0=LD(u32,4,(28u+r4),6680601u);
ST(u32,4,(4u+r0),r1,6680605u);
ST(u32,4,(0u+r0),r7,6680608u);
{u32 x=LD(u32,4,r4,6680610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6680611u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6680612u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6680616u);r4+=24;goto out;}
L65f030:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f03a;
L65f034:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6680628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f03f;
L65f03a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6680639u,6680634u);r4=p;pc=t;goto out;}
L65f03f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6680639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f065;
L65f045:steps+=2;
r6=(32u+r4);
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6680654u,6680649u);r4=p;pc=t;goto out;}
L65f04e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6680654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6680655u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6680660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6680661u);r4=p;}
{u32 t=6678544u,p=r4-4;ST(u32,4,p,6680667u,6680662u);r4=p;pc=t;goto out;}
L65f05b:steps+=3;
r5=LD(u32,4,(36u+r4),6680667u);
r3=LD(u32,4,(32u+r4),6680671u);
{if(steps>=X->end){pc=6680624u;goto out_flags;}goto L65f030;}
L65f065:steps+=8;
r0=LD(u32,4,(28u+r4),6680677u);
{u32 x=LD(u32,4,r4,6680681u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6680682u);
{u32 x=LD(u32,4,r4,6680685u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6680686u);
{u32 x=LD(u32,4,r4,6680688u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6680692u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680752u:goto L65f0b0;
case 6680762u:goto L65f0ba;
case 6680768u:goto L65f0c0;
case 6680803u:goto L65f0e3;
case 6680866u:goto L65f122;
default:goto out_flags;}
L65f0b0:steps+=2;
r1=1u;
{u32 t=6681552u,p=r4-4;ST(u32,4,p,6680762u,6680757u);r4=p;pc=t;goto out;}
L65f0ba:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f0e3;
L65f0c0:steps+=11;
r2=LD(u32,4,(4u+r4),6680768u);
ST(u32,4,(0u+r0),r2,6680772u);
r2=LD(u32,4,(8u+r4),6680774u);
ST(u32,4,(4u+r0),r2,6680778u);
r2=LD(u32,4,(12u+r4),6680781u);
ST(u32,4,(8u+r0),r2,6680785u);
r2=LD(u32,4,(16u+r4),6680788u);
r2=LD(u32,4,(0u+r2),6680792u);
ST(u32,4,(12u+r0),r2,6680794u);
ST(u8,1,(16u+r0),((r1>>0)&255u),6680797u);
ST(u8,1,(17u+r0),((r1>>0)&255u),6680800u);
L65f0e3:steps+=1;
{pc=LD(u32,4,r4,6680803u);r4+=20;goto out;}
L65f122:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6680868u);
{pc=LD(u32,4,r4,6680870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6680960u:goto L65f180;
case 6680970u:goto L65f18a;
case 6680974u:goto L65f18e;
case 6680980u:goto L65f194;
case 6680987u:goto L65f19b;
case 6680993u:goto L65f1a1;
case 6681000u:goto L65f1a8;
case 6681006u:goto L65f1ae;
default:goto out_flags;}
L65f180:steps+=2;
r1=1u;
{u32 t=6681552u,p=r4-4;ST(u32,4,p,6680970u,6680965u);r4=p;pc=t;goto out;}
L65f18a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f194;
L65f18e:steps+=1;
ST(u32,4,(0u+r0),0u,6680974u);
L65f194:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f1a1;
L65f19b:steps+=1;
ST(u32,4,(0u+r1),0u,6680987u);
L65f1a1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f1ae;
L65f1a8:steps+=1;
ST(u32,4,(0u+r1),0u,6681000u);
L65f1ae:steps+=3;
ST(u8,1,(16u+r0),1u,6681006u);
ST(u8,1,(17u+r0),0u,6681010u);
{pc=LD(u32,4,r4,6681014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681040u:goto L65f1d0;
case 6681098u:goto L65f20a;
case 6681103u:goto L65f20f;
default:goto out_flags;}
L65f1d0:steps+=2;
r1=1u;
{pc=6681552u;goto out_flags;}
L65f20a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6681103u,6681098u);r4=p;pc=t;goto out;}
L65f20f:steps+=6;
r0=LD(u32,4,(4u+r7),6681103u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6681108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6681116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681120u:goto L65f220;
case 6681125u:goto L65f225;
case 6681130u:goto L65f22a;
case 6681139u:goto L65f233;
case 6681151u:goto L65f23f;
case 6681156u:goto L65f244;
case 6681164u:goto L65f24c;
case 6681173u:goto L65f255;
case 6681184u:goto L65f260;
case 6681188u:goto L65f264;
case 6681197u:goto L65f26d;
case 6681200u:goto L65f270;
case 6681207u:goto L65f277;
case 6681221u:goto L65f285;
case 6681230u:goto L65f28e;
case 6681235u:goto L65f293;
case 6681238u:goto L65f296;
default:goto out_flags;}
L65f220:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6681120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f22a;
L65f225:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6681130u,6681125u);r4=p;pc=t;goto out;}
L65f22a:steps+=3;
r0=LD(u32,4,(4u+r6),6681130u);
{u32 x=LD(u8,1,(17u+r0),6681133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f244;
L65f233:steps+=4;
r0=LD(u32,4,(8u+r0),6681139u);
ST(u32,4,(4u+r6),r0,6681142u);
{u32 x=LD(u8,1,(17u+r0),6681145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f296;
L65f23f:steps+=1;
{pc=7556434u;goto out_flags;}
L65f244:steps+=3;
r1=LD(u32,4,(0u+r0),6681156u);
{u32 x=LD(u8,1,(17u+r1),6681158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f264;
L65f24c:steps+=3;
r0=LD(u32,4,(8u+r1),6681164u);
{u32 x=LD(u8,1,(17u+r0),6681167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f260;
L65f255:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6681175u);
{u32 x=LD(u8,1,(17u+r0),6681178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6681173u;goto out_flags;}goto L65f255;}
L65f260:steps+=2;
ST(u32,4,(4u+r6),r1,6681184u);
{pc=LD(u32,4,r4,6681187u);r4+=4;goto out;}
L65f264:steps+=3;
r0=LD(u32,4,(4u+r0),6681188u);
{u32 x=LD(u8,1,(17u+r0),6681191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f285;
L65f26d:steps+=1;
r1=(0u+r1);
L65f270:steps+=3;
r1=LD(u32,4,(4u+r6),6681200u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6681203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f285;
L65f277:steps+=5;
ST(u32,4,(4u+r6),r0,6681207u);
r2=r0;
r0=LD(u32,4,(4u+r2),6681212u);
{u32 x=LD(u8,1,(17u+r0),6681215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6681200u;goto out_flags;}goto L65f270;}
L65f285:steps+=3;
r1=LD(u32,4,(4u+r6),6681221u);
{u32 x=LD(u8,1,(17u+r1),6681224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f293;
L65f28e:steps+=1;
{pc=7556434u;goto out_flags;}
L65f293:steps+=1;
ST(u32,4,(4u+r6),r0,6681235u);
L65f296:steps+=1;
{pc=LD(u32,4,r4,6681238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681248u:goto L65f2a0;
case 6681253u:goto L65f2a5;
case 6681258u:goto L65f2aa;
case 6681267u:goto L65f2b3;
case 6681272u:goto L65f2b8;
case 6681281u:goto L65f2c1;
case 6681289u:goto L65f2c9;
case 6681296u:goto L65f2d0;
case 6681306u:goto L65f2da;
case 6681310u:goto L65f2de;
case 6681319u:goto L65f2e7;
case 6681327u:goto L65f2ef;
case 6681341u:goto L65f2fd;
default:goto out_flags;}
L65f2a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6681248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f2aa;
L65f2a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6681258u,6681253u);r4=p;pc=t;goto out;}
L65f2aa:steps+=3;
r0=LD(u32,4,(4u+r6),6681258u);
{u32 x=LD(u8,1,(17u+r0),6681261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f2b8;
L65f2b3:steps+=1;
{pc=7556434u;goto out_flags;}
L65f2b8:steps+=3;
r1=LD(u32,4,(8u+r0),6681272u);
{u32 x=LD(u8,1,(17u+r1),6681275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f2de;
L65f2c1:steps+=3;
r0=LD(u32,4,(0u+r1),6681281u);
{u32 x=LD(u8,1,(17u+r0),6681283u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f2da;
L65f2c9:steps+=1;
r4=(0u+r4);
L65f2d0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6681298u);
{u32 x=LD(u8,1,(17u+r0),6681300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6681296u;goto out_flags;}goto L65f2d0;}
L65f2da:steps+=2;
ST(u32,4,(4u+r6),r1,6681306u);
{pc=LD(u32,4,r4,6681309u);r4+=4;goto out;}
L65f2de:steps+=3;
r0=LD(u32,4,(4u+r0),6681310u);
{u32 x=LD(u8,1,(17u+r0),6681313u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f2fd;
L65f2e7:steps+=3;
r1=LD(u32,4,(4u+r6),6681319u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6681322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f2fd;
L65f2ef:steps+=5;
ST(u32,4,(4u+r6),r0,6681327u);
r2=r0;
r0=LD(u32,4,(4u+r2),6681332u);
{u32 x=LD(u8,1,(17u+r0),6681335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6681319u;goto out_flags;}goto L65f2e7;}
L65f2fd:steps+=2;
ST(u32,4,(4u+r6),r0,6681341u);
{pc=LD(u32,4,r4,6681344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681360u:goto L65f310;
default:goto out_flags;}
L65f310:steps+=11;
ST(u32,4,(0u+r0),r1,6681360u);
r1=LD(u32,4,(4u+r4),6681362u);
ST(u32,4,(4u+r0),r2,6681366u);
r2=LD(u32,4,(8u+r4),6681369u);
ST(u32,4,(8u+r0),r1,6681373u);
r1=LD(u32,4,(0u+r2),6681376u);
ST(u32,4,(12u+r0),r1,6681378u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),6681383u);
ST(u8,1,(17u+r0),((r1>>0)&255u),6681386u);
{pc=LD(u32,4,r4,6681389u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681392u:goto L65f330;
case 6681409u:goto L65f341;
case 6681420u:goto L65f34c;
case 6681428u:goto L65f354;
case 6681439u:goto L65f35f;
case 6681480u:goto L65f388;
default:goto out_flags;}
L65f330:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6681392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6681394u);r4=p;}
r7=LD(u32,4,(16u+r4),6681395u);
{u32 x=LD(u8,1,(17u+r7),6681399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L65f35f;
L65f341:steps+=4;
r0=LD(u32,4,(8u+r6),6681409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681412u);r4=p;}
r1=r3;
{u32 t=6681392u,p=r4-4;ST(u32,4,p,6681420u,6681415u);r4=p;pc=t;goto out;}
L65f34c:steps+=3;
r6=LD(u32,4,(0u+r6),6681420u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6681422u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6681428u,6681423u);r4=p;pc=t;goto out;}
L65f354:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),6681431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=6681409u;goto out_flags;}goto L65f341;}
L65f35f:steps+=4;
{u32 x=LD(u32,4,r4,6681439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6681440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6681441u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6681442u);r4+=8;goto out;}
L65f388:steps+=1;
{pc=LD(u32,4,r4,6681480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681552u:goto L65f3d0;
case 6681567u:goto L65f3df;
case 6681588u:goto L65f3f4;
case 6681611u:goto L65f40b;
case 6681624u:goto L65f418;
case 6681656u:goto L65f438;
default:goto out_flags;}
L65f3d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6681557u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6681557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65f40b;
L65f3df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681570u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6681575u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6681588u,6681583u);r4=p;pc=t;goto out;}
L65f3f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6681588u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6681597u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6681598u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6681611u,6681606u);r4=p;pc=t;goto out;}
L65f40b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6681618u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6681624u,6681619u);r4=p;pc=t;goto out;}
L65f418:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6681630u);r4+=4;goto out;}
L65f438:steps+=1;
{pc=LD(u32,4,r4,6681656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681664u:goto L65f440;
default:goto out_flags;}
L65f440:steps+=2;
r0=8049980u;
{pc=LD(u32,4,r4,6681669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681680u:goto L65f450;
default:goto out_flags;}
L65f450:steps+=2;
r0=1840u;
{pc=LD(u32,4,r4,6681685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681696u:goto L65f460;
default:goto out_flags;}
L65f460:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6681696u)))<<0)&255u);
ST(u8,1,(1234u+r1),((r0>>0)&255u),6681700u);
{pc=LD(u32,4,r4,6681706u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681712u:goto L65f470;
default:goto out_flags;}
L65f470:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1234u+r1),6681712u)))<<0)&255u);
{pc=LD(u32,4,r4,6681718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681728u:goto L65f480;
default:goto out_flags;}
L65f480:steps+=3;
r0=LD(u32,4,(4u+r4),6681728u);
ST(u32,4,(192u+r1),r0,6681732u);
{pc=LD(u32,4,r4,6681738u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681744u:goto L65f490;
default:goto out_flags;}
L65f490:steps+=2;
r0=LD(u32,4,(192u+r1),6681744u);
{pc=LD(u32,4,r4,6681750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681760u:goto L65f4a0;
case 6681776u:goto L65f4b0;
default:goto out_flags;}
L65f4a0:steps+=3;
r0=LD(u32,4,(4u+r4),6681760u);
ST(u32,4,(196u+r1),r0,6681764u);
{pc=LD(u32,4,r4,6681770u);r4+=8;goto out;}
L65f4b0:steps+=2;
r0=LD(u32,4,(196u+r1),6681776u);
{pc=LD(u32,4,r4,6681782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681792u:goto L65f4c0;
default:goto out_flags;}
L65f4c0:steps+=2;
r0=8042756u;
{pc=LD(u32,4,r4,6681797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681808u:goto L65f4d0;
default:goto out_flags;}
L65f4d0:steps+=2;
r0=8134992u;
{pc=LD(u32,4,r4,6681813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681824u:goto L65f4e0;
default:goto out_flags;}
L65f4e0:steps+=2;
r0=8135008u;
{pc=LD(u32,4,r4,6681829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681840u:goto L65f4f0;
default:goto out_flags;}
L65f4f0:steps+=2;
r0=8135024u;
{pc=LD(u32,4,r4,6681845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681856u:goto L65f500;
default:goto out_flags;}
L65f500:steps+=2;
r0=8135044u;
{pc=LD(u32,4,r4,6681861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681872u:goto L65f510;
default:goto out_flags;}
L65f510:steps+=2;
r0=8135060u;
{pc=LD(u32,4,r4,6681877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681888u:goto L65f520;
default:goto out_flags;}
L65f520:steps+=2;
r0=8135076u;
{pc=LD(u32,4,r4,6681893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681904u:goto L65f530;
default:goto out_flags;}
L65f530:steps+=2;
r0=8135096u;
{pc=LD(u32,4,r4,6681909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681920u:goto L65f540;
default:goto out_flags;}
L65f540:steps+=2;
r0=8135116u;
{pc=LD(u32,4,r4,6681925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6681936u:goto L65f550;
case 6681981u:goto L65f57d;
case 6681999u:goto L65f58f;
default:goto out_flags;}
L65f550:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6681936u);r4=p;}
{u32 x=7888232u,p=r4-4;ST(u32,4,p,x,6681938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6681943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6681950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681951u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6681952u);r4=p;}
r0=LD(u32,4,(8474856u),6681953u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6681960u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6681965u);
r6=LD(u32,4,(32u+r4),6681971u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6681975u);r4=p;}
{u32 t=5313616u,p=r4-4;ST(u32,4,p,6681981u,6681976u);r4=p;pc=t;goto out;}
L65f57d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(1840u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6681989u);r4=p;}
ST(u32,4,(28u+r4),r3,6681990u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6681999u,6681994u);r4=p;pc=t;goto out;}
L65f58f:steps+=21;
ST(u32,4,(0u+r6),8135964u,6681999u);
ST(u32,4,(4u+r6),8136392u,6682005u);
ST(u32,4,(0u+r7),8136404u,6682012u);
ST(u32,4,(8547488u),r6,6682018u);
ST(u8,1,(1884u+r6),((r3>>0)&255u),6682024u);
ST(u32,4,(1880u+r6),r3,6682030u);
ST(u32,4,(1888u+r6),r3,6682036u);
ST(u8,1,(1909u+r6),1u,6682042u);
ST(u32,4,(1892u+r6),r3,6682049u);
ST(u32,4,(1904u+r6),r3,6682055u);
ST(u32,4,(1900u+r6),r3,6682061u);
ST(u8,1,(1908u+r6),((r3>>0)&255u),6682067u);
r0=r6;
r1=LD(u32,4,(16u+r4),6682075u);
ST(u32,4,(0u+X->fs),r1,6682079u);
{u32 x=LD(u32,4,r4,6682086u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6682087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6682088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6682089u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6682093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6682096u:goto L65f5f0;
case 6682104u:goto L65f5f8;
case 6682111u:goto L65f5ff;
case 6682117u:goto L65f605;
case 6682120u:goto L65f608;
default:goto out_flags;}
L65f5f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682096u);r4=p;}
r6=r1;
{u32 t=6682128u,p=r4-4;ST(u32,4,p,6682104u,6682099u);r4=p;pc=t;goto out;}
L65f5f8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6682104u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f608;
L65f5ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682111u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6682117u,6682112u);r4=p;pc=t;goto out;}
L65f605:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f608:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6682122u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6682123u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6682128u:goto L65f610;
case 6682225u:goto L65f671;
case 6682237u:goto L65f67d;
case 6682242u:goto L65f682;
case 6682253u:goto L65f68d;
case 6682262u:goto L65f696;
case 6682268u:goto L65f69c;
case 6682273u:goto L65f6a1;
case 6682280u:goto L65f6a8;
case 6682290u:goto L65f6b2;
case 6682299u:goto L65f6bb;
case 6682309u:goto L65f6c5;
case 6682317u:goto L65f6cd;
case 6682325u:goto L65f6d5;
case 6682337u:goto L65f6e1;
case 6682349u:goto L65f6ed;
case 6682364u:goto L65f6fc;
case 6682384u:goto L65f710;
case 6682438u:goto L65f746;
default:goto out_flags;}
L65f610:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682128u);r4=p;}
{u32 x=7888193u,p=r4-4;ST(u32,4,p,x,6682130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6682135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682141u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6682145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6682147u);r4=p;}
r0=LD(u32,4,(8474856u),6682148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682155u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6682160u);
r6=r1;
ST(u32,4,(20u+r4),r6,6682168u);
r5=(1840u+r6);
ST(u32,4,(0u+r6),8135964u,6682178u);
ST(u32,4,(4u+r6),8136392u,6682184u);
ST(u32,4,(0u+r5),8136404u,6682191u);
ST(u32,4,(32u+r4),1u,6682198u);
{u32 x=LD(u32,4,(812u+r6),6682206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547488u),0u,6682213u);
if((cf|zf))goto L65f696;
L65f671:steps+=4;
r0=LD(u32,4,(808u+r6),6682225u);
r7=LD(u32,4,(0u+r0),6682231u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f682;
L65f67d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6682242u,6682237u);r4=p;pc=t;goto out;}
L65f682:steps+=4;
r7=LD(u32,4,(12u+r7),6682242u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6682245u);r4=p;}
r1=r6;
{u32 t=5496176u,p=r4-4;ST(u32,4,p,6682253u,6682248u);r4=p;pc=t;goto out;}
L65f68d:steps+=2;
{u32 x=LD(u32,4,(812u+r6),6682253u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6682225u;goto out_flags;}goto L65f671;}
L65f696:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682262u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,6682268u,6682263u);r4=p;pc=t;goto out;}
L65f69c:steps+=1;
{u32 t=6673520u,p=r4-4;ST(u32,4,p,6682273u,6682268u);r4=p;pc=t;goto out;}
L65f6a1:steps+=2;
r1=r5;
{u32 t=7119872u,p=r4-4;ST(u32,4,p,6682280u,6682275u);r4=p;pc=t;goto out;}
L65f6a8:steps+=3;
r1=LD(u32,4,(1880u+r6),6682280u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f6bb;
L65f6b2:steps+=4;
r0=LD(u32,4,(0u+r1),6682290u);
r2=LD(u32,4,(24u+r0),6682292u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6682295u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6682299u,6682297u);r4=p;pc=t;goto out;}
L65f6bb:steps+=3;
r1=LD(u32,4,(1888u+r6),6682299u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f6cd;
L65f6c5:steps+=4;
r0=LD(u32,4,(0u+r1),6682309u);
r2=LD(u32,4,(0u+r0),6682311u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6682313u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6682317u,6682315u);r4=p;pc=t;goto out;}
L65f6cd:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682317u);r4=p;}
{u32 t=LD(u32,4,(7962784u),6682319u),p=r4-4;ST(u32,4,p,6682325u,6682319u);r4=p;pc=t;goto out;}
L65f6d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682325u);r4=p;}
{u32 x=8135128u,p=r4-4;ST(u32,4,p,x,6682326u);r4=p;}
{u32 t=LD(u32,4,(7963712u),6682331u),p=r4-4;ST(u32,4,p,6682337u,6682331u);r4=p;pc=t;goto out;}
L65f6e1:steps+=3;
r1=r5;
ST(u8,1,(32u+r4),0u,6682339u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,6682349u,6682344u);r4=p;pc=t;goto out;}
L65f6ed:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6682351u);
{u32 t=5314240u,p=r4-4;ST(u32,4,p,6682364u,6682359u);r4=p;pc=t;goto out;}
L65f6fc:steps+=8;
r1=LD(u32,4,(24u+r4),6682364u);
ST(u32,4,(0u+X->fs),r1,6682368u);
{u32 x=LD(u32,4,r4,6682375u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6682376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6682377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6682378u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6682382u);r4+=4;goto out;}
L65f710:steps+=1;
{pc=LD(u32,4,r4,6682384u);r4+=4;goto out;}
L65f746:steps+=1;
{pc=LD(u32,4,r4,6682438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6682448u:goto L65f750;
case 6682460u:goto L65f75c;
case 6682480u:goto L65f770;
case 6682489u:goto L65f779;
case 6682502u:goto L65f786;
case 6682503u:goto L65f787;
case 6682512u:goto L65f790;
case 6682527u:goto L65f79f;
case 6682536u:goto L65f7a8;
case 6682554u:goto L65f7ba;
case 6682581u:goto L65f7d5;
case 6682585u:goto L65f7d9;
case 6682588u:goto L65f7dc;
case 6682600u:goto L65f7e8;
case 6682614u:goto L65f7f6;
case 6682617u:goto L65f7f9;
case 6682625u:goto L65f801;
case 6682629u:goto L65f805;
case 6682638u:goto L65f80e;
case 6682647u:goto L65f817;
case 6682652u:goto L65f81c;
case 6682677u:goto L65f835;
case 6682682u:goto L65f83a;
case 6682702u:goto L65f84e;
case 6682706u:goto L65f852;
case 6682713u:goto L65f859;
case 6682728u:goto L65f868;
case 6682732u:goto L65f86c;
case 6682745u:goto L65f879;
case 6682763u:goto L65f88b;
case 6682784u:goto L65f8a0;
default:goto out_flags;}
L65f750:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6682451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682452u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6682453u);r4=p;}
{u32 t=LD(u32,4,(7962776u),6682454u),p=r4-4;ST(u32,4,p,6682460u,6682454u);r4=p;pc=t;goto out;}
L65f75c:steps+=5;
r6=LD(u32,4,(44u+r4),6682460u);
r7=LD(u32,4,(7962864u),6682464u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6682470u);r4=p;}
ST(u32,4,(1896u+r6),r0,6682472u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6682480u,6682478u);r4=p;pc=t;goto out;}
L65f770:steps+=3;
r5=LD(u32,4,(7962852u),6682480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682486u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6682489u,6682487u);r4=p;pc=t;goto out;}
L65f779:steps+=2;
{u32 x=LD(u8,1,(833u+r6),6682489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f8a0;
L65f786:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6682502u);r4=p;}
L65f787:steps+=2;
{u32 x=LD(u8,1,(1176u+r6),6682503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f805;
L65f790:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6682512u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6682512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6682514u;if(X->exec(X->cpu,24,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6682514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6682520u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6682520u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L65f805;
L65f79f:steps+=2;
{u32 x=LD(u8,1,(1908u+r6),6682527u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f805;
L65f7a8:steps+=3;
r0=LD(u32,4,(1156u+r6),6682536u);
{u32 x=r0,y=(LD(u32,4,(1900u+r6),6682542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f88b;
L65f7ba:steps+=7;
r0=LD(u32,4,(1904u+r6),6682554u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1904u+r6),r0,6682573u);
if((sf^of))goto L65f7f9;
L65f7d5:steps+=2;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6682581u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6682585u,6682583u);r4=p;pc=t;goto out;}
L65f7d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682585u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6682588u,6682586u);r4=p;pc=t;goto out;}
L65f7dc:steps+=4;
r0=LD(u32,4,(0u+r6),6682588u);
r2=LD(u32,4,(416u+r0),6682590u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6682600u,6682598u);r4=p;pc=t;goto out;}
L65f7e8:steps+=3;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6682600u);r4=p;}
ST(u32,4,(1904u+r6),0u,6682602u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6682614u,6682612u);r4=p;pc=t;goto out;}
L65f7f6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682614u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6682617u,6682615u);r4=p;pc=t;goto out;}
L65f7f9:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6682617u);r4=p;}
{u32 t=LD(u32,4,(7962984u),6682619u),p=r4-4;ST(u32,4,p,6682625u,6682619u);r4=p;pc=t;goto out;}
L65f801:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f86c;
L65f805:steps+=2;
{u32 x=LD(u8,1,(8765628u),6682629u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f81c;
L65f80e:steps+=2;
{u32 x=LD(u32,4,(8765628u),6682638u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765628u),z,6682638u);}
{u32 t=r7,p=r4-4;ST(u32,4,p,6682647u,6682645u);r4=p;pc=t;goto out;}
L65f817:steps+=1;
ST(u32,4,(8765624u),r0,6682647u);
L65f81c:steps+=6;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6682652u);r4=p;}
{u32 x=5000u,p=r4-4;ST(u32,4,p,x,6682657u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6682662u);r4=p;}
{u32 x=8765624u,p=r4-4;ST(u32,4,p,x,6682664u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6682669u);r4=p;}
{u32 t=LD(u32,4,(7963716u),6682671u),p=r4-4;ST(u32,4,p,6682677u,6682671u);r4=p;pc=t;goto out;}
L65f835:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f86c;
L65f83a:steps+=8;
r3=LD(u32,4,(7963600u),6682682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682688u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682689u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682693u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682699u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6682702u,6682700u);r4=p;pc=t;goto out;}
L65f84e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f86c;
L65f852:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6682706u),y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65f879;
L65f859:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6682713u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682715u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682717u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6682719u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6682725u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6682728u,6682726u);r4=p;pc=t;goto out;}
L65f868:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6682706u;goto out_flags;}goto L65f852;}
L65f86c:steps+=2;
{u32 x=LD(u8,1,(833u+r6),6682732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6682503u;goto out_flags;}goto L65f787;}
L65f879:steps+=7;
{u32 x=LD(u32,4,r4,6682745u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6682746u);r4+=4;r7=x;}
ST(u32,4,(1892u+r6),0u,6682747u);
{u32 x=LD(u32,4,r4,6682757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6682758u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6682762u);r4+=4;goto out;}
L65f88b:steps+=3;
ST(u32,4,(1904u+r6),0u,6682763u);
ST(u32,4,(1900u+r6),r0,6682773u);
{if(steps>=X->end){pc=6682629u;goto out_flags;}goto L65f805;}
L65f8a0:steps+=6;
{u32 x=LD(u32,4,r4,6682784u);r4+=4;r7=x;}
ST(u32,4,(1892u+r6),0u,6682785u);
{u32 x=LD(u32,4,r4,6682795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6682796u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6682800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65f8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6682816u:goto L65f8c0;
case 6682873u:goto L65f8f9;
case 6682883u:goto L65f903;
case 6682898u:goto L65f912;
case 6682904u:goto L65f918;
case 6682906u:goto L65f91a;
case 6682908u:goto L65f91c;
case 6682922u:goto L65f92a;
case 6682931u:goto L65f933;
case 6682954u:goto L65f94a;
case 6682980u:goto L65f964;
case 6682991u:goto L65f96f;
case 6683001u:goto L65f979;
case 6683004u:goto L65f97c;
case 6683034u:goto L65f99a;
case 6683044u:goto L65f9a4;
case 6683047u:goto L65f9a7;
case 6683073u:goto L65f9c1;
case 6683212u:goto L65fa4c;
case 6683356u:goto L65fadc;
case 6683509u:goto L65fb75;
case 6683520u:goto L65fb80;
case 6683531u:goto L65fb8b;
case 6683537u:goto L65fb91;
case 6683543u:goto L65fb97;
case 6683549u:goto L65fb9d;
case 6683560u:goto L65fba8;
case 6683566u:goto L65fbae;
case 6683577u:goto L65fbb9;
case 6683588u:goto L65fbc4;
case 6683594u:goto L65fbca;
case 6683600u:goto L65fbd0;
case 6683611u:goto L65fbdb;
case 6683622u:goto L65fbe6;
case 6683633u:goto L65fbf1;
case 6683644u:goto L65fbfc;
case 6683655u:goto L65fc07;
case 6683666u:goto L65fc12;
case 6683677u:goto L65fc1d;
case 6683688u:goto L65fc28;
case 6683699u:goto L65fc33;
case 6683705u:goto L65fc39;
case 6683711u:goto L65fc3f;
case 6683717u:goto L65fc45;
case 6683728u:goto L65fc50;
case 6683739u:goto L65fc5b;
case 6683745u:goto L65fc61;
case 6683756u:goto L65fc6c;
case 6683762u:goto L65fc72;
case 6683773u:goto L65fc7d;
case 6683779u:goto L65fc83;
case 6683785u:goto L65fc89;
case 6683791u:goto L65fc8f;
case 6683797u:goto L65fc95;
case 6683803u:goto L65fc9b;
case 6683809u:goto L65fca1;
case 6683815u:goto L65fca7;
case 6683821u:goto L65fcad;
case 6683827u:goto L65fcb3;
case 6683838u:goto L65fcbe;
case 6683844u:goto L65fcc4;
case 6683855u:goto L65fccf;
case 6683861u:goto L65fcd5;
case 6683867u:goto L65fcdb;
case 6683878u:goto L65fce6;
case 6683889u:goto L65fcf1;
case 6683900u:goto L65fcfc;
case 6683911u:goto L65fd07;
default:goto out_flags;}
L65f8c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6682816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682822u);r4=p;}
{u32 x=7948171u,p=r4-4;ST(u32,4,p,x,6682824u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6682829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682835u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6682839u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6682840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6682841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6682842u);r4=p;}
r0=LD(u32,4,(8474856u),6682843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682850u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6682855u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(1880u+r5),6682865u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65f92a;
L65f8f9:steps+=2;
{u32 x=784u,p=r4-4;ST(u32,4,p,x,6682873u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6682883u,6682878u);r4=p;pc=t;goto out;}
L65f903:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6682886u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,6682892u);
if(zf)goto L65f91a;
L65f912:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682898u);r4=p;}
{u32 t=6748656u,p=r4-4;ST(u32,4,p,6682904u,6682899u);r4=p;pc=t;goto out;}
L65f918:steps+=1;
goto L65f91c;
L65f91a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65f91c:steps+=2;
ST(u32,4,(104u+r4),4294967295u,6682908u);
ST(u32,4,(1880u+r5),r0,6682916u);
L65f92a:steps+=2;
r6=(64u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,6682931u,6682926u);r4=p;pc=t;goto out;}
L65f933:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682931u);r4=p;}
r7=8055576u;
r6=(40u+r4);
ST(u32,4,(108u+r4),1u,6682941u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,6682954u,6682949u);r4=p;pc=t;goto out;}
L65f94a:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6682957u);r4=p;}
ST(u8,1,(108u+r4),2u,6682959u);
r1=LD(u32,4,(1880u+r5),6682964u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6682970u);r4=p;}
{u32 x=r1,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682974u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6682980u,6682975u);r4=p;pc=t;goto out;}
L65f964:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),6682985u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65f97c;
L65f96f:steps+=3;
r0=LD(u32,4,(40u+r4),6682991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6682995u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6683001u,6682996u);r4=p;pc=t;goto out;}
L65f979:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f97c:steps+=6;
ST(u32,4,(104u+r4),4294967295u,6683004u);
{u32 x=LD(u32,4,(88u+r4),6683012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,6683016u);
ST(u32,4,(56u+r4),r3,6683024u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6683028u);
if(cf)goto L65f9a7;
L65f99a:steps+=3;
r1=LD(u32,4,(68u+r4),6683034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683038u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6683044u,6683039u);r4=p;pc=t;goto out;}
L65f9a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65f9a7:steps+=7;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6683051u);r4=p;}
r6=6681760u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=6681776u;
ST(u32,4,(28u+r4),r3,6683064u);
{u32 t=6692928u,p=r4-4;ST(u32,4,p,6683073u,6683068u);r4=p;pc=t;goto out;}
L65f9c1:steps+=64;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6683074u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683075u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683076u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683079u);r4=p;}
r0=6681728u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683085u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683088u);r4=p;}
r0=6681744u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683094u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683097u);r4=p;}
r0=6681696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683103u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683106u);r4=p;}
r0=6681712u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683112u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683115u);r4=p;}
r0=6690144u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683121u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683124u);r4=p;}
r0=6689904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683130u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683133u);r4=p;}
r0=6689744u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683139u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683142u);r4=p;}
r0=6685664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683148u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683151u);r4=p;}
r0=6685536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683157u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683160u);r4=p;}
r0=6684736u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683166u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683169u);r4=p;}
r0=6686384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683175u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683178u);r4=p;}
r0=6685920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683184u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683187u);r4=p;}
r0=6685776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683193u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683196u);r4=p;}
r0=6686240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683202u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683205u);r4=p;}
r0=6684848u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683211u);r4=p;}
L65fa4c:steps+=64;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683214u);r4=p;}
r0=6685408u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683220u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683223u);r4=p;}
r0=6692448u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683229u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683232u);r4=p;}
r0=6692304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683238u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683241u);r4=p;}
r0=6692208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683247u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683250u);r4=p;}
r0=6692032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683256u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683259u);r4=p;}
r0=6683936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683265u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683268u);r4=p;}
r0=6691376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683274u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683277u);r4=p;}
r0=6690976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683283u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683286u);r4=p;}
r0=6690304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683292u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683295u);r4=p;}
r0=6687584u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683301u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683304u);r4=p;}
r0=6688208u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683310u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683313u);r4=p;}
r0=6688272u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683319u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683322u);r4=p;}
r0=6688112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683328u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683331u);r4=p;}
r0=6688048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683337u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683340u);r4=p;}
r0=6689392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683346u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683349u);r4=p;}
r0=6689088u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683355u);r4=p;}
L65fadc:steps+=64;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683358u);r4=p;}
r0=6688352u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683364u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683367u);r4=p;}
r0=6689024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683373u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683376u);r4=p;}
r0=6717664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683382u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683385u);r4=p;}
r0=6687312u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683391u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683394u);r4=p;}
r0=6687696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683400u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683403u);r4=p;}
r0=6687136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683409u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683412u);r4=p;}
r0=6686832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683418u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683421u);r4=p;}
r0=5565632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683427u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683430u);r4=p;}
r0=5563376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683436u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683439u);r4=p;}
r0=5557600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683445u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683448u);r4=p;}
r0=5511200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683454u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683457u);r4=p;}
r0=5510544u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683463u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683466u);r4=p;}
r0=6717696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683472u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683475u);r4=p;}
r0=5561984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683481u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683484u);r4=p;}
r0=5561600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683490u);r4=p;}
r1=(412u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6683498u);r4=p;}
r1=8135148u;
{u32 t=6693472u,p=r4-4;ST(u32,4,p,6683509u,6683504u);r4=p;pc=t;goto out;}
L65fb75:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683509u);r4=p;}
r1=8135160u;
{u32 t=6693472u,p=r4-4;ST(u32,4,p,6683520u,6683515u);r4=p;pc=t;goto out;}
L65fb80:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683520u);r4=p;}
r1=8135172u;
{u32 t=6693808u,p=r4-4;ST(u32,4,p,6683531u,6683526u);r4=p;pc=t;goto out;}
L65fb8b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683531u);r4=p;}
{u32 t=6694144u,p=r4-4;ST(u32,4,p,6683537u,6683532u);r4=p;pc=t;goto out;}
L65fb91:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683537u);r4=p;}
{u32 t=6694480u,p=r4-4;ST(u32,4,p,6683543u,6683538u);r4=p;pc=t;goto out;}
L65fb97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683543u);r4=p;}
{u32 t=6694816u,p=r4-4;ST(u32,4,p,6683549u,6683544u);r4=p;pc=t;goto out;}
L65fb9d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683549u);r4=p;}
r1=8135236u;
{u32 t=6693808u,p=r4-4;ST(u32,4,p,6683560u,6683555u);r4=p;pc=t;goto out;}
L65fba8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683560u);r4=p;}
{u32 t=6695152u,p=r4-4;ST(u32,4,p,6683566u,6683561u);r4=p;pc=t;goto out;}
L65fbae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683566u);r4=p;}
r1=8135272u;
{u32 t=6692576u,p=r4-4;ST(u32,4,p,6683577u,6683572u);r4=p;pc=t;goto out;}
L65fbb9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683577u);r4=p;}
r1=8135292u;
{u32 t=6692576u,p=r4-4;ST(u32,4,p,6683588u,6683583u);r4=p;pc=t;goto out;}
L65fbc4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683588u);r4=p;}
{u32 t=6695488u,p=r4-4;ST(u32,4,p,6683594u,6683589u);r4=p;pc=t;goto out;}
L65fbca:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683594u);r4=p;}
{u32 t=6695824u,p=r4-4;ST(u32,4,p,6683600u,6683595u);r4=p;pc=t;goto out;}
L65fbd0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683600u);r4=p;}
r7=8135336u;
{u32 t=6696160u,p=r4-4;ST(u32,4,p,6683611u,6683606u);r4=p;pc=t;goto out;}
L65fbdb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683611u);r4=p;}
r7=8092520u;
{u32 t=6696496u,p=r4-4;ST(u32,4,p,6683622u,6683617u);r4=p;pc=t;goto out;}
L65fbe6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683622u);r4=p;}
r7=8135348u;
{u32 t=6696496u,p=r4-4;ST(u32,4,p,6683633u,6683628u);r4=p;pc=t;goto out;}
L65fbf1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683633u);r4=p;}
r7=8135360u;
{u32 t=6696496u,p=r4-4;ST(u32,4,p,6683644u,6683639u);r4=p;pc=t;goto out;}
L65fbfc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683644u);r4=p;}
r7=8135368u;
{u32 t=6696496u,p=r4-4;ST(u32,4,p,6683655u,6683650u);r4=p;pc=t;goto out;}
L65fc07:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683655u);r4=p;}
r7=8135380u;
{u32 t=6696832u,p=r4-4;ST(u32,4,p,6683666u,6683661u);r4=p;pc=t;goto out;}
L65fc12:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683666u);r4=p;}
r7=8135396u;
{u32 t=6697168u,p=r4-4;ST(u32,4,p,6683677u,6683672u);r4=p;pc=t;goto out;}
L65fc1d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683677u);r4=p;}
r7=8135408u;
{u32 t=6697168u,p=r4-4;ST(u32,4,p,6683688u,6683683u);r4=p;pc=t;goto out;}
L65fc28:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683688u);r4=p;}
r7=8135420u;
{u32 t=6696832u,p=r4-4;ST(u32,4,p,6683699u,6683694u);r4=p;pc=t;goto out;}
L65fc33:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683699u);r4=p;}
{u32 t=6697504u,p=r4-4;ST(u32,4,p,6683705u,6683700u);r4=p;pc=t;goto out;}
L65fc39:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683705u);r4=p;}
{u32 t=6697840u,p=r4-4;ST(u32,4,p,6683711u,6683706u);r4=p;pc=t;goto out;}
L65fc3f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683711u);r4=p;}
{u32 t=6698176u,p=r4-4;ST(u32,4,p,6683717u,6683712u);r4=p;pc=t;goto out;}
L65fc45:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683717u);r4=p;}
r7=8135484u;
{u32 t=6696496u,p=r4-4;ST(u32,4,p,6683728u,6683723u);r4=p;pc=t;goto out;}
L65fc50:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683728u);r4=p;}
r7=8135504u;
{u32 t=6696160u,p=r4-4;ST(u32,4,p,6683739u,6683734u);r4=p;pc=t;goto out;}
L65fc5b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683739u);r4=p;}
{u32 t=6698512u,p=r4-4;ST(u32,4,p,6683745u,6683740u);r4=p;pc=t;goto out;}
L65fc61:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683745u);r4=p;}
r7=8135532u;
{u32 t=6698848u,p=r4-4;ST(u32,4,p,6683756u,6683751u);r4=p;pc=t;goto out;}
L65fc6c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683756u);r4=p;}
{u32 t=6699184u,p=r4-4;ST(u32,4,p,6683762u,6683757u);r4=p;pc=t;goto out;}
L65fc72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683762u);r4=p;}
r7=8135564u;
{u32 t=6698848u,p=r4-4;ST(u32,4,p,6683773u,6683768u);r4=p;pc=t;goto out;}
L65fc7d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683773u);r4=p;}
{u32 t=6699520u,p=r4-4;ST(u32,4,p,6683779u,6683774u);r4=p;pc=t;goto out;}
L65fc83:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683779u);r4=p;}
{u32 t=6699856u,p=r4-4;ST(u32,4,p,6683785u,6683780u);r4=p;pc=t;goto out;}
L65fc89:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683785u);r4=p;}
{u32 t=6700192u,p=r4-4;ST(u32,4,p,6683791u,6683786u);r4=p;pc=t;goto out;}
L65fc8f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683791u);r4=p;}
{u32 t=6700528u,p=r4-4;ST(u32,4,p,6683797u,6683792u);r4=p;pc=t;goto out;}
L65fc95:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683797u);r4=p;}
{u32 t=6700864u,p=r4-4;ST(u32,4,p,6683803u,6683798u);r4=p;pc=t;goto out;}
L65fc9b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683803u);r4=p;}
{u32 t=6701200u,p=r4-4;ST(u32,4,p,6683809u,6683804u);r4=p;pc=t;goto out;}
L65fca1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683809u);r4=p;}
{u32 t=6701536u,p=r4-4;ST(u32,4,p,6683815u,6683810u);r4=p;pc=t;goto out;}
L65fca7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683815u);r4=p;}
{u32 t=6701872u,p=r4-4;ST(u32,4,p,6683821u,6683816u);r4=p;pc=t;goto out;}
L65fcad:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683821u);r4=p;}
{u32 t=6702208u,p=r4-4;ST(u32,4,p,6683827u,6683822u);r4=p;pc=t;goto out;}
L65fcb3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683827u);r4=p;}
r7=8135776u;
{u32 t=6702544u,p=r4-4;ST(u32,4,p,6683838u,6683833u);r4=p;pc=t;goto out;}
L65fcbe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683838u);r4=p;}
{u32 t=6702880u,p=r4-4;ST(u32,4,p,6683844u,6683839u);r4=p;pc=t;goto out;}
L65fcc4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683844u);r4=p;}
r7=8135804u;
{u32 t=6702544u,p=r4-4;ST(u32,4,p,6683855u,6683850u);r4=p;pc=t;goto out;}
L65fccf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683855u);r4=p;}
{u32 t=6703216u,p=r4-4;ST(u32,4,p,6683861u,6683856u);r4=p;pc=t;goto out;}
L65fcd5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683861u);r4=p;}
{u32 t=6703552u,p=r4-4;ST(u32,4,p,6683867u,6683862u);r4=p;pc=t;goto out;}
L65fcdb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683867u);r4=p;}
r7=8051552u;
{u32 t=6703888u,p=r4-4;ST(u32,4,p,6683878u,6683873u);r4=p;pc=t;goto out;}
L65fce6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683878u);r4=p;}
r7=8051564u;
{u32 t=6698848u,p=r4-4;ST(u32,4,p,6683889u,6683884u);r4=p;pc=t;goto out;}
L65fcf1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683889u);r4=p;}
r7=8051576u;
{u32 t=6703888u,p=r4-4;ST(u32,4,p,6683900u,6683895u);r4=p;pc=t;goto out;}
L65fcfc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683900u);r4=p;}
r7=8051588u;
{u32 t=6698848u,p=r4-4;ST(u32,4,p,6683911u,6683906u);r4=p;pc=t;goto out;}
L65fd07:steps+=10;
r1=LD(u32,4,(96u+r4),6683911u);
ST(u32,4,(0u+X->fs),r1,6683915u);
{u32 x=LD(u32,4,r4,6683922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6683923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6683924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6683925u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6683926u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6683929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6683930u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65fd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6683936u:goto L65fd20;
default:goto out_flags;}
L65fd20:steps+=1;
{pc=5536624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65fd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6683952u:goto L65fd30;
case 6684016u:goto L65fd70;
case 6684035u:goto L65fd83;
case 6684048u:goto L65fd90;
case 6684067u:goto L65fda3;
case 6684098u:goto L65fdc2;
case 6684128u:goto L65fde0;
case 6684149u:goto L65fdf5;
case 6684159u:goto L65fdff;
case 6684225u:goto L65fe41;
case 6684243u:goto L65fe53;
case 6684261u:goto L65fe65;
case 6684282u:goto L65fe7a;
case 6684294u:goto L65fe86;
case 6684312u:goto L65fe98;
case 6684328u:goto L65fea8;
case 6684342u:goto L65feb6;
case 6684352u:goto L65fec0;
case 6684365u:goto L65fecd;
case 6684374u:goto L65fed6;
case 6684397u:goto L65feed;
case 6684423u:goto L65ff07;
case 6684479u:goto L65ff3f;
case 6684492u:goto L65ff4c;
case 6684528u:goto L65ff70;
case 6684534u:goto L65ff76;
case 6684544u:goto L65ff80;
case 6684550u:goto L65ff86;
default:goto out_flags;}
L65fd30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6683952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6683958u);r4=p;}
{u32 x=7939334u,p=r4-4;ST(u32,4,p,x,6683960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6683965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683971u);r4=p;}
{u32 x=r4,y=(504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6683978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6683979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6683980u);r4=p;}
r0=LD(u32,4,(8474856u),6683981u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6683988u);r4=p;}
r0=(520u+r4);
ST(u32,4,(0u+X->fs),r0,6683996u);
r7=r1;
r6=LD(u32,4,(8u+r5),6684004u);
{u32 x=r6,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ff07;
L65fd70:steps+=3;
r0=LD(u32,4,(800u+r7),6684016u);
{u32 x=LD(u8,1,(262u+r0),6684022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ff07;
L65fd83:steps+=2;
{u32 x=LD(u8,1,(504u+r0),6684035u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65feed;
L65fd90:steps+=4;
r3=LD(u32,4,(136u+r0),6684048u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684061u);r4=p;}
{u32 t=6973232u,p=r4-4;ST(u32,4,p,6684067u,6684062u);r4=p;pc=t;goto out;}
L65fda3:steps+=5;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684074u);r4=p;}
r1=(304u+r4);
ST(u32,4,(532u+r4),0u,6684082u);
{u32 t=7119440u,p=r4-4;ST(u32,4,p,6684098u,6684093u);r4=p;pc=t;goto out;}
L65fdc2:steps+=8;
r2=LD(u32,4,(196u+r7),6684098u);
r0=LD(u32,4,(192u+r7),6684104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684111u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6684112u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6684114u);r4=p;}
r1=(180u+r4);
{u32 t=5356864u,p=r4-4;ST(u32,4,p,6684128u,6684123u);r4=p;pc=t;goto out;}
L65fde0:steps+=6;
r1=LD(u32,4,(800u+r7),6684128u);
r2=LD(u32,4,(0u+r1),6684134u);
r2=LD(u32,4,(12u+r2),6684136u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684146u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6684149u,6684147u);r4=p;pc=t;goto out;}
L65fdf5:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684153u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,6684159u,6684154u);r4=p;pc=t;goto out;}
L65fdff:steps+=14;
r1=(164u+r4);
r2=(20u+r4);
ST(u32,4,(20u+r4),8150988u,6684170u);
ST(u32,4,(156u+r4),r1,6684178u);
ST(u32,4,(372u+r4),r2,6684185u);
ST(u8,1,(528u+r4),1u,6684192u);
r0=LD(u32,4,(196u+r7),6684200u);
r1=LD(u32,4,(192u+r7),6684206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684213u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6684214u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6684216u);r4=p;}
r1=r2;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,6684225u,6684220u);r4=p;pc=t;goto out;}
L65fe41:steps+=6;
r1=LD(u32,4,(800u+r7),6684225u);
r2=LD(u32,4,(0u+r1),6684231u);
r2=LD(u32,4,(12u+r2),6684233u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684240u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6684243u,6684241u);r4=p;pc=t;goto out;}
L65fe53:steps+=6;
r1=LD(u32,4,(800u+r7),6684243u);
r0=LD(u32,4,(0u+r1),6684249u);
r0=LD(u32,4,(48u+r0),6684251u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684258u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6684261u,6684259u);r4=p;pc=t;goto out;}
L65fe65:steps+=6;
r1=LD(u32,4,(800u+r7),6684261u);
r2=LD(u32,4,(0u+r1),6684267u);
r2=LD(u32,4,(32u+r2),6684269u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684279u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6684282u,6684280u);r4=p;pc=t;goto out;}
L65fe7a:steps+=2;
r6=(164u+r4);
{u32 t=6973520u,p=r4-4;ST(u32,4,p,6684294u,6684289u);r4=p;pc=t;goto out;}
L65fe86:steps+=6;
r1=LD(u32,4,(800u+r7),6684294u);
r0=LD(u32,4,(0u+r1),6684300u);
r0=LD(u32,4,(16u+r0),6684302u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6684309u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6684312u,6684310u);r4=p;pc=t;goto out;}
L65fe98:steps+=6;
r1=LD(u32,4,(800u+r7),6684312u);
r2=LD(u32,4,(0u+r1),6684318u);
r2=LD(u32,4,(16u+r2),6684320u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684325u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6684328u,6684326u);r4=p;pc=t;goto out;}
L65fea8:steps+=5;
r1=LD(u32,4,(800u+r7),6684328u);
r0=LD(u32,4,(0u+r1),6684334u);
r2=LD(u32,4,(32u+r0),6684336u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6684339u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6684342u,6684340u);r4=p;pc=t;goto out;}
L65feb6:steps+=2;
{u32 x=LD(u8,1,(376u+r4),6684342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65fecd;
L65fec0:steps+=4;
r1=LD(u32,4,(1880u+r7),6684352u);
r0=LD(u32,4,(0u+r1),6684358u);
r2=LD(u32,4,(48u+r0),6684360u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6684365u,6684363u);r4=p;pc=t;goto out;}
L65fecd:steps+=2;
r1=(20u+r4);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,6684374u,6684369u);r4=p;pc=t;goto out;}
L65fed6:steps+=3;
r1=(164u+r4);
ST(u32,4,(528u+r4),4294967295u,6684381u);
{u32 t=4244592u,p=r4-4;ST(u32,4,p,6684397u,6684392u);r4=p;pc=t;goto out;}
L65feed:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(520u+r4),6684399u);
ST(u32,4,(0u+X->fs),r1,6684406u);
{u32 x=LD(u32,4,r4,6684413u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6684414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6684415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6684416u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6684419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6684420u);r4+=8;goto out;}
L65ff07:steps+=14;
r0=LD(u32,4,(8547524u),6684423u);
r0=LD(u32,4,(120u+r0),6684428u);
r2=LD(u32,4,(8u+r0),6684431u);
ST(u32,4,(0u+r2),4u,6684434u);
ST(u32,4,(8u+r2),r6,6684440u);
{u32 x=LD(u32,4,(8u+r0),6684443u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6684443u);}
r2=LD(u32,4,(1840u+r7),6684447u);
r2=LD(u32,4,(32u+r2),6684453u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6684456u);r4=p;}
r1=(1840u+r7);
{u32 x=8135504u,p=r4-4;ST(u32,4,p,x,6684464u);r4=p;}
r0=(388u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684476u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6684479u,6684477u);r4=p;pc=t;goto out;}
L65ff3f:steps+=3;
r0=(380u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684486u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,6684492u,6684487u);r4=p;pc=t;goto out;}
L65ff4c:steps+=9;
r1=LD(u32,4,(520u+r4),6684492u);
ST(u32,4,(0u+X->fs),r1,6684499u);
{u32 x=LD(u32,4,r4,6684506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6684507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6684508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6684509u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6684512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6684513u);r4+=8;goto out;}
L65ff70:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684528u);r4=p;}
{u32 t=4244592u,p=r4-4;ST(u32,4,p,6684534u,6684529u);r4=p;pc=t;goto out;}
L65ff76:steps+=2;
{u32 x=LD(u32,4,r4,6684534u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6684535u);r4+=4;goto out;}
L65ff80:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684544u);r4=p;}
{u32 t=5355728u,p=r4-4;ST(u32,4,p,6684550u,6684545u);r4=p;pc=t;goto out;}
L65ff86:steps+=2;
{u32 x=LD(u32,4,r4,6684550u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6684551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ff90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6684560u:goto L65ff90;
default:goto out_flags;}
L65ff90:steps+=1;
{pc=5537312u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6684576u:goto L65ffa0;
case 6684604u:goto L65ffbc;
case 6684612u:goto L65ffc4;
case 6684617u:goto L65ffc9;
case 6684632u:goto L65ffd8;
case 6684644u:goto L65ffe4;
case 6684653u:goto L65ffed;
default:goto out_flags;}
L65ffa0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684576u);r4=p;}
r6=LD(u32,4,(8u+r4),6684577u);
r0=LD(u32,4,(20u+r6),6684581u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6684584u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6684585u);r4=p;}
{u32 x=8135844u,p=r4-4;ST(u32,4,p,x,6684587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684592u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6684595u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6684604u,6684599u);r4=p;pc=t;goto out;}
L65ffbc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),6684606u);
if(!zf)goto L65ffe4;
L65ffc4:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6684612u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65ffd8;
L65ffc9:steps+=4;
r2=LD(u32,4,(1880u+r7),6684617u);
r0=LD(u32,4,(4u+r2),6684623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684626u);r4=p;}
{u32 t=7309984u,p=r4-4;ST(u32,4,p,6684632u,6684627u);r4=p;pc=t;goto out;}
L65ffd8:steps+=4;
ST(u8,1,(1884u+r7),1u,6684632u);
{u32 x=LD(u32,4,r4,6684639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6684640u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6684641u);r4+=12;goto out;}
L65ffe4:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684645u);r4=p;}
r1=r7;
{u32 t=5326864u,p=r4-4;ST(u32,4,p,6684653u,6684648u);r4=p;pc=t;goto out;}
L65ffed:steps+=3;
{u32 x=LD(u32,4,r4,6684653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6684654u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6684655u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6684672u:goto L660000;
case 6684686u:goto L66000e;
case 6684694u:goto L660016;
case 6684699u:goto L66001b;
case 6684704u:goto L660020;
case 6684709u:goto L660025;
case 6684717u:goto L66002d;
case 6684722u:goto L660032;
default:goto out_flags;}
L660000:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684672u);r4=p;}
r6=LD(u32,4,(8u+r4),6684673u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6684677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684678u);r4=p;}
r7=r1;
{u32 t=7559555u,p=r4-4;ST(u32,4,p,6684686u,6684681u);r4=p;pc=t;goto out;}
L66000e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660032;
L660016:steps+=2;
{u32 x=r6,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660032;
L66001b:steps+=2;
{u32 x=r6,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660032;
L660020:steps+=2;
{u32 x=r6,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660032;
L660025:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684709u);r4=p;}
r1=r7;
{u32 t=5536576u,p=r4-4;ST(u32,4,p,6684717u,6684712u);r4=p;pc=t;goto out;}
L66002d:steps+=3;
{u32 x=LD(u32,4,r4,6684717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6684718u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6684719u);r4+=8;goto out;}
L660032:steps+=4;
{u32 x=LD(u32,4,r4,6684722u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6684725u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6684726u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6684736u:goto L660040;
case 6684737u:goto L660041;
case 6684779u:goto L66006b;
case 6684782u:goto L66006e;
case 6684798u:goto L66007e;
case 6684804u:goto L660084;
case 6684820u:goto L660094;
default:goto out_flags;}
L660040:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6684736u);r4=p;}
{u32 x=7939275u,p=r4-4;ST(u32,4,p,x,6684738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6684743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6684750u);r4=p;}
r0=LD(u32,4,(8474856u),6684751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684758u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6684763u);
{u32 x=204u,p=r4-4;ST(u32,4,p,x,6684769u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6684779u,6684774u);r4=p;pc=t;goto out;}
L660041:steps+=1;
X->fpc=6684737u;X->fault=2;goto fault;
L66006b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66006e:steps+=4;
ST(u32,4,(4u+r4),r0,6684782u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6684788u);
if(zf)goto L660094;
L66007e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684798u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,6684804u,6684799u);r4=p;pc=t;goto out;}
L660084:steps+=5;
r1=LD(u32,4,(8u+r4),6684804u);
ST(u32,4,(0u+X->fs),r1,6684808u);
{u32 x=LD(u32,4,r4,6684815u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6684819u);r4+=4;goto out;}
L660094:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6684822u);
ST(u32,4,(0u+X->fs),r1,6684826u);
{u32 x=LD(u32,4,r4,6684833u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6684837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6600b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6684848u:goto L6600b0;
case 6684907u:goto L6600eb;
case 6684915u:goto L6600f3;
case 6684919u:goto L6600f7;
case 6684937u:goto L660109;
case 6684945u:goto L660111;
case 6684952u:goto L660118;
case 6684962u:goto L660122;
case 6684984u:goto L660138;
case 6685013u:goto L660155;
case 6685022u:goto L66015e;
case 6685035u:goto L66016b;
case 6685072u:goto L660190;
case 6685081u:goto L660199;
case 6685094u:goto L6601a6;
case 6685138u:goto L6601d2;
case 6685147u:goto L6601db;
case 6685160u:goto L6601e8;
case 6685244u:goto L66023c;
case 6685248u:goto L660240;
case 6685250u:goto L660242;
case 6685262u:goto L66024e;
case 6685273u:goto L660259;
case 6685283u:goto L660263;
case 6685286u:goto L660266;
case 6685302u:goto L660276;
case 6685309u:goto L66027d;
case 6685320u:goto L660288;
case 6685330u:goto L660292;
case 6685333u:goto L660295;
case 6685349u:goto L6602a5;
case 6685356u:goto L6602ac;
case 6685362u:goto L6602b2;
case 6685372u:goto L6602bc;
case 6685375u:goto L6602bf;
default:goto out_flags;}
L6600b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6684848u);r4=p;}
{u32 x=7929366u,p=r4-4;ST(u32,4,p,x,6684850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6684855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684861u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6684865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6684866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6684867u);r4=p;}
r0=LD(u32,4,(8474856u),6684868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6684875u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6684880u);
r0=LD(u32,4,(128u+r4),6684886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6684897u);
ST(u32,4,(24u+r4),r3,6684901u);
if(zf)goto L6600f7;
L6600eb:steps+=2;
r1=(40u+r0);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6684915u,6684910u);r4=p;pc=t;goto out;}
L6600f3:steps+=1;
ST(u32,4,(24u+r4),r0,6684915u);
L6600f7:steps+=4;
r0=LD(u32,4,(132u+r4),6684919u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r3,6684928u);
if(zf)goto L660118;
L660109:steps+=2;
r1=(40u+r0);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6684945u,6684940u);r4=p;pc=t;goto out;}
L660111:steps+=1;
ST(u32,4,(128u+r4),r0,6684945u);
L660118:steps+=2;
{u32 x=404u,p=r4-4;ST(u32,4,p,x,6684952u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6684962u,6684957u);r4=p;pc=t;goto out;}
L660122:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(132u+r4),r0,6684965u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r3,6684974u);
if(zf)goto L660240;
L660138:steps+=7;
r2=LD(u32,4,(152u+r4),6684984u);
r7=15u;
r0=r2;
ST(u32,4,(108u+r4),r7,6684998u);
ST(u32,4,(104u+r4),r3,6685002u);
ST(u8,1,(88u+r4),((r3>>0)&255u),6685006u);
r6=(1u+r0);
L660155:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6685013u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6685013u;goto out_flags;}goto L660155;}
L66015e:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685025u);r4=p;}
r1=(92u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6685035u,6685030u);r4=p;pc=t;goto out;}
L66016b:steps+=8;
r6=LD(u32,4,(148u+r4),6685035u);
ST(u8,1,(120u+r4),1u,6685042u);
r0=r6;
ST(u32,4,(80u+r4),r7,6685049u);
ST(u32,4,(20u+r4),1u,6685053u);
ST(u32,4,(76u+r4),r3,6685061u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6685065u);
r7=(1u+r0);
L660190:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6685072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6685072u;goto out_flags;}goto L660190;}
L660199:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685084u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6685094u,6685089u);r4=p;pc=t;goto out;}
L6601a6:steps+=8;
r6=LD(u32,4,(144u+r4),6685094u);
ST(u32,4,(120u+r4),2u,6685101u);
r0=r6;
ST(u32,4,(20u+r4),3u,6685111u);
ST(u32,4,(52u+r4),15u,6685119u);
ST(u32,4,(48u+r4),r3,6685127u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6685131u);
r7=(1u+r0);
L6601d2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6685138u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6685138u;goto out_flags;}goto L6601d2;}
L6601db:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685150u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6685160u,6685155u);r4=p;pc=t;goto out;}
L6601e8:steps+=21;
r0=LD(u32,4,(156u+r4),6685160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685167u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685172u);r4=p;}
r1=LD(u32,4,(148u+r4),6685173u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685184u);r4=p;}
r2=LD(u32,4,(148u+r4),6685185u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685196u);r4=p;}
r0=LD(u32,4,(144u+r4),6685197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685204u);r4=p;}
r1=LD(u32,4,(44u+r4),6685205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685210u);r4=p;}
ST(u32,4,(148u+r4),3u,6685211u);
r2=LD(u32,4,(160u+r4),6685222u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685229u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685230u);r4=p;}
ST(u32,4,(56u+r4),7u,6685231u);
{u32 t=6788768u,p=r4-4;ST(u32,4,p,6685244u,6685239u);r4=p;pc=t;goto out;}
L66023c:steps+=2;
r6=r0;
goto L660242;
L660240:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L660242:steps+=3;
{u32 x=LD(u8,1,(20u+r4),6685250u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(zf)goto L660276;
L66024e:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6685262u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6685262u);}
{u32 x=LD(u32,4,(52u+r4),6685267u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660266;
L660259:steps+=3;
r0=LD(u32,4,(32u+r4),6685273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685277u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6685283u,6685278u);r4=p;pc=t;goto out;}
L660263:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660266:steps+=3;
ST(u32,4,(52u+r4),15u,6685286u);
ST(u32,4,(48u+r4),r3,6685294u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6685298u);
L660276:steps+=2;
{u32 x=LD(u8,1,(20u+r4),6685302u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6602a5;
L66027d:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6685309u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6685309u);}
{u32 x=LD(u32,4,(80u+r4),6685314u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660295;
L660288:steps+=3;
r1=LD(u32,4,(60u+r4),6685320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6685330u,6685325u);r4=p;pc=t;goto out;}
L660292:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660295:steps+=3;
ST(u32,4,(80u+r4),15u,6685333u);
ST(u32,4,(76u+r4),r3,6685341u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6685345u);
L6602a5:steps+=2;
{u32 x=LD(u8,1,(20u+r4),6685349u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6602bf;
L6602ac:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6685356u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6602bf;
L6602b2:steps+=3;
r2=LD(u32,4,(88u+r4),6685362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6685366u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6685372u,6685367u);r4=p;pc=t;goto out;}
L6602bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6602bf:steps+=9;
r0=r6;
r1=LD(u32,4,(112u+r4),6685377u);
ST(u32,4,(0u+X->fs),r1,6685381u);
{u32 x=LD(u32,4,r4,6685388u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6685390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6685391u);r4+=4;r3=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685395u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6602e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685408u:goto L6602e0;
case 6685450u:goto L66030a;
case 6685462u:goto L660316;
case 6685481u:goto L660329;
case 6685492u:goto L660334;
case 6685511u:goto L660347;
default:goto out_flags;}
L6602e0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685408u);r4=p;}
{u32 x=7929243u,p=r4-4;ST(u32,4,p,x,6685410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685422u);r4=p;}
r0=LD(u32,4,(8474856u),6685423u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685430u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6685435u);
r0=LD(u32,4,(28u+r4),6685441u);
{u32 t=6672720u,p=r4-4;ST(u32,4,p,6685450u,6685445u);r4=p;pc=t;goto out;}
L66030a:steps+=3;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,6685450u);r4=p;}
r6=r0;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6685462u,6685457u);r4=p;pc=t;goto out;}
L660316:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6685465u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6685471u);
if(zf)goto L660347;
L660329:steps+=4;
r1=LD(u32,4,(24u+r4),6685481u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685485u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685486u);r4=p;}
{u32 t=6784304u,p=r4-4;ST(u32,4,p,6685492u,6685487u);r4=p;pc=t;goto out;}
L660334:steps+=6;
r1=LD(u32,4,(8u+r4),6685492u);
ST(u32,4,(0u+X->fs),r1,6685496u);
{u32 x=LD(u32,4,r4,6685503u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685504u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685508u);r4+=12;goto out;}
L660347:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6685513u);
ST(u32,4,(0u+X->fs),r1,6685517u);
{u32 x=LD(u32,4,r4,6685524u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685525u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685529u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685536u:goto L660360;
case 6685578u:goto L66038a;
case 6685590u:goto L660396;
case 6685609u:goto L6603a9;
case 6685620u:goto L6603b4;
case 6685639u:goto L6603c7;
default:goto out_flags;}
L660360:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685536u);r4=p;}
{u32 x=7929195u,p=r4-4;ST(u32,4,p,x,6685538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685550u);r4=p;}
r0=LD(u32,4,(8474856u),6685551u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685558u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6685563u);
r0=LD(u32,4,(28u+r4),6685569u);
{u32 t=6672720u,p=r4-4;ST(u32,4,p,6685578u,6685573u);r4=p;pc=t;goto out;}
L66038a:steps+=3;
{u32 x=400u,p=r4-4;ST(u32,4,p,x,6685578u);r4=p;}
r6=r0;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6685590u,6685585u);r4=p;pc=t;goto out;}
L660396:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6685593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6685599u);
if(zf)goto L6603c7;
L6603a9:steps+=4;
r1=LD(u32,4,(24u+r4),6685609u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685614u);r4=p;}
{u32 t=6785328u,p=r4-4;ST(u32,4,p,6685620u,6685615u);r4=p;pc=t;goto out;}
L6603b4:steps+=6;
r1=LD(u32,4,(8u+r4),6685620u);
ST(u32,4,(0u+X->fs),r1,6685624u);
{u32 x=LD(u32,4,r4,6685631u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685632u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685636u);r4+=12;goto out;}
L6603c7:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6685641u);
ST(u32,4,(0u+X->fs),r1,6685645u);
{u32 x=LD(u32,4,r4,6685652u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685653u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685657u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6603e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685664u:goto L6603e0;
case 6685707u:goto L66040b;
case 6685726u:goto L66041e;
case 6685732u:goto L660424;
case 6685748u:goto L660434;
default:goto out_flags;}
L6603e0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685664u);r4=p;}
{u32 x=7939227u,p=r4-4;ST(u32,4,p,x,6685666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6685678u);r4=p;}
r0=LD(u32,4,(8474856u),6685679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685686u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6685691u);
{u32 x=244u,p=r4-4;ST(u32,4,p,x,6685697u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6685707u,6685702u);r4=p;pc=t;goto out;}
L66040b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,6685710u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6685716u);
if(zf)goto L660434;
L66041e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685726u);r4=p;}
{u32 t=6783216u,p=r4-4;ST(u32,4,p,6685732u,6685727u);r4=p;pc=t;goto out;}
L660424:steps+=5;
r1=LD(u32,4,(8u+r4),6685732u);
ST(u32,4,(0u+X->fs),r1,6685736u);
{u32 x=LD(u32,4,r4,6685743u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685747u);r4+=4;goto out;}
L660434:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6685750u);
ST(u32,4,(0u+X->fs),r1,6685754u);
{u32 x=LD(u32,4,r4,6685761u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685776u:goto L660450;
case 6685818u:goto L66047a;
case 6685822u:goto L66047e;
case 6685827u:goto L660483;
case 6685829u:goto L660485;
case 6685839u:goto L66048f;
case 6685858u:goto L6604a2;
case 6685869u:goto L6604ad;
case 6685888u:goto L6604c0;
default:goto out_flags;}
L660450:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685776u);r4=p;}
{u32 x=7929147u,p=r4-4;ST(u32,4,p,x,6685778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685789u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685790u);r4=p;}
r0=LD(u32,4,(8474856u),6685791u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685798u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6685803u);
r0=LD(u32,4,(28u+r4),6685809u);
{u32 t=6672720u,p=r4-4;ST(u32,4,p,6685818u,6685813u);r4=p;pc=t;goto out;}
L66047a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660483;
L66047e:steps+=2;
r6=(4u+r0);
goto L660485;
L660483:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L660485:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,6685829u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6685839u,6685834u);r4=p;pc=t;goto out;}
L66048f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6685842u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6685848u);
if(zf)goto L6604c0;
L6604a2:steps+=4;
r1=LD(u32,4,(24u+r4),6685858u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685863u);r4=p;}
{u32 t=6785920u,p=r4-4;ST(u32,4,p,6685869u,6685864u);r4=p;pc=t;goto out;}
L6604ad:steps+=6;
r1=LD(u32,4,(8u+r4),6685869u);
ST(u32,4,(0u+X->fs),r1,6685873u);
{u32 x=LD(u32,4,r4,6685880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685881u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685885u);r4+=12;goto out;}
L6604c0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6685890u);
ST(u32,4,(0u+X->fs),r1,6685894u);
{u32 x=LD(u32,4,r4,6685901u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6685902u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6685906u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6604e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6685920u:goto L6604e0;
case 6685974u:goto L660516;
case 6685985u:goto L660521;
case 6685992u:goto L660528;
case 6686013u:goto L66053d;
case 6686027u:goto L66054b;
case 6686057u:goto L660569;
case 6686059u:goto L66056b;
case 6686061u:goto L66056d;
case 6686080u:goto L660580;
case 6686087u:goto L660587;
case 6686097u:goto L660591;
case 6686100u:goto L660594;
case 6686121u:goto L6605a9;
case 6686127u:goto L6605af;
case 6686136u:goto L6605b8;
case 6686140u:goto L6605bc;
case 6686145u:goto L6605c1;
case 6686147u:goto L6605c3;
case 6686157u:goto L6605cd;
case 6686176u:goto L6605e0;
case 6686189u:goto L6605ed;
case 6686210u:goto L660602;
default:goto out_flags;}
L6604e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6685920u);r4=p;}
{u32 x=7929094u,p=r4-4;ST(u32,4,p,x,6685922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6685927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685933u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6685937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6685938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6685939u);r4=p;}
r0=LD(u32,4,(8474856u),6685940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6685947u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6685952u);
r6=r1;
r0=LD(u32,4,(72u+r4),6685960u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6685968u);
if(zf)goto L660521;
L660516:steps+=3;
r7=LD(u32,4,(68u+r0),6685974u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6605af;
L660521:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6685985u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6685992u,6685987u);r4=p;pc=t;goto out;}
L660528:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r7,6685997u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),0u,6686003u);
if(zf)goto L66056b;
L66053d:steps+=3;
{u32 x=8049656u,p=r4-4;ST(u32,4,p,x,6686013u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6686027u,6686022u);r4=p;pc=t;goto out;}
L66054b:steps+=9;
r0=LD(u32,4,(800u+r6),6686027u);
r1=LD(u32,4,(92u+r0),6686033u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6686036u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6686038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6686040u);r4=p;}
r2=(36u+r4);
r0=r7;
r3=1u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,6686057u,6686052u);r4=p;pc=t;goto out;}
L660569:steps+=1;
goto L66056d;
L66056b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66056d:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),4294967295u,6686064u);
ST(u32,4,(1888u+r6),r0,6686072u);
if(zf)goto L6605a9;
L660580:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6686080u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660594;
L660587:steps+=3;
r2=LD(u32,4,(28u+r4),6686087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6686097u,6686092u);r4=p;pc=t;goto out;}
L660591:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660594:steps+=3;
ST(u32,4,(48u+r4),15u,6686100u);
ST(u32,4,(44u+r4),0u,6686108u);
ST(u8,1,(28u+r4),0u,6686116u);
L6605a9:steps+=1;
r7=LD(u32,4,(1888u+r6),6686121u);
L6605af:steps+=2;
r0=LD(u32,4,(76u+r4),6686127u);
{u32 t=6672720u,p=r4-4;ST(u32,4,p,6686136u,6686131u);r4=p;pc=t;goto out;}
L6605b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6605c1;
L6605bc:steps+=2;
r6=(16u+r0);
goto L6605c3;
L6605c1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6605c3:steps+=2;
{u32 x=320u,p=r4-4;ST(u32,4,p,x,6686147u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6686157u,6686152u);r4=p;pc=t;goto out;}
L6605cd:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,6686160u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),1u,6686166u);
if(zf)goto L660602;
L6605e0:steps+=5;
r1=LD(u32,4,(68u+r4),6686176u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686181u);r4=p;}
r2=r7;
{u32 t=6786720u,p=r4-4;ST(u32,4,p,6686189u,6686184u);r4=p;pc=t;goto out;}
L6605ed:steps+=8;
r1=LD(u32,4,(52u+r4),6686189u);
ST(u32,4,(0u+X->fs),r1,6686193u);
{u32 x=LD(u32,4,r4,6686200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686203u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686207u);r4+=16;goto out;}
L660602:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6686212u);
ST(u32,4,(0u+X->fs),r1,6686216u);
{u32 x=LD(u32,4,r4,6686223u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686226u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686230u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686240u:goto L660620;
case 6686282u:goto L66064a;
case 6686286u:goto L66064e;
case 6686291u:goto L660653;
case 6686293u:goto L660655;
case 6686303u:goto L66065f;
case 6686322u:goto L660672;
case 6686333u:goto L66067d;
case 6686352u:goto L660690;
default:goto out_flags;}
L660620:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6686240u);r4=p;}
{u32 x=7929035u,p=r4-4;ST(u32,4,p,x,6686242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6686247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686254u);r4=p;}
r0=LD(u32,4,(8474856u),6686255u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686262u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6686267u);
r0=LD(u32,4,(28u+r4),6686273u);
{u32 t=6672720u,p=r4-4;ST(u32,4,p,6686282u,6686277u);r4=p;pc=t;goto out;}
L66064a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660653;
L66064e:steps+=2;
r6=(8u+r0);
goto L660655;
L660653:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L660655:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,6686293u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6686303u,6686298u);r4=p;pc=t;goto out;}
L66065f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6686306u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6686312u);
if(zf)goto L660690;
L660672:steps+=4;
r1=LD(u32,4,(24u+r4),6686322u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686327u);r4=p;}
{u32 t=6787712u,p=r4-4;ST(u32,4,p,6686333u,6686328u);r4=p;pc=t;goto out;}
L66067d:steps+=6;
r1=LD(u32,4,(8u+r4),6686333u);
ST(u32,4,(0u+X->fs),r1,6686337u);
{u32 x=LD(u32,4,r4,6686344u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686345u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686349u);r4+=12;goto out;}
L660690:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6686354u);
ST(u32,4,(0u+X->fs),r1,6686358u);
{u32 x=LD(u32,4,r4,6686365u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686366u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686370u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6606b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686384u:goto L6606b0;
case 6686429u:goto L6606dd;
case 6686437u:goto L6606e5;
case 6686439u:goto L6606e7;
case 6686449u:goto L6606f1;
case 6686457u:goto L6606f9;
case 6686459u:goto L6606fb;
case 6686468u:goto L660704;
case 6686472u:goto L660708;
case 6686477u:goto L66070d;
case 6686479u:goto L66070f;
case 6686489u:goto L660719;
case 6686508u:goto L66072c;
case 6686524u:goto L66073c;
case 6686545u:goto L660751;
default:goto out_flags;}
L6606b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6686384u);r4=p;}
{u32 x=7928987u,p=r4-4;ST(u32,4,p,x,6686386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6686391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6686398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686400u);r4=p;}
r0=LD(u32,4,(8474856u),6686401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686408u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6686413u);
r0=LD(u32,4,(36u+r4),6686419u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6606e7;
L6606dd:steps+=2;
r1=(40u+r0);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6686437u,6686432u);r4=p;pc=t;goto out;}
L6606e5:steps+=1;
r3=r0;
L6606e7:steps+=4;
r0=LD(u32,4,(32u+r4),6686439u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6606fb;
L6606f1:steps+=2;
r1=(40u+r0);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,6686457u,6686452u);r4=p;pc=t;goto out;}
L6606f9:steps+=1;
r7=r0;
L6606fb:steps+=2;
r0=LD(u32,4,(44u+r4),6686459u);
{u32 t=6672720u,p=r4-4;ST(u32,4,p,6686468u,6686463u);r4=p;pc=t;goto out;}
L660704:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66070d;
L660708:steps+=2;
r6=(12u+r0);
goto L66070f;
L66070d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66070f:steps+=2;
{u32 x=304u,p=r4-4;ST(u32,4,p,x,6686479u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6686489u,6686484u);r4=p;pc=t;goto out;}
L660719:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,6686492u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6686498u);
if(zf)goto L660751;
L66072c:steps+=7;
r1=LD(u32,4,(40u+r4),6686508u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6686513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686514u);r4=p;}
r2=r3;
r1=r7;
{u32 t=6788368u,p=r4-4;ST(u32,4,p,6686524u,6686519u);r4=p;pc=t;goto out;}
L66073c:steps+=8;
r1=LD(u32,4,(16u+r4),6686524u);
ST(u32,4,(0u+X->fs),r1,6686528u);
{u32 x=LD(u32,4,r4,6686535u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686536u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686538u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686542u);r4+=20;goto out;}
L660751:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6686547u);
ST(u32,4,(0u+X->fs),r1,6686551u);
{u32 x=LD(u32,4,r4,6686558u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6686559u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686560u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686561u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6686565u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686576u:goto L660770;
case 6686672u:goto L6607d0;
case 6686681u:goto L6607d9;
default:goto out_flags;}
L660770:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6686588u);r4=p;}
r3=LD(u32,4,(8u+r5),6686589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686593u);r4=p;}
r7=LD(u32,4,(8547524u),6686594u);
r0=LD(u32,4,(120u+r7),6686600u);
r2=LD(u32,4,(8u+r0),6686603u);
ST(u32,4,(0u+r2),4u,6686606u);
ST(u32,4,(8u+r2),r3,6686612u);
{u32 x=LD(u32,4,(8u+r0),6686615u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6686615u);}
r0=LD(u32,4,(120u+r7),6686619u);
r2=LD(u32,4,(8u+r0),6686622u);
r7=LD(u32,4,(12u+r5),6686625u);
r6=r1;
ST(u32,4,(0u+r2),4u,6686630u);
ST(u32,4,(8u+r2),r7,6686636u);
{u32 x=LD(u32,4,(8u+r0),6686639u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6686639u);}
r0=LD(u32,4,(1836u+r6),6686643u);
r0=LD(u32,4,(32u+r0),6686649u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6686652u);r4=p;}
r1=(1836u+r6);
{u32 x=8135852u,p=r4-4;ST(u32,4,p,x,6686660u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686669u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6686672u,6686670u);r4=p;pc=t;goto out;}
L6607d0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6686673u);r4=p;}
r1=r6;
{u32 t=5496592u,p=r4-4;ST(u32,4,p,6686681u,6686676u);r4=p;pc=t;goto out;}
L6607d9:steps+=6;
{u32 x=LD(u32,4,r4,6686681u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686682u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686683u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6686686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6686687u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6607f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686704u:goto L6607f0;
case 6686800u:goto L660850;
case 6686809u:goto L660859;
default:goto out_flags;}
L6607f0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6686716u);r4=p;}
r3=LD(u32,4,(8u+r5),6686717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686721u);r4=p;}
r7=LD(u32,4,(8547524u),6686722u);
r0=LD(u32,4,(120u+r7),6686728u);
r2=LD(u32,4,(8u+r0),6686731u);
ST(u32,4,(0u+r2),4u,6686734u);
ST(u32,4,(8u+r2),r3,6686740u);
{u32 x=LD(u32,4,(8u+r0),6686743u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6686743u);}
r0=LD(u32,4,(120u+r7),6686747u);
r2=LD(u32,4,(8u+r0),6686750u);
r7=LD(u32,4,(12u+r5),6686753u);
r6=r1;
ST(u32,4,(0u+r2),4u,6686758u);
ST(u32,4,(8u+r2),r7,6686764u);
{u32 x=LD(u32,4,(8u+r0),6686767u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6686767u);}
r0=LD(u32,4,(1836u+r6),6686771u);
r0=LD(u32,4,(32u+r0),6686777u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6686780u);r4=p;}
r1=(1836u+r6);
{u32 x=8135872u,p=r4-4;ST(u32,4,p,x,6686788u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686797u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6686800u,6686798u);r4=p;pc=t;goto out;}
L660850:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6686801u);r4=p;}
r1=r6;
{u32 t=5496672u,p=r4-4;ST(u32,4,p,6686809u,6686804u);r4=p;pc=t;goto out;}
L660859:steps+=6;
{u32 x=LD(u32,4,r4,6686809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6686810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6686811u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6686814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6686815u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6686832u:goto L660870;
case 6686907u:goto L6608bb;
case 6686931u:goto L6608d3;
case 6686935u:goto L6608d7;
case 6686939u:goto L6608db;
case 6686943u:goto L6608df;
case 6686954u:goto L6608ea;
case 6686958u:goto L6608ee;
case 6686973u:goto L6608fd;
case 6686977u:goto L660901;
case 6686983u:goto L660907;
case 6686993u:goto L660911;
case 6687012u:goto L660924;
case 6687026u:goto L660932;
case 6687031u:goto L660937;
case 6687034u:goto L66093a;
case 6687046u:goto L660946;
case 6687048u:goto L660948;
case 6687063u:goto L660957;
case 6687073u:goto L660961;
case 6687076u:goto L660964;
case 6687105u:goto L660981;
default:goto out_flags;}
L660870:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6686832u);r4=p;}
{u32 x=7910160u,p=r4-4;ST(u32,4,p,x,6686834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6686839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686845u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6686849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6686850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6686851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6686852u);r4=p;}
r0=LD(u32,4,(8474856u),6686853u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686860u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6686865u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6686873u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6686877u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6686886u);
ST(u32,4,(56u+r4),r3,6686894u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6686898u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6686907u,6686902u);r4=p;pc=t;goto out;}
L6608bb:steps+=7;
ST(u32,4,(92u+r4),r3,6686907u);
r1=LD(u32,4,(8547524u),6686911u);
r0=LD(u32,4,(120u+r1),6686917u);
r2=LD(u32,4,(12u+r0),6686920u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6686923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(120u+r1);
if(!cf)goto L6608df;
L6608d3:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6608df;
L6608d7:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6686935u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6608df;
L6608db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L660948;
L6608df:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6686943u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),6686948u);
if(!cf)goto L6608ee;
L6608ea:steps+=1;
r7=(32u+r4);
L6608ee:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6686962u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6686973u,6686968u);r4=p;pc=t;goto out;}
L6608fd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660911;
L660901:steps+=3;
r0=LD(u32,4,(0u+r0),6686977u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660911;
L660907:steps+=4;
r1=LD(u32,4,(24u+r4),6686983u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660946;
L660911:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6686997u);r4=p;}
r7=8157836u;
r6=(60u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6687012u,6687007u);r4=p;pc=t;goto out;}
L660924:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),1u,6687015u);
{u32 x=LD(u32,4,(24u+r0),6687020u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660937;
L660932:steps+=2;
r0=LD(u32,4,(4u+r0),6687026u);
goto L66093a;
L660937:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66093a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687034u);r4=p;}
r0=LD(u32,4,(0u+r5),6687035u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6687038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687040u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6687046u,6687041u);r4=p;pc=t;goto out;}
L660946:steps+=1;
r7=r0;
L660948:steps+=3;
ST(u32,4,(92u+r4),4294967295u,6687048u);
{u32 x=LD(u32,4,(52u+r4),6687056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660964;
L660957:steps+=3;
r1=LD(u32,4,(32u+r4),6687063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6687067u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6687073u,6687068u);r4=p;pc=t;goto out;}
L660961:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660964:steps+=8;
r2=LD(u32,4,(0u+r6),6687076u);
r0=LD(u32,4,(136u+r2),6687078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687084u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),15u,6687087u);
ST(u32,4,(52u+r4),r3,6687095u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6687099u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6687105u,6687103u);r4=p;pc=t;goto out;}
L660981:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6687107u);
ST(u32,4,(0u+X->fs),r1,6687111u);
{u32 x=LD(u32,4,r4,6687118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6687119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6687120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6687121u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6687122u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687126u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6609a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6687136u:goto L6609a0;
case 6687211u:goto L6609eb;
case 6687245u:goto L660a0d;
case 6687252u:goto L660a14;
case 6687262u:goto L660a1e;
case 6687265u:goto L660a21;
default:goto out_flags;}
L6609a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6687136u);r4=p;}
{u32 x=7888104u,p=r4-4;ST(u32,4,p,x,6687138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6687143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687149u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687153u);r4=p;}
r0=LD(u32,4,(8474856u),6687154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687161u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6687166u);
r6=r1;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6687174u);r4=p;}
{u32 x=8135892u,p=r4-4;ST(u32,4,p,x,6687176u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6687185u);
ST(u32,4,(36u+r4),0u,6687193u);
ST(u8,1,(20u+r4),0u,6687201u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6687211u,6687206u);r4=p;pc=t;goto out;}
L6609eb:steps+=9;
ST(u32,4,(44u+r4),0u,6687211u);
r0=LD(u32,4,(800u+r6),6687219u);
r2=LD(u32,4,(8547524u),6687225u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6687231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687233u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6687238u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687239u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6687245u,6687240u);r4=p;pc=t;goto out;}
L660a0d:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6687245u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660a21;
L660a14:steps+=3;
r0=LD(u32,4,(12u+r4),6687252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6687262u,6687257u);r4=p;pc=t;goto out;}
L660a1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660a21:steps+=7;
r0=1u;
r1=LD(u32,4,(36u+r4),6687270u);
ST(u32,4,(0u+X->fs),r1,6687274u);
{u32 x=LD(u32,4,r4,6687281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6687282u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687286u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6687296u:goto L660a40;
default:goto out_flags;}
L660a40:steps+=1;
{pc=5496176u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6687312u:goto L660a50;
case 6687377u:goto L660a91;
case 6687383u:goto L660a97;
case 6687392u:goto L660aa0;
case 6687416u:goto L660ab8;
case 6687453u:goto L660add;
case 6687481u:goto L660af9;
case 6687488u:goto L660b00;
case 6687498u:goto L660b0a;
case 6687501u:goto L660b0d;
case 6687554u:goto L660b42;
case 6687562u:goto L660b4a;
case 6687573u:goto L660b55;
default:goto out_flags;}
L660a50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6687312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6687318u);r4=p;}
{u32 x=7888056u,p=r4-4;ST(u32,4,p,x,6687320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6687325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687331u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687335u);r4=p;}
r0=LD(u32,4,(8474856u),6687336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687343u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6687348u);
r0=LD(u32,4,(12u+r5),6687354u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6687357u);r4=p;}
{u32 x=8514404u,p=r4-4;ST(u32,4,p,x,6687359u);r4=p;}
{u32 x=8479332u,p=r4-4;ST(u32,4,p,x,6687364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6687369u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687371u);r4=p;}
{u32 t=5495712u,p=r4-4;ST(u32,4,p,6687377u,6687372u);r4=p;pc=t;goto out;}
L660a91:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687377u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,6687383u,6687378u);r4=p;pc=t;goto out;}
L660a97:steps+=4;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ab8;
L660aa0:steps+=9;
r0=LD(u32,4,(8u+r5),6687392u);
ST(u32,4,(0u+r0),r6,6687395u);
r1=LD(u32,4,(40u+r4),6687397u);
ST(u32,4,(0u+X->fs),r1,6687401u);
{u32 x=LD(u32,4,r4,6687408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6687409u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6687412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6687413u);r4+=12;goto out;}
L660ab8:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6687416u);r4=p;}
{u32 x=8135116u,p=r4-4;ST(u32,4,p,x,6687418u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6687427u);
ST(u32,4,(36u+r4),0u,6687435u);
ST(u8,1,(20u+r4),0u,6687443u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6687453u,6687448u);r4=p;pc=t;goto out;}
L660add:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6687453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687455u);r4=p;}
r1=(16u+r4);
ST(u32,4,(56u+r4),0u,6687460u);
r2=LD(u32,4,(8547524u),6687468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6687474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687475u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6687481u,6687476u);r4=p;pc=t;goto out;}
L660af9:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6687481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660b0d;
L660b00:steps+=3;
r0=LD(u32,4,(12u+r4),6687488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6687498u,6687493u);r4=p;pc=t;goto out;}
L660b0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660b0d:steps+=9;
r0=LD(u32,4,(8u+r5),6687501u);
ST(u32,4,(0u+r0),1u,6687504u);
r1=LD(u32,4,(40u+r4),6687510u);
ST(u32,4,(0u+X->fs),r1,6687514u);
{u32 x=LD(u32,4,r4,6687521u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6687522u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6687525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6687526u);r4+=12;goto out;}
L660b42:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5277072u,p=r4-4;ST(u32,4,p,6687562u,6687557u);r4=p;pc=t;goto out;}
L660b4a:steps+=3;
r2=r0;
r0=LD(u32,4,(4u+r4),6687564u);
{u32 t=5497408u,p=r4-4;ST(u32,4,p,6687573u,6687568u);r4=p;pc=t;goto out;}
L660b55:steps+=1;
{pc=LD(u32,4,r4,6687573u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6687584u:goto L660b60;
case 6687601u:goto L660b71;
default:goto out_flags;}
L660b60:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687588u);r4=p;}
r0=(15u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687593u);r4=p;}
r6=r1;
{u32 t=5546080u,p=r4-4;ST(u32,4,p,6687601u,6687596u);r4=p;pc=t;goto out;}
L660b71:steps+=26;
r1=LD(u32,4,(1880u+r6),6687601u);
r7=((r0>>0)&255u);
r0=LD(u32,4,(120u+r1),6687610u);
r1=LD(u32,4,(8u+r0),6687613u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6687623u);
r7=16u;
ST(u32,4,(8u+r1),r2,6687634u);
{u32 x=LD(u32,4,(8u+r0),6687637u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6687637u);}
r0=LD(u32,4,(1880u+r6),6687640u);
r0=LD(u32,4,(120u+r0),6687646u);
r1=LD(u32,4,(8u+r0),6687649u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(15u+r4),6687654u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,6687658u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r1),r2,6687667u);
{u32 x=LD(u32,4,(8u+r0),6687670u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6687670u);}
r0=LD(u32,4,(20u+r4),6687673u);
{u32 x=LD(u32,4,r4,6687677u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),2u,6687678u);
{u32 x=LD(u32,4,r4,6687684u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687688u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6687696u:goto L660bd0;
case 6687771u:goto L660c1b;
case 6687795u:goto L660c33;
case 6687799u:goto L660c37;
case 6687803u:goto L660c3b;
case 6687807u:goto L660c3f;
case 6687818u:goto L660c4a;
case 6687822u:goto L660c4e;
case 6687837u:goto L660c5d;
case 6687841u:goto L660c61;
case 6687847u:goto L660c67;
case 6687857u:goto L660c71;
case 6687876u:goto L660c84;
case 6687890u:goto L660c92;
case 6687895u:goto L660c97;
case 6687898u:goto L660c9a;
case 6687910u:goto L660ca6;
case 6687912u:goto L660ca8;
case 6687927u:goto L660cb7;
case 6687937u:goto L660cc1;
case 6687940u:goto L660cc4;
case 6687960u:goto L660cd8;
case 6687973u:goto L660ce5;
default:goto out_flags;}
L660bd0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6687696u);r4=p;}
{u32 x=7910112u,p=r4-4;ST(u32,4,p,x,6687698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6687703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687709u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6687713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6687714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6687715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687716u);r4=p;}
r0=LD(u32,4,(8474856u),6687717u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687724u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6687729u);
r6=r1;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6687737u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8135116u,p=r4-4;ST(u32,4,p,x,6687741u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6687750u);
ST(u32,4,(56u+r4),r3,6687758u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6687762u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6687771u,6687766u);r4=p;pc=t;goto out;}
L660c1b:steps+=7;
ST(u32,4,(92u+r4),r3,6687771u);
r1=LD(u32,4,(8547524u),6687775u);
r0=LD(u32,4,(120u+r1),6687781u);
r2=LD(u32,4,(12u+r0),6687784u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6687787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(120u+r1);
if(!cf)goto L660c3f;
L660c33:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660c3f;
L660c37:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6687799u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660c3f;
L660c3b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L660ca8;
L660c3f:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6687807u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),6687812u);
if(!cf)goto L660c4e;
L660c4a:steps+=1;
r7=(32u+r4);
L660c4e:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687826u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,6687837u,6687832u);r4=p;pc=t;goto out;}
L660c5d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660c71;
L660c61:steps+=3;
r0=LD(u32,4,(0u+r0),6687841u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660c71;
L660c67:steps+=4;
r1=LD(u32,4,(24u+r4),6687847u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ca6;
L660c71:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6687861u);r4=p;}
r7=8157836u;
r6=(60u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,6687876u,6687871u);r4=p;pc=t;goto out;}
L660c84:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),1u,6687879u);
{u32 x=LD(u32,4,(24u+r0),6687884u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660c97;
L660c92:steps+=2;
r0=LD(u32,4,(4u+r0),6687890u);
goto L660c9a;
L660c97:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L660c9a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687898u);r4=p;}
r0=LD(u32,4,(0u+r5),6687899u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6687902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6687904u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6687910u,6687905u);r4=p;pc=t;goto out;}
L660ca6:steps+=1;
r7=r0;
L660ca8:steps+=3;
ST(u32,4,(92u+r4),4294967295u,6687912u);
{u32 x=LD(u32,4,(52u+r4),6687920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660cc4;
L660cb7:steps+=3;
r1=LD(u32,4,(32u+r4),6687927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6687931u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6687937u,6687932u);r4=p;pc=t;goto out;}
L660cc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660cc4:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6687942u);
ST(u32,4,(48u+r4),r3,6687950u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6687954u);
if(zf)goto L660ce5;
L660cd8:steps+=5;
r2=LD(u32,4,(0u+r6),6687960u);
r0=LD(u32,4,(296u+r2),6687962u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6687968u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6687973u,6687971u);r4=p;pc=t;goto out;}
L660ce5:steps+=9;
r1=LD(u32,4,(84u+r4),6687973u);
ST(u32,4,(0u+X->fs),r1,6687977u);
{u32 x=LD(u32,4,r4,6687984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6687985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6687986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6687987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6687988u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6687992u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688000u:goto L660d00;
case 6688017u:goto L660d11;
case 6688029u:goto L660d1d;
default:goto out_flags;}
L660d00:steps+=5;
r1=LD(u32,4,(8u+r4),6688000u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688007u);r4=p;}
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,6688017u,6688012u);r4=p;pc=t;goto out;}
L660d11:steps+=4;
r1=LD(u32,4,(28u+r4),6688017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688021u);r4=p;}
r6=r0;
{u32 t=5558976u,p=r4-4;ST(u32,4,p,6688029u,6688024u);r4=p;pc=t;goto out;}
L660d1d:steps+=3;
{u32 x=LD(u32,4,r4,6688029u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6688033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688048u:goto L660d30;
case 6688077u:goto L660d4d;
default:goto out_flags;}
L660d30:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688048u);r4=p;}
r0=LD(u32,4,(12u+r4),6688049u);
r1=LD(u32,4,(8u+r4),6688053u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6688057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688058u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6688059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688061u);r4=p;}
{u32 x=6688000u,p=r4-4;ST(u32,4,p,x,6688062u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688067u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6721008u,p=r4-4;ST(u32,4,p,6688077u,6688072u);r4=p;pc=t;goto out;}
L660d4d:steps+=4;
{u32 x=LD(u32,4,r4,6688077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6688078u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6688079u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6688080u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688096u:goto L660d60;
default:goto out_flags;}
L660d60:steps+=2;
r0=LD(u32,4,(4u+r4),6688096u);
{pc=5560432u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688112u:goto L660d70;
case 6688160u:goto L660da0;
case 6688168u:goto L660da8;
case 6688173u:goto L660dad;
default:goto out_flags;}
L660d70:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688118u);r4=p;}
r7=LD(u32,4,(36u+r4),6688119u);
ST(u32,4,(16u+r4),r0,6688123u);
ST(u32,4,(20u+r4),r0,6688127u);
ST(u32,4,(24u+r4),r0,6688131u);
ST(u32,4,(28u+r4),r0,6688135u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688143u);r4=p;}
r6=(112u+r7);
ST(u32,4,(16u+r4),6688096u,6688147u);
{u32 t=6752320u,p=r4-4;ST(u32,4,p,6688160u,6688155u);r4=p;pc=t;goto out;}
L660da0:steps+=2;
r0=(40u+r7);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,6688168u,6688163u);r4=p;pc=t;goto out;}
L660da8:steps+=1;
{u32 t=5560432u,p=r4-4;ST(u32,4,p,6688173u,6688168u);r4=p;pc=t;goto out;}
L660dad:steps+=4;
{u32 x=LD(u32,4,r4,6688173u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6688174u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6688178u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688192u:goto L660dc0;
case 6688207u:goto L660dcf;
default:goto out_flags;}
L660dc0:steps+=5;
r0=LD(u32,4,(8u+r4),6688192u);
r1=LD(u32,4,(4u+r4),6688196u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688201u);r4=p;}
{u32 t=5560752u,p=r4-4;ST(u32,4,p,6688207u,6688202u);r4=p;pc=t;goto out;}
L660dcf:steps+=1;
{pc=LD(u32,4,r4,6688207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688208u:goto L660dd0;
case 6688237u:goto L660ded;
default:goto out_flags;}
L660dd0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688208u);r4=p;}
r0=LD(u32,4,(12u+r4),6688209u);
r1=LD(u32,4,(8u+r4),6688213u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6688217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688218u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6688219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688221u);r4=p;}
{u32 x=6688192u,p=r4-4;ST(u32,4,p,x,6688222u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688227u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6721008u,p=r4-4;ST(u32,4,p,6688237u,6688232u);r4=p;pc=t;goto out;}
L660ded:steps+=4;
{u32 x=LD(u32,4,r4,6688237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6688238u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6688239u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6688240u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688256u:goto L660e00;
default:goto out_flags;}
L660e00:steps+=2;
r0=LD(u32,4,(4u+r4),6688256u);
{pc=5560592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688272u:goto L660e10;
case 6688320u:goto L660e40;
case 6688328u:goto L660e48;
case 6688333u:goto L660e4d;
default:goto out_flags;}
L660e10:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688278u);r4=p;}
r7=LD(u32,4,(36u+r4),6688279u);
ST(u32,4,(16u+r4),r0,6688283u);
ST(u32,4,(20u+r4),r0,6688287u);
ST(u32,4,(24u+r4),r0,6688291u);
ST(u32,4,(28u+r4),r0,6688295u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688303u);r4=p;}
r6=(112u+r7);
ST(u32,4,(16u+r4),6688256u,6688307u);
{u32 t=6752320u,p=r4-4;ST(u32,4,p,6688320u,6688315u);r4=p;pc=t;goto out;}
L660e40:steps+=2;
r0=(40u+r7);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,6688328u,6688323u);r4=p;pc=t;goto out;}
L660e48:steps+=1;
{u32 t=5560592u,p=r4-4;ST(u32,4,p,6688333u,6688328u);r4=p;pc=t;goto out;}
L660e4d:steps+=4;
{u32 x=LD(u32,4,r4,6688333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6688334u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6688338u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f660e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6688352u:goto L660e60;
case 6688423u:goto L660ea7;
case 6688427u:goto L660eab;
case 6688432u:goto L660eb0;
case 6688440u:goto L660eb8;
case 6688445u:goto L660ebd;
case 6688449u:goto L660ec1;
case 6688457u:goto L660ec9;
case 6688459u:goto L660ecb;
case 6688470u:goto L660ed6;
case 6688477u:goto L660edd;
case 6688479u:goto L660edf;
case 6688483u:goto L660ee3;
case 6688488u:goto L660ee8;
case 6688512u:goto L660f00;
case 6688521u:goto L660f09;
case 6688534u:goto L660f16;
case 6688565u:goto L660f35;
case 6688574u:goto L660f3e;
case 6688587u:goto L660f4b;
case 6688612u:goto L660f64;
case 6688639u:goto L660f7f;
case 6688662u:goto L660f96;
case 6688681u:goto L660fa9;
case 6688691u:goto L660fb3;
case 6688694u:goto L660fb6;
case 6688723u:goto L660fd3;
case 6688736u:goto L660fe0;
case 6688739u:goto L660fe3;
case 6688766u:goto L660ffe;
case 6688776u:goto L661008;
case 6688779u:goto L66100b;
case 6688808u:goto L661028;
case 6688818u:goto L661032;
case 6688821u:goto L661035;
case 6688837u:goto L661045;
case 6688851u:goto L661053;
case 6688879u:goto L66106f;
case 6688914u:goto L661092;
case 6688920u:goto L661098;
case 6688930u:goto L6610a2;
case 6688933u:goto L6610a5;
case 6688982u:goto L6610d6;
default:goto out_flags;}
L660e60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6688352u);r4=p;}
{u32 x=7888011u,p=r4-4;ST(u32,4,p,x,6688354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6688359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688365u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6688372u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6688373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688375u);r4=p;}
r0=LD(u32,4,(8474856u),6688376u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688383u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,6688391u);
ST(u32,4,(24u+r4),r1,6688397u);
r0=LD(u32,4,(1880u+r1),6688401u);
r7=LD(u32,4,(120u+r0),6688407u);
r6=LD(u32,4,(12u+r7),6688410u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6688418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L660ee3;
L660ea7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660ee3;
L660eab:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6688427u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660eb8;
L660eb0:steps+=3;
r6=LD(u32,4,(8u+r6),6688432u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L660edf;
L660eb8:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6688445u,6688440u);r4=p;pc=t;goto out;}
L660ebd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L660ec9;
L660ec1:steps+=3;
r6=LD(u32,4,(8u+r6),6688449u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L660ecb;
L660ec9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L660ecb:steps+=4;
r0=LD(u32,4,(16u+r7),6688459u);
r1=LD(u32,4,(60u+r0),6688462u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6688465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L660edf;
L660ed6:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6688477u,6688472u);r4=p;pc=t;goto out;}
L660edd:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L660edf:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L660ee8;
L660ee3:steps+=1;
r6=8037897u;
L660ee8:steps+=7;
r5=15u;
r0=r6;
ST(u32,4,(52u+r4),r5,6688495u);
ST(u32,4,(48u+r4),r3,6688499u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6688503u);
r2=(1u+r0);
r7=r7;
L660f00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6688512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6688512u;goto out_flags;}goto L660f00;}
L660f09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688524u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6688534u,6688529u);r4=p;pc=t;goto out;}
L660f16:steps+=7;
r1=LD(u32,4,(188u+r4),6688534u);
ST(u32,4,(176u+r4),r3,6688541u);
r0=r1;
ST(u32,4,(80u+r4),r5,6688550u);
ST(u32,4,(76u+r4),r3,6688554u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6688558u);
r6=(1u+r0);
L660f35:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6688565u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6688565u;goto out_flags;}goto L660f35;}
L660f3e:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688577u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6688587u,6688582u);r4=p;pc=t;goto out;}
L660f4b:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688591u);r4=p;}
r6=(144u+r4);
ST(u8,1,(180u+r4),1u,6688599u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6688612u,6688607u);r4=p;pc=t;goto out;}
L660f64:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688621u);r4=p;}
r6=(116u+r4);
ST(u8,1,(180u+r4),2u,6688626u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6688639u,6688634u);r4=p;pc=t;goto out;}
L660f7f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6688642u);r4=p;}
r1=(27u+r4);
r3=r0;
ST(u8,1,(180u+r4),3u,6688649u);
{u32 t=6718976u,p=r4-4;ST(u32,4,p,6688662u,6688657u);r4=p;pc=t;goto out;}
L660f96:steps+=5;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(136u+r4),6688670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L660fb6;
L660fa9:steps+=3;
r1=LD(u32,4,(116u+r4),6688681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688685u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6688691u,6688686u);r4=p;pc=t;goto out;}
L660fb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660fb6:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(164u+r4),6688696u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r5,6688703u);
ST(u32,4,(132u+r4),r3,6688710u);
ST(u8,1,(116u+r4),((r3>>0)&255u),6688717u);
if(cf)goto L660fe3;
L660fd3:steps+=3;
r2=LD(u32,4,(144u+r4),6688723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688730u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6688736u,6688731u);r4=p;pc=t;goto out;}
L660fe0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L660fe3:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6688739u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r5,6688743u);
ST(u32,4,(160u+r4),r3,6688750u);
ST(u8,1,(144u+r4),((r3>>0)&255u),6688757u);
if(cf)goto L66100b;
L660ffe:steps+=3;
r0=LD(u32,4,(60u+r4),6688766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6688776u,6688771u);r4=p;pc=t;goto out;}
L661008:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66100b:steps+=6;
ST(u32,4,(176u+r4),4294967295u,6688779u);
{u32 x=LD(u32,4,(52u+r4),6688790u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r5,6688794u);
ST(u32,4,(76u+r4),r3,6688798u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6688802u);
if(cf)goto L661035;
L661028:steps+=3;
r1=LD(u32,4,(32u+r4),6688808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6688818u,6688813u);r4=p;pc=t;goto out;}
L661032:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661035:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,6688823u);
ST(u32,4,(48u+r4),r3,6688827u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6688831u);
if(!zf)goto L661053;
L661045:steps+=3;
r0=LD(u32,4,(184u+r4),6688837u);
ST(u32,4,(0u+r0),r3,6688844u);
goto L6610d6;
L661053:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6688851u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6688853u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),r5,6688862u);
ST(u32,4,(112u+r4),r3,6688866u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6688870u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6688879u,6688874u);r4=p;pc=t;goto out;}
L66106f:steps+=9;
r5=LD(u32,4,(24u+r4),6688879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6688883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6688885u);r4=p;}
r2=(92u+r4);
ST(u32,4,(184u+r4),4u,6688890u);
r0=LD(u32,4,(1880u+r5),6688901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6688907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6688908u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6688914u,6688909u);r4=p;pc=t;goto out;}
L661092:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6688914u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6610a5;
L661098:steps+=3;
r1=LD(u32,4,(88u+r4),6688920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6688924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6688930u,6688925u);r4=p;pc=t;goto out;}
L6610a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6610a5:steps+=12;
r2=LD(u32,4,(1880u+r5),6688933u);
r0=LD(u32,4,(120u+r2),6688939u);
r6=LD(u8,1,(23u+r4),6688942u);
r1=LD(u32,4,(8u+r0),6688947u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6688957u);
ST(u32,4,(8u+r1),r2,6688963u);
{u32 x=LD(u32,4,(8u+r0),6688966u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6688966u);}
r0=LD(u32,4,(184u+r4),6688969u);
ST(u32,4,(0u+r0),2u,6688976u);
L6610d6:steps+=9;
r1=LD(u32,4,(168u+r4),6688982u);
ST(u32,4,(0u+X->fs),r1,6688989u);
{u32 x=LD(u32,4,r4,6688996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6688997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6688998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6688999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6689000u);r4+=4;r3=x;}
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6689007u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689024u:goto L661100;
case 6689044u:goto L661114;
case 6689052u:goto L66111c;
case 6689072u:goto L661130;
default:goto out_flags;}
L661100:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689026u);r4=p;}
r7=LD(u32,4,(20u+r4),6689027u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689031u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689036u);r4=p;}
r6=r1;
{u32 t=6688352u,p=r4-4;ST(u32,4,p,6689044u,6689039u);r4=p;pc=t;goto out;}
L661114:steps+=3;
r1=LD(u32,4,(20u+r4),6689044u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661130;
L66111c:steps+=5;
r1=LD(u32,4,(1880u+r6),6689052u);
r0=LD(u32,4,(120u+r1),6689058u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689061u);r4=p;}
{u32 x=8135912u,p=r4-4;ST(u32,4,p,x,6689062u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,6689072u,6689067u);r4=p;pc=t;goto out;}
L661130:steps+=6;
r0=LD(u32,4,(16u+r4),6689072u);
{u32 x=LD(u32,4,r4,6689076u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,6689077u);
{u32 x=LD(u32,4,r4,6689079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689080u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6689081u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689088u:goto L661140;
case 6689168u:goto L661190;
case 6689177u:goto L661199;
case 6689190u:goto L6611a6;
case 6689204u:goto L6611b4;
case 6689224u:goto L6611c8;
case 6689234u:goto L6611d2;
case 6689237u:goto L6611d5;
case 6689258u:goto L6611ea;
case 6689282u:goto L661202;
case 6689310u:goto L66121e;
case 6689342u:goto L66123e;
case 6689349u:goto L661245;
case 6689359u:goto L66124f;
case 6689362u:goto L661252;
default:goto out_flags;}
L661140:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689094u);r4=p;}
{u32 x=7908384u,p=r4-4;ST(u32,4,p,x,6689096u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6689101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689107u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6689111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689113u);r4=p;}
r0=LD(u32,4,(8474856u),6689114u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689121u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6689126u);
ST(u32,4,(16u+r4),r1,6689132u);
r7=LD(u32,4,(12u+r5),6689136u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u32,4,(44u+r4),15u,6689143u);
ST(u32,4,(40u+r4),r3,6689151u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6689155u);
r2=(1u+r0);
r3=(0u+r3);
L661190:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6689168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6689168u;goto out_flags;}goto L661190;}
L661199:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689180u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6689190u,6689185u);r4=p;pc=t;goto out;}
L6611a6:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689194u);r4=p;}
ST(u32,4,(92u+r4),r3,6689195u);
{u32 t=6722080u,p=r4-4;ST(u32,4,p,6689204u,6689199u);r4=p;pc=t;goto out;}
L6611b4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,6689207u);
{u32 x=LD(u32,4,(44u+r4),6689215u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6611d5;
L6611c8:steps+=3;
r1=LD(u32,4,(24u+r4),6689224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6689234u,6689229u);r4=p;pc=t;goto out;}
L6611d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6611d5:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=15u;
ST(u32,4,(44u+r4),r0,6689244u);
ST(u32,4,(40u+r4),r3,6689248u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6689252u);
if(!zf)goto L661202;
L6611ea:steps+=6;
r2=LD(u32,4,(16u+r4),6689258u);
r0=LD(u32,4,(1880u+r2),6689262u);
r0=LD(u32,4,(120u+r0),6689268u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689271u);r4=p;}
{u32 x=8135936u,p=r4-4;ST(u32,4,p,x,6689272u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,6689282u,6689277u);r4=p;pc=t;goto out;}
L661202:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6689282u);r4=p;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6689284u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r0,6689293u);
ST(u32,4,(76u+r4),r3,6689297u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6689301u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6689310u,6689305u);r4=p;pc=t;goto out;}
L66121e:steps+=9;
r2=LD(u32,4,(16u+r4),6689310u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6689314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689316u);r4=p;}
r1=(56u+r4);
ST(u32,4,(96u+r4),1u,6689321u);
r0=LD(u32,4,(1880u+r2),6689329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689336u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6689342u,6689337u);r4=p;pc=t;goto out;}
L66123e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6689342u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661252;
L661245:steps+=3;
r1=LD(u32,4,(52u+r4),6689349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6689359u,6689354u);r4=p;pc=t;goto out;}
L66124f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661252:steps+=11;
r0=LD(u32,4,(8u+r5),6689362u);
ST(u32,4,(0u+r0),1u,6689365u);
r1=LD(u32,4,(80u+r4),6689371u);
ST(u32,4,(0u+X->fs),r1,6689375u);
{u32 x=LD(u32,4,r4,6689382u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6689383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6689384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689385u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6689388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6689389u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689392u:goto L661270;
case 6689464u:goto L6612b8;
case 6689473u:goto L6612c1;
case 6689486u:goto L6612ce;
case 6689500u:goto L6612dc;
case 6689520u:goto L6612f0;
case 6689530u:goto L6612fa;
case 6689533u:goto L6612fd;
case 6689554u:goto L661312;
case 6689574u:goto L661326;
case 6689602u:goto L661342;
case 6689630u:goto L66135e;
case 6689637u:goto L661365;
case 6689647u:goto L66136f;
case 6689650u:goto L661372;
default:goto out_flags;}
L661270:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689398u);r4=p;}
{u32 x=7899104u,p=r4-4;ST(u32,4,p,x,6689400u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6689405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689411u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6689415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689417u);r4=p;}
r0=LD(u32,4,(8474856u),6689418u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689425u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6689430u);
r7=r1;
r2=LD(u32,4,(12u+r5),6689438u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(44u+r4),15u,6689445u);
ST(u32,4,(40u+r4),r3,6689453u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6689457u);
r6=(1u+r0);
L6612b8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6689464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6689464u;goto out_flags;}goto L6612b8;}
L6612c1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6689476u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6689486u,6689481u);r4=p;pc=t;goto out;}
L6612ce:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689490u);r4=p;}
ST(u32,4,(92u+r4),r3,6689491u);
{u32 t=6722080u,p=r4-4;ST(u32,4,p,6689500u,6689495u);r4=p;pc=t;goto out;}
L6612dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,6689503u);
{u32 x=LD(u32,4,(44u+r4),6689511u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6612fd;
L6612f0:steps+=3;
r1=LD(u32,4,(24u+r4),6689520u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6689530u,6689525u);r4=p;pc=t;goto out;}
L6612fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6612fd:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=15u;
ST(u32,4,(44u+r4),r0,6689540u);
ST(u32,4,(40u+r4),r3,6689544u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6689548u);
if(!zf)goto L661326;
L661312:steps+=6;
r2=LD(u32,4,(1880u+r7),6689554u);
r0=LD(u32,4,(120u+r2),6689560u);
r1=LD(u32,4,(8u+r0),6689563u);
ST(u32,4,(0u+r1),r3,6689566u);
{u32 x=LD(u32,4,(8u+r0),6689568u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6689568u);}
goto L661372;
L661326:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6689574u);r4=p;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6689576u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r0,6689585u);
ST(u32,4,(76u+r4),r3,6689589u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6689593u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6689602u,6689597u);r4=p;pc=t;goto out;}
L661342:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6689602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689604u);r4=p;}
r2=(56u+r4);
ST(u32,4,(96u+r4),1u,6689609u);
r0=LD(u32,4,(1880u+r7),6689617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6689623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689624u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6689630u,6689625u);r4=p;pc=t;goto out;}
L66135e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6689630u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661372;
L661365:steps+=3;
r1=LD(u32,4,(52u+r4),6689637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6689647u,6689642u);r4=p;pc=t;goto out;}
L66136f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661372:steps+=11;
r0=LD(u32,4,(8u+r5),6689650u);
ST(u32,4,(0u+r0),1u,6689653u);
r1=LD(u32,4,(80u+r4),6689659u);
ST(u32,4,(0u+X->fs),r1,6689663u);
{u32 x=LD(u32,4,r4,6689670u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6689671u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6689672u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6689673u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6689676u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6689677u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689680u:goto L661390;
case 6689693u:goto L66139d;
default:goto out_flags;}
L661390:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689680u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),6689683u);
r2=LD(u32,4,(420u+r0),6689685u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6689693u,6689691u);r4=p;pc=t;goto out;}
L66139d:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,6689695u);r4+=4;r6=x;}
{pc=5331264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6613b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689712u:goto L6613b0;
case 6689720u:goto L6613b8;
default:goto out_flags;}
L6613b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689712u);r4=p;}
r6=r1;
{u32 t=5332480u,p=r4-4;ST(u32,4,p,6689720u,6689715u);r4=p;pc=t;goto out;}
L6613b8:steps+=5;
r1=LD(u32,4,(1880u+r6),6689720u);
r0=LD(u32,4,(0u+r1),6689726u);
r2=LD(u32,4,(84u+r0),6689728u);
{u32 x=LD(u32,4,r4,6689731u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6613d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689744u:goto L6613d0;
case 6689813u:goto L661415;
case 6689822u:goto L66141e;
case 6689835u:goto L66142b;
case 6689861u:goto L661445;
case 6689868u:goto L66144c;
case 6689878u:goto L661456;
case 6689881u:goto L661459;
default:goto out_flags;}
L6613d0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689744u);r4=p;}
{u32 x=7800168u,p=r4-4;ST(u32,4,p,x,6689746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6689751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689757u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689762u);r4=p;}
r0=LD(u32,4,(8474856u),6689763u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689770u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6689775u);
r6=r1;
r2=LD(u32,4,(56u+r4),6689783u);
r0=r2;
ST(u32,4,(36u+r4),15u,6689789u);
ST(u32,4,(32u+r4),0u,6689797u);
ST(u8,1,(16u+r4),0u,6689805u);
r7=(1u+r0);
L661415:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6689813u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6689813u;goto out_flags;}goto L661415;}
L66141e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6689825u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6689835u,6689830u);r4=p;pc=t;goto out;}
L66142b:steps+=7;
ST(u32,4,(48u+r4),0u,6689835u);
r1=LD(u32,4,(1880u+r6),6689843u);
r0=LD(u32,4,(0u+r1),6689849u);
r0=LD(u32,4,(88u+r0),6689851u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6689858u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6689861u,6689859u);r4=p;pc=t;goto out;}
L661445:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6689861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661459;
L66144c:steps+=3;
r1=LD(u32,4,(16u+r4),6689868u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6689878u,6689873u);r4=p;pc=t;goto out;}
L661456:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661459:steps+=7;
r1=LD(u32,4,(40u+r4),6689881u);
ST(u32,4,(0u+X->fs),r1,6689885u);
{u32 x=LD(u32,4,r4,6689892u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6689893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6689894u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6689898u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689904u:goto L661470;
case 6689961u:goto L6614a9;
case 6689965u:goto L6614ad;
case 6689970u:goto L6614b2;
case 6689978u:goto L6614ba;
case 6689983u:goto L6614bf;
case 6689987u:goto L6614c3;
case 6689995u:goto L6614cb;
case 6689997u:goto L6614cd;
case 6690008u:goto L6614d8;
case 6690015u:goto L6614df;
case 6690017u:goto L6614e1;
case 6690021u:goto L6614e5;
case 6690026u:goto L6614ea;
case 6690049u:goto L661501;
case 6690058u:goto L66150a;
case 6690071u:goto L661517;
case 6690093u:goto L66152d;
case 6690100u:goto L661534;
case 6690110u:goto L66153e;
case 6690113u:goto L661541;
default:goto out_flags;}
L661470:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6689904u);r4=p;}
{u32 x=7865144u,p=r4-4;ST(u32,4,p,x,6689906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6689911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689917u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6689921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6689923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689924u);r4=p;}
r0=LD(u32,4,(8474856u),6689925u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689932u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6689937u);
r5=r1;
r0=LD(u32,4,(8547524u),6689945u);
r7=LD(u32,4,(120u+r0),6689950u);
r6=LD(u32,4,(12u+r7),6689953u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6689956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6614e5;
L6614a9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6614e5;
L6614ad:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6689965u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6614ba;
L6614b2:steps+=3;
r1=LD(u32,4,(8u+r6),6689970u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6614e1;
L6614ba:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6689983u,6689978u);r4=p;pc=t;goto out;}
L6614bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6614cb;
L6614c3:steps+=3;
r6=LD(u32,4,(8u+r6),6689987u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6614cd;
L6614cb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6614cd:steps+=4;
r0=LD(u32,4,(16u+r7),6689997u);
r1=LD(u32,4,(60u+r0),6690000u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6690003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6614df;
L6614d8:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6690015u,6690010u);r4=p;pc=t;goto out;}
L6614df:steps+=1;
r1=r6;
L6614e1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6614ea;
L6614e5:steps+=1;
r1=8037897u;
L6614ea:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
ST(u32,4,(44u+r4),15u,6690030u);
ST(u32,4,(40u+r4),r3,6690038u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6690042u);
r6=(1u+r0);
L661501:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6690049u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6690049u;goto out_flags;}goto L661501;}
L66150a:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690061u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6690071u,6690066u);r4=p;pc=t;goto out;}
L661517:steps+=7;
ST(u32,4,(56u+r4),r3,6690071u);
r1=LD(u32,4,(1880u+r5),6690075u);
r2=LD(u32,4,(0u+r1),6690081u);
r2=LD(u32,4,(56u+r2),6690083u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690090u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6690093u,6690091u);r4=p;pc=t;goto out;}
L66152d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6690093u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661541;
L661534:steps+=3;
r0=LD(u32,4,(24u+r4),6690100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6690110u,6690105u);r4=p;pc=t;goto out;}
L66153e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661541:steps+=9;
r1=LD(u32,4,(48u+r4),6690113u);
ST(u32,4,(0u+X->fs),r1,6690117u);
{u32 x=LD(u32,4,r4,6690124u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6690125u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6690126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6690127u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6690128u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6690132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690144u:goto L661560;
case 6690213u:goto L6615a5;
case 6690222u:goto L6615ae;
case 6690235u:goto L6615bb;
case 6690261u:goto L6615d5;
case 6690268u:goto L6615dc;
case 6690278u:goto L6615e6;
case 6690281u:goto L6615e9;
default:goto out_flags;}
L661560:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6690144u);r4=p;}
{u32 x=7800120u,p=r4-4;ST(u32,4,p,x,6690146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6690151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690157u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690162u);r4=p;}
r0=LD(u32,4,(8474856u),6690163u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690170u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6690175u);
r6=r1;
r2=LD(u32,4,(56u+r4),6690183u);
r0=r2;
ST(u32,4,(36u+r4),15u,6690189u);
ST(u32,4,(32u+r4),0u,6690197u);
ST(u8,1,(16u+r4),0u,6690205u);
r7=(1u+r0);
L6615a5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6690213u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6690213u;goto out_flags;}goto L6615a5;}
L6615ae:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6690225u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6690235u,6690230u);r4=p;pc=t;goto out;}
L6615bb:steps+=7;
ST(u32,4,(48u+r4),0u,6690235u);
r1=LD(u32,4,(1880u+r6),6690243u);
r0=LD(u32,4,(0u+r1),6690249u);
r0=LD(u32,4,(92u+r0),6690251u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6690258u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6690261u,6690259u);r4=p;pc=t;goto out;}
L6615d5:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6690261u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6615e9;
L6615dc:steps+=3;
r1=LD(u32,4,(16u+r4),6690268u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690272u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6690278u,6690273u);r4=p;pc=t;goto out;}
L6615e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6615e9:steps+=7;
r1=LD(u32,4,(40u+r4),6690281u);
ST(u32,4,(0u+X->fs),r1,6690285u);
{u32 x=LD(u32,4,r4,6690292u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6690293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6690294u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6690298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690304u:goto L661600;
case 6690400u:goto L661660;
case 6690409u:goto L661669;
case 6690422u:goto L661676;
case 6690460u:goto L66169c;
case 6690469u:goto L6616a5;
case 6690486u:goto L6616b6;
case 6690494u:goto L6616be;
case 6690542u:goto L6616ee;
case 6690552u:goto L6616f8;
case 6690561u:goto L661701;
case 6690600u:goto L661728;
case 6690606u:goto L66172e;
case 6690616u:goto L661738;
case 6690633u:goto L661749;
case 6690638u:goto L66174e;
case 6690641u:goto L661751;
case 6690656u:goto L661760;
case 6690668u:goto L66176c;
case 6690683u:goto L66177b;
case 6690692u:goto L661784;
case 6690694u:goto L661786;
case 6690699u:goto L66178b;
case 6690759u:goto L6617c7;
case 6690764u:goto L6617cc;
case 6690769u:goto L6617d1;
case 6690772u:goto L6617d4;
case 6690803u:goto L6617f3;
case 6690809u:goto L6617f9;
case 6690814u:goto L6617fe;
case 6690823u:goto L661807;
case 6690854u:goto L661826;
case 6690879u:goto L66183f;
case 6690898u:goto L661852;
case 6690900u:goto L661854;
case 6690909u:goto L66185d;
case 6690939u:goto L66187b;
default:goto out_flags;}
L661600:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6690304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6690310u);r4=p;}
{u32 x=7874888u,p=r4-4;ST(u32,4,p,x,6690312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6690317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690323u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6690327u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6690334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6690338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690340u);r4=p;}
r0=LD(u32,4,(8474856u),6690341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690348u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,6690356u);
r6=LD(u32,4,(12u+r5),6690362u);
r7=LD(u32,4,(8u+r5),6690365u);
r0=r6;
r3=r1;
ST(u32,4,(88u+r4),15u,6690372u);
ST(u32,4,(84u+r4),0u,6690380u);
ST(u8,1,(68u+r4),0u,6690388u);
r1=(1u+r0);
r4=(0u+r4);
L661660:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6690400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6690400u;goto out_flags;}goto L661660;}
L661669:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690412u);r4=p;}
r1=(72u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6690422u,6690417u);r4=p;pc=t;goto out;}
L661676:steps+=11;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690428u);r4=p;}
ST(u32,4,(140u+r4),r6,6690429u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690436u);r4=p;}
r0=(32u+r4);
r1=(72u+r4);
r2=r3;
ST(u32,4,(32u+r4),r6,6690447u);
ST(u32,4,(28u+r4),r6,6690451u);
{u32 t=5513088u,p=r4-4;ST(u32,4,p,6690460u,6690455u);r4=p;pc=t;goto out;}
L66169c:steps+=3;
r0=LD(u32,4,(24u+r4),6690460u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6616f8;
L6616a5:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690473u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6690478u);r4=p;}
r2=r3;
{u32 t=5514208u,p=r4-4;ST(u32,4,p,6690486u,6690481u);r4=p;pc=t;goto out;}
L6616b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66178b;
L6616be:steps+=11;
r0=LD(u32,4,(8547524u),6690494u);
r0=LD(u32,4,(120u+r0),6690499u);
r1=LD(u32,4,(8u+r0),6690502u);
r2=LD(u32,4,(28u+r4),6690505u);
ST(u32,4,(0u+r1),4u,6690509u);
ST(u32,4,(8u+r1),r2,6690515u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),6690523u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6690523u);}
{u32 x=LD(u32,4,(88u+r4),6690526u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),1u,6690530u);
if(cf)goto L6617d4;
L6616ee:steps+=3;
r0=LD(u32,4,(68u+r4),6690542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690546u);r4=p;}
goto L6617cc;
L6616f8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6617f9;
L661701:steps+=8;
ST(u32,4,(116u+r4),15u,6690561u);
ST(u32,4,(112u+r4),r6,6690569u);
ST(u8,1,(96u+r4),0u,6690573u);
r6=(92u+r4);
r1=(64u+r4);
r2=r3;
ST(u8,1,(136u+r4),((r0>>0)&255u),6690588u);
{u32 t=5514064u,p=r4-4;ST(u32,4,p,6690600u,6690595u);r4=p;pc=t;goto out;}
L661728:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(zf)goto L661786;
L66172e:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690606u);r4=p;}
r6=(40u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6690616u,6690611u);r4=p;pc=t;goto out;}
L661738:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(136u+r4),2u,6690619u);
{u32 x=LD(u32,4,(24u+r0),6690627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66174e;
L661749:steps+=2;
r0=LD(u32,4,(4u+r0),6690633u);
goto L661751;
L66174e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L661751:steps+=4;
r2=LD(u32,4,(8547524u),6690641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690647u);r4=p;}
r0=LD(u32,4,(120u+r2),6690648u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6690656u,6690651u);r4=p;pc=t;goto out;}
L661760:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6690668u,6690663u);r4=p;pc=t;goto out;}
L66176c:steps+=3;
r1=(92u+r4);
ST(u32,4,(0u+r7),1u,6690672u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6690683u,6690678u);r4=p;pc=t;goto out;}
L66177b:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6690692u,6690687u);r4=p;pc=t;goto out;}
L661784:steps+=1;
goto L6617d4;
L661786:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6690699u,6690694u);r4=p;pc=t;goto out;}
L66178b:steps+=18;
r2=LD(u32,4,(8547524u),6690699u);
r0=LD(u32,4,(120u+r2),6690705u);
r0=LD(u32,4,(8u+r0),6690708u);
r1=LD(u32,4,(16u+r5),6690711u);
r6=LD(u32,4,(0u+r1),6690714u);
ST(u32,4,(0u+r0),r6,6690716u);
r6=LD(u32,4,(4u+r1),6690718u);
ST(u32,4,(4u+r0),r6,6690721u);
r6=LD(u32,4,(8u+r1),6690724u);
ST(u32,4,(8u+r0),r6,6690727u);
r1=LD(u32,4,(12u+r1),6690730u);
ST(u32,4,(12u+r0),r1,6690733u);
r0=LD(u32,4,(120u+r2),6690736u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),6690744u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6690744u);}
{u32 x=LD(u32,4,(88u+r4),6690747u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),1u,6690751u);
if(cf)goto L6617d4;
L6617c7:steps+=2;
r2=LD(u32,4,(68u+r4),6690759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6690763u);r4=p;}
L6617cc:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6690769u,6690764u);r4=p;pc=t;goto out;}
L6617d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6617d4:steps+=10;
r0=r7;
r1=LD(u32,4,(128u+r4),6690774u);
ST(u32,4,(0u+X->fs),r1,6690781u);
{u32 x=LD(u32,4,r4,6690788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6690789u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6690790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6690791u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),6690792u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6690803u,6690798u);r4=p;pc=t;goto out;}
L6617f3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6690805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6690806u);r4+=16;goto out;}
L6617f9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6690699u;goto out_flags;}goto L66178b;}
L6617fe:steps+=3;
r0=LD(u32,4,(20u+r4),6690814u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661854;
L661807:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6690823u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6690823u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690829u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6690830u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6690830u;}LOAD_REGS;LOAD_FLAGS;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690838u);r4=p;}
r0=(32u+r4);
r1=(72u+r4);
r2=r3;
{u32 t=5513088u,p=r4-4;ST(u32,4,p,6690854u,6690849u);r4=p;pc=t;goto out;}
L661826:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6690854u;if(X->exec(X->cpu,4,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6690854u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8547524u),6690858u);
r0=LD(u32,4,(120u+r2),6690864u);
r1=LD(u32,4,(8u+r0),6690867u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6690870u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6690870u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,6690873u);
L66183f:steps+=4;
{u32 x=LD(u32,4,(8u+r0),6690879u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6690879u);}
r1=(64u+r4);
ST(u32,4,(0u+r7),1u,6690887u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6690898u,6690893u);r4=p;pc=t;goto out;}
L661852:steps+=1;
{if(steps>=X->end){pc=6690772u;goto out_flags;}goto L6617d4;}
L661854:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6690699u;goto out_flags;}goto L66178b;}
L66185d:steps+=9;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690913u);r4=p;}
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690918u);r4=p;}
r0=(32u+r4);
r1=(72u+r4);
r2=r3;
ST(u8,1,(27u+r4),0u,6690929u);
{u32 t=5513088u,p=r4-4;ST(u32,4,p,6690939u,6690934u);r4=p;pc=t;goto out;}
L66187b:steps+=10;
r6=LD(u8,1,(19u+r4),6690939u);
r2=LD(u32,4,(8547524u),6690944u);
r0=LD(u32,4,(120u+r2),6690950u);
r1=LD(u32,4,(8u+r0),6690953u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6690963u);
ST(u32,4,(8u+r1),r2,6690969u);
{if(steps>=X->end){pc=6690879u;goto out_flags;}goto L66183f;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6618a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690976u:goto L6618a0;
case 6691072u:goto L661900;
case 6691081u:goto L661909;
case 6691094u:goto L661916;
case 6691117u:goto L66192d;
case 6691134u:goto L66193e;
case 6691139u:goto L661943;
case 6691144u:goto L661948;
case 6691160u:goto L661958;
case 6691182u:goto L66196e;
case 6691203u:goto L661983;
case 6691209u:goto L661989;
case 6691219u:goto L661993;
case 6691222u:goto L661996;
case 6691246u:goto L6619ae;
case 6691256u:goto L6619b8;
case 6691261u:goto L6619bd;
case 6691266u:goto L6619c2;
case 6691282u:goto L6619d2;
case 6691287u:goto L6619d7;
case 6691305u:goto L6619e9;
case 6691317u:goto L6619f5;
case 6691323u:goto L6619fb;
case 6691333u:goto L661a05;
case 6691336u:goto L661a08;
case 6691362u:goto L661a22;
default:goto out_flags;}
L6618a0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6690976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6690982u);r4=p;}
{u32 x=7855336u,p=r4-4;ST(u32,4,p,x,6690984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6690989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690995u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6690999u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6691006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6691011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691012u);r4=p;}
r0=LD(u32,4,(8474856u),6691013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691020u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,6691025u);
r6=LD(u32,4,(12u+r5),6691031u);
r3=r1;
r1=LD(u32,4,(8u+r5),6691036u);
r0=r1;
ST(u32,4,(20u+r4),r3,6691041u);
ST(u32,4,(108u+r4),15u,6691045u);
ST(u32,4,(104u+r4),0u,6691053u);
ST(u8,1,(88u+r4),0u,6691061u);
r7=(1u+r0);
r1=(0u+r1);
L661900:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6691072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6691072u;goto out_flags;}goto L661900;}
L661909:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691084u);r4=p;}
r1=(92u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6691094u,6691089u);r4=p;pc=t;goto out;}
L661916:steps+=5;
ST(u32,4,(128u+r4),0u,6691094u);
r0=LD(u32,4,(0u+r6),6691105u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!zf)goto L661943;
L66192d:steps+=5;
r0=LD(u32,4,(8u+r6),6691117u);
r1=LD(u32,4,(20u+r4),6691120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691124u);r4=p;}
r3=(88u+r4);
{u32 t=5509600u,p=r4-4;ST(u32,4,p,6691134u,6691129u);r4=p;pc=t;goto out;}
L66193e:steps+=1;
goto L6619f5;
L661943:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6619bd;
L661948:steps+=5;
r1=LD(u32,4,(8u+r6),6691144u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691150u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6691160u,6691155u);r4=p;pc=t;goto out;}
L661958:steps+=5;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691164u);r4=p;}
r6=(32u+r4);
ST(u8,1,(132u+r4),1u,6691169u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6691182u,6691177u);r4=p;pc=t;goto out;}
L66196e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691185u);r4=p;}
r3=(88u+r4);
ST(u8,1,(132u+r4),2u,6691190u);
{u32 t=5509536u,p=r4-4;ST(u32,4,p,6691203u,6691198u);r4=p;pc=t;goto out;}
L661983:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6691203u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661996;
L661989:steps+=3;
r0=LD(u32,4,(32u+r4),6691209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691213u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6691219u,6691214u);r4=p;pc=t;goto out;}
L661993:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661996:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6691224u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6691228u);
ST(u32,4,(48u+r4),r0,6691236u);
ST(u8,1,(32u+r4),((r0>>0)&255u),6691240u);
if(cf)goto L6619f5;
L6619ae:steps+=3;
r1=LD(u32,4,(60u+r4),6691246u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691250u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6691256u,6691251u);r4=p;pc=t;goto out;}
L6619b8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6619f5;
L6619bd:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6619d2;
L6619c2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6691266u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6691266u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6691269u);r4=p;}
r2=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6691275u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6691275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691279u);r4=p;}
goto L6619e9;
L6619d2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6619f5;
L6619d7:steps+=6;
{u32 x=LD(u32,4,(8u+r6),6691287u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6691291u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(23u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),6691300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691304u);r4=p;}
L6619e9:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6691305u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691307u);r4=p;}
r3=(100u+r4);
{u32 t=5508720u,p=r4-4;ST(u32,4,p,6691317u,6691312u);r4=p;pc=t;goto out;}
L6619f5:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6691317u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661a08;
L6619fb:steps+=3;
r2=LD(u32,4,(88u+r4),6691323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6691333u,6691328u);r4=p;pc=t;goto out;}
L661a05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661a08:steps+=9;
r1=LD(u32,4,(120u+r4),6691336u);
ST(u32,4,(0u+X->fs),r1,6691340u);
{u32 x=LD(u32,4,r4,6691347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6691348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6691349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6691350u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),6691351u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6691362u,6691357u);r4=p;pc=t;goto out;}
L661a22:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6691364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6691365u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6691376u:goto L661a30;
case 6691472u:goto L661a90;
case 6691481u:goto L661a99;
case 6691494u:goto L661aa6;
case 6691531u:goto L661acb;
case 6691535u:goto L661acf;
case 6691576u:goto L661af8;
case 6691586u:goto L661b02;
case 6691596u:goto L661b0c;
case 6691615u:goto L661b1f;
case 6691620u:goto L661b24;
case 6691622u:goto L661b26;
case 6691640u:goto L661b38;
case 6691664u:goto L661b50;
case 6691676u:goto L661b5c;
case 6691680u:goto L661b60;
case 6691703u:goto L661b77;
case 6691711u:goto L661b7f;
case 6691715u:goto L661b83;
case 6691740u:goto L661b9c;
case 6691745u:goto L661ba1;
case 6691749u:goto L661ba5;
case 6691760u:goto L661bb0;
case 6691766u:goto L661bb6;
case 6691770u:goto L661bba;
case 6691785u:goto L661bc9;
case 6691837u:goto L661bfd;
case 6691866u:goto L661c1a;
case 6691875u:goto L661c23;
case 6691883u:goto L661c2b;
case 6691899u:goto L661c3b;
case 6691922u:goto L661c52;
case 6691936u:goto L661c60;
case 6691948u:goto L661c6c;
case 6691961u:goto L661c79;
case 6691964u:goto L661c7c;
case 6691985u:goto L661c91;
case 6691990u:goto L661c96;
case 6691995u:goto L661c9b;
case 6691998u:goto L661c9e;
case 6692026u:goto L661cba;
default:goto out_flags;}
L661a30:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6691376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6691382u);r4=p;}
{u32 x=7874816u,p=r4-4;ST(u32,4,p,x,6691384u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6691389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691395u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6691399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6691406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6691411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691412u);r4=p;}
r0=LD(u32,4,(8474856u),6691413u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691420u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6691425u);
r0=LD(u32,4,(8u+r5),6691431u);
r6=r1;
r1=LD(u32,4,(12u+r5),6691436u);
ST(u32,4,(16u+r4),r0,6691439u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
ST(u32,4,(68u+r4),15u,6691447u);
ST(u32,4,(64u+r4),r7,6691455u);
ST(u8,1,(48u+r4),0u,6691459u);
r3=(1u+r0);
goto L661a90;
L661a90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6691472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6691472u;goto out_flags;}goto L661a90;}
L661a99:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691484u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6691494u,6691489u);r4=p;pc=t;goto out;}
L661aa6:steps+=10;
ST(u32,4,(88u+r4),r7,6691494u);
ST(u32,4,(32u+r4),r7,6691498u);
ST(u32,4,(36u+r4),r7,6691502u);
ST(u32,4,(40u+r4),r7,6691506u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691514u);r4=p;}
r2=(32u+r4);
r1=r6;
ST(u8,1,(92u+r4),1u,6691521u);
{u32 t=5511904u,p=r4-4;ST(u32,4,p,6691531u,6691526u);r4=p;pc=t;goto out;}
L661acb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661b0c;
L661acf:steps+=10;
r2=LD(u32,4,(8547524u),6691535u);
r0=LD(u32,4,(120u+r2),6691541u);
r1=LD(u32,4,(8u+r0),6691544u);
r6=LD(u32,4,(16u+r4),6691547u);
ST(u32,4,(0u+r1),r7,6691551u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6691558u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6691558u);}
r1=(28u+r4);
ST(u32,4,(0u+r6),1u,6691565u);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,6691576u,6691571u);r4=p;pc=t;goto out;}
L661af8:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6691576u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661c9e;
L661b02:steps+=3;
r2=LD(u32,4,(48u+r4),6691586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691590u);r4=p;}
goto L661c96;
L661b0c:steps+=6;
r0=LD(u32,4,(8547524u),6691596u);
r3=LD(u32,4,(120u+r0),6691601u);
r0=LD(u32,4,(16u+r3),6691604u);
r1=LD(u32,4,(60u+r0),6691607u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6691610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661b26;
L661b1f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6691620u,6691615u);r4=p;pc=t;goto out;}
L661b24:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L661b26:steps+=6;
r6=LD(u32,4,(8u+r3),6691622u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691626u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6691629u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,6691640u,6691635u);r4=p;pc=t;goto out;}
L661b38:steps+=7;
ST(u32,4,(8u+r6),r0,6691640u);
{u32 x=LD(u32,4,(8u+r3),6691643u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6691643u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6691652u);
ST(u32,4,(20u+r4),r6,6691656u);
r4=(0u+r4);
L661b50:steps+=4;
r3=LD(u32,4,(32u+r4),6691664u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(36u+r4),6691670u);
if(!zf)goto L661b60;
L661b5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L661b77;
L661b60:steps+=9;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6691689u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6691689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L661b77:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L661c52;
L661b7f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661b9c;
L661b83:steps+=10;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6691722u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6691722u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661ba5;
L661b9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6691745u,6691740u);r4=p;pc=t;goto out;}
L661ba1:steps+=1;
r3=LD(u32,4,(32u+r4),6691745u);
L661ba5:steps+=3;
r0=LD(u32,4,(20u+r4),6691749u);
{u32 x=LD(u32,4,(24u+r0+(r3<<0)),6691753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L661bb6;
L661bb0:steps+=2;
r3=LD(u32,4,(4u+r0+(r3<<0)),6691760u);
goto L661bba;
L661bb6:steps+=1;
r3=(4u+r0+(r3<<0));
L661bba:steps+=4;
r2=LD(u32,4,(8547524u),6691770u);
r0=LD(u32,4,(120u+r2),6691776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691779u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6691785u,6691780u);r4=p;pc=t;goto out;}
L661bc9:steps+=16;
r2=LD(u32,4,(8547524u),6691785u);
r0=LD(u32,4,(120u+r2),6691791u);
r1=LD(u32,4,(8u+r0),6691794u);
ST(u32,4,(0u+r1),4u,6691797u);
ST(u32,4,(8u+r1),r6,6691803u);
{u32 x=LD(u32,4,(8u+r0),6691806u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6691806u);}
r6=LD(u32,4,(120u+r2),6691810u);
r7=LD(u32,4,(8u+r6),6691813u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6691819u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691824u);r4=p;}
r0=LD(u32,4,(4294967256u+r7),6691825u);
r3=(4294967256u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6691831u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,6691837u,6691832u);r4=p;pc=t;goto out;}
L661bfd:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6691837u);
ST(u32,4,(0u+r0),r1,6691840u);
r2=LD(u32,4,(4294967288u+r7),6691842u);
ST(u32,4,(8u+r0),r2,6691845u);
r1=LD(u32,4,(4294967292u+r7),6691848u);
ST(u32,4,(12u+r0),r1,6691851u);
r0=LD(u32,4,(8u+r6),6691854u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6691860u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L661c3b;
L661c1a:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6691866u);
{u32 x=LD(u8,1,(5u+r2),6691869u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661c3b;
L661c23:steps+=3;
r3=LD(u32,4,(0u+r3),6691875u);
{u32 x=LD(u8,1,(5u+r3),6691877u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661c3b;
L661c2b:steps+=5;
r0=LD(u32,4,(16u+r6),6691883u);
{u32 x=LD(u8,1,(5u+r3),6691886u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r3),z,6691886u);}
r1=LD(u32,4,(36u+r0),6691890u);
ST(u32,4,(28u+r3),r1,6691893u);
ST(u32,4,(36u+r0),r3,6691896u);
L661c3b:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6691899u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6691899u);}
{u32 x=LD(u32,4,(8u+r6),6691904u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6691904u);}
{u32 x=LD(u32,4,(20u+r4),6691908u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6691908u);}
r6=LD(u32,4,(24u+r4),6691913u);
{if(steps>=X->end){pc=6691664u;goto out_flags;}goto L661b50;}
L661c52:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6691924u);
ST(u32,4,(0u+r6),1u,6691928u);
if(zf)goto L661c7c;
L661c60:steps+=4;
r2=LD(u32,4,(16u+r4),6691936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691940u);r4=p;}
r0=r3;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,6691948u,6691943u);r4=p;pc=t;goto out;}
L661c6c:steps+=4;
r0=LD(u32,4,(36u+r4),6691948u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691955u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6691961u,6691956u);r4=p;pc=t;goto out;}
L661c79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661c7c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6691966u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6691971u);
ST(u32,4,(36u+r4),r0,6691975u);
ST(u32,4,(40u+r4),r0,6691979u);
if(cf)goto L661c9e;
L661c91:steps+=2;
r1=LD(u32,4,(48u+r4),6691985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691989u);r4=p;}
L661c96:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6691995u,6691990u);r4=p;pc=t;goto out;}
L661c9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661c9e:steps+=10;
r0=r6;
r1=LD(u32,4,(80u+r4),6692000u);
ST(u32,4,(0u+X->fs),r1,6692004u);
{u32 x=LD(u32,4,r4,6692011u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6692012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6692013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6692014u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),6692015u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6692026u,6692021u);r4=p;pc=t;goto out;}
L661cba:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6692028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6692029u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692032u:goto L661cc0;
case 6692101u:goto L661d05;
case 6692110u:goto L661d0e;
case 6692123u:goto L661d1b;
case 6692149u:goto L661d35;
case 6692158u:goto L661d3e;
case 6692168u:goto L661d48;
case 6692171u:goto L661d4b;
default:goto out_flags;}
L661cc0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6692032u);r4=p;}
{u32 x=7800072u,p=r4-4;ST(u32,4,p,x,6692034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6692039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692045u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692050u);r4=p;}
r0=LD(u32,4,(8474856u),6692051u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692058u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6692063u);
r6=r1;
r2=LD(u32,4,(56u+r4),6692071u);
r0=r2;
ST(u32,4,(36u+r4),15u,6692077u);
ST(u32,4,(32u+r4),0u,6692085u);
ST(u8,1,(16u+r4),0u,6692093u);
r7=(1u+r0);
L661d05:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6692101u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6692101u;goto out_flags;}goto L661d05;}
L661d0e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692113u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6692123u,6692118u);r4=p;pc=t;goto out;}
L661d1b:steps+=7;
ST(u32,4,(48u+r4),0u,6692123u);
r1=LD(u32,4,(1204u+r6),6692131u);
r0=LD(u32,4,(0u+r1),6692137u);
r0=LD(u32,4,(8u+r0),6692139u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692146u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6692149u,6692147u);r4=p;pc=t;goto out;}
L661d35:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6692149u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L661d4b;
L661d3e:steps+=3;
r1=LD(u32,4,(16u+r4),6692158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6692168u,6692163u);r4=p;pc=t;goto out;}
L661d48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661d4b:steps+=8;
r0=r6;
r1=LD(u32,4,(40u+r4),6692173u);
ST(u32,4,(0u+X->fs),r1,6692177u);
{u32 x=LD(u32,4,r4,6692184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6692185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6692186u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692190u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692208u:goto L661d70;
case 6692234u:goto L661d8a;
case 6692238u:goto L661d8e;
case 6692243u:goto L661d93;
case 6692252u:goto L661d9c;
case 6692256u:goto L661da0;
case 6692261u:goto L661da5;
case 6692263u:goto L661da7;
case 6692281u:goto L661db9;
default:goto out_flags;}
L661d70:steps+=10;
r0=LD(u32,4,(8547524u),6692208u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692216u);r4=p;}
r6=r1;
r1=LD(u32,4,(120u+r0),6692219u);
r0=LD(u32,4,(12u+r1),6692222u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6692228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692231u);r4=p;}
if(!cf)goto L661da5;
L661d8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661da5;
L661d8e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6692238u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661da0;
L661d93:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6692252u,6692247u);r4=p;pc=t;goto out;}
L661d9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661da5;
L661da0:steps+=2;
r0=LD(u32,4,(8u+r0),6692256u);
goto L661da7;
L661da5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L661da7:steps+=7;
r2=LD(u32,4,(0u+r6),6692263u);
r2=LD(u32,4,(212u+r2),6692265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692271u);r4=p;}
r0=LD(u32,4,(32u+r4),6692272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692276u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6692281u,6692279u);r4=p;pc=t;goto out;}
L661db9:steps+=4;
{u32 x=LD(u32,4,r4,6692281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6692282u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692286u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692304u:goto L661dd0;
case 6692324u:goto L661de4;
case 6692341u:goto L661df5;
case 6692347u:goto L661dfb;
case 6692367u:goto L661e0f;
case 6692371u:goto L661e13;
case 6692376u:goto L661e18;
case 6692385u:goto L661e21;
case 6692389u:goto L661e25;
case 6692394u:goto L661e2a;
case 6692396u:goto L661e2c;
case 6692406u:goto L661e36;
case 6692424u:goto L661e48;
case 6692437u:goto L661e55;
default:goto out_flags;}
L661dd0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1204u+r1),6692313u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692321u);r4=p;}
if(zf)goto L661e55;
L661de4:steps+=6;
r1=LD(u32,4,(1204u+r1),6692324u);
r0=LD(u32,4,(0u+r1),6692330u);
r2=LD(u32,4,(8u+r5),6692332u);
r0=LD(u32,4,(32u+r0),6692335u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692338u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6692341u,6692339u);r4=p;pc=t;goto out;}
L661df5:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661e55;
L661dfb:steps+=6;
r1=LD(u32,4,(8547524u),6692347u);
r1=LD(u32,4,(120u+r1),6692353u);
r0=LD(u32,4,(12u+r1),6692356u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6692362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L661e2a;
L661e0f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661e2a;
L661e13:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6692371u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661e25;
L661e18:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6692385u,6692380u);r4=p;pc=t;goto out;}
L661e21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661e2a;
L661e25:steps+=2;
r0=LD(u32,4,(8u+r0),6692389u);
goto L661e2c;
L661e2a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L661e2c:steps+=5;
r2=LD(u32,4,(0u+r6),6692396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692398u);r4=p;}
r0=LD(u32,4,(24u+r2),6692399u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6692406u,6692404u);r4=p;pc=t;goto out;}
L661e36:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6692406u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6692406u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),6692409u);
r0=LD(u32,4,(16u+r2),6692411u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6692419u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6692419u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,6692424u,6692422u);r4=p;pc=t;goto out;}
L661e48:steps+=6;
r2=LD(u32,4,(0u+r6),6692424u);
r0=LD(u32,4,(28u+r2),6692426u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6692429u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6692431u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6692437u,6692435u);r4=p;pc=t;goto out;}
L661e55:steps+=5;
{u32 x=LD(u32,4,r4,6692437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6692438u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6692441u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6692442u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692448u:goto L661e60;
default:goto out_flags;}
L661e60:steps+=4;
r1=LD(u32,4,(1204u+r1),6692448u);
r0=LD(u32,4,(0u+r1),6692454u);
r0=LD(u32,4,(16u+r0),6692456u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692464u:goto L661e70;
case 6692476u:goto L661e7c;
case 6692486u:goto L661e86;
case 6692493u:goto L661e8d;
case 6692500u:goto L661e94;
case 6692509u:goto L661e9d;
case 6692528u:goto L661eb0;
case 6692543u:goto L661ebf;
case 6692553u:goto L661ec9;
default:goto out_flags;}
L661e70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692464u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(833u+r6),6692467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661ec9;
L661e7c:steps+=3;
r1=LD(u32,4,(1880u+r6),6692476u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661e8d;
L661e86:steps+=3;
r0=LD(u32,4,(0u+r1),6692486u);
r2=LD(u32,4,(28u+r0),6692488u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6692493u,6692491u);r4=p;pc=t;goto out;}
L661e8d:steps+=2;
r1=r6;
{u32 t=5519424u,p=r4-4;ST(u32,4,p,6692500u,6692495u);r4=p;pc=t;goto out;}
L661e94:steps+=2;
{u32 x=LD(u32,4,(1892u+r6),6692500u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661ebf;
L661e9d:steps+=6;
r0=LD(u32,4,(1896u+r6),6692509u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6692515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6692517u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6692519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692521u);r4=p;}
{u32 t=LD(u32,4,(7963576u),6692522u),p=r4-4;ST(u32,4,p,6692528u,6692522u);r4=p;pc=t;goto out;}
L661eb0:steps+=4;
r1=LD(u32,4,(1892u+r6),6692528u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6692534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692536u);r4=p;}
{u32 t=LD(u32,4,(7962808u),6692537u),p=r4-4;ST(u32,4,p,6692543u,6692537u);r4=p;pc=t;goto out;}
L661ebf:steps+=1;
ST(u32,4,(1892u+r6),0u,6692543u);
L661ec9:steps+=2;
{u32 x=LD(u32,4,r4,6692553u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6692554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f661ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692576u:goto L661ee0;
case 6692632u:goto L661f18;
case 6692639u:goto L661f1f;
case 6692656u:goto L661f30;
case 6692675u:goto L661f43;
case 6692701u:goto L661f5d;
case 6692705u:goto L661f61;
case 6692736u:goto L661f80;
case 6692745u:goto L661f89;
case 6692758u:goto L661f96;
case 6692786u:goto L661fb2;
case 6692795u:goto L661fbb;
case 6692808u:goto L661fc8;
case 6692845u:goto L661fed;
case 6692856u:goto L661ff8;
case 6692866u:goto L662002;
case 6692869u:goto L662005;
case 6692887u:goto L662017;
case 6692897u:goto L662021;
case 6692900u:goto L662024;
default:goto out_flags;}
L661ee0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6692576u);r4=p;}
{u32 x=7928939u,p=r4-4;ST(u32,4,p,x,6692578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6692583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692589u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692596u);r4=p;}
r0=LD(u32,4,(8474856u),6692597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692604u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6692609u);
r7=r1;
r5=LD(u32,4,(100u+r4),6692617u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6692623u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662024;
L661f18:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6692632u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6692639u,6692634u);r4=p;pc=t;goto out;}
L661f1f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6692644u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6692650u);
if(zf)goto L661f5d;
L661f30:steps+=4;
r1=(100u+r4);
ST(u32,4,(0u+r6),8039068u,6692660u);
ST(u32,4,(100u+r4),r6,6692666u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6692675u,6692670u);r4=p;pc=t;goto out;}
L661f43:steps+=7;
r0=LD(u32,4,(104u+r4),6692675u);
r1=LD(u32,4,(108u+r4),6692679u);
ST(u32,4,(0u+r6),8136444u,6692683u);
ST(u32,4,(8u+r6),r0,6692689u);
ST(u32,4,(12u+r6),r1,6692692u);
ST(u32,4,(100u+r4),r6,6692695u);
goto L661f61;
L661f5d:steps+=1;
ST(u32,4,(100u+r4),r3,6692701u);
L661f61:steps+=8;
ST(u32,4,(92u+r4),4294967295u,6692705u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6692720u);
ST(u32,4,(76u+r4),r3,6692724u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6692728u);
r2=(1u+r0);

L661f80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6692736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6692736u;goto out_flags;}goto L661f80;}
L661f89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692748u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6692758u,6692753u);r4=p;pc=t;goto out;}
L661f96:steps+=7;
ST(u32,4,(92u+r4),1u,6692758u);
r1=LD(u32,4,(0u+r5),6692766u);
r0=r1;
ST(u32,4,(52u+r4),r6,6692771u);
ST(u32,4,(48u+r4),r3,6692775u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6692779u);
r7=(1u+r0);
L661fb2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6692786u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6692786u;goto out_flags;}goto L661fb2;}
L661fbb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692798u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6692808u,6692803u);r4=p;pc=t;goto out;}
L661fc8:steps+=11;
ST(u8,1,(92u+r4),2u,6692808u);
r2=LD(u32,4,(100u+r4),6692813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692817u);r4=p;}
r2=LD(u32,4,(8547524u),6692818u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6692824u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692833u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692839u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6692845u,6692840u);r4=p;pc=t;goto out;}
L661fed:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),6692850u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662005;
L661ff8:steps+=3;
r0=LD(u32,4,(32u+r4),6692856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6692866u,6692861u);r4=p;pc=t;goto out;}
L662002:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662005:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6692869u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6692873u);
ST(u32,4,(48u+r4),r3,6692877u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6692881u);
if(cf)goto L662024;
L662017:steps+=3;
r1=LD(u32,4,(60u+r4),6692887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692891u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6692897u,6692892u);r4=p;pc=t;goto out;}
L662021:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662024:steps+=10;
r0=r5;
r1=LD(u32,4,(84u+r4),6692902u);
ST(u32,4,(0u+X->fs),r1,6692906u);
{u32 x=LD(u32,4,r4,6692913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6692914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6692915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6692916u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6692917u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692921u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692928u:goto L662040;
case 6693008u:goto L662090;
case 6693017u:goto L662099;
case 6693034u:goto L6620aa;
case 6693072u:goto L6620d0;
case 6693082u:goto L6620da;
case 6693086u:goto L6620de;
case 6693091u:goto L6620e3;
case 6693123u:goto L662103;
case 6693133u:goto L66210d;
case 6693136u:goto L662110;
case 6693141u:goto L662115;
case 6693168u:goto L662130;
case 6693177u:goto L662139;
case 6693190u:goto L662146;
case 6693213u:goto L66215d;
case 6693219u:goto L662163;
case 6693229u:goto L66216d;
case 6693232u:goto L662170;
default:goto out_flags;}
L662040:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6692928u);r4=p;}
{u32 x=7887936u,p=r4-4;ST(u32,4,p,x,6692930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6692935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692941u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692948u);r4=p;}
r0=LD(u32,4,(8474856u),6692949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692956u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6692961u);
r0=LD(u32,4,(108u+r4),6692967u);
ST(u32,4,(0u+r0),8049980u,6692971u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8049980u;
ST(u32,4,(56u+r4),15u,6692984u);
ST(u32,4,(52u+r4),r3,6692992u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6692996u);
r1=(1u+r0);
goto L662090;
L662090:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6693008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6693008u;goto out_flags;}goto L662090;}
L662099:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693019u);r4=p;}
{u32 x=8049980u,p=r4-4;ST(u32,4,p,x,6693020u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6693034u,6693029u);r4=p;pc=t;goto out;}
L6620aa:steps+=9;
ST(u32,4,(100u+r4),r3,6693034u);
r6=LD(u32,4,(8547524u),6693038u);
r5=LD(u32,4,(472u+r6),6693044u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693060u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6693072u,6693067u);r4=p;pc=t;goto out;}
L6620d0:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6693074u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6620de;
L6620da:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6620e3;
L6620de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6693091u,6693086u);r4=p;pc=t;goto out;}
L6620e3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6693091u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6693094u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6693106u);
{u32 x=LD(u32,4,(56u+r4),6693114u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6693118u);
if(cf)goto L662110;
L662103:steps+=3;
r0=LD(u32,4,(36u+r4),6693123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6693133u,6693128u);r4=p;pc=t;goto out;}
L66210d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662110:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6693136u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662170;
L662115:steps+=7;
r1=LD(u32,4,(0u+r6),6693141u);
r0=r1;
ST(u32,4,(84u+r4),15u,6693145u);
ST(u32,4,(80u+r4),r3,6693153u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6693157u);
r7=(1u+r0);
r4=(0u+r4);
L662130:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6693168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6693168u;goto out_flags;}goto L662130;}
L662139:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693180u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6693190u,6693185u);r4=p;pc=t;goto out;}
L662146:steps+=5;
{u32 x=6693392u,p=r4-4;ST(u32,4,p,x,6693190u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693199u);r4=p;}
ST(u32,4,(108u+r4),1u,6693200u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6693213u,6693208u);r4=p;pc=t;goto out;}
L66215d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6693213u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662170;
L662163:steps+=3;
r2=LD(u32,4,(64u+r4),6693219u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693223u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6693229u,6693224u);r4=p;pc=t;goto out;}
L66216d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662170:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6693234u);
ST(u32,4,(0u+X->fs),r1,6693238u);
{u32 x=LD(u32,4,r4,6693245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6693246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6693247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6693248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6693249u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6693253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6621c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693312u:goto L6621c0;
case 6693336u:goto L6621d8;
default:goto out_flags;}
L6621c0:steps+=8;
r0=r1;
r1=LD(u32,4,(8547524u),6693314u);
r2=LD(u32,4,(120u+r1),6693320u);
r1=LD(u32,4,(12u+r0),6693323u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),6693326u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r0),6693330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693333u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6693336u,6693334u);r4=p;pc=t;goto out;}
L6621d8:steps+=1;
{pc=LD(u32,4,r4,6693336u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6621e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693344u:goto L6621e0;
case 6693360u:goto L6621f0;
case 6693366u:goto L6621f6;
case 6693369u:goto L6621f9;
default:goto out_flags;}
L6621e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),6693344u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693349u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,6693352u);
if(zf)goto L6621f9;
L6621f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6693366u,6693361u);r4=p;pc=t;goto out;}
L6621f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6621f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6693371u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6693372u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693376u:goto L662200;
default:goto out_flags;}
L662200:steps+=2;
ST(u32,4,(0u+r0),8039068u,6693376u);
{pc=LD(u32,4,r4,6693382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693392u:goto L662210;
case 6693404u:goto L66221c;
case 6693408u:goto L662220;
case 6693412u:goto L662224;
case 6693419u:goto L66222b;
case 6693424u:goto L662230;
case 6693428u:goto L662234;
case 6693436u:goto L66223c;
case 6693439u:goto L66223f;
case 6693445u:goto L662245;
case 6693456u:goto L662250;
default:goto out_flags;}
L662210:steps+=4;
r1=LD(u32,4,(4u+r4),6693392u);
r0=LD(u32,4,(12u+r1),6693396u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6693399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662220;
L66221c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662224;
L662220:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66223f;
L662224:steps+=3;
r1=LD(u32,4,(0u+r0),6693412u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L66223c;
L66222b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L662234;
L662230:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66223f;
L662234:steps+=3;
r0=LD(u32,4,(8u+r0),6693428u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66223f;
L66223c:steps+=1;
r0=LD(u32,4,(8u+r0),6693436u);
L66223f:steps+=3;
r0=LD(u32,4,(0u+r0),6693439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662250;
L662245:steps+=5;
r2=LD(u32,4,(0u+r0),6693445u);
r1=r0;
r0=LD(u32,4,(68u+r2),6693449u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6693452u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6693456u,6693454u);r4=p;pc=t;goto out;}
L662250:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6693458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693472u:goto L662260;
case 6693527u:goto L662297;
case 6693534u:goto L66229e;
case 6693549u:goto L6622ad;
case 6693566u:goto L6622be;
case 6693572u:goto L6622c4;
case 6693576u:goto L6622c8;
case 6693605u:goto L6622e5;
case 6693614u:goto L6622ee;
case 6693627u:goto L6622fb;
case 6693664u:goto L662320;
case 6693673u:goto L662329;
case 6693686u:goto L662336;
case 6693722u:goto L66235a;
case 6693733u:goto L662365;
case 6693743u:goto L66236f;
case 6693746u:goto L662372;
case 6693768u:goto L662388;
case 6693778u:goto L662392;
case 6693781u:goto L662395;
case 6693783u:goto L662397;
default:goto out_flags;}
L662260:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6693472u);r4=p;}
{u32 x=7928875u,p=r4-4;ST(u32,4,p,x,6693474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6693479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693485u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6693489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693491u);r4=p;}
r0=LD(u32,4,(8474856u),6693492u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693499u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6693504u);
r7=r1;
r0=LD(u32,4,(92u+r4),6693512u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6693518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662397;
L662297:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6693527u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6693534u,6693529u);r4=p;pc=t;goto out;}
L66229e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6693537u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6693543u);
if(zf)goto L6622c4;
L6622ad:steps+=6;
r1=LD(u32,4,(100u+r4),6693549u);
r2=LD(u32,4,(96u+r4),6693553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693557u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693558u);r4=p;}
r6=r0;
{u32 t=6704224u,p=r4-4;ST(u32,4,p,6693566u,6693561u);r4=p;pc=t;goto out;}
L6622be:steps+=2;
ST(u32,4,(96u+r4),r0,6693566u);
goto L6622c8;
L6622c4:steps+=1;
ST(u32,4,(96u+r4),r3,6693572u);
L6622c8:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6693576u);
r0=r7;
ST(u32,4,(72u+r4),15u,6693586u);
ST(u32,4,(68u+r4),r3,6693594u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6693598u);
r2=(1u+r0);
L6622e5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6693605u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6693605u;goto out_flags;}goto L6622e5;}
L6622ee:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693617u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6693627u,6693622u);r4=p;pc=t;goto out;}
L6622fb:steps+=9;
r7=LD(u32,4,(92u+r4),6693627u);
ST(u32,4,(84u+r4),1u,6693631u);
r1=LD(u32,4,(0u+r7),6693639u);
r0=r1;
ST(u32,4,(44u+r4),15u,6693643u);
ST(u32,4,(40u+r4),r3,6693651u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6693655u);
r6=(1u+r0);
r7=r7;
L662320:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6693664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6693664u;goto out_flags;}goto L662320;}
L662329:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693676u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6693686u,6693681u);r4=p;pc=t;goto out;}
L662336:steps+=11;
ST(u8,1,(84u+r4),2u,6693686u);
r0=LD(u32,4,(96u+r4),6693691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693695u);r4=p;}
r0=LD(u32,4,(8547524u),6693696u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6693701u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693710u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693716u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6693722u,6693717u);r4=p;pc=t;goto out;}
L66235a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6693727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662372;
L662365:steps+=3;
r1=LD(u32,4,(24u+r4),6693733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6693743u,6693738u);r4=p;pc=t;goto out;}
L66236f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662372:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6693746u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6693750u);
ST(u32,4,(40u+r4),r3,6693758u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6693762u);
if(cf)goto L662395;
L662388:steps+=3;
r2=LD(u32,4,(52u+r4),6693768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6693778u,6693773u);r4=p;pc=t;goto out;}
L662392:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662395:steps+=1;
r0=r7;
L662397:steps+=8;
r1=LD(u32,4,(76u+r4),6693783u);
ST(u32,4,(0u+X->fs),r1,6693787u);
{u32 x=LD(u32,4,r4,6693794u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6693795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6693796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6693797u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6693801u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6623b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693808u:goto L6623b0;
case 6693863u:goto L6623e7;
case 6693870u:goto L6623ee;
case 6693885u:goto L6623fd;
case 6693902u:goto L66240e;
case 6693908u:goto L662414;
case 6693912u:goto L662418;
case 6693941u:goto L662435;
case 6693950u:goto L66243e;
case 6693963u:goto L66244b;
case 6694000u:goto L662470;
case 6694009u:goto L662479;
case 6694022u:goto L662486;
case 6694058u:goto L6624aa;
case 6694069u:goto L6624b5;
case 6694079u:goto L6624bf;
case 6694082u:goto L6624c2;
case 6694104u:goto L6624d8;
case 6694114u:goto L6624e2;
case 6694117u:goto L6624e5;
case 6694119u:goto L6624e7;
default:goto out_flags;}
L6623b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6693808u);r4=p;}
{u32 x=7928811u,p=r4-4;ST(u32,4,p,x,6693810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6693815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693821u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6693825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693827u);r4=p;}
r0=LD(u32,4,(8474856u),6693828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693835u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6693840u);
r7=r1;
r0=LD(u32,4,(92u+r4),6693848u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6693854u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6624e7;
L6623e7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6693863u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6693870u,6693865u);r4=p;pc=t;goto out;}
L6623ee:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6693873u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6693879u);
if(zf)goto L662414;
L6623fd:steps+=6;
r1=LD(u32,4,(100u+r4),6693885u);
r2=LD(u32,4,(96u+r4),6693889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693893u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693894u);r4=p;}
r6=r0;
{u32 t=6704320u,p=r4-4;ST(u32,4,p,6693902u,6693897u);r4=p;pc=t;goto out;}
L66240e:steps+=2;
ST(u32,4,(96u+r4),r0,6693902u);
goto L662418;
L662414:steps+=1;
ST(u32,4,(96u+r4),r3,6693908u);
L662418:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6693912u);
r0=r7;
ST(u32,4,(72u+r4),15u,6693922u);
ST(u32,4,(68u+r4),r3,6693930u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6693934u);
r2=(1u+r0);
L662435:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6693941u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6693941u;goto out_flags;}goto L662435;}
L66243e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693953u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6693963u,6693958u);r4=p;pc=t;goto out;}
L66244b:steps+=9;
r7=LD(u32,4,(92u+r4),6693963u);
ST(u32,4,(84u+r4),1u,6693967u);
r1=LD(u32,4,(0u+r7),6693975u);
r0=r1;
ST(u32,4,(44u+r4),15u,6693979u);
ST(u32,4,(40u+r4),r3,6693987u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6693991u);
r6=(1u+r0);
r7=r7;
L662470:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6694000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694000u;goto out_flags;}goto L662470;}
L662479:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694012u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6694022u,6694017u);r4=p;pc=t;goto out;}
L662486:steps+=11;
ST(u8,1,(84u+r4),2u,6694022u);
r0=LD(u32,4,(96u+r4),6694027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694031u);r4=p;}
r0=LD(u32,4,(8547524u),6694032u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6694037u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694046u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694052u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6694058u,6694053u);r4=p;pc=t;goto out;}
L6624aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6694063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6624c2;
L6624b5:steps+=3;
r1=LD(u32,4,(24u+r4),6694069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6694079u,6694074u);r4=p;pc=t;goto out;}
L6624bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6624c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6694082u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6694086u);
ST(u32,4,(40u+r4),r3,6694094u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6694098u);
if(cf)goto L6624e5;
L6624d8:steps+=3;
r2=LD(u32,4,(52u+r4),6694104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694108u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6694114u,6694109u);r4=p;pc=t;goto out;}
L6624e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6624e5:steps+=1;
r0=r7;
L6624e7:steps+=8;
r1=LD(u32,4,(76u+r4),6694119u);
ST(u32,4,(0u+X->fs),r1,6694123u);
{u32 x=LD(u32,4,r4,6694130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6694131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6694132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6694133u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6694137u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6694144u:goto L662500;
case 6694197u:goto L662535;
case 6694204u:goto L66253c;
case 6694219u:goto L66254b;
case 6694236u:goto L66255c;
case 6694242u:goto L662562;
case 6694246u:goto L662566;
case 6694278u:goto L662586;
case 6694287u:goto L66258f;
case 6694304u:goto L6625a0;
case 6694336u:goto L6625c0;
case 6694345u:goto L6625c9;
case 6694358u:goto L6625d6;
case 6694394u:goto L6625fa;
case 6694405u:goto L662605;
case 6694415u:goto L66260f;
case 6694418u:goto L662612;
case 6694440u:goto L662628;
case 6694450u:goto L662632;
case 6694453u:goto L662635;
default:goto out_flags;}
L662500:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6694144u);r4=p;}
{u32 x=7928747u,p=r4-4;ST(u32,4,p,x,6694146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6694151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694157u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6694162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6694163u);r4=p;}
r0=LD(u32,4,(8474856u),6694164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694171u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6694176u);
r5=LD(u32,4,(92u+r4),6694182u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6694188u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662635;
L662535:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6694197u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6694204u,6694199u);r4=p;pc=t;goto out;}
L66253c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6694207u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6694213u);
if(zf)goto L662562;
L66254b:steps+=6;
r1=LD(u32,4,(100u+r4),6694219u);
r2=LD(u32,4,(96u+r4),6694223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694228u);r4=p;}
r6=r0;
{u32 t=6704448u,p=r4-4;ST(u32,4,p,6694236u,6694231u);r4=p;pc=t;goto out;}
L66255c:steps+=2;
ST(u32,4,(92u+r4),r0,6694236u);
goto L662566;
L662562:steps+=1;
ST(u32,4,(92u+r4),r3,6694242u);
L662566:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6694246u);
r0=8135184u;
ST(u32,4,(72u+r4),15u,6694259u);
ST(u32,4,(68u+r4),r3,6694267u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6694271u);
r2=(1u+r0);
L662586:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6694278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694278u;goto out_flags;}goto L662586;}
L66258f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694289u);r4=p;}
{u32 x=8135184u,p=r4-4;ST(u32,4,p,x,6694290u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6694304u,6694299u);r4=p;pc=t;goto out;}
L6625a0:steps+=7;
ST(u32,4,(84u+r4),1u,6694304u);
r1=LD(u32,4,(0u+r5),6694312u);
r0=r1;
ST(u32,4,(44u+r4),15u,6694317u);
ST(u32,4,(40u+r4),r3,6694325u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6694329u);
r6=(1u+r0);
L6625c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6694336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694336u;goto out_flags;}goto L6625c0;}
L6625c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694348u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6694358u,6694353u);r4=p;pc=t;goto out;}
L6625d6:steps+=11;
ST(u8,1,(84u+r4),2u,6694358u);
r0=LD(u32,4,(92u+r4),6694363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694367u);r4=p;}
r0=LD(u32,4,(8547524u),6694368u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6694373u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694382u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694388u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6694394u,6694389u);r4=p;pc=t;goto out;}
L6625fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6694399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662612;
L662605:steps+=3;
r1=LD(u32,4,(24u+r4),6694405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6694415u,6694410u);r4=p;pc=t;goto out;}
L66260f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662612:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6694418u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6694422u);
ST(u32,4,(40u+r4),r3,6694430u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6694434u);
if(cf)goto L662635;
L662628:steps+=3;
r2=LD(u32,4,(52u+r4),6694440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694444u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6694450u,6694445u);r4=p;pc=t;goto out;}
L662632:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662635:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6694455u);
ST(u32,4,(0u+X->fs),r1,6694459u);
{u32 x=LD(u32,4,r4,6694466u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6694467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6694468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6694469u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6694473u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6694480u:goto L662650;
case 6694533u:goto L662685;
case 6694540u:goto L66268c;
case 6694555u:goto L66269b;
case 6694572u:goto L6626ac;
case 6694578u:goto L6626b2;
case 6694582u:goto L6626b6;
case 6694614u:goto L6626d6;
case 6694623u:goto L6626df;
case 6694640u:goto L6626f0;
case 6694672u:goto L662710;
case 6694681u:goto L662719;
case 6694694u:goto L662726;
case 6694730u:goto L66274a;
case 6694741u:goto L662755;
case 6694751u:goto L66275f;
case 6694754u:goto L662762;
case 6694776u:goto L662778;
case 6694786u:goto L662782;
case 6694789u:goto L662785;
default:goto out_flags;}
L662650:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6694480u);r4=p;}
{u32 x=7928683u,p=r4-4;ST(u32,4,p,x,6694482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6694487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694493u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6694498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6694499u);r4=p;}
r0=LD(u32,4,(8474856u),6694500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694507u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6694512u);
r5=LD(u32,4,(92u+r4),6694518u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6694524u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662785;
L662685:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6694533u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6694540u,6694535u);r4=p;pc=t;goto out;}
L66268c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6694543u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6694549u);
if(zf)goto L6626b2;
L66269b:steps+=6;
r1=LD(u32,4,(100u+r4),6694555u);
r2=LD(u32,4,(96u+r4),6694559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694564u);r4=p;}
r6=r0;
{u32 t=6704544u,p=r4-4;ST(u32,4,p,6694572u,6694567u);r4=p;pc=t;goto out;}
L6626ac:steps+=2;
ST(u32,4,(92u+r4),r0,6694572u);
goto L6626b6;
L6626b2:steps+=1;
ST(u32,4,(92u+r4),r3,6694578u);
L6626b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6694582u);
r0=8135204u;
ST(u32,4,(72u+r4),15u,6694595u);
ST(u32,4,(68u+r4),r3,6694603u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6694607u);
r2=(1u+r0);
L6626d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6694614u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694614u;goto out_flags;}goto L6626d6;}
L6626df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694625u);r4=p;}
{u32 x=8135204u,p=r4-4;ST(u32,4,p,x,6694626u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6694640u,6694635u);r4=p;pc=t;goto out;}
L6626f0:steps+=7;
ST(u32,4,(84u+r4),1u,6694640u);
r1=LD(u32,4,(0u+r5),6694648u);
r0=r1;
ST(u32,4,(44u+r4),15u,6694653u);
ST(u32,4,(40u+r4),r3,6694661u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6694665u);
r6=(1u+r0);
L662710:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6694672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694672u;goto out_flags;}goto L662710;}
L662719:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694684u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6694694u,6694689u);r4=p;pc=t;goto out;}
L662726:steps+=11;
ST(u8,1,(84u+r4),2u,6694694u);
r0=LD(u32,4,(92u+r4),6694699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694703u);r4=p;}
r0=LD(u32,4,(8547524u),6694704u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6694709u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694718u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694724u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6694730u,6694725u);r4=p;pc=t;goto out;}
L66274a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6694735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662762;
L662755:steps+=3;
r1=LD(u32,4,(24u+r4),6694741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6694751u,6694746u);r4=p;pc=t;goto out;}
L66275f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662762:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6694754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6694758u);
ST(u32,4,(40u+r4),r3,6694766u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6694770u);
if(cf)goto L662785;
L662778:steps+=3;
r2=LD(u32,4,(52u+r4),6694776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6694786u,6694781u);r4=p;pc=t;goto out;}
L662782:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662785:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6694791u);
ST(u32,4,(0u+X->fs),r1,6694795u);
{u32 x=LD(u32,4,r4,6694802u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6694803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6694804u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6694805u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6694809u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6627a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6694816u:goto L6627a0;
case 6694869u:goto L6627d5;
case 6694876u:goto L6627dc;
case 6694891u:goto L6627eb;
case 6694908u:goto L6627fc;
case 6694914u:goto L662802;
case 6694918u:goto L662806;
case 6694950u:goto L662826;
case 6694959u:goto L66282f;
case 6694976u:goto L662840;
case 6695008u:goto L662860;
case 6695017u:goto L662869;
case 6695030u:goto L662876;
case 6695066u:goto L66289a;
case 6695077u:goto L6628a5;
case 6695087u:goto L6628af;
case 6695090u:goto L6628b2;
case 6695112u:goto L6628c8;
case 6695122u:goto L6628d2;
case 6695125u:goto L6628d5;
default:goto out_flags;}
L6627a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6694816u);r4=p;}
{u32 x=7928619u,p=r4-4;ST(u32,4,p,x,6694818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6694823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694829u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6694834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6694835u);r4=p;}
r0=LD(u32,4,(8474856u),6694836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694843u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6694848u);
r5=LD(u32,4,(92u+r4),6694854u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6694860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6628d5;
L6627d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6694869u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6694876u,6694871u);r4=p;pc=t;goto out;}
L6627dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6694879u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6694885u);
if(zf)goto L662802;
L6627eb:steps+=6;
r1=LD(u32,4,(100u+r4),6694891u);
r2=LD(u32,4,(96u+r4),6694895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694900u);r4=p;}
r6=r0;
{u32 t=6704640u,p=r4-4;ST(u32,4,p,6694908u,6694903u);r4=p;pc=t;goto out;}
L6627fc:steps+=2;
ST(u32,4,(92u+r4),r0,6694908u);
goto L662806;
L662802:steps+=1;
ST(u32,4,(92u+r4),r3,6694914u);
L662806:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6694918u);
r0=8135224u;
ST(u32,4,(72u+r4),15u,6694931u);
ST(u32,4,(68u+r4),r3,6694939u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6694943u);
r2=(1u+r0);
L662826:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6694950u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694950u;goto out_flags;}goto L662826;}
L66282f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694961u);r4=p;}
{u32 x=8135224u,p=r4-4;ST(u32,4,p,x,6694962u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6694976u,6694971u);r4=p;pc=t;goto out;}
L662840:steps+=7;
ST(u32,4,(84u+r4),1u,6694976u);
r1=LD(u32,4,(0u+r5),6694984u);
r0=r1;
ST(u32,4,(44u+r4),15u,6694989u);
ST(u32,4,(40u+r4),r3,6694997u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6695001u);
r6=(1u+r0);
L662860:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6695008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695008u;goto out_flags;}goto L662860;}
L662869:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695020u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6695030u,6695025u);r4=p;pc=t;goto out;}
L662876:steps+=11;
ST(u8,1,(84u+r4),2u,6695030u);
r0=LD(u32,4,(92u+r4),6695035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695039u);r4=p;}
r0=LD(u32,4,(8547524u),6695040u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6695045u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695054u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695060u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6695066u,6695061u);r4=p;pc=t;goto out;}
L66289a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6695071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6628b2;
L6628a5:steps+=3;
r1=LD(u32,4,(24u+r4),6695077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6695087u,6695082u);r4=p;pc=t;goto out;}
L6628af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6628b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6695090u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6695094u);
ST(u32,4,(40u+r4),r3,6695102u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6695106u);
if(cf)goto L6628d5;
L6628c8:steps+=3;
r2=LD(u32,4,(52u+r4),6695112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6695122u,6695117u);r4=p;pc=t;goto out;}
L6628d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6628d5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6695127u);
ST(u32,4,(0u+X->fs),r1,6695131u);
{u32 x=LD(u32,4,r4,6695138u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6695139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6695140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6695141u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6695145u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6628f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695152u:goto L6628f0;
case 6695205u:goto L662925;
case 6695212u:goto L66292c;
case 6695227u:goto L66293b;
case 6695244u:goto L66294c;
case 6695250u:goto L662952;
case 6695254u:goto L662956;
case 6695286u:goto L662976;
case 6695295u:goto L66297f;
case 6695312u:goto L662990;
case 6695344u:goto L6629b0;
case 6695353u:goto L6629b9;
case 6695366u:goto L6629c6;
case 6695402u:goto L6629ea;
case 6695413u:goto L6629f5;
case 6695423u:goto L6629ff;
case 6695426u:goto L662a02;
case 6695448u:goto L662a18;
case 6695458u:goto L662a22;
case 6695461u:goto L662a25;
default:goto out_flags;}
L6628f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6695152u);r4=p;}
{u32 x=7928555u,p=r4-4;ST(u32,4,p,x,6695154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6695159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695165u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6695169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695171u);r4=p;}
r0=LD(u32,4,(8474856u),6695172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695179u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6695184u);
r5=LD(u32,4,(92u+r4),6695190u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6695196u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662a25;
L662925:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6695205u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6695212u,6695207u);r4=p;pc=t;goto out;}
L66292c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6695215u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6695221u);
if(zf)goto L662952;
L66293b:steps+=6;
r1=LD(u32,4,(100u+r4),6695227u);
r2=LD(u32,4,(96u+r4),6695231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695235u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695236u);r4=p;}
r6=r0;
{u32 t=6704736u,p=r4-4;ST(u32,4,p,6695244u,6695239u);r4=p;pc=t;goto out;}
L66294c:steps+=2;
ST(u32,4,(92u+r4),r0,6695244u);
goto L662956;
L662952:steps+=1;
ST(u32,4,(92u+r4),r3,6695250u);
L662956:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6695254u);
r0=8135252u;
ST(u32,4,(72u+r4),15u,6695267u);
ST(u32,4,(68u+r4),r3,6695275u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6695279u);
r2=(1u+r0);
L662976:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6695286u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695286u;goto out_flags;}goto L662976;}
L66297f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695297u);r4=p;}
{u32 x=8135252u,p=r4-4;ST(u32,4,p,x,6695298u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6695312u,6695307u);r4=p;pc=t;goto out;}
L662990:steps+=7;
ST(u32,4,(84u+r4),1u,6695312u);
r1=LD(u32,4,(0u+r5),6695320u);
r0=r1;
ST(u32,4,(44u+r4),15u,6695325u);
ST(u32,4,(40u+r4),r3,6695333u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6695337u);
r6=(1u+r0);
L6629b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6695344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695344u;goto out_flags;}goto L6629b0;}
L6629b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695356u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6695366u,6695361u);r4=p;pc=t;goto out;}
L6629c6:steps+=11;
ST(u8,1,(84u+r4),2u,6695366u);
r0=LD(u32,4,(92u+r4),6695371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695375u);r4=p;}
r0=LD(u32,4,(8547524u),6695376u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6695381u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695390u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695396u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6695402u,6695397u);r4=p;pc=t;goto out;}
L6629ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6695407u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662a02;
L6629f5:steps+=3;
r1=LD(u32,4,(24u+r4),6695413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695417u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6695423u,6695418u);r4=p;pc=t;goto out;}
L6629ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662a02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6695426u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6695430u);
ST(u32,4,(40u+r4),r3,6695438u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6695442u);
if(cf)goto L662a25;
L662a18:steps+=3;
r2=LD(u32,4,(52u+r4),6695448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695452u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6695458u,6695453u);r4=p;pc=t;goto out;}
L662a22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662a25:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6695463u);
ST(u32,4,(0u+X->fs),r1,6695467u);
{u32 x=LD(u32,4,r4,6695474u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6695475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6695476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6695477u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6695481u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695488u:goto L662a40;
case 6695541u:goto L662a75;
case 6695548u:goto L662a7c;
case 6695563u:goto L662a8b;
case 6695580u:goto L662a9c;
case 6695586u:goto L662aa2;
case 6695590u:goto L662aa6;
case 6695622u:goto L662ac6;
case 6695631u:goto L662acf;
case 6695648u:goto L662ae0;
case 6695680u:goto L662b00;
case 6695689u:goto L662b09;
case 6695702u:goto L662b16;
case 6695738u:goto L662b3a;
case 6695749u:goto L662b45;
case 6695759u:goto L662b4f;
case 6695762u:goto L662b52;
case 6695784u:goto L662b68;
case 6695794u:goto L662b72;
case 6695797u:goto L662b75;
default:goto out_flags;}
L662a40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6695488u);r4=p;}
{u32 x=7928491u,p=r4-4;ST(u32,4,p,x,6695490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6695495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695501u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6695505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695507u);r4=p;}
r0=LD(u32,4,(8474856u),6695508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695515u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6695520u);
r5=LD(u32,4,(92u+r4),6695526u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6695532u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662b75;
L662a75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6695541u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6695548u,6695543u);r4=p;pc=t;goto out;}
L662a7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6695551u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6695557u);
if(zf)goto L662aa2;
L662a8b:steps+=6;
r1=LD(u32,4,(100u+r4),6695563u);
r2=LD(u32,4,(96u+r4),6695567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695572u);r4=p;}
r6=r0;
{u32 t=6704832u,p=r4-4;ST(u32,4,p,6695580u,6695575u);r4=p;pc=t;goto out;}
L662a9c:steps+=2;
ST(u32,4,(92u+r4),r0,6695580u);
goto L662aa6;
L662aa2:steps+=1;
ST(u32,4,(92u+r4),r3,6695586u);
L662aa6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6695590u);
r0=8135312u;
ST(u32,4,(72u+r4),15u,6695603u);
ST(u32,4,(68u+r4),r3,6695611u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6695615u);
r2=(1u+r0);
L662ac6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6695622u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695622u;goto out_flags;}goto L662ac6;}
L662acf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695633u);r4=p;}
{u32 x=8135312u,p=r4-4;ST(u32,4,p,x,6695634u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6695648u,6695643u);r4=p;pc=t;goto out;}
L662ae0:steps+=7;
ST(u32,4,(84u+r4),1u,6695648u);
r1=LD(u32,4,(0u+r5),6695656u);
r0=r1;
ST(u32,4,(44u+r4),15u,6695661u);
ST(u32,4,(40u+r4),r3,6695669u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6695673u);
r6=(1u+r0);
L662b00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6695680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695680u;goto out_flags;}goto L662b00;}
L662b09:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695692u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6695702u,6695697u);r4=p;pc=t;goto out;}
L662b16:steps+=11;
ST(u8,1,(84u+r4),2u,6695702u);
r0=LD(u32,4,(92u+r4),6695707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695711u);r4=p;}
r0=LD(u32,4,(8547524u),6695712u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6695717u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695726u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695732u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6695738u,6695733u);r4=p;pc=t;goto out;}
L662b3a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6695743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662b52;
L662b45:steps+=3;
r1=LD(u32,4,(24u+r4),6695749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6695759u,6695754u);r4=p;pc=t;goto out;}
L662b4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662b52:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6695762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6695766u);
ST(u32,4,(40u+r4),r3,6695774u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6695778u);
if(cf)goto L662b75;
L662b68:steps+=3;
r2=LD(u32,4,(52u+r4),6695784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695788u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6695794u,6695789u);r4=p;pc=t;goto out;}
L662b72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662b75:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6695799u);
ST(u32,4,(0u+X->fs),r1,6695803u);
{u32 x=LD(u32,4,r4,6695810u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6695811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6695812u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6695813u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6695817u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695824u:goto L662b90;
case 6695877u:goto L662bc5;
case 6695884u:goto L662bcc;
case 6695899u:goto L662bdb;
case 6695916u:goto L662bec;
case 6695922u:goto L662bf2;
case 6695926u:goto L662bf6;
case 6695958u:goto L662c16;
case 6695967u:goto L662c1f;
case 6695984u:goto L662c30;
case 6696016u:goto L662c50;
case 6696025u:goto L662c59;
case 6696038u:goto L662c66;
case 6696074u:goto L662c8a;
case 6696085u:goto L662c95;
case 6696095u:goto L662c9f;
case 6696098u:goto L662ca2;
case 6696120u:goto L662cb8;
case 6696130u:goto L662cc2;
case 6696133u:goto L662cc5;
default:goto out_flags;}
L662b90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6695824u);r4=p;}
{u32 x=7928427u,p=r4-4;ST(u32,4,p,x,6695826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6695831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695837u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6695841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695843u);r4=p;}
r0=LD(u32,4,(8474856u),6695844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695851u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6695856u);
r5=LD(u32,4,(92u+r4),6695862u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6695868u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662cc5;
L662bc5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6695877u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6695884u,6695879u);r4=p;pc=t;goto out;}
L662bcc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6695887u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6695893u);
if(zf)goto L662bf2;
L662bdb:steps+=6;
r1=LD(u32,4,(100u+r4),6695899u);
r2=LD(u32,4,(96u+r4),6695903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6695908u);r4=p;}
r6=r0;
{u32 t=6704976u,p=r4-4;ST(u32,4,p,6695916u,6695911u);r4=p;pc=t;goto out;}
L662bec:steps+=2;
ST(u32,4,(92u+r4),r0,6695916u);
goto L662bf6;
L662bf2:steps+=1;
ST(u32,4,(92u+r4),r3,6695922u);
L662bf6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6695926u);
r0=8135324u;
ST(u32,4,(72u+r4),15u,6695939u);
ST(u32,4,(68u+r4),r3,6695947u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6695951u);
r2=(1u+r0);
L662c16:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6695958u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695958u;goto out_flags;}goto L662c16;}
L662c1f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695969u);r4=p;}
{u32 x=8135324u,p=r4-4;ST(u32,4,p,x,6695970u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6695984u,6695979u);r4=p;pc=t;goto out;}
L662c30:steps+=7;
ST(u32,4,(84u+r4),1u,6695984u);
r1=LD(u32,4,(0u+r5),6695992u);
r0=r1;
ST(u32,4,(44u+r4),15u,6695997u);
ST(u32,4,(40u+r4),r3,6696005u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6696009u);
r6=(1u+r0);
L662c50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6696016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696016u;goto out_flags;}goto L662c50;}
L662c59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696028u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6696038u,6696033u);r4=p;pc=t;goto out;}
L662c66:steps+=11;
ST(u8,1,(84u+r4),2u,6696038u);
r0=LD(u32,4,(92u+r4),6696043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696047u);r4=p;}
r0=LD(u32,4,(8547524u),6696048u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6696053u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696062u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696068u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6696074u,6696069u);r4=p;pc=t;goto out;}
L662c8a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6696079u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662ca2;
L662c95:steps+=3;
r1=LD(u32,4,(24u+r4),6696085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696089u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6696095u,6696090u);r4=p;pc=t;goto out;}
L662c9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662ca2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6696098u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6696102u);
ST(u32,4,(40u+r4),r3,6696110u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6696114u);
if(cf)goto L662cc5;
L662cb8:steps+=3;
r2=LD(u32,4,(52u+r4),6696120u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6696130u,6696125u);r4=p;pc=t;goto out;}
L662cc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662cc5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6696135u);
ST(u32,4,(0u+X->fs),r1,6696139u);
{u32 x=LD(u32,4,r4,6696146u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6696147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6696148u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6696149u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6696153u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696160u:goto L662ce0;
case 6696213u:goto L662d15;
case 6696220u:goto L662d1c;
case 6696235u:goto L662d2b;
case 6696252u:goto L662d3c;
case 6696258u:goto L662d42;
case 6696262u:goto L662d46;
case 6696292u:goto L662d64;
case 6696301u:goto L662d6d;
case 6696314u:goto L662d7a;
case 6696342u:goto L662d96;
case 6696351u:goto L662d9f;
case 6696364u:goto L662dac;
case 6696400u:goto L662dd0;
case 6696411u:goto L662ddb;
case 6696421u:goto L662de5;
case 6696424u:goto L662de8;
case 6696446u:goto L662dfe;
case 6696456u:goto L662e08;
case 6696459u:goto L662e0b;
default:goto out_flags;}
L662ce0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6696160u);r4=p;}
{u32 x=7928363u,p=r4-4;ST(u32,4,p,x,6696162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6696167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696173u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6696178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696179u);r4=p;}
r0=LD(u32,4,(8474856u),6696180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696187u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6696192u);
r5=LD(u32,4,(92u+r4),6696198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6696204u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662e0b;
L662d15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6696213u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6696220u,6696215u);r4=p;pc=t;goto out;}
L662d1c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6696223u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6696229u);
if(zf)goto L662d42;
L662d2b:steps+=6;
r1=LD(u32,4,(100u+r4),6696235u);
r2=LD(u32,4,(96u+r4),6696239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696244u);r4=p;}
r6=r0;
{u32 t=6705072u,p=r4-4;ST(u32,4,p,6696252u,6696247u);r4=p;pc=t;goto out;}
L662d3c:steps+=2;
ST(u32,4,(92u+r4),r0,6696252u);
goto L662d46;
L662d42:steps+=1;
ST(u32,4,(92u+r4),r3,6696258u);
L662d46:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6696262u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6696277u);
ST(u32,4,(68u+r4),r3,6696281u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6696285u);
r2=(1u+r0);
L662d64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6696292u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696292u;goto out_flags;}goto L662d64;}
L662d6d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696304u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6696314u,6696309u);r4=p;pc=t;goto out;}
L662d7a:steps+=7;
ST(u32,4,(84u+r4),1u,6696314u);
r1=LD(u32,4,(0u+r5),6696322u);
r0=r1;
ST(u32,4,(44u+r4),r6,6696327u);
ST(u32,4,(40u+r4),r3,6696331u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6696335u);
r6=(1u+r0);
L662d96:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6696342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696342u;goto out_flags;}goto L662d96;}
L662d9f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696354u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6696364u,6696359u);r4=p;pc=t;goto out;}
L662dac:steps+=11;
ST(u8,1,(84u+r4),2u,6696364u);
r0=LD(u32,4,(92u+r4),6696369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696373u);r4=p;}
r0=LD(u32,4,(8547524u),6696374u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6696379u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696388u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696394u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6696400u,6696395u);r4=p;pc=t;goto out;}
L662dd0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6696405u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662de8;
L662ddb:steps+=3;
r1=LD(u32,4,(24u+r4),6696411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696415u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6696421u,6696416u);r4=p;pc=t;goto out;}
L662de5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662de8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6696424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6696428u);
ST(u32,4,(40u+r4),r3,6696436u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6696440u);
if(cf)goto L662e0b;
L662dfe:steps+=3;
r2=LD(u32,4,(52u+r4),6696446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696450u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6696456u,6696451u);r4=p;pc=t;goto out;}
L662e08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662e0b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6696461u);
ST(u32,4,(0u+X->fs),r1,6696465u);
{u32 x=LD(u32,4,r4,6696472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6696473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6696474u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6696475u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6696479u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696496u:goto L662e30;
case 6696549u:goto L662e65;
case 6696556u:goto L662e6c;
case 6696571u:goto L662e7b;
case 6696588u:goto L662e8c;
case 6696594u:goto L662e92;
case 6696598u:goto L662e96;
case 6696628u:goto L662eb4;
case 6696637u:goto L662ebd;
case 6696650u:goto L662eca;
case 6696678u:goto L662ee6;
case 6696687u:goto L662eef;
case 6696700u:goto L662efc;
case 6696736u:goto L662f20;
case 6696747u:goto L662f2b;
case 6696757u:goto L662f35;
case 6696760u:goto L662f38;
case 6696782u:goto L662f4e;
case 6696792u:goto L662f58;
case 6696795u:goto L662f5b;
default:goto out_flags;}
L662e30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6696496u);r4=p;}
{u32 x=7928299u,p=r4-4;ST(u32,4,p,x,6696498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6696503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696509u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6696514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696515u);r4=p;}
r0=LD(u32,4,(8474856u),6696516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696523u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6696528u);
r5=LD(u32,4,(92u+r4),6696534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6696540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662f5b;
L662e65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6696549u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6696556u,6696551u);r4=p;pc=t;goto out;}
L662e6c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6696559u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6696565u);
if(zf)goto L662e92;
L662e7b:steps+=6;
r1=LD(u32,4,(100u+r4),6696571u);
r2=LD(u32,4,(96u+r4),6696575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696580u);r4=p;}
r6=r0;
{u32 t=6705168u,p=r4-4;ST(u32,4,p,6696588u,6696583u);r4=p;pc=t;goto out;}
L662e8c:steps+=2;
ST(u32,4,(92u+r4),r0,6696588u);
goto L662e96;
L662e92:steps+=1;
ST(u32,4,(92u+r4),r3,6696594u);
L662e96:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6696598u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6696613u);
ST(u32,4,(68u+r4),r3,6696617u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6696621u);
r2=(1u+r0);
L662eb4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6696628u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696628u;goto out_flags;}goto L662eb4;}
L662ebd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696640u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6696650u,6696645u);r4=p;pc=t;goto out;}
L662eca:steps+=7;
ST(u32,4,(84u+r4),1u,6696650u);
r1=LD(u32,4,(0u+r5),6696658u);
r0=r1;
ST(u32,4,(44u+r4),r6,6696663u);
ST(u32,4,(40u+r4),r3,6696667u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6696671u);
r6=(1u+r0);
L662ee6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6696678u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696678u;goto out_flags;}goto L662ee6;}
L662eef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696690u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6696700u,6696695u);r4=p;pc=t;goto out;}
L662efc:steps+=11;
ST(u8,1,(84u+r4),2u,6696700u);
r0=LD(u32,4,(92u+r4),6696705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696709u);r4=p;}
r0=LD(u32,4,(8547524u),6696710u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6696715u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696724u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696730u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6696736u,6696731u);r4=p;pc=t;goto out;}
L662f20:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6696741u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662f38;
L662f2b:steps+=3;
r1=LD(u32,4,(24u+r4),6696747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696751u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6696757u,6696752u);r4=p;pc=t;goto out;}
L662f35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662f38:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6696760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6696764u);
ST(u32,4,(40u+r4),r3,6696772u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6696776u);
if(cf)goto L662f5b;
L662f4e:steps+=3;
r2=LD(u32,4,(52u+r4),6696782u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6696792u,6696787u);r4=p;pc=t;goto out;}
L662f58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662f5b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6696797u);
ST(u32,4,(0u+X->fs),r1,6696801u);
{u32 x=LD(u32,4,r4,6696808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6696809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6696810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6696811u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6696815u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f662f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696832u:goto L662f80;
case 6696885u:goto L662fb5;
case 6696892u:goto L662fbc;
case 6696907u:goto L662fcb;
case 6696924u:goto L662fdc;
case 6696930u:goto L662fe2;
case 6696934u:goto L662fe6;
case 6696964u:goto L663004;
case 6696973u:goto L66300d;
case 6696986u:goto L66301a;
case 6697014u:goto L663036;
case 6697023u:goto L66303f;
case 6697036u:goto L66304c;
case 6697072u:goto L663070;
case 6697083u:goto L66307b;
case 6697093u:goto L663085;
case 6697096u:goto L663088;
case 6697118u:goto L66309e;
case 6697128u:goto L6630a8;
case 6697131u:goto L6630ab;
default:goto out_flags;}
L662f80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6696832u);r4=p;}
{u32 x=7928235u,p=r4-4;ST(u32,4,p,x,6696834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6696839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696845u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6696850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696851u);r4=p;}
r0=LD(u32,4,(8474856u),6696852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696859u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6696864u);
r5=LD(u32,4,(92u+r4),6696870u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6696876u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6630ab;
L662fb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6696885u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6696892u,6696887u);r4=p;pc=t;goto out;}
L662fbc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6696895u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6696901u);
if(zf)goto L662fe2;
L662fcb:steps+=6;
r1=LD(u32,4,(100u+r4),6696907u);
r2=LD(u32,4,(96u+r4),6696911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696916u);r4=p;}
r6=r0;
{u32 t=6705264u,p=r4-4;ST(u32,4,p,6696924u,6696919u);r4=p;pc=t;goto out;}
L662fdc:steps+=2;
ST(u32,4,(92u+r4),r0,6696924u);
goto L662fe6;
L662fe2:steps+=1;
ST(u32,4,(92u+r4),r3,6696930u);
L662fe6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6696934u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6696949u);
ST(u32,4,(68u+r4),r3,6696953u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6696957u);
r2=(1u+r0);
L663004:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6696964u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696964u;goto out_flags;}goto L663004;}
L66300d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696976u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6696986u,6696981u);r4=p;pc=t;goto out;}
L66301a:steps+=7;
ST(u32,4,(84u+r4),1u,6696986u);
r1=LD(u32,4,(0u+r5),6696994u);
r0=r1;
ST(u32,4,(44u+r4),r6,6696999u);
ST(u32,4,(40u+r4),r3,6697003u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6697007u);
r6=(1u+r0);
L663036:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6697014u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6697014u;goto out_flags;}goto L663036;}
L66303f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697026u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6697036u,6697031u);r4=p;pc=t;goto out;}
L66304c:steps+=11;
ST(u8,1,(84u+r4),2u,6697036u);
r0=LD(u32,4,(92u+r4),6697041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697045u);r4=p;}
r0=LD(u32,4,(8547524u),6697046u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6697051u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697060u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697066u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6697072u,6697067u);r4=p;pc=t;goto out;}
L663070:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6697077u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663088;
L66307b:steps+=3;
r1=LD(u32,4,(24u+r4),6697083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697087u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6697093u,6697088u);r4=p;pc=t;goto out;}
L663085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663088:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6697096u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6697100u);
ST(u32,4,(40u+r4),r3,6697108u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6697112u);
if(cf)goto L6630ab;
L66309e:steps+=3;
r2=LD(u32,4,(52u+r4),6697118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697122u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6697128u,6697123u);r4=p;pc=t;goto out;}
L6630a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6630ab:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6697133u);
ST(u32,4,(0u+X->fs),r1,6697137u);
{u32 x=LD(u32,4,r4,6697144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6697145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6697146u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6697147u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6697151u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6630d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697168u:goto L6630d0;
case 6697221u:goto L663105;
case 6697228u:goto L66310c;
case 6697243u:goto L66311b;
case 6697260u:goto L66312c;
case 6697266u:goto L663132;
case 6697270u:goto L663136;
case 6697300u:goto L663154;
case 6697309u:goto L66315d;
case 6697322u:goto L66316a;
case 6697350u:goto L663186;
case 6697359u:goto L66318f;
case 6697372u:goto L66319c;
case 6697408u:goto L6631c0;
case 6697419u:goto L6631cb;
case 6697429u:goto L6631d5;
case 6697432u:goto L6631d8;
case 6697454u:goto L6631ee;
case 6697464u:goto L6631f8;
case 6697467u:goto L6631fb;
default:goto out_flags;}
L6630d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6697168u);r4=p;}
{u32 x=7928171u,p=r4-4;ST(u32,4,p,x,6697170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6697175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697181u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697187u);r4=p;}
r0=LD(u32,4,(8474856u),6697188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697195u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6697200u);
r5=LD(u32,4,(92u+r4),6697206u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6697212u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6631fb;
L663105:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6697221u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6697228u,6697223u);r4=p;pc=t;goto out;}
L66310c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6697231u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6697237u);
if(zf)goto L663132;
L66311b:steps+=6;
r1=LD(u32,4,(100u+r4),6697243u);
r2=LD(u32,4,(96u+r4),6697247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697252u);r4=p;}
r6=r0;
{u32 t=6705360u,p=r4-4;ST(u32,4,p,6697260u,6697255u);r4=p;pc=t;goto out;}
L66312c:steps+=2;
ST(u32,4,(92u+r4),r0,6697260u);
goto L663136;
L663132:steps+=1;
ST(u32,4,(92u+r4),r3,6697266u);
L663136:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6697270u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6697285u);
ST(u32,4,(68u+r4),r3,6697289u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6697293u);
r2=(1u+r0);
L663154:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6697300u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6697300u;goto out_flags;}goto L663154;}
L66315d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6697312u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6697322u,6697317u);r4=p;pc=t;goto out;}
L66316a:steps+=7;
ST(u32,4,(84u+r4),1u,6697322u);
r1=LD(u32,4,(0u+r5),6697330u);
r0=r1;
ST(u32,4,(44u+r4),r6,6697335u);
ST(u32,4,(40u+r4),r3,6697339u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6697343u);
r6=(1u+r0);
L663186:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6697350u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6697350u;goto out_flags;}goto L663186;}
L66318f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697362u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6697372u,6697367u);r4=p;pc=t;goto out;}
L66319c:steps+=11;
ST(u8,1,(84u+r4),2u,6697372u);
r0=LD(u32,4,(92u+r4),6697377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697381u);r4=p;}
r0=LD(u32,4,(8547524u),6697382u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6697387u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697396u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697402u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6697408u,6697403u);r4=p;pc=t;goto out;}
L6631c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6697413u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6631d8;
L6631cb:steps+=3;
r1=LD(u32,4,(24u+r4),6697419u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6697423u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6697429u,6697424u);r4=p;pc=t;goto out;}
L6631d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6631d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6697432u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6697436u);
ST(u32,4,(40u+r4),r3,6697444u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6697448u);
if(cf)goto L6631fb;
L6631ee:steps+=3;
r2=LD(u32,4,(52u+r4),6697454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697458u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6697464u,6697459u);r4=p;pc=t;goto out;}
L6631f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6631fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6697469u);
ST(u32,4,(0u+X->fs),r1,6697473u);
{u32 x=LD(u32,4,r4,6697480u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6697481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6697482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6697483u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6697487u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
