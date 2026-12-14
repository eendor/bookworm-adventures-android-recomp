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
u32 a1_f6af040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008320u:goto L6af040;
case 7008328u:goto L6af048;
case 7008345u:goto L6af059;
case 7008357u:goto L6af065;
case 7008361u:goto L6af069;
case 7008372u:goto L6af074;
case 7008389u:goto L6af085;
case 7008401u:goto L6af091;
case 7008405u:goto L6af095;
case 7008414u:goto L6af09e;
case 7008423u:goto L6af0a7;
case 7008438u:goto L6af0b6;
case 7008442u:goto L6af0ba;
default:goto out_flags;}
L6af040:steps+=3;
r1=LD(u32,4,(116u+r0),7008320u);
{u32 x=LD(u32,4,(0u+r1),7008323u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af074;
L6af048:steps+=6;
r2=LD(u32,4,(8u+r1),7008328u);
{u32 x=LD(u32,4,(20u+r1),7008331u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,7008331u);}
r1=LD(u32,4,(116u+r0),7008334u);
r2=LD(u32,4,(16u+r1),7008337u);
{u32 x=LD(u32,4,(20u+r1),7008340u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af09e;
L6af059:steps+=4;
ST(u32,4,(20u+r1),r2,7008345u);
r1=LD(u32,4,(116u+r0),7008348u);
{u32 x=LD(u32,4,(24u+r1),7008351u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af069;
L6af065:steps+=1;
{u32 x=LD(u32,4,(24u+r1),7008357u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,7008357u);}
L6af069:steps+=3;
r1=LD(u32,4,(116u+r0),7008361u);
ST(u32,4,(0u+r1),1u,7008364u);
goto L6af09e;
L6af074:steps+=6;
r2=LD(u32,4,(4u+r1),7008372u);
{u32 x=LD(u32,4,(20u+r1),7008375u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,7008375u);}
r1=LD(u32,4,(116u+r0),7008378u);
r2=LD(u32,4,(12u+r1),7008381u);
{u32 x=LD(u32,4,(20u+r1),7008384u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6af09e;
L6af085:steps+=4;
ST(u32,4,(20u+r1),r2,7008389u);
r1=LD(u32,4,(116u+r0),7008392u);
{u32 x=LD(u32,4,(24u+r1),7008395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af095;
L6af091:steps+=1;
{u32 x=LD(u32,4,(24u+r1),7008401u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,7008401u);}
L6af095:steps+=2;
r1=LD(u32,4,(116u+r0),7008405u);
ST(u32,4,(0u+r1),2u,7008408u);
L6af09e:steps+=3;
r1=LD(u32,4,(116u+r0),7008414u);
{u32 x=LD(u32,4,(24u+r1),7008417u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af0ba;
L6af0a7:steps+=4;
ST(u32,4,(0u+r1),0u,7008423u);
r2=LD(u32,4,(116u+r0),7008429u);
{u32 x=LD(u8,1,(28u+r2),7008432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af0ba;
L6af0b6:steps+=1;
ST(u8,1,(72u+r0),1u,7008438u);
L6af0ba:steps+=1;
{pc=LD(u32,4,r4,7008442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008448u:goto L6af0c0;
default:goto out_flags;}
L6af0c0:steps+=6;
r0=LD(u32,4,(4u+r4),7008448u);
r2=LD(u32,4,(8u+r4),7008452u);
ST(u8,1,(74u+r1),1u,7008456u);
ST(u32,4,(28u+r1),r0,7008460u);
ST(u32,4,(32u+r1),r2,7008463u);
{pc=LD(u32,4,r4,7008466u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008480u:goto L6af0e0;
case 7008491u:goto L6af0eb;
case 7008500u:goto L6af0f4;
default:goto out_flags;}
L6af0e0:steps+=4;
r0=LD(u32,4,(4u+r4),7008480u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r1),r0,7008486u);
if(!(sf^of))goto L6af0f4;
L6af0eb:steps+=3;
r0=LD(u32,4,(12u+r1),7008491u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7008497u);
L6af0f4:steps+=1;
{pc=LD(u32,4,r4,7008500u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008512u:goto L6af100;
case 7008522u:goto L6af10a;
case 7008526u:goto L6af10e;
case 7008532u:goto L6af114;
default:goto out_flags;}
L6af100:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r1),7008514u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(68u+r1),((r2>>0)&255u),7008517u);
if((sf^of))goto L6af10e;
L6af10a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6af114;
L6af10e:steps+=2;
r0=LD(u32,4,(12u+r1),7008526u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af114:steps+=10;
ST(u32,4,(8u+r1),r0,7008532u);
r0=LD(u32,4,(12u+r1),7008535u);
ST(u8,1,(72u+r1),((r2>>0)&255u),7008538u);
ST(u32,4,(24u+r1),r2,7008541u);
ST(u32,4,(28u+r1),r2,7008544u);
ST(u32,4,(32u+r1),r0,7008547u);
ST(u8,1,(74u+r1),((r2>>0)&255u),7008550u);
ST(u32,4,(56u+r1),r2,7008553u);
ST(u32,4,(4u+r1),r2,7008556u);
{pc=LD(u32,4,r4,7008559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008560u:goto L6af130;
case 7008575u:goto L6af13f;
case 7008590u:goto L6af14e;
case 7008595u:goto L6af153;
default:goto out_flags;}
L6af130:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008560u);r4=p;}
r6=r1;
r1=LD(u32,4,(124u+r6),7008563u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008568u);r4=p;}
r7=LD(u32,4,(16u+r4),7008569u);
if(zf)goto L6af14e;
L6af13f:steps+=5;
r0=LD(u32,4,(128u+r6),7008575u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af153;
L6af14e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7008595u,7008590u);r4=p;pc=t;goto out;}
L6af153:steps+=7;
r1=LD(u32,4,(124u+r6),7008595u);
r0=LD(u32,4,(12u+r4),7008598u);
ST(u32,4,(0u+r1+(r7<<2)),r0,7008602u);
{u32 x=LD(u32,4,r4,7008605u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),r0,7008606u);
{u32 x=LD(u32,4,r4,7008609u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7008610u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008624u:goto L6af170;
case 7008642u:goto L6af182;
case 7008655u:goto L6af18f;
case 7008658u:goto L6af192;
case 7008665u:goto L6af199;
case 7008680u:goto L6af1a8;
case 7008684u:goto L6af1ac;
case 7008699u:goto L6af1bb;
case 7008704u:goto L6af1c0;
case 7008715u:goto L6af1cb;
case 7008716u:goto L6af1cc;
default:goto out_flags;}
L6af170:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008624u);r4=p;}
r3=LD(u32,4,(8u+r4),7008625u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008629u);r4=p;}
r6=r1;
ST(u32,4,(16u+r6),r3,7008632u);
r0=LD(u32,4,(124u+r6),7008635u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af1cc;
L6af182:steps+=4;
r1=LD(u32,4,(128u+r6),7008642u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6af1cc;
L6af18f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008655u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6af192:steps+=3;
r1=LD(u32,4,(124u+r6),7008658u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af1cb;
L6af199:steps+=5;
r0=LD(u32,4,(128u+r6),7008665u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6af1cb;
L6af1a8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af1bb;
L6af1ac:steps+=5;
r0=LD(u32,4,(128u+r6),7008684u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af1c0;
L6af1bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7008704u,7008699u);r4=p;pc=t;goto out;}
L6af1c0:steps+=4;
r2=LD(u32,4,(124u+r6),7008704u);
ST(u32,4,(0u+r2+(r7<<2)),r3,7008707u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7008658u;goto out_flags;}goto L6af192;}
L6af1cb:steps+=1;
{u32 x=LD(u32,4,r4,7008715u);r4+=4;r7=x;}
L6af1cc:steps+=3;
{u32 x=LD(u32,4,r4,7008716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7008717u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7008718u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7008736u:goto L6af1e0;
case 7008760u:goto L6af1f8;
case 7008770u:goto L6af202;
case 7008780u:goto L6af20c;
case 7008787u:goto L6af213;
case 7008796u:goto L6af21c;
case 7008805u:goto L6af225;
case 7008811u:goto L6af22b;
case 7008819u:goto L6af233;
case 7008844u:goto L6af24c;
case 7008851u:goto L6af253;
case 7008858u:goto L6af25a;
case 7008864u:goto L6af260;
case 7008873u:goto L6af269;
case 7008881u:goto L6af271;
case 7008889u:goto L6af279;
case 7008896u:goto L6af280;
case 7008898u:goto L6af282;
case 7008921u:goto L6af299;
case 7008928u:goto L6af2a0;
case 7008935u:goto L6af2a7;
case 7008937u:goto L6af2a9;
case 7008943u:goto L6af2af;
case 7008952u:goto L6af2b8;
case 7008960u:goto L6af2c0;
case 7008965u:goto L6af2c5;
case 7008988u:goto L6af2dc;
case 7008990u:goto L6af2de;
case 7008995u:goto L6af2e3;
case 7009001u:goto L6af2e9;
case 7009005u:goto L6af2ed;
case 7009008u:goto L6af2f0;
case 7009019u:goto L6af2fb;
case 7009031u:goto L6af307;
case 7009043u:goto L6af313;
case 7009049u:goto L6af319;
case 7009055u:goto L6af31f;
case 7009063u:goto L6af327;
case 7009072u:goto L6af330;
case 7009078u:goto L6af336;
case 7009087u:goto L6af33f;
case 7009095u:goto L6af347;
case 7009103u:goto L6af34f;
case 7009110u:goto L6af356;
case 7009119u:goto L6af35f;
case 7009142u:goto L6af376;
case 7009149u:goto L6af37d;
case 7009156u:goto L6af384;
case 7009165u:goto L6af38d;
case 7009171u:goto L6af393;
case 7009180u:goto L6af39c;
case 7009188u:goto L6af3a4;
case 7009196u:goto L6af3ac;
case 7009205u:goto L6af3b5;
case 7009228u:goto L6af3cc;
case 7009235u:goto L6af3d3;
default:goto out_flags;}
L6af1e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7008736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008746u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),7008749u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008753u);r4=p;}
if(zf)goto L6af3d3;
L6af1f8:steps+=2;
{u32 x=LD(u8,1,(68u+r6),7008760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af3d3;
L6af202:steps+=2;
{u32 x=LD(u8,1,(72u+r6),7008770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af3d3;
L6af20c:steps+=3;
r0=LD(u32,4,(20u+r6),7008780u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af21c;
L6af213:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7008787u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6af3d3;
L6af21c:steps+=3;
{u32 x=LD(u8,1,(75u+r6),7008796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),7008800u);
if(!zf)goto L6af260;
L6af225:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7008805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af25a;
L6af22b:steps+=3;
r0=LD(u32,4,(116u+r6),7008811u);
{u32 x=LD(u32,4,(0u+r0),7008814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af25a;
L6af233:steps+=7;
r0=LD(u32,4,(20u+r0),7008819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7008822u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7008828u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7008844u,7008839u);r4=p;pc=t;goto out;}
L6af24c:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7008851u,7008846u);r4=p;pc=t;goto out;}
L6af253:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7008851u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7008858u,7008853u);r4=p;pc=t;goto out;}
L6af25a:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7008858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af2a9;
L6af260:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7008864u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7008873u,7008868u);r4=p;pc=t;goto out;}
L6af269:steps+=3;
r0=LD(u32,4,(116u+r6),7008873u);
{u32 x=LD(u32,4,(0u+r0),7008876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af282;
L6af271:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7008889u,7008884u);r4=p;pc=t;goto out;}
L6af279:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7008889u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7008896u,7008891u);r4=p;pc=t;goto out;}
L6af280:steps+=1;
goto L6af2e3;
L6af282:steps+=8;
r1=LD(u32,4,(20u+r0),7008898u);
r2=LD(u32,4,(88u+r6),7008901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008904u);r4=p;}
r1=LD(u32,4,(80u+r6),7008905u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7008908u);r4=p;}
r2=LD(u32,4,(84u+r6),7008909u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7008921u,7008916u);r4=p;pc=t;goto out;}
L6af299:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7008928u,7008923u);r4=p;pc=t;goto out;}
L6af2a0:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7008928u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7008935u,7008930u);r4=p;pc=t;goto out;}
L6af2a7:steps+=1;
goto L6af2e3;
L6af2a9:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7008937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af2e3;
L6af2af:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7008943u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7008952u,7008947u);r4=p;pc=t;goto out;}
L6af2b8:steps+=3;
r0=LD(u32,4,(116u+r6),7008952u);
{u32 x=LD(u32,4,(0u+r0),7008955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af2c5;
L6af2c0:steps+=2;
r0=(96u+r6);
goto L6af2de;
L6af2c5:steps+=8;
r0=LD(u32,4,(20u+r0),7008965u);
r1=LD(u32,4,(104u+r6),7008968u);
r2=LD(u32,4,(100u+r6),7008971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7008974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008975u);r4=p;}
r1=LD(u32,4,(96u+r6),7008976u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7008988u,7008983u);r4=p;pc=t;goto out;}
L6af2dc:steps+=1;
r1=r7;
L6af2de:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7008995u,7008990u);r4=p;pc=t;goto out;}
L6af2e3:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7008995u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af2ed;
L6af2e9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6af2f0;
L6af2ed:steps+=1;
r3=LD(u32,4,(8u+r6),7009005u);
L6af2f0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009008u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009011u;if(X->exec(X->cpu,45,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009011u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7009019u,7009014u);r4=p;pc=t;goto out;}
L6af2fb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009019u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009022u;if(X->exec(X->cpu,45,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009022u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009025u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7009031u,7009026u);r4=p;pc=t;goto out;}
L6af307:steps+=5;
r1=LD(u32,4,(112u+r6),7009031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009035u);r4=p;}
r0=r3;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,7009043u,7009038u);r4=p;pc=t;goto out;}
L6af313:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7009043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af336;
L6af319:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7009049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af330;
L6af31f:steps+=3;
r2=LD(u32,4,(116u+r6),7009055u);
{u32 x=LD(u32,4,(0u+r2),7009058u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af330;
L6af327:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7009063u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009072u,7009067u);r4=p;pc=t;goto out;}
L6af330:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7009072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af38d;
L6af336:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009078u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7009087u,7009082u);r4=p;pc=t;goto out;}
L6af33f:steps+=3;
r0=LD(u32,4,(116u+r6),7009087u);
{u32 x=LD(u32,4,(0u+r0),7009090u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af35f;
L6af347:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009103u,7009098u);r4=p;pc=t;goto out;}
L6af34f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009103u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009110u,7009105u);r4=p;pc=t;goto out;}
L6af356:steps+=6;
{u32 x=LD(u32,4,r4,7009110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009112u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009115u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009116u);r4+=16;goto out;}
L6af35f:steps+=8;
r0=LD(u32,4,(20u+r0),7009119u);
r1=LD(u32,4,(88u+r6),7009122u);
r2=LD(u32,4,(84u+r6),7009125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009129u);r4=p;}
r1=LD(u32,4,(80u+r6),7009130u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009142u,7009137u);r4=p;pc=t;goto out;}
L6af376:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009149u,7009144u);r4=p;pc=t;goto out;}
L6af37d:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009149u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009156u,7009151u);r4=p;pc=t;goto out;}
L6af384:steps+=6;
{u32 x=LD(u32,4,r4,7009156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009158u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009162u);r4+=16;goto out;}
L6af38d:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7009165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af3d3;
L6af393:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009171u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009180u,7009175u);r4=p;pc=t;goto out;}
L6af39c:steps+=3;
r0=LD(u32,4,(116u+r6),7009180u);
{u32 x=LD(u32,4,(0u+r0),7009183u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af3b5;
L6af3a4:steps+=2;
r0=(96u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009196u,7009191u);r4=p;pc=t;goto out;}
L6af3ac:steps+=6;
{u32 x=LD(u32,4,r4,7009196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009198u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009202u);r4+=16;goto out;}
L6af3b5:steps+=8;
r2=LD(u32,4,(20u+r0),7009205u);
r0=LD(u32,4,(104u+r6),7009208u);
r1=LD(u32,4,(96u+r6),7009211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7009214u);r4=p;}
r2=LD(u32,4,(100u+r6),7009215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009218u);r4=p;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009228u,7009223u);r4=p;pc=t;goto out;}
L6af3cc:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009235u,7009230u);r4=p;pc=t;goto out;}
L6af3d3:steps+=6;
{u32 x=LD(u32,4,r4,7009235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009237u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009240u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009241u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7009248u:goto L6af3e0;
case 7009272u:goto L6af3f8;
case 7009282u:goto L6af402;
case 7009292u:goto L6af40c;
case 7009299u:goto L6af413;
case 7009308u:goto L6af41c;
case 7009317u:goto L6af425;
case 7009323u:goto L6af42b;
case 7009331u:goto L6af433;
case 7009356u:goto L6af44c;
case 7009363u:goto L6af453;
case 7009370u:goto L6af45a;
case 7009376u:goto L6af460;
case 7009385u:goto L6af469;
case 7009393u:goto L6af471;
case 7009401u:goto L6af479;
case 7009408u:goto L6af480;
case 7009410u:goto L6af482;
case 7009433u:goto L6af499;
case 7009440u:goto L6af4a0;
case 7009447u:goto L6af4a7;
case 7009449u:goto L6af4a9;
case 7009455u:goto L6af4af;
case 7009464u:goto L6af4b8;
case 7009472u:goto L6af4c0;
case 7009477u:goto L6af4c5;
case 7009500u:goto L6af4dc;
case 7009502u:goto L6af4de;
case 7009507u:goto L6af4e3;
case 7009517u:goto L6af4ed;
case 7009536u:goto L6af500;
case 7009542u:goto L6af506;
case 7009548u:goto L6af50c;
case 7009555u:goto L6af513;
case 7009563u:goto L6af51b;
case 7009580u:goto L6af52c;
case 7009588u:goto L6af534;
case 7009596u:goto L6af53c;
case 7009602u:goto L6af542;
case 7009609u:goto L6af549;
case 7009617u:goto L6af551;
case 7009626u:goto L6af55a;
case 7009634u:goto L6af562;
case 7009643u:goto L6af56b;
case 7009718u:goto L6af5b6;
case 7009720u:goto L6af5b8;
case 7009726u:goto L6af5be;
case 7009730u:goto L6af5c2;
case 7009733u:goto L6af5c5;
case 7009744u:goto L6af5d0;
case 7009756u:goto L6af5dc;
case 7009768u:goto L6af5e8;
case 7009774u:goto L6af5ee;
case 7009780u:goto L6af5f4;
case 7009788u:goto L6af5fc;
case 7009797u:goto L6af605;
case 7009803u:goto L6af60b;
case 7009812u:goto L6af614;
case 7009820u:goto L6af61c;
case 7009828u:goto L6af624;
case 7009835u:goto L6af62b;
case 7009844u:goto L6af634;
case 7009867u:goto L6af64b;
case 7009874u:goto L6af652;
case 7009881u:goto L6af659;
case 7009890u:goto L6af662;
case 7009896u:goto L6af668;
case 7009905u:goto L6af671;
case 7009913u:goto L6af679;
case 7009921u:goto L6af681;
case 7009930u:goto L6af68a;
case 7009953u:goto L6af6a1;
case 7009960u:goto L6af6a8;
default:goto out_flags;}
L6af3e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009258u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),7009261u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009265u);r4=p;}
if(zf)goto L6af6a8;
L6af3f8:steps+=2;
{u32 x=LD(u8,1,(68u+r6),7009272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af6a8;
L6af402:steps+=2;
{u32 x=LD(u8,1,(72u+r6),7009282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af6a8;
L6af40c:steps+=3;
r0=LD(u32,4,(20u+r6),7009292u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af41c;
L6af413:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7009299u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6af6a8;
L6af41c:steps+=3;
{u32 x=LD(u8,1,(75u+r6),7009308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),7009312u);
if(!zf)goto L6af460;
L6af425:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7009317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af45a;
L6af42b:steps+=3;
r0=LD(u32,4,(116u+r6),7009323u);
{u32 x=LD(u32,4,(0u+r0),7009326u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af45a;
L6af433:steps+=7;
r0=LD(u32,4,(20u+r0),7009331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009334u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7009340u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009356u,7009351u);r4=p;pc=t;goto out;}
L6af44c:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009363u,7009358u);r4=p;pc=t;goto out;}
L6af453:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009363u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009370u,7009365u);r4=p;pc=t;goto out;}
L6af45a:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7009370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af4a9;
L6af460:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009376u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7009385u,7009380u);r4=p;pc=t;goto out;}
L6af469:steps+=3;
r0=LD(u32,4,(116u+r6),7009385u);
{u32 x=LD(u32,4,(0u+r0),7009388u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af482;
L6af471:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009401u,7009396u);r4=p;pc=t;goto out;}
L6af479:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009401u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009408u,7009403u);r4=p;pc=t;goto out;}
L6af480:steps+=1;
goto L6af4e3;
L6af482:steps+=8;
r1=LD(u32,4,(20u+r0),7009410u);
r2=LD(u32,4,(88u+r6),7009413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009416u);r4=p;}
r1=LD(u32,4,(80u+r6),7009417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7009420u);r4=p;}
r2=LD(u32,4,(84u+r6),7009421u);
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009433u,7009428u);r4=p;pc=t;goto out;}
L6af499:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009440u,7009435u);r4=p;pc=t;goto out;}
L6af4a0:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009440u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009447u,7009442u);r4=p;pc=t;goto out;}
L6af4a7:steps+=1;
goto L6af4e3;
L6af4a9:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7009449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af4e3;
L6af4af:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009455u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009464u,7009459u);r4=p;pc=t;goto out;}
L6af4b8:steps+=3;
r0=LD(u32,4,(116u+r6),7009464u);
{u32 x=LD(u32,4,(0u+r0),7009467u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af4c5;
L6af4c0:steps+=2;
r0=(96u+r6);
goto L6af4de;
L6af4c5:steps+=8;
r0=LD(u32,4,(20u+r0),7009477u);
r1=LD(u32,4,(104u+r6),7009480u);
r2=LD(u32,4,(100u+r6),7009483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009487u);r4=p;}
r1=LD(u32,4,(96u+r6),7009488u);
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009500u,7009495u);r4=p;pc=t;goto out;}
L6af4dc:steps+=1;
r1=r7;
L6af4de:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009507u,7009502u);r4=p;pc=t;goto out;}
L6af4e3:steps+=2;
{u32 x=LD(u8,1,(20u+r5),7009507u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af5b8;
L6af4ed:steps+=7;
r0=LD(u32,4,(112u+r6),7009517u);
r2=LD(u32,4,(48u+r0),7009520u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(44u+r0),7009527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7009530u);
if(((sf^of)|zf))goto L6af52c;
L6af500:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7009536u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af50c;
L6af506:steps+=2;
ST(u32,4,(16u+r4),r1,7009542u);
goto L6af513;
L6af50c:steps+=2;
r0=LD(u32,4,(8u+r6),7009548u);
ST(u32,4,(16u+r4),r0,7009551u);
L6af513:steps+=2;
r1=LD(u32,4,(112u+r6),7009555u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7009563u,7009558u);r4=p;pc=t;goto out;}
L6af51b:steps+=4;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),7009565u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(16u+r4),0u,7009570u);
goto L6af55a;
L6af52c:steps+=3;
r2=LD(u32,4,(44u+r0),7009580u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),7009583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af55a;
L6af534:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r6),7009590u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af542;
L6af53c:steps+=2;
ST(u32,4,(16u+r4),r1,7009596u);
goto L6af549;
L6af542:steps+=2;
r0=LD(u32,4,(8u+r6),7009602u);
ST(u32,4,(16u+r4),r0,7009605u);
L6af549:steps+=2;
r1=LD(u32,4,(112u+r6),7009609u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7009617u,7009612u);r4=p;pc=t;goto out;}
L6af551:steps+=2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),7009617u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r0,7009622u);
L6af55a:steps+=2;
r1=LD(u32,4,(112u+r6),7009626u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7009634u,7009629u);r4=p;pc=t;goto out;}
L6af562:steps+=2;
ST(u32,4,(20u+r4),r0,7009634u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7009643u,7009638u);r4=p;pc=t;goto out;}
L6af56b:steps+=22;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009643u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009646u;if(X->exec(X->cpu,18,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009646u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r4),7009649u);
ST(u32,4,(28u+r4),r2,7009653u);
ST(u32,4,(32u+r4),r0,7009657u);
r0=LD(u32,4,(20u+r4),7009661u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7009665u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009669u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009669u;}LOAD_REGS;LOAD_FLAGS;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7009677u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7009681u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009681u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,7009685u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7009689u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009689u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009694u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009694u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r3,7009697u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7009701u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009705u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009709u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009709u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009712u);r4=p;}
{u32 t=5198400u,p=r4-4;ST(u32,4,p,7009718u,7009713u);r4=p;pc=t;goto out;}
L6af5b6:steps+=1;
goto L6af5e8;
L6af5b8:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7009720u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af5c2;
L6af5be:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6af5c5;
L6af5c2:steps+=1;
r3=LD(u32,4,(8u+r6),7009730u);
L6af5c5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009733u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009733u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009736u;if(X->exec(X->cpu,18,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009736u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7009744u,7009739u);r4=p;pc=t;goto out;}
L6af5d0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009744u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7009747u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7009747u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009750u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7009756u,7009751u);r4=p;pc=t;goto out;}
L6af5dc:steps+=5;
r1=LD(u32,4,(112u+r6),7009756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009760u);r4=p;}
r0=r3;
{u32 t=5202448u,p=r4-4;ST(u32,4,p,7009768u,7009763u);r4=p;pc=t;goto out;}
L6af5e8:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7009768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af60b;
L6af5ee:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7009774u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af605;
L6af5f4:steps+=3;
r0=LD(u32,4,(116u+r6),7009780u);
{u32 x=LD(u32,4,(0u+r0),7009783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af605;
L6af5fc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7009788u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009797u,7009792u);r4=p;pc=t;goto out;}
L6af605:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7009797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af662;
L6af60b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009803u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7009812u,7009807u);r4=p;pc=t;goto out;}
L6af614:steps+=3;
r0=LD(u32,4,(116u+r6),7009812u);
{u32 x=LD(u32,4,(0u+r0),7009815u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af634;
L6af61c:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009828u,7009823u);r4=p;pc=t;goto out;}
L6af624:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009828u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009835u,7009830u);r4=p;pc=t;goto out;}
L6af62b:steps+=6;
{u32 x=LD(u32,4,r4,7009835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009837u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009840u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009841u);r4+=20;goto out;}
L6af634:steps+=8;
r1=LD(u32,4,(20u+r0),7009844u);
r2=LD(u32,4,(88u+r6),7009847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009850u);r4=p;}
r1=LD(u32,4,(80u+r6),7009851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7009854u);r4=p;}
r2=LD(u32,4,(84u+r6),7009855u);
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009867u,7009862u);r4=p;pc=t;goto out;}
L6af64b:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009874u,7009869u);r4=p;pc=t;goto out;}
L6af652:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009874u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009881u,7009876u);r4=p;pc=t;goto out;}
L6af659:steps+=6;
{u32 x=LD(u32,4,r4,7009881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009883u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009887u);r4+=20;goto out;}
L6af662:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7009890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af6a8;
L6af668:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009896u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7009905u,7009900u);r4=p;pc=t;goto out;}
L6af671:steps+=3;
r0=LD(u32,4,(116u+r6),7009905u);
{u32 x=LD(u32,4,(0u+r0),7009908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af68a;
L6af679:steps+=2;
r0=(96u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009921u,7009916u);r4=p;pc=t;goto out;}
L6af681:steps+=6;
{u32 x=LD(u32,4,r4,7009921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009923u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009926u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009927u);r4+=20;goto out;}
L6af68a:steps+=8;
r0=LD(u32,4,(20u+r0),7009930u);
r1=LD(u32,4,(104u+r6),7009933u);
r2=LD(u32,4,(100u+r6),7009936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009940u);r4=p;}
r1=LD(u32,4,(96u+r6),7009941u);
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7009953u,7009948u);r4=p;pc=t;goto out;}
L6af6a1:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7009960u,7009955u);r4=p;pc=t;goto out;}
L6af6a8:steps+=6;
{u32 x=LD(u32,4,r4,7009960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009962u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7009965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009966u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7009984u:goto L6af6c0;
case 7010008u:goto L6af6d8;
case 7010018u:goto L6af6e2;
case 7010028u:goto L6af6ec;
case 7010035u:goto L6af6f3;
case 7010044u:goto L6af6fc;
case 7010053u:goto L6af705;
case 7010059u:goto L6af70b;
case 7010067u:goto L6af713;
case 7010092u:goto L6af72c;
case 7010099u:goto L6af733;
case 7010106u:goto L6af73a;
case 7010112u:goto L6af740;
case 7010121u:goto L6af749;
case 7010129u:goto L6af751;
case 7010137u:goto L6af759;
case 7010144u:goto L6af760;
case 7010146u:goto L6af762;
case 7010169u:goto L6af779;
case 7010176u:goto L6af780;
case 7010183u:goto L6af787;
case 7010185u:goto L6af789;
case 7010191u:goto L6af78f;
case 7010200u:goto L6af798;
case 7010208u:goto L6af7a0;
case 7010213u:goto L6af7a5;
case 7010236u:goto L6af7bc;
case 7010238u:goto L6af7be;
case 7010243u:goto L6af7c3;
case 7010254u:goto L6af7ce;
case 7010269u:goto L6af7dd;
case 7010283u:goto L6af7eb;
case 7010313u:goto L6af809;
case 7010324u:goto L6af814;
case 7010345u:goto L6af829;
case 7010355u:goto L6af833;
case 7010359u:goto L6af837;
case 7010362u:goto L6af83a;
case 7010375u:goto L6af847;
case 7010381u:goto L6af84d;
case 7010387u:goto L6af853;
case 7010395u:goto L6af85b;
case 7010404u:goto L6af864;
case 7010410u:goto L6af86a;
case 7010419u:goto L6af873;
case 7010427u:goto L6af87b;
case 7010435u:goto L6af883;
case 7010442u:goto L6af88a;
case 7010451u:goto L6af893;
case 7010474u:goto L6af8aa;
case 7010481u:goto L6af8b1;
case 7010488u:goto L6af8b8;
case 7010497u:goto L6af8c1;
case 7010503u:goto L6af8c7;
case 7010512u:goto L6af8d0;
case 7010520u:goto L6af8d8;
case 7010528u:goto L6af8e0;
case 7010532u:goto L6af8e4;
case 7010534u:goto L6af8e6;
case 7010537u:goto L6af8e9;
case 7010560u:goto L6af900;
case 7010567u:goto L6af907;
default:goto out_flags;}
L6af6c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009994u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),7009997u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010001u);r4=p;}
if(zf)goto L6af907;
L6af6d8:steps+=2;
{u32 x=LD(u8,1,(68u+r6),7010008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af907;
L6af6e2:steps+=2;
{u32 x=LD(u8,1,(72u+r6),7010018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af907;
L6af6ec:steps+=3;
r0=LD(u32,4,(20u+r6),7010028u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af6fc;
L6af6f3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7010035u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6af907;
L6af6fc:steps+=3;
{u32 x=LD(u8,1,(75u+r6),7010044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),7010048u);
if(!zf)goto L6af740;
L6af705:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af73a;
L6af70b:steps+=3;
r0=LD(u32,4,(116u+r6),7010059u);
{u32 x=LD(u32,4,(0u+r0),7010062u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af73a;
L6af713:steps+=7;
r0=LD(u32,4,(20u+r0),7010067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010070u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7010076u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010092u,7010087u);r4=p;pc=t;goto out;}
L6af72c:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010099u,7010094u);r4=p;pc=t;goto out;}
L6af733:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010099u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010106u,7010101u);r4=p;pc=t;goto out;}
L6af73a:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7010106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af789;
L6af740:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010112u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7010121u,7010116u);r4=p;pc=t;goto out;}
L6af749:steps+=3;
r0=LD(u32,4,(116u+r6),7010121u);
{u32 x=LD(u32,4,(0u+r0),7010124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af762;
L6af751:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010137u,7010132u);r4=p;pc=t;goto out;}
L6af759:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010137u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010144u,7010139u);r4=p;pc=t;goto out;}
L6af760:steps+=1;
goto L6af7c3;
L6af762:steps+=8;
r1=LD(u32,4,(20u+r0),7010146u);
r2=LD(u32,4,(88u+r6),7010149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010152u);r4=p;}
r1=LD(u32,4,(80u+r6),7010153u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7010156u);r4=p;}
r2=LD(u32,4,(84u+r6),7010157u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010169u,7010164u);r4=p;pc=t;goto out;}
L6af779:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010176u,7010171u);r4=p;pc=t;goto out;}
L6af780:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010176u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010183u,7010178u);r4=p;pc=t;goto out;}
L6af787:steps+=1;
goto L6af7c3;
L6af789:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010185u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af7c3;
L6af78f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010191u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010200u,7010195u);r4=p;pc=t;goto out;}
L6af798:steps+=3;
r0=LD(u32,4,(116u+r6),7010200u);
{u32 x=LD(u32,4,(0u+r0),7010203u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af7a5;
L6af7a0:steps+=2;
r0=(96u+r6);
goto L6af7be;
L6af7a5:steps+=8;
r0=LD(u32,4,(20u+r0),7010213u);
r1=LD(u32,4,(104u+r6),7010216u);
r2=LD(u32,4,(100u+r6),7010219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010222u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010223u);r4=p;}
r1=LD(u32,4,(96u+r6),7010224u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010236u,7010231u);r4=p;pc=t;goto out;}
L6af7bc:steps+=1;
r1=r7;
L6af7be:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010243u,7010238u);r4=p;pc=t;goto out;}
L6af7c3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010243u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010246u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010246u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7010254u,7010249u);r4=p;pc=t;goto out;}
L6af7ce:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010254u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010257u;if(X->exec(X->cpu,18,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010257u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,7010260u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7010269u,7010264u);r4=p;pc=t;goto out;}
L6af7dd:steps+=4;
r3=LD(u32,4,(112u+r6),7010269u);
r1=r3;
ST(u32,4,(20u+r4),r0,7010274u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7010283u,7010278u);r4=p;pc=t;goto out;}
L6af7eb:steps+=9;
ST(u32,4,(12u+r4),r0,7010283u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7010287u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010291u;if(X->exec(X->cpu,4,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010294u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010296u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010298u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 7010298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010300u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010304u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010304u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7010313u,7010308u);r4=p;pc=t;goto out;}
L6af809:steps+=3;
r1=r3;
ST(u32,4,(24u+r4),r0,7010315u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7010324u,7010319u);r4=p;pc=t;goto out;}
L6af814:steps+=5;
ST(u32,4,(12u+r4),r0,7010324u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7010328u;if(X->exec(X->cpu,35,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010332u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010336u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010336u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7010345u,7010340u);r4=p;pc=t;goto out;}
L6af829:steps+=3;
{u32 x=LD(u32,4,(12u+r6),7010345u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7010349u);
if(!zf)goto L6af837;
L6af833:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6af83a;
L6af837:steps+=1;
r0=LD(u32,4,(8u+r6),7010359u);
L6af83a:steps+=5;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7010366u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010367u);r4=p;}
r1=r3;
{u32 t=5202496u,p=r4-4;ST(u32,4,p,7010375u,7010370u);r4=p;pc=t;goto out;}
L6af847:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7010375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af86a;
L6af84d:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af864;
L6af853:steps+=3;
r0=LD(u32,4,(116u+r6),7010387u);
{u32 x=LD(u32,4,(0u+r0),7010390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af864;
L6af85b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7010395u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010404u,7010399u);r4=p;pc=t;goto out;}
L6af864:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7010404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af8c1;
L6af86a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010410u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7010419u,7010414u);r4=p;pc=t;goto out;}
L6af873:steps+=3;
r0=LD(u32,4,(116u+r6),7010419u);
{u32 x=LD(u32,4,(0u+r0),7010422u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af893;
L6af87b:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010435u,7010430u);r4=p;pc=t;goto out;}
L6af883:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010435u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010442u,7010437u);r4=p;pc=t;goto out;}
L6af88a:steps+=6;
{u32 x=LD(u32,4,r4,7010442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7010444u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7010447u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7010448u);r4+=20;goto out;}
L6af893:steps+=8;
r1=LD(u32,4,(20u+r0),7010451u);
r2=LD(u32,4,(88u+r6),7010454u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010457u);r4=p;}
r1=LD(u32,4,(80u+r6),7010458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7010461u);r4=p;}
r2=LD(u32,4,(84u+r6),7010462u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010474u,7010469u);r4=p;pc=t;goto out;}
L6af8aa:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010481u,7010476u);r4=p;pc=t;goto out;}
L6af8b1:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010481u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010488u,7010483u);r4=p;pc=t;goto out;}
L6af8b8:steps+=6;
{u32 x=LD(u32,4,r4,7010488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7010490u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7010493u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7010494u);r4+=20;goto out;}
L6af8c1:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af907;
L6af8c7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010503u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010512u,7010507u);r4=p;pc=t;goto out;}
L6af8d0:steps+=3;
r0=LD(u32,4,(116u+r6),7010512u);
{u32 x=LD(u32,4,(0u+r0),7010515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af8e9;
L6af8d8:steps+=2;
r0=(96u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010528u,7010523u);r4=p;pc=t;goto out;}
L6af8e0:steps+=5;
{u32 x=LD(u32,4,r4,7010528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7010530u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7010533u);r4+=4;r5=x;}
goto L6af8e6;
L6af8e4:steps+=1;
X->fpc=7010532u;X->fault=2;goto fault;
L6af8e6:steps+=1;
{pc=LD(u32,4,r4,7010534u);r4+=20;goto out;}
L6af8e9:steps+=8;
r0=LD(u32,4,(20u+r0),7010537u);
r1=LD(u32,4,(104u+r6),7010540u);
r2=LD(u32,4,(100u+r6),7010543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010547u);r4=p;}
r1=LD(u32,4,(96u+r6),7010548u);
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010560u,7010555u);r4=p;pc=t;goto out;}
L6af900:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010567u,7010562u);r4=p;pc=t;goto out;}
L6af907:steps+=6;
{u32 x=LD(u32,4,r4,7010567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7010569u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7010572u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7010573u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6af910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7010576u:goto L6af910;
case 7010599u:goto L6af927;
case 7010609u:goto L6af931;
case 7010619u:goto L6af93b;
case 7010626u:goto L6af942;
case 7010635u:goto L6af94b;
case 7010644u:goto L6af954;
case 7010650u:goto L6af95a;
case 7010658u:goto L6af962;
case 7010683u:goto L6af97b;
case 7010690u:goto L6af982;
case 7010697u:goto L6af989;
case 7010703u:goto L6af98f;
case 7010712u:goto L6af998;
case 7010720u:goto L6af9a0;
case 7010728u:goto L6af9a8;
case 7010735u:goto L6af9af;
case 7010737u:goto L6af9b1;
case 7010760u:goto L6af9c8;
case 7010767u:goto L6af9cf;
case 7010774u:goto L6af9d6;
case 7010776u:goto L6af9d8;
case 7010782u:goto L6af9de;
case 7010791u:goto L6af9e7;
case 7010799u:goto L6af9ef;
case 7010804u:goto L6af9f4;
case 7010827u:goto L6afa0b;
case 7010829u:goto L6afa0d;
case 7010834u:goto L6afa12;
case 7010845u:goto L6afa1d;
case 7010860u:goto L6afa2c;
case 7010884u:goto L6afa44;
case 7010888u:goto L6afa48;
case 7010891u:goto L6afa4b;
case 7010905u:goto L6afa59;
case 7010911u:goto L6afa5f;
case 7010917u:goto L6afa65;
case 7010925u:goto L6afa6d;
case 7010934u:goto L6afa76;
case 7010940u:goto L6afa7c;
case 7010949u:goto L6afa85;
case 7010957u:goto L6afa8d;
case 7010965u:goto L6afa95;
case 7010972u:goto L6afa9c;
case 7010980u:goto L6afaa4;
case 7011003u:goto L6afabb;
case 7011010u:goto L6afac2;
case 7011017u:goto L6afac9;
case 7011025u:goto L6afad1;
case 7011031u:goto L6afad7;
case 7011040u:goto L6afae0;
case 7011048u:goto L6afae8;
case 7011056u:goto L6afaf0;
case 7011064u:goto L6afaf8;
case 7011087u:goto L6afb0f;
case 7011094u:goto L6afb16;
default:goto out_flags;}
L6af910:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7010576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010585u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),7010588u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010592u);r4=p;}
if(zf)goto L6afb16;
L6af927:steps+=2;
{u32 x=LD(u8,1,(68u+r6),7010599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afb16;
L6af931:steps+=2;
{u32 x=LD(u8,1,(72u+r6),7010609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afb16;
L6af93b:steps+=3;
r0=LD(u32,4,(20u+r6),7010619u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af94b;
L6af942:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7010626u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6afb16;
L6af94b:steps+=3;
{u32 x=LD(u8,1,(75u+r6),7010635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),7010639u);
if(!zf)goto L6af98f;
L6af954:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af989;
L6af95a:steps+=3;
r0=LD(u32,4,(116u+r6),7010650u);
{u32 x=LD(u32,4,(0u+r0),7010653u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af989;
L6af962:steps+=7;
r0=LD(u32,4,(20u+r0),7010658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010661u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7010667u);r4=p;}
r1=r2;
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010683u,7010678u);r4=p;pc=t;goto out;}
L6af97b:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010690u,7010685u);r4=p;pc=t;goto out;}
L6af982:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010690u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010697u,7010692u);r4=p;pc=t;goto out;}
L6af989:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7010697u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af9d8;
L6af98f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010703u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7010712u,7010707u);r4=p;pc=t;goto out;}
L6af998:steps+=3;
r0=LD(u32,4,(116u+r6),7010712u);
{u32 x=LD(u32,4,(0u+r0),7010715u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af9b1;
L6af9a0:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010728u,7010723u);r4=p;pc=t;goto out;}
L6af9a8:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010728u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010735u,7010730u);r4=p;pc=t;goto out;}
L6af9af:steps+=1;
goto L6afa12;
L6af9b1:steps+=8;
r1=LD(u32,4,(20u+r0),7010737u);
r2=LD(u32,4,(88u+r6),7010740u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010743u);r4=p;}
r1=LD(u32,4,(80u+r6),7010744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7010747u);r4=p;}
r2=LD(u32,4,(84u+r6),7010748u);
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010760u,7010755u);r4=p;pc=t;goto out;}
L6af9c8:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010767u,7010762u);r4=p;pc=t;goto out;}
L6af9cf:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010767u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010774u,7010769u);r4=p;pc=t;goto out;}
L6af9d6:steps+=1;
goto L6afa12;
L6af9d8:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afa12;
L6af9de:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010782u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010791u,7010786u);r4=p;pc=t;goto out;}
L6af9e7:steps+=3;
r0=LD(u32,4,(116u+r6),7010791u);
{u32 x=LD(u32,4,(0u+r0),7010794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af9f4;
L6af9ef:steps+=2;
r0=(96u+r6);
goto L6afa0d;
L6af9f4:steps+=8;
r0=LD(u32,4,(20u+r0),7010804u);
r1=LD(u32,4,(104u+r6),7010807u);
r2=LD(u32,4,(100u+r6),7010810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010814u);r4=p;}
r1=LD(u32,4,(96u+r6),7010815u);
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7010827u,7010822u);r4=p;pc=t;goto out;}
L6afa0b:steps+=1;
r1=r7;
L6afa0d:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010834u,7010829u);r4=p;pc=t;goto out;}
L6afa12:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010834u;if(X->exec(X->cpu,4,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010837u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010837u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7010845u,7010840u);r4=p;pc=t;goto out;}
L6afa1d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010845u;if(X->exec(X->cpu,4,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010848u;if(X->exec(X->cpu,18,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010848u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,7010851u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7010860u,7010855u);r4=p;pc=t;goto out;}
L6afa2c:steps+=7;
{u32 x=LD(u32,4,(12u+r6),7010860u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r5),7010864u);
ST(u32,4,(12u+r4),r0,7010867u);
r0=LD(u32,4,(24u+r5),7010871u);
ST(u32,4,(16u+r4),r2,7010874u);
ST(u32,4,(20u+r4),r0,7010878u);
if(!zf)goto L6afa48;
L6afa44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6afa4b;
L6afa48:steps+=1;
r0=LD(u32,4,(8u+r6),7010888u);
L6afa4b:steps+=5;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010895u);r4=p;}
r1=LD(u32,4,(112u+r6),7010896u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010899u);r4=p;}
{u32 t=5202496u,p=r4-4;ST(u32,4,p,7010905u,7010900u);r4=p;pc=t;goto out;}
L6afa59:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7010905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afa7c;
L6afa5f:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7010911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afa76;
L6afa65:steps+=3;
r2=LD(u32,4,(116u+r6),7010917u);
{u32 x=LD(u32,4,(0u+r2),7010920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afa76;
L6afa6d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7010925u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010934u,7010929u);r4=p;pc=t;goto out;}
L6afa76:steps+=2;
{u32 x=LD(u8,1,(75u+r6),7010934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afad1;
L6afa7c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010940u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7010949u,7010944u);r4=p;pc=t;goto out;}
L6afa85:steps+=3;
r0=LD(u32,4,(116u+r6),7010949u);
{u32 x=LD(u32,4,(0u+r0),7010952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afaa4;
L6afa8d:steps+=2;
r0=(80u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7010965u,7010960u);r4=p;pc=t;goto out;}
L6afa95:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010965u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7010972u,7010967u);r4=p;pc=t;goto out;}
L6afa9c:steps+=5;
{u32 x=LD(u32,4,r4,7010972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010973u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7010976u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7010977u);r4+=24;goto out;}
L6afaa4:steps+=8;
r0=LD(u32,4,(20u+r0),7010980u);
r1=LD(u32,4,(88u+r6),7010983u);
r2=LD(u32,4,(84u+r6),7010986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010990u);r4=p;}
r1=LD(u32,4,(80u+r6),7010991u);
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011003u,7010998u);r4=p;pc=t;goto out;}
L6afabb:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011010u,7011005u);r4=p;pc=t;goto out;}
L6afac2:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7011010u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011017u,7011012u);r4=p;pc=t;goto out;}
L6afac9:steps+=5;
{u32 x=LD(u32,4,r4,7011017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011018u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011022u);r4+=24;goto out;}
L6afad1:steps+=2;
{u32 x=LD(u8,1,(76u+r6),7011025u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afb16;
L6afad7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7011031u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011040u,7011035u);r4=p;pc=t;goto out;}
L6afae0:steps+=3;
r0=LD(u32,4,(116u+r6),7011040u);
{u32 x=LD(u32,4,(0u+r0),7011043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afaf8;
L6afae8:steps+=2;
r0=(96u+r6);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011056u,7011051u);r4=p;pc=t;goto out;}
L6afaf0:steps+=5;
{u32 x=LD(u32,4,r4,7011056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011057u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011061u);r4+=24;goto out;}
L6afaf8:steps+=8;
r2=LD(u32,4,(20u+r0),7011064u);
r0=LD(u32,4,(104u+r6),7011067u);
r1=LD(u32,4,(96u+r6),7011070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7011073u);r4=p;}
r2=LD(u32,4,(100u+r6),7011074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011077u);r4=p;}
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011087u,7011082u);r4=p;pc=t;goto out;}
L6afb0f:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011094u,7011089u);r4=p;pc=t;goto out;}
L6afb16:steps+=5;
{u32 x=LD(u32,4,r4,7011094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011095u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011099u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6afb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7011104u:goto L6afb20;
case 7011128u:goto L6afb38;
case 7011138u:goto L6afb42;
case 7011148u:goto L6afb4c;
case 7011155u:goto L6afb53;
case 7011164u:goto L6afb5c;
case 7011173u:goto L6afb65;
case 7011179u:goto L6afb6b;
case 7011187u:goto L6afb73;
case 7011212u:goto L6afb8c;
case 7011219u:goto L6afb93;
case 7011230u:goto L6afb9e;
case 7011232u:goto L6afba0;
case 7011237u:goto L6afba5;
case 7011243u:goto L6afbab;
case 7011251u:goto L6afbb3;
case 7011259u:goto L6afbbb;
case 7011267u:goto L6afbc3;
case 7011273u:goto L6afbc9;
case 7011275u:goto L6afbcb;
case 7011298u:goto L6afbe2;
case 7011305u:goto L6afbe9;
case 7011311u:goto L6afbef;
case 7011313u:goto L6afbf1;
case 7011319u:goto L6afbf7;
case 7011327u:goto L6afbff;
case 7011335u:goto L6afc07;
case 7011340u:goto L6afc0c;
case 7011363u:goto L6afc23;
case 7011365u:goto L6afc25;
case 7011370u:goto L6afc2a;
case 7011380u:goto L6afc34;
case 7011401u:goto L6afc49;
case 7011406u:goto L6afc4e;
case 7011410u:goto L6afc52;
case 7011413u:goto L6afc55;
case 7011420u:goto L6afc5c;
case 7011437u:goto L6afc6d;
case 7011445u:goto L6afc75;
case 7011454u:goto L6afc7e;
case 7011458u:goto L6afc82;
case 7011461u:goto L6afc85;
case 7011468u:goto L6afc8c;
case 7011475u:goto L6afc93;
case 7011485u:goto L6afc9d;
case 7011494u:goto L6afca6;
case 7011594u:goto L6afd0a;
case 7011596u:goto L6afd0c;
case 7011601u:goto L6afd11;
case 7011605u:goto L6afd15;
case 7011608u:goto L6afd18;
case 7011621u:goto L6afd25;
case 7011638u:goto L6afd36;
case 7011647u:goto L6afd3f;
case 7011659u:goto L6afd4b;
case 7011671u:goto L6afd57;
case 7011684u:goto L6afd64;
case 7011690u:goto L6afd6a;
case 7011696u:goto L6afd70;
case 7011704u:goto L6afd78;
case 7011713u:goto L6afd81;
case 7011719u:goto L6afd87;
case 7011728u:goto L6afd90;
case 7011736u:goto L6afd98;
case 7011744u:goto L6afda0;
case 7011751u:goto L6afda7;
case 7011760u:goto L6afdb0;
case 7011783u:goto L6afdc7;
case 7011790u:goto L6afdce;
case 7011797u:goto L6afdd5;
case 7011806u:goto L6afdde;
case 7011812u:goto L6afde4;
case 7011821u:goto L6afded;
case 7011829u:goto L6afdf5;
case 7011837u:goto L6afdfd;
case 7011846u:goto L6afe06;
case 7011869u:goto L6afe1d;
case 7011876u:goto L6afe24;
default:goto out_flags;}
L6afb20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7011104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011115u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(112u+r7),7011118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afe24;
L6afb38:steps+=2;
{u32 x=LD(u8,1,(68u+r7),7011128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afe24;
L6afb42:steps+=2;
{u32 x=LD(u8,1,(72u+r7),7011138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afe24;
L6afb4c:steps+=3;
r0=LD(u32,4,(20u+r7),7011148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6afb5c;
L6afb53:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7011155u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6afe24;
L6afb5c:steps+=3;
{u32 x=LD(u8,1,(75u+r7),7011164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),7011168u);
if(!zf)goto L6afba0;
L6afb65:steps+=2;
{u32 x=LD(u8,1,(76u+r7),7011173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afba0;
L6afb6b:steps+=3;
r0=LD(u32,4,(116u+r7),7011179u);
{u32 x=LD(u32,4,(0u+r0),7011182u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afba0;
L6afb73:steps+=7;
r0=LD(u32,4,(20u+r0),7011187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011190u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7011196u);r4=p;}
r1=r2;
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011212u,7011207u);r4=p;pc=t;goto out;}
L6afb8c:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011219u,7011214u);r4=p;pc=t;goto out;}
L6afb93:steps+=3;
r6=1u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011224u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011230u,7011225u);r4=p;pc=t;goto out;}
L6afb9e:steps+=1;
goto L6afba5;
L6afba0:steps+=1;
r6=1u;
L6afba5:steps+=2;
{u32 x=LD(u8,1,(75u+r7),7011237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afbf1;
L6afbab:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011243u);r4=p;}
r1=r3;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7011251u,7011246u);r4=p;pc=t;goto out;}
L6afbb3:steps+=3;
r0=LD(u32,4,(116u+r7),7011251u);
{u32 x=LD(u32,4,(0u+r0),7011254u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afbcb;
L6afbbb:steps+=2;
r0=(80u+r7);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011267u,7011262u);r4=p;pc=t;goto out;}
L6afbc3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011267u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011273u,7011268u);r4=p;pc=t;goto out;}
L6afbc9:steps+=1;
goto L6afc2a;
L6afbcb:steps+=8;
r1=LD(u32,4,(20u+r0),7011275u);
r2=LD(u32,4,(88u+r7),7011278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011281u);r4=p;}
r1=LD(u32,4,(80u+r7),7011282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7011285u);r4=p;}
r2=LD(u32,4,(84u+r7),7011286u);
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011298u,7011293u);r4=p;pc=t;goto out;}
L6afbe2:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011305u,7011300u);r4=p;pc=t;goto out;}
L6afbe9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011305u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011311u,7011306u);r4=p;pc=t;goto out;}
L6afbef:steps+=1;
goto L6afc2a;
L6afbf1:steps+=2;
{u32 x=LD(u8,1,(76u+r7),7011313u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afc2a;
L6afbf7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011319u);r4=p;}
r1=r3;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011327u,7011322u);r4=p;pc=t;goto out;}
L6afbff:steps+=3;
r0=LD(u32,4,(116u+r7),7011327u);
{u32 x=LD(u32,4,(0u+r0),7011330u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afc0c;
L6afc07:steps+=2;
r0=(96u+r7);
goto L6afc25;
L6afc0c:steps+=8;
r0=LD(u32,4,(20u+r0),7011340u);
r1=LD(u32,4,(104u+r7),7011343u);
r2=LD(u32,4,(100u+r7),7011346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011350u);r4=p;}
r1=LD(u32,4,(96u+r7),7011351u);
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011363u,7011358u);r4=p;pc=t;goto out;}
L6afc23:steps+=1;
r1=r3;
L6afc25:steps+=1;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011370u,7011365u);r4=p;pc=t;goto out;}
L6afc2a:steps+=2;
{u32 x=LD(u8,1,(24u+r5),7011370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afd0c;
L6afc34:steps+=7;
r0=LD(u32,4,(112u+r7),7011380u);
r2=LD(u32,4,(48u+r0),7011383u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(44u+r0),7011388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,7011391u);
ST(u32,4,(40u+r4),r1,7011395u);
if(((sf^of)|zf))goto L6afc6d;
L6afc49:steps+=2;
{u32 x=LD(u32,4,(12u+r7),7011401u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afc52;
L6afc4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6afc55;
L6afc52:steps+=1;
r6=LD(u32,4,(8u+r7),7011410u);
L6afc55:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7011420u,7011415u);r4=p;pc=t;goto out;}
L6afc5c:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r0,7011423u);
ST(u32,4,(40u+r4),0u,7011427u);
goto L6afc93;
L6afc6d:steps+=3;
r2=LD(u32,4,(44u+r0),7011437u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),7011440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6afc93;
L6afc75:steps+=3;
{u32 x=LD(u32,4,(12u+r7),7011445u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,7011448u);
if(!zf)goto L6afc82;
L6afc7e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6afc85;
L6afc82:steps+=1;
r6=LD(u32,4,(8u+r7),7011458u);
L6afc85:steps+=2;
r1=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7011468u,7011463u);r4=p;pc=t;goto out;}
L6afc8c:steps+=2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r0,7011471u);
L6afc93:steps+=3;
r6=LD(u32,4,(112u+r7),7011475u);
r1=r6;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7011485u,7011480u);r4=p;pc=t;goto out;}
L6afc9d:steps+=2;
ST(u32,4,(44u+r4),r0,7011485u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7011494u,7011489u);r4=p;pc=t;goto out;}
L6afca6:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011494u;if(X->exec(X->cpu,4,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011494u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),7011497u);
r2=LD(u32,4,(40u+r4),7011501u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7011508u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011508u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,7011512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7011516u;if(X->exec(X->cpu,4,67422396612640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011516u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),7011519u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7011523u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011523u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r1,7011527u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7011531u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011531u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r2,7011534u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7011538u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011538u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,7011542u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7011546u;if(X->exec(X->cpu,4,67972152426560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011546u;}LOAD_REGS;LOAD_FLAGS;
r1=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7011553u;if(X->exec(X->cpu,18,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011553u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011560u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011564u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011568u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011572u;if(X->exec(X->cpu,4,67972152426556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011575u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011578u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011582u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011586u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011586u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5198864u,p=r4-4;ST(u32,4,p,7011594u,7011589u);r4=p;pc=t;goto out;}
L6afd0a:steps+=1;
goto L6afd64;
L6afd0c:steps+=2;
{u32 x=LD(u32,4,(12u+r7),7011596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afd15;
L6afd11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6afd18;
L6afd15:steps+=1;
r0=LD(u32,4,(8u+r7),7011605u);
L6afd18:steps+=4;
r1=LD(u32,4,(112u+r7),7011608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011611u);r4=p;}
r6=(52u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,7011621u,7011616u);r4=p;pc=t;goto out;}
L6afd25:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011621u;if(X->exec(X->cpu,4,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011621u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7011627u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011630u;if(X->exec(X->cpu,4,67422396612640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011630u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7011638u,7011633u);r4=p;pc=t;goto out;}
L6afd36:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011638u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011638u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011641u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7011647u,7011642u);r4=p;pc=t;goto out;}
L6afd3f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011647u;if(X->exec(X->cpu,4,67972152426560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011647u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011650u;if(X->exec(X->cpu,18,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011650u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011653u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7011659u,7011654u);r4=p;pc=t;goto out;}
L6afd4b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011659u;if(X->exec(X->cpu,4,67972152426556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7011662u;if(X->exec(X->cpu,18,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011662u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011665u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7011671u,7011666u);r4=p;pc=t;goto out;}
L6afd57:steps+=5;
r2=LD(u32,4,(112u+r7),7011671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011674u);r4=p;}
r1=r6;
r0=r3;
{u32 t=5198800u,p=r4-4;ST(u32,4,p,7011684u,7011679u);r4=p;pc=t;goto out;}
L6afd64:steps+=2;
{u32 x=LD(u8,1,(75u+r7),7011684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afd87;
L6afd6a:steps+=2;
{u32 x=LD(u8,1,(76u+r7),7011690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afd81;
L6afd70:steps+=3;
r1=LD(u32,4,(116u+r7),7011696u);
{u32 x=LD(u32,4,(0u+r1),7011699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afd81;
L6afd78:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7011704u);r4=p;}
r1=r3;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011713u,7011708u);r4=p;pc=t;goto out;}
L6afd81:steps+=2;
{u32 x=LD(u8,1,(75u+r7),7011713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afdde;
L6afd87:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7011719u);r4=p;}
r1=r3;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,7011728u,7011723u);r4=p;pc=t;goto out;}
L6afd90:steps+=3;
r0=LD(u32,4,(116u+r7),7011728u);
{u32 x=LD(u32,4,(0u+r0),7011731u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afdb0;
L6afd98:steps+=2;
r0=(80u+r7);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011744u,7011739u);r4=p;pc=t;goto out;}
L6afda0:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7011744u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011751u,7011746u);r4=p;pc=t;goto out;}
L6afda7:steps+=6;
{u32 x=LD(u32,4,r4,7011751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7011753u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011757u);r4+=32;goto out;}
L6afdb0:steps+=8;
r2=LD(u32,4,(20u+r0),7011760u);
r0=LD(u32,4,(88u+r7),7011763u);
r1=LD(u32,4,(80u+r7),7011766u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7011769u);r4=p;}
r2=LD(u32,4,(84u+r7),7011770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011773u);r4=p;}
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011783u,7011778u);r4=p;pc=t;goto out;}
L6afdc7:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011790u,7011785u);r4=p;pc=t;goto out;}
L6afdce:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7011790u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011797u,7011792u);r4=p;pc=t;goto out;}
L6afdd5:steps+=6;
{u32 x=LD(u32,4,r4,7011797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7011799u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011802u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011803u);r4+=32;goto out;}
L6afdde:steps+=2;
{u32 x=LD(u8,1,(76u+r7),7011806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afe24;
L6afde4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7011812u);r4=p;}
r1=r3;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,7011821u,7011816u);r4=p;pc=t;goto out;}
L6afded:steps+=3;
r0=LD(u32,4,(116u+r7),7011821u);
{u32 x=LD(u32,4,(0u+r0),7011824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afe06;
L6afdf5:steps+=2;
r0=(96u+r7);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011837u,7011832u);r4=p;pc=t;goto out;}
L6afdfd:steps+=6;
{u32 x=LD(u32,4,r4,7011837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7011839u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011843u);r4+=32;goto out;}
L6afe06:steps+=8;
r1=LD(u32,4,(20u+r0),7011846u);
r2=LD(u32,4,(104u+r7),7011849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011852u);r4=p;}
r1=LD(u32,4,(96u+r7),7011853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7011856u);r4=p;}
r2=LD(u32,4,(100u+r7),7011857u);
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7011869u,7011864u);r4=p;pc=t;goto out;}
L6afe1d:steps+=2;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7011876u,7011871u);r4=p;pc=t;goto out;}
L6afe24:steps+=6;
{u32 x=LD(u32,4,r4,7011876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7011878u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011881u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011882u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6afe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7011888u:goto L6afe30;
case 7011894u:goto L6afe36;
case 7011901u:goto L6afe3d;
default:goto out_flags;}
L6afe30:steps+=2;
{u32 x=LD(u8,1,(73u+r1),7011888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afe3d;
L6afe36:steps+=3;
ST(u8,1,(73u+r1),0u,7011894u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7011900u);r4+=4;goto out;}
L6afe3d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7011903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6afe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7011904u:goto L6afe40;
case 7011926u:goto L6afe56;
case 7011939u:goto L6afe63;
case 7011953u:goto L6afe71;
case 7011962u:goto L6afe7a;
case 7011978u:goto L6afe8a;
default:goto out_flags;}
L6afe40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7011904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011910u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7011911u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011918u);r4=p;}
r7=r1;
ST(u8,1,(77u+r7),((r0>>0)&255u),7011921u);
if(zf)goto L6afe8a;
L6afe56:steps+=3;
r6=(136u+r7);
r0=r6;
{u32 t=4452928u,p=r4-4;ST(u32,4,p,7011939u,7011934u);r4=p;pc=t;goto out;}
L6afe63:steps+=3;
{u32 x=LD(u32,4,(12u+r7),7011939u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,7011943u);
if(((sf^of)|zf))goto L6afe8a;
L6afe71:steps+=2;
r3=(12u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7011962u,7011957u);r4=p;pc=t;goto out;}
L6afe7a:steps+=5;
r0=LD(u32,4,(12u+r4),7011962u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r7),7011969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7011972u);
if((sf^of)){if(steps>=X->end){pc=7011953u;goto out_flags;}goto L6afe71;}
L6afe8a:steps+=6;
{u32 x=LD(u32,4,r4,7011978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7011980u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7011983u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7011984u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6afea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012000u:goto L6afea0;
default:goto out_flags;}
L6afea0:steps+=7;
ST(u32,4,(0u+r0),r1,7012000u);
r1=LD(u32,4,(4u+r4),7012002u);
ST(u32,4,(4u+r0),r2,7012006u);
r2=LD(u32,4,(8u+r4),7012009u);
ST(u32,4,(8u+r0),r1,7012013u);
ST(u32,4,(12u+r0),r2,7012016u);
{pc=LD(u32,4,r4,7012019u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6afec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012032u:goto L6afec0;
default:goto out_flags;}
L6afec0:steps+=5;
ST(u32,4,(0u+r0),r1,7012032u);
r1=LD(u32,4,(4u+r4),7012034u);
ST(u32,4,(4u+r0),r2,7012038u);
ST(u32,4,(8u+r0),r1,7012041u);
{pc=LD(u32,4,r4,7012044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6afed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012048u:goto L6afed0;
case 7012097u:goto L6aff01;
case 7012158u:goto L6aff3e;
default:goto out_flags;}
L6afed0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7012048u);r4=p;}
{u32 x=7841457u,p=r4-4;ST(u32,4,p,x,7012050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7012055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012063u);r4=p;}
r0=LD(u32,4,(8474856u),7012064u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012071u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7012076u);
r6=LD(u32,4,(28u+r4),7012082u);
ST(u32,4,(0u+r6),8151984u,7012086u);
{u32 t=4956976u,p=r4-4;ST(u32,4,p,7012097u,7012092u);r4=p;pc=t;goto out;}
L6aff01:steps+=19;
ST(u32,4,(12u+r6),r0,7012097u);
ST(u8,1,(21u+r0),1u,7012100u);
r0=LD(u32,4,(12u+r6),7012104u);
ST(u32,4,(4u+r0),r0,7012107u);
r0=LD(u32,4,(12u+r6),7012110u);
ST(u32,4,(0u+r0),r0,7012113u);
r0=LD(u32,4,(12u+r6),7012115u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r0,7012120u);
ST(u32,4,(16u+r6),r7,7012123u);
ST(u32,4,(20u+r4),r7,7012126u);
ST(u32,4,(24u+r6),r7,7012130u);
ST(u32,4,(28u+r6),r7,7012133u);
ST(u32,4,(32u+r6),r7,7012136u);
ST(u32,4,(40u+r6),r7,7012139u);
ST(u32,4,(44u+r6),r7,7012142u);
ST(u32,4,(48u+r6),r7,7012145u);
ST(u8,1,(20u+r4),2u,7012148u);
{u32 t=7022592u,p=r4-4;ST(u32,4,p,7012158u,7012153u);r4=p;pc=t;goto out;}
L6aff3e:steps+=25;
ST(u32,4,(56u+r6),r0,7012158u);
ST(u8,1,(25u+r0),1u,7012161u);
r0=LD(u32,4,(56u+r6),7012165u);
ST(u32,4,(4u+r0),r0,7012168u);
r0=LD(u32,4,(56u+r6),7012171u);
ST(u32,4,(0u+r0),r0,7012174u);
r0=LD(u32,4,(56u+r6),7012176u);
ST(u32,4,(8u+r0),r0,7012179u);
r0=LD(u32,4,(32u+r4),7012182u);
ST(u32,4,(60u+r6),r7,7012186u);
ST(u32,4,(4u+r6),r0,7012189u);
ST(u32,4,(68u+r6),r7,7012192u);
ST(u32,4,(64u+r6),r7,7012195u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(72u+r6);
r1=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012208u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7012208u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
r1=LD(u32,4,(12u+r4),7012212u);
ST(u32,4,(0u+X->fs),r1,7012216u);
{u32 x=LD(u32,4,r4,7012223u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7012224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7012225u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7012229u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aff90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012240u:goto L6aff90;
case 7012248u:goto L6aff98;
case 7012255u:goto L6aff9f;
case 7012261u:goto L6affa5;
case 7012264u:goto L6affa8;
default:goto out_flags;}
L6aff90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012240u);r4=p;}
r6=r1;
{u32 t=7012288u,p=r4-4;ST(u32,4,p,7012248u,7012243u);r4=p;pc=t;goto out;}
L6aff98:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7012248u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6affa8;
L6aff9f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012255u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7012261u,7012256u);r4=p;pc=t;goto out;}
L6affa5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6affa8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7012266u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7012267u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6affb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012272u:goto L6affb0;
default:goto out_flags;}
L6affb0:steps+=1;
{pc=7018784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6affc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012288u:goto L6affc0;
case 7012350u:goto L6afffe;
case 7012363u:goto L6b000b;
case 7012372u:goto L6b0014;
case 7012378u:goto L6b001a;
case 7012381u:goto L6b001d;
case 7012397u:goto L6b002d;
case 7012403u:goto L6b0033;
case 7012406u:goto L6b0036;
case 7012431u:goto L6b004f;
default:goto out_flags;}
L6affc0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7012288u);r4=p;}
{u32 x=7854908u,p=r4-4;ST(u32,4,p,x,7012290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7012295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7012302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012304u);r4=p;}
r0=LD(u32,4,(8474856u),7012305u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012312u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7012317u);
r6=r1;
ST(u32,4,(12u+r4),r6,7012325u);
ST(u32,4,(0u+r6),8151984u,7012329u);
r0=r6;
ST(u32,4,(24u+r4),3u,7012337u);
{u32 t=7014880u,p=r4-4;ST(u32,4,p,7012350u,7012345u);r4=p;pc=t;goto out;}
L6afffe:steps+=3;
r0=(52u+r6);
ST(u8,1,(24u+r4),2u,7012353u);
{u32 t=7018784u,p=r4-4;ST(u32,4,p,7012363u,7012358u);r4=p;pc=t;goto out;}
L6b000b:steps+=4;
r0=LD(u32,4,(40u+r6),7012363u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b001d;
L6b0014:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012372u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7012378u,7012373u);r4=p;pc=t;goto out;}
L6b001a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b001d:steps+=6;
ST(u32,4,(40u+r6),r7,7012381u);
ST(u32,4,(44u+r6),r7,7012384u);
ST(u32,4,(48u+r6),r7,7012387u);
r0=LD(u32,4,(24u+r6),7012390u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0036;
L6b002d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012397u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7012403u,7012398u);r4=p;pc=t;goto out;}
L6b0033:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b0036:steps+=6;
r0=(8u+r6);
ST(u32,4,(24u+r6),r7,7012409u);
ST(u32,4,(28u+r6),r7,7012412u);
ST(u32,4,(32u+r6),r7,7012415u);
ST(u32,4,(24u+r4),4294967295u,7012418u);
{u32 t=4953376u,p=r4-4;ST(u32,4,p,7012431u,7012426u);r4=p;pc=t;goto out;}
L6b004f:steps+=7;
r1=LD(u32,4,(16u+r4),7012431u);
ST(u32,4,(0u+X->fs),r1,7012435u);
{u32 x=LD(u32,4,r4,7012442u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7012443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7012444u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7012448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7012464u:goto L6b0070;
case 7012481u:goto L6b0081;
case 7012492u:goto L6b008c;
case 7012521u:goto L6b00a9;
case 7012528u:goto L6b00b0;
case 7012553u:goto L6b00c9;
case 7012558u:goto L6b00ce;
case 7012577u:goto L6b00e1;
case 7012592u:goto L6b00f0;
case 7012600u:goto L6b00f8;
case 7012605u:goto L6b00fd;
case 7012612u:goto L6b0104;
case 7012617u:goto L6b0109;
case 7012622u:goto L6b010e;
case 7012632u:goto L6b0118;
case 7012640u:goto L6b0120;
case 7012666u:goto L6b013a;
case 7012676u:goto L6b0144;
case 7012687u:goto L6b014f;
case 7012691u:goto L6b0153;
case 7012702u:goto L6b015e;
case 7012718u:goto L6b016e;
case 7012722u:goto L6b0172;
case 7012734u:goto L6b017e;
case 7012739u:goto L6b0183;
case 7012755u:goto L6b0193;
case 7012759u:goto L6b0197;
case 7012769u:goto L6b01a1;
case 7012779u:goto L6b01ab;
case 7012790u:goto L6b01b6;
case 7012798u:goto L6b01be;
case 7012803u:goto L6b01c3;
case 7012810u:goto L6b01ca;
case 7012815u:goto L6b01cf;
case 7012820u:goto L6b01d4;
case 7012830u:goto L6b01de;
case 7012833u:goto L6b01e1;
case 7012865u:goto L6b0201;
case 7012875u:goto L6b020b;
case 7012886u:goto L6b0216;
case 7012904u:goto L6b0228;
case 7012911u:goto L6b022f;
case 7012915u:goto L6b0233;
case 7012920u:goto L6b0238;
case 7012928u:goto L6b0240;
case 7012932u:goto L6b0244;
case 7012937u:goto L6b0249;
case 7012942u:goto L6b024e;
case 7012947u:goto L6b0253;
case 7012959u:goto L6b025f;
case 7012964u:goto L6b0264;
case 7012969u:goto L6b0269;
case 7012979u:goto L6b0273;
case 7012988u:goto L6b027c;
case 7012993u:goto L6b0281;
case 7013015u:goto L6b0297;
case 7013020u:goto L6b029c;
case 7013027u:goto L6b02a3;
case 7013031u:goto L6b02a7;
case 7013047u:goto L6b02b7;
case 7013056u:goto L6b02c0;
case 7013069u:goto L6b02cd;
case 7013076u:goto L6b02d4;
case 7013081u:goto L6b02d9;
case 7013091u:goto L6b02e3;
case 7013104u:goto L6b02f0;
default:goto out_flags;}
L6b0070:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7012468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012470u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(64u+r7),7012473u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r7),z,7012473u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6b0081:steps+=3;
r0=LD(u32,4,(24u+r7),7012481u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b014f;
L6b008c:steps+=10;
r1=LD(u32,4,(28u+r7),7012492u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012502u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012502u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b014f;
L6b00a9:steps+=3;
r0=LD(u32,4,(24u+r7),7012521u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b00c9;
L6b00b0:steps+=10;
r1=LD(u32,4,(28u+r7),7012528u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012538u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012538u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b00ce;
L6b00c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012558u,7012553u);r4=p;pc=t;goto out;}
L6b00ce:steps+=7;
r0=LD(u32,4,(24u+r7),7012558u);
r1=LD(u32,4,(4u+r0+(r5<<0)),7012561u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r1);
ST(u32,4,(4u+r0),r2,7012572u);
if(!((sf^of)|zf))goto L6b0144;
L6b00e1:steps+=7;
r1=LD(u32,4,(8u+r0),7012577u);
r2=LD(u32,4,(0u+r0),7012580u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7012582u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7012584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7012585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012586u);r4=p;}
{u32 t=7014288u,p=r4-4;ST(u32,4,p,7012592u,7012587u);r4=p;pc=t;goto out;}
L6b00f0:steps+=3;
r6=LD(u32,4,(24u+r7),7012592u);
{u32 x=r6,y=(LD(u32,4,(28u+r7),7012595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b00fd;
L6b00f8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012605u,7012600u);r4=p;pc=t;goto out;}
L6b00fd:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r7),7012607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b0109;
L6b0104:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r7),7012612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b010e;
L6b0109:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012622u,7012617u);r4=p;pc=t;goto out;}
L6b010e:steps+=4;
r2=LD(u32,4,(28u+r7),7012622u);
r0=(12u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b013a;
L6b0118:steps+=2;
r1=(4294967284u+r0);
goto L6b0120;
L6b0120:steps+=10;
r6=LD(u32,4,(0u+r0),7012640u);
ST(u32,4,(0u+r1),r6,7012642u);
r6=LD(u32,4,(4u+r0),7012644u);
ST(u32,4,(4u+r1),r6,7012647u);
r6=LD(u32,4,(8u+r0),7012650u);
ST(u32,4,(8u+r1),r6,7012653u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012640u;goto out_flags;}goto L6b0120;}
L6b013a:steps+=3;
{u32 x=LD(u32,4,(28u+r7),7012666u),y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,7012666u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6b0144:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7012481u;goto out_flags;}goto L6b0081;}
L6b014f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6b0153:steps+=3;
r1=LD(u32,4,(40u+r7),7012691u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0216;
L6b015e:steps+=5;
r0=LD(u32,4,(44u+r7),7012702u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b0216;
L6b016e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b017e;
L6b0172:steps+=5;
r0=LD(u32,4,(44u+r7),7012722u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b0183;
L6b017e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012739u,7012734u);r4=p;pc=t;goto out;}
L6b0183:steps+=6;
r6=LD(u32,4,(40u+r7),7012739u);
r1=LD(u32,4,(12u+r6+(r5<<0)),7012742u);
r0=LD(u32,4,(0u+r1),7012746u);
r2=LD(u32,4,(36u+r0),7012748u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7012755u,7012753u);r4=p;pc=t;goto out;}
L6b0193:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b020b;
L6b0197:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7012759u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7012759u);}
{u32 x=LD(u32,4,(8u+r6),7012763u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b020b;
L6b01a1:steps+=4;
r1=LD(u32,4,(12u+r6),7012769u);
r0=LD(u32,4,(0u+r1),7012772u);
r2=LD(u32,4,(4u+r0),7012774u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7012779u,7012777u);r4=p;pc=t;goto out;}
L6b01ab:steps+=4;
r0=LD(u32,4,(4u+r6),7012779u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7012782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012784u);r4=p;}
{u32 t=7013168u,p=r4-4;ST(u32,4,p,7012790u,7012785u);r4=p;pc=t;goto out;}
L6b01b6:steps+=3;
r6=LD(u32,4,(40u+r7),7012790u);
{u32 x=r6,y=(LD(u32,4,(44u+r7),7012793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b01c3;
L6b01be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012803u,7012798u);r4=p;pc=t;goto out;}
L6b01c3:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r7),7012805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b01cf;
L6b01ca:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r7),7012810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b01d4;
L6b01cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012820u,7012815u);r4=p;pc=t;goto out;}
L6b01d4:steps+=4;
r2=LD(u32,4,(44u+r7),7012820u);
r0=(16u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0201;
L6b01de:steps+=1;
r1=(4294967280u+r0);
L6b01e1:steps+=12;
r6=LD(u32,4,(0u+r0),7012833u);
ST(u32,4,(0u+r1),r6,7012835u);
r6=LD(u32,4,(4u+r0),7012837u);
ST(u32,4,(4u+r1),r6,7012840u);
r6=LD(u32,4,(8u+r0),7012843u);
ST(u32,4,(8u+r1),r6,7012846u);
r6=LD(u32,4,(12u+r0),7012849u);
ST(u32,4,(12u+r1),r6,7012852u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012833u;goto out_flags;}goto L6b01e1;}
L6b0201:steps+=3;
{u32 x=LD(u32,4,(44u+r7),7012865u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r7),z,7012865u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6b020b:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7012691u;goto out_flags;}goto L6b0153;}
L6b0216:steps+=6;
r1=LD(u32,4,(56u+r7),7012886u);
r6=LD(u32,4,(0u+r1),7012889u);
r5=(52u+r7);
r7=r5;
ST(u32,4,(20u+r4),r6,7012896u);
ST(u32,4,(16u+r4),r7,7012900u);
L6b0228:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),7012906u);
if(zf)goto L6b0233;
L6b022f:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0238;
L6b0233:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012920u,7012915u);r4=p;pc=t;goto out;}
L6b0238:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b02f0;
L6b0240:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0249;
L6b0244:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012937u,7012932u);r4=p;pc=t;goto out;}
L6b0249:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7012937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0253;
L6b024e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012947u,7012942u);r4=p;pc=t;goto out;}
L6b0253:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012947u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012949u;if(X->exec(X->cpu,24,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012952u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012952u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6b02b7;
L6b025f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7012959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0269;
L6b0264:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012969u,7012964u);r4=p;pc=t;goto out;}
L6b0269:steps+=4;
r1=LD(u32,4,(16u+r6),7012969u);
r2=LD(u32,4,(0u+r1),7012972u);
r0=LD(u32,4,(44u+r2),7012974u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7012979u,7012977u);r4=p;pc=t;goto out;}
L6b0273:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012979u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012979u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7012983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0281;
L6b027c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7012993u,7012988u);r4=p;pc=t;goto out;}
L6b0281:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012993u;if(X->exec(X->cpu,4,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012996u;if(X->exec(X->cpu,48,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013000u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013004u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013006u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013008u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013008u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6b02cd;
L6b0297:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7013015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b02a7;
L6b029c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013020u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013020u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013027u,7013022u);r4=p;pc=t;goto out;}
L6b02a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013027u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013027u;}LOAD_REGS;LOAD_FLAGS;
L6b02a7:steps+=6;
r1=LD(u32,4,(16u+r6),7013031u);
r2=LD(u32,4,(0u+r1),7013034u);
r0=LD(u32,4,(20u+r2),7013036u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7013042u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013042u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7013047u,7013045u);r4=p;pc=t;goto out;}
L6b02b7:steps+=2;
r6=(16u+r4);
{u32 t=7022336u,p=r4-4;ST(u32,4,p,7013056u,7013051u);r4=p;pc=t;goto out;}
L6b02c0:steps+=3;
r6=LD(u32,4,(20u+r4),7013056u);
r7=LD(u32,4,(16u+r4),7013060u);
{if(steps>=X->end){pc=7012904u;goto out_flags;}goto L6b0228;}
L6b02cd:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7013069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7013072u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013072u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6b02d9;
L6b02d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013081u,7013076u);r4=p;pc=t;goto out;}
L6b02d9:steps+=4;
r1=LD(u32,4,(16u+r6),7013081u);
r2=LD(u32,4,(0u+r1),7013084u);
r0=LD(u32,4,(4u+r2),7013086u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7013091u,7013089u);r4=p;pc=t;goto out;}
L6b02e3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7013092u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7013097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7013098u);r4=p;}
{u32 t=7015920u,p=r4-4;ST(u32,4,p,7013104u,7013099u);r4=p;pc=t;goto out;}
L6b02f0:steps+=6;
{u32 x=LD(u32,4,r4,7013104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7013105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7013106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7013107u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7013111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7013120u:goto L6b0300;
case 7013153u:goto L6b0321;
default:goto out_flags;}
L6b0300:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013123u);r4=p;}
r6=LD(u32,4,(20u+r4),7013124u);
ST(u32,4,(4u+r4),r0,7013128u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013136u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r1,7013140u);
ST(u32,4,(16u+r4),r2,7013144u);
{u32 t=7015104u,p=r4-4;ST(u32,4,p,7013153u,7013148u);r4=p;pc=t;goto out;}
L6b0321:steps+=3;
{u32 x=LD(u32,4,r4,7013153u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7013157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7013168u:goto L6b0330;
case 7013194u:goto L6b034a;
case 7013209u:goto L6b0359;
case 7013213u:goto L6b035d;
case 7013218u:goto L6b0362;
case 7013228u:goto L6b036c;
case 7013232u:goto L6b0370;
case 7013237u:goto L6b0375;
case 7013246u:goto L6b037e;
case 7013251u:goto L6b0383;
case 7013266u:goto L6b0392;
case 7013281u:goto L6b03a1;
case 7013292u:goto L6b03ac;
case 7013309u:goto L6b03bd;
case 7013313u:goto L6b03c1;
case 7013329u:goto L6b03d1;
case 7013339u:goto L6b03db;
case 7013344u:goto L6b03e0;
default:goto out_flags;}
L6b0330:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7013168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013178u);r4=p;}
r6=(8u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=4952400u,p=r4-4;ST(u32,4,p,7013194u,7013189u);r4=p;pc=t;goto out;}
L6b034a:steps+=5;
r3=LD(u32,4,(8u+r4),7013194u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7013200u);
ST(u32,4,(20u+r4),r0,7013203u);
if(zf)goto L6b035d;
L6b0359:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0362;
L6b035d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013218u,7013213u);r4=p;pc=t;goto out;}
L6b0362:steps+=3;
r1=LD(u32,4,(12u+r4),7013218u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),7013222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0392;
L6b036c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0375;
L6b0370:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013237u,7013232u);r4=p;pc=t;goto out;}
L6b0375:steps+=3;
r2=LD(u32,4,(12u+r4),7013237u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),7013241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0383;
L6b037e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013251u,7013246u);r4=p;pc=t;goto out;}
L6b0383:steps+=5;
r0=LD(u32,4,(64u+r7),7013251u);
r1=LD(u32,4,(12u+r4),7013254u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),7013258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7013261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b03e0;
L6b0392:steps+=4;
r0=LD(u32,4,(8u+r5),7013266u);
{u32 x=LD(u32,4,(72u+r7+(r0<<2)),7013269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,7013274u);
if(zf)goto L6b03ac;
L6b03a1:steps+=3;
r0=LD(u32,4,(72u+r7+(r0<<2)),7013281u);
ST(u8,1,(8u+r4),0u,7013285u);
goto L6b03bd;
L6b03ac:steps+=6;
r2=LD(u32,4,(4u+r7),7013292u);
r1=LD(u32,4,(1204u+r2),7013295u);
r2=LD(u32,4,(0u+r1),7013301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013303u);r4=p;}
r0=LD(u32,4,(32u+r2),7013304u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7013309u,7013307u);r4=p;pc=t;goto out;}
L6b03bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b03d1;
L6b03c1:steps+=7;
r1=LD(u32,4,(8u+r4),7013313u);
r2=LD(u32,4,(0u+r0),7013317u);
r2=LD(u32,4,(28u+r2),7013319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7013322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7013323u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,7013329u,7013327u);r4=p;pc=t;goto out;}
L6b03d1:steps+=3;
r3=(8u+r5);
r0=r6;
{u32 t=4952192u,p=r4-4;ST(u32,4,p,7013339u,7013334u);r4=p;pc=t;goto out;}
L6b03db:steps+=2;
r1=LD(u32,4,(64u+r7),7013339u);
ST(u32,4,(0u+r0),r1,7013342u);
L6b03e0:steps+=5;
{u32 x=LD(u32,4,r4,7013344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7013345u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7013348u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7013349u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b03f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7013360u:goto L6b03f0;
case 7013386u:goto L6b040a;
case 7013401u:goto L6b0419;
case 7013405u:goto L6b041d;
case 7013410u:goto L6b0422;
case 7013420u:goto L6b042c;
case 7013424u:goto L6b0430;
case 7013429u:goto L6b0435;
case 7013438u:goto L6b043e;
case 7013443u:goto L6b0443;
case 7013458u:goto L6b0452;
case 7013473u:goto L6b0461;
case 7013484u:goto L6b046c;
case 7013501u:goto L6b047d;
case 7013503u:goto L6b047f;
case 7013507u:goto L6b0483;
case 7013520u:goto L6b0490;
case 7013536u:goto L6b04a0;
case 7013546u:goto L6b04aa;
case 7013551u:goto L6b04af;
default:goto out_flags;}
L6b03f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7013360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013370u);r4=p;}
r6=(8u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=4952400u,p=r4-4;ST(u32,4,p,7013386u,7013381u);r4=p;pc=t;goto out;}
L6b040a:steps+=5;
r3=LD(u32,4,(8u+r4),7013386u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7013392u);
ST(u32,4,(20u+r4),r0,7013395u);
if(zf)goto L6b041d;
L6b0419:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0422;
L6b041d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013410u,7013405u);r4=p;pc=t;goto out;}
L6b0422:steps+=3;
r1=LD(u32,4,(12u+r4),7013410u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),7013414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0452;
L6b042c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0435;
L6b0430:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013429u,7013424u);r4=p;pc=t;goto out;}
L6b0435:steps+=3;
r2=LD(u32,4,(12u+r4),7013429u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),7013433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0443;
L6b043e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013443u,7013438u);r4=p;pc=t;goto out;}
L6b0443:steps+=5;
r0=LD(u32,4,(64u+r7),7013443u);
r1=LD(u32,4,(12u+r4),7013446u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),7013450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b04af;
L6b0452:steps+=4;
r0=LD(u32,4,(8u+r5),7013458u);
{u32 x=LD(u32,4,(72u+r7+(r0<<2)),7013461u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,7013466u);
if(zf)goto L6b046c;
L6b0461:steps+=3;
r3=LD(u32,4,(72u+r7+(r0<<2)),7013473u);
ST(u8,1,(8u+r4),0u,7013477u);
goto L6b047f;
L6b046c:steps+=6;
r2=LD(u32,4,(4u+r7),7013484u);
r1=LD(u32,4,(1204u+r2),7013487u);
r2=LD(u32,4,(0u+r1),7013493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013495u);r4=p;}
r0=LD(u32,4,(32u+r2),7013496u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7013501u,7013499u);r4=p;pc=t;goto out;}
L6b047d:steps+=1;
r3=r0;
L6b047f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b04a0;
L6b0483:steps+=6;
r2=LD(u32,4,(0u+r3),7013507u);
r0=LD(u32,4,(12u+r5),7013509u);
r2=LD(u32,4,(24u+r2),7013512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013515u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7013520u,7013518u);r4=p;pc=t;goto out;}
L6b0490:steps+=7;
r1=LD(u32,4,(8u+r4),7013520u);
r0=LD(u32,4,(0u+r3),7013524u);
r2=LD(u32,4,(28u+r0),7013526u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7013529u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7013530u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7013536u,7013534u);r4=p;pc=t;goto out;}
L6b04a0:steps+=3;
r3=(8u+r5);
r0=r6;
{u32 t=4952192u,p=r4-4;ST(u32,4,p,7013546u,7013541u);r4=p;pc=t;goto out;}
L6b04aa:steps+=2;
r1=LD(u32,4,(64u+r7),7013546u);
ST(u32,4,(0u+r0),r1,7013549u);
L6b04af:steps+=5;
{u32 x=LD(u32,4,r4,7013551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7013552u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7013555u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7013556u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b04c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7013568u:goto L6b04c0;
case 7013594u:goto L6b04da;
case 7013609u:goto L6b04e9;
case 7013613u:goto L6b04ed;
case 7013618u:goto L6b04f2;
case 7013628u:goto L6b04fc;
case 7013632u:goto L6b0500;
case 7013637u:goto L6b0505;
case 7013646u:goto L6b050e;
case 7013651u:goto L6b0513;
case 7013666u:goto L6b0522;
case 7013676u:goto L6b052c;
case 7013693u:goto L6b053d;
case 7013697u:goto L6b0541;
case 7013705u:goto L6b0549;
case 7013712u:goto L6b0550;
case 7013722u:goto L6b055a;
case 7013735u:goto L6b0567;
case 7013745u:goto L6b0571;
case 7013750u:goto L6b0576;
case 7013785u:goto L6b0599;
default:goto out_flags;}
L6b04c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7013568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013578u);r4=p;}
r6=(8u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=4952400u,p=r4-4;ST(u32,4,p,7013594u,7013589u);r4=p;pc=t;goto out;}
L6b04da:steps+=5;
r3=LD(u32,4,(8u+r4),7013594u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7013600u);
ST(u32,4,(20u+r4),r0,7013603u);
if(zf)goto L6b04ed;
L6b04e9:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b04f2;
L6b04ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013618u,7013613u);r4=p;pc=t;goto out;}
L6b04f2:steps+=3;
r1=LD(u32,4,(12u+r4),7013618u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),7013622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0522;
L6b04fc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0505;
L6b0500:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013637u,7013632u);r4=p;pc=t;goto out;}
L6b0505:steps+=3;
r2=LD(u32,4,(12u+r4),7013637u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),7013641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0513;
L6b050e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013651u,7013646u);r4=p;pc=t;goto out;}
L6b0513:steps+=5;
r0=LD(u32,4,(64u+r7),7013651u);
r1=LD(u32,4,(12u+r4),7013654u);
{u32 x=r0,y=(LD(u32,4,(16u+r1),7013658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),7013661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b0576;
L6b0522:steps+=3;
r3=LD(u32,4,(8u+r5),7013666u);
{u32 x=LD(u32,4,(72u+r7+(r3<<2)),7013669u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0541;
L6b052c:steps+=6;
r2=LD(u32,4,(4u+r7),7013676u);
r1=LD(u32,4,(1204u+r2),7013679u);
r0=LD(u32,4,(0u+r1),7013685u);
r2=LD(u32,4,(32u+r0),7013687u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013690u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7013693u,7013691u);r4=p;pc=t;goto out;}
L6b053d:steps+=1;
ST(u32,4,(72u+r7+(r3<<2)),r0,7013693u);
L6b0541:steps+=3;
r3=LD(u32,4,(72u+r7+(r3<<2)),7013697u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0567;
L6b0549:steps+=3;
r0=LD(u32,4,(12u+r5),7013705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b055a;
L6b0550:steps+=5;
r2=LD(u32,4,(0u+r3),7013712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013714u);r4=p;}
r0=LD(u32,4,(24u+r2),7013715u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7013722u,7013720u);r4=p;pc=t;goto out;}
L6b055a:steps+=6;
r2=LD(u32,4,(0u+r3),7013722u);
r0=LD(u32,4,(28u+r2),7013724u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7013727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7013729u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7013735u,7013733u);r4=p;pc=t;goto out;}
L6b0567:steps+=3;
r3=(8u+r5);
r0=r6;
{u32 t=4952192u,p=r4-4;ST(u32,4,p,7013745u,7013740u);r4=p;pc=t;goto out;}
L6b0571:steps+=2;
r1=LD(u32,4,(64u+r7),7013745u);
ST(u32,4,(0u+r0),r1,7013748u);
L6b0576:steps+=5;
{u32 x=LD(u32,4,r4,7013750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7013751u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7013754u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7013755u);r4+=16;goto out;}
L6b0599:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7013787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b05a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7013792u:goto L6b05a0;
case 7013817u:goto L6b05b9;
case 7013833u:goto L6b05c9;
case 7013839u:goto L6b05cf;
case 7013849u:goto L6b05d9;
case 7013863u:goto L6b05e7;
case 7013867u:goto L6b05eb;
case 7013876u:goto L6b05f4;
case 7013910u:goto L6b0616;
default:goto out_flags;}
L6b05a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7013792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013801u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r7),7013804u);
{u32 x=LD(u32,4,(1204u+r0),7013807u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013814u);r4=p;}
if(zf)goto L6b0616;
L6b05b9:steps+=6;
r1=r0;
r1=LD(u32,4,(1204u+r1),7013819u);
r2=LD(u32,4,(0u+r1),7013825u);
r0=LD(u32,4,(32u+r2),7013827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013830u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7013833u,7013831u);r4=p;pc=t;goto out;}
L6b05c9:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0616;
L6b05cf:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7013839u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),7013843u);
r1=r6;
if(zf)goto L6b05eb;
L6b05d9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7013849u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013849u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r2),7013852u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7013858u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7013858u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7013863u,7013861u);r4=p;pc=t;goto out;}
L6b05e7:steps+=2;
r2=LD(u32,4,(0u+r6),7013863u);
r1=r6;
L6b05eb:steps+=4;
r0=LD(u32,4,(28u+r2),7013867u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7013870u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7013872u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7013876u,7013874u);r4=p;pc=t;goto out;}
L6b05f4:steps+=9;
r1=LD(u32,4,(8u+r5),7013876u);
r2=LD(u32,4,(12u+r5),7013879u);
ST(u32,4,(48u+r4),r3,7013882u);
ST(u32,4,(60u+r4),r6,7013886u);
r6=(36u+r7);
r3=(48u+r4);
ST(u32,4,(52u+r4),r1,7013897u);
ST(u32,4,(56u+r4),r2,7013901u);
{u32 t=7015504u,p=r4-4;ST(u32,4,p,7013910u,7013905u);r4=p;pc=t;goto out;}
L6b0616:steps+=5;
{u32 x=LD(u32,4,r4,7013910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7013911u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7013914u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7013915u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7013920u:goto L6b0620;
case 7013956u:goto L6b0644;
case 7013964u:goto L6b064c;
case 7013968u:goto L6b0650;
case 7013973u:goto L6b0655;
case 7013982u:goto L6b065e;
case 7014002u:goto L6b0672;
case 7014008u:goto L6b0678;
case 7014021u:goto L6b0685;
case 7014037u:goto L6b0695;
case 7014046u:goto L6b069e;
default:goto out_flags;}
L6b0620:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7013920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7013931u);r4=p;}
r7=r0;
r0=LD(u32,4,(56u+r7),7013934u);
r6=(52u+r7);
ST(u32,4,(20u+r4),r0,7013940u);
r3=(8u+r5);
r0=(24u+r4);
{u32 t=7016624u,p=r4-4;ST(u32,4,p,7013956u,7013951u);r4=p;pc=t;goto out;}
L6b0644:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7013958u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0650;
L6b064c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0655;
L6b0650:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7013973u,7013968u);r4=p;pc=t;goto out;}
L6b0655:steps+=3;
r1=LD(u32,4,(20u+r4),7013973u);
{u32 x=LD(u32,4,(4u+r3),7013977u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b069e;
L6b065e:steps+=7;
r2=LD(u32,4,(4u+r7),7013982u);
r1=LD(u32,4,(1204u+r2),7013985u);
r0=LD(u32,4,(0u+r1),7013991u);
r2=LD(u32,4,(8u+r5),7013993u);
r0=LD(u32,4,(32u+r0),7013996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7013999u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7014002u,7014000u);r4=p;pc=t;goto out;}
L6b0672:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b069e;
L6b0678:steps+=6;
r2=LD(u32,4,(0u+r7),7014008u);
r0=LD(u32,4,(28u+r2),7014010u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7014013u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7014015u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7014021u,7014019u);r4=p;pc=t;goto out;}
L6b0685:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7014021u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014021u;}LOAD_REGS;LOAD_FLAGS;
r3=(8u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7014026u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014026u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=7015728u,p=r4-4;ST(u32,4,p,7014037u,7014032u);r4=p;pc=t;goto out;}
L6b0695:steps+=3;
r1=LD(u32,4,(20u+r4),7014037u);
ST(u32,4,(0u+r0),r7,7014041u);
ST(u32,4,(4u+r0),r1,7014043u);
L6b069e:steps+=6;
{u32 x=LD(u32,4,r4,7014046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014048u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014052u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b06b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014064u:goto L6b06b0;
case 7014093u:goto L6b06cd;
case 7014108u:goto L6b06dc;
case 7014112u:goto L6b06e0;
case 7014117u:goto L6b06e5;
case 7014127u:goto L6b06ef;
case 7014131u:goto L6b06f3;
case 7014136u:goto L6b06f8;
case 7014141u:goto L6b06fd;
case 7014146u:goto L6b0702;
case 7014156u:goto L6b070c;
case 7014169u:goto L6b0719;
default:goto out_flags;}
L6b06b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7014064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014074u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014077u);r4=p;}
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=7016624u,p=r4-4;ST(u32,4,p,7014093u,7014088u);r4=p;pc=t;goto out;}
L6b06cd:steps+=5;
r7=LD(u32,4,(16u+r4),7014093u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7014099u);
ST(u32,4,(28u+r4),r0,7014102u);
if(zf)goto L6b06e0;
L6b06dc:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b06e5;
L6b06e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014117u,7014112u);r4=p;pc=t;goto out;}
L6b06e5:steps+=3;
r3=LD(u32,4,(20u+r4),7014117u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),7014121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0719;
L6b06ef:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b06f8;
L6b06f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014136u,7014131u);r4=p;pc=t;goto out;}
L6b06f8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),7014136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0702;
L6b06fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014146u,7014141u);r4=p;pc=t;goto out;}
L6b0702:steps+=4;
r1=LD(u32,4,(16u+r3),7014146u);
r2=LD(u32,4,(0u+r1),7014149u);
r0=LD(u32,4,(4u+r2),7014151u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7014156u,7014154u);r4=p;pc=t;goto out;}
L6b070c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014157u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7014162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014163u);r4=p;}
{u32 t=7015920u,p=r4-4;ST(u32,4,p,7014169u,7014164u);r4=p;pc=t;goto out;}
L6b0719:steps+=6;
{u32 x=LD(u32,4,r4,7014169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014171u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014174u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014175u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014192u:goto L6b0730;
case 7014221u:goto L6b074d;
case 7014232u:goto L6b0758;
case 7014236u:goto L6b075c;
case 7014241u:goto L6b0761;
case 7014249u:goto L6b0769;
case 7014253u:goto L6b076d;
case 7014258u:goto L6b0772;
case 7014263u:goto L6b0777;
case 7014268u:goto L6b077c;
case 7014274u:goto L6b0782;
default:goto out_flags;}
L6b0730:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7014192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014202u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014205u);r4=p;}
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=7016624u,p=r4-4;ST(u32,4,p,7014221u,7014216u);r4=p;pc=t;goto out;}
L6b074d:steps+=4;
r7=LD(u32,4,(16u+r4),7014221u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),7014227u);
if(zf)goto L6b075c;
L6b0758:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0761;
L6b075c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014241u,7014236u);r4=p;pc=t;goto out;}
L6b0761:steps+=3;
r6=LD(u32,4,(20u+r4),7014241u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0782;
L6b0769:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0772;
L6b076d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014258u,7014253u);r4=p;pc=t;goto out;}
L6b0772:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7014258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b077c;
L6b0777:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014268u,7014263u);r4=p;pc=t;goto out;}
L6b077c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7014268u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7014271u;if(X->exec(X->cpu,5,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014271u;}LOAD_REGS;LOAD_FLAGS;
L6b0782:steps+=6;
{u32 x=LD(u32,4,r4,7014274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014276u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014279u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014280u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014288u:goto L6b0790;
case 7014322u:goto L6b07b2;
case 7014328u:goto L6b07b8;
case 7014340u:goto L6b07c4;
case 7014349u:goto L6b07cd;
case 7014363u:goto L6b07db;
case 7014373u:goto L6b07e5;
case 7014388u:goto L6b07f4;
case 7014405u:goto L6b0805;
case 7014409u:goto L6b0809;
case 7014414u:goto L6b080e;
case 7014420u:goto L6b0814;
case 7014438u:goto L6b0826;
case 7014451u:goto L6b0833;
case 7014461u:goto L6b083d;
case 7014478u:goto L6b084e;
case 7014487u:goto L6b0857;
case 7014505u:goto L6b0869;
case 7014519u:goto L6b0877;
case 7014532u:goto L6b0884;
case 7014543u:goto L6b088f;
case 7014557u:goto L6b089d;
case 7014562u:goto L6b08a2;
default:goto out_flags;}
L6b0790:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7014288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),7014294u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014301u);r4=p;}
r6=LD(u32,4,(8u+r5),7014302u);
r1=LD(u32,4,(4u+r6),7014305u);
{u32 x=LD(u32,4,(1204u+r1),7014308u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014315u);r4=p;}
if(zf)goto L6b08a2;
L6b07b2:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7014322u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b07cd;
L6b07b8:steps+=5;
r2=LD(u32,4,(20u+r5),7014328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7014331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014332u);r4=p;}
r7=r6;
{u32 t=7013168u,p=r4-4;ST(u32,4,p,7014340u,7014335u);r4=p;pc=t;goto out;}
L6b07c4:steps+=6;
{u32 x=LD(u32,4,r4,7014340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014342u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014346u);r4+=20;goto out;}
L6b07cd:steps+=5;
r1=LD(u32,4,(1204u+r1),7014349u);
r2=LD(u32,4,(0u+r1),7014355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014357u);r4=p;}
r0=LD(u32,4,(32u+r2),7014358u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7014363u,7014361u);r4=p;pc=t;goto out;}
L6b07db:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b08a2;
L6b07e5:steps+=4;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(12u+r5);
r0=(56u+r4);
{u32 t=4952400u,p=r4-4;ST(u32,4,p,7014388u,7014383u);r4=p;pc=t;goto out;}
L6b07f4:steps+=6;
r6=LD(u32,4,(8u+r5),7014388u);
r0=LD(u32,4,(56u+r4),7014391u);
r3=LD(u32,4,(12u+r6),7014395u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0809;
L6b0805:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b080e;
L6b0809:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014414u,7014409u);r4=p;pc=t;goto out;}
L6b080e:steps+=2;
{u32 x=LD(u32,4,(60u+r4),7014414u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b084e;
L6b0814:steps+=7;
r2=LD(u32,4,(0u+r7),7014420u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7014422u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014422u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r2),7014425u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7014433u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014433u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7014438u,7014436u);r4=p;pc=t;goto out;}
L6b0826:steps+=6;
r2=LD(u32,4,(0u+r7),7014438u);
r0=LD(u32,4,(28u+r2),7014440u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7014443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7014445u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7014451u,7014449u);r4=p;pc=t;goto out;}
L6b0833:steps+=3;
r3=(12u+r5);
r0=r6;
{u32 t=4952192u,p=r4-4;ST(u32,4,p,7014461u,7014456u);r4=p;pc=t;goto out;}
L6b083d:steps+=9;
r1=LD(u32,4,(8u+r5),7014461u);
r2=LD(u32,4,(64u+r1),7014464u);
ST(u32,4,(0u+r0),r2,7014467u);
{u32 x=LD(u32,4,r4,7014469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014471u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014475u);r4+=20;goto out;}
L6b084e:steps+=2;
r6=(56u+r4);
{u32 t=4952512u,p=r4-4;ST(u32,4,p,7014487u,7014482u);r4=p;pc=t;goto out;}
L6b0857:steps+=7;
r6=LD(u32,4,(8u+r5),7014487u);
r1=LD(u32,4,(64u+r6),7014490u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7014493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r7),7014496u);
{u32 x=r1,y=(LD(u32,4,(20u+r5),7014498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(((sf^of)|zf))goto L6b089d;
L6b0869:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7014505u;if(X->exec(X->cpu,17,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014505u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r2),7014508u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7014514u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014514u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7014519u,7014517u);r4=p;pc=t;goto out;}
L6b0877:steps+=6;
r2=LD(u32,4,(0u+r7),7014519u);
r0=LD(u32,4,(28u+r2),7014521u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7014524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7014526u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7014532u,7014530u);r4=p;pc=t;goto out;}
L6b0884:steps+=3;
r3=(12u+r5);
r0=(8u+r6);
{u32 t=4952192u,p=r4-4;ST(u32,4,p,7014543u,7014538u);r4=p;pc=t;goto out;}
L6b088f:steps+=8;
r1=LD(u32,4,(64u+r6),7014543u);
ST(u32,4,(0u+r0),r1,7014546u);
{u32 x=LD(u32,4,r4,7014548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014554u);r4+=20;goto out;}
L6b089d:steps+=2;
r0=LD(u32,4,(4u+r2),7014557u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7014562u,7014560u);r4=p;pc=t;goto out;}
L6b08a2:steps+=6;
{u32 x=LD(u32,4,r4,7014562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014564u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7014567u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014568u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b08b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014576u:goto L6b08b0;
case 7014603u:goto L6b08cb;
case 7014610u:goto L6b08d2;
case 7014614u:goto L6b08d6;
case 7014620u:goto L6b08dc;
case 7014640u:goto L6b08f0;
case 7014647u:goto L6b08f7;
case 7014651u:goto L6b08fb;
case 7014656u:goto L6b0900;
case 7014660u:goto L6b0904;
case 7014664u:goto L6b0908;
case 7014669u:goto L6b090d;
case 7014674u:goto L6b0912;
case 7014679u:goto L6b0917;
case 7014712u:goto L6b0938;
case 7014721u:goto L6b0941;
case 7014731u:goto L6b094b;
case 7014782u:goto L6b097e;
case 7014837u:goto L6b09b5;
case 7014863u:goto L6b09cf;
default:goto out_flags;}
L6b08b0:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r4),7014576u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014590u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7014591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014593u);r4=p;}
r2=(4294967295u+r2+(r2<<0));
{u32 x=LD(u32,4,(68u+r0),7014598u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0),z,7014598u);}
if(!sf)goto L6b08d2;
L6b08cb:steps+=1;
ST(u32,4,(68u+r0),0u,7014603u);
L6b08d2:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b08dc;
L6b08d6:steps+=2;
{u32 x=LD(u32,4,(68u+r0),7014614u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b094b;
L6b08dc:steps+=7;
r5=(52u+r0);
r0=LD(u32,4,(4u+r5),7014623u);
r7=LD(u32,4,(0u+r0),7014626u);
r6=r5;
ST(u32,4,(28u+r4),r7,7014630u);
ST(u32,4,(24u+r4),r6,7014634u);
r7=r7;
L6b08f0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),7014642u);
if(zf)goto L6b08fb;
L6b08f7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0900;
L6b08fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014656u,7014651u);r4=p;pc=t;goto out;}
L6b0900:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b094b;
L6b0904:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b090d;
L6b0908:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014669u,7014664u);r4=p;pc=t;goto out;}
L6b090d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7014669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0917;
L6b0912:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7014679u,7014674u);r4=p;pc=t;goto out;}
L6b0917:steps+=11;
r1=LD(u32,4,(16u+r7),7014679u);
r2=LD(u32,4,(0u+r1),7014682u);
r2=LD(u32,4,(20u+r2),7014684u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(36u+r4),7014689u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,7014699u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7014703u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7014707u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7014707u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,7014712u,7014710u);r4=p;pc=t;goto out;}
L6b0938:steps+=2;
r6=(24u+r4);
{u32 t=7022336u,p=r4-4;ST(u32,4,p,7014721u,7014716u);r4=p;pc=t;goto out;}
L6b0941:steps+=3;
r7=LD(u32,4,(28u+r4),7014721u);
r6=LD(u32,4,(24u+r4),7014725u);
{if(steps>=X->end){pc=7014640u;goto out_flags;}goto L6b08f0;}
L6b094b:steps+=6;
{u32 x=LD(u32,4,r4,7014731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7014733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7014734u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7014738u);r4+=8;goto out;}
L6b097e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7014784u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7014785u);r4+=12;goto out;}
L6b09b5:steps+=2;
{u32 x=LD(u32,4,r4,7014837u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7014838u);r4+=12;goto out;}
L6b09cf:steps+=2;
ST(u32,4,(72u+r7+(r6<<2)),0u,7014863u);
{pc=LD(u32,4,r4,7014871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b09e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014880u:goto L6b09e0;
case 7014896u:goto L6b09f0;
case 7014902u:goto L6b09f6;
case 7014909u:goto L6b09fd;
case 7014923u:goto L6b0a0b;
default:goto out_flags;}
L6b09e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014880u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014883u);r4=p;}
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=256u;
r4=(0u+r4);
L6b09f0:steps+=3;
r1=LD(u32,4,(0u+r6),7014896u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b09fd;
L6b09f6:steps+=3;
r0=LD(u32,4,(0u+r1),7014902u);
r2=LD(u32,4,(4u+r0),7014904u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7014909u,7014907u);r4=p;pc=t;goto out;}
L6b09fd:steps+=4;
ST(u32,4,(0u+r6),0u,7014909u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7014896u;goto out_flags;}goto L6b09f0;}
L6b0a0b:steps+=3;
{u32 x=LD(u32,4,r4,7014923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014924u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7014925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014928u:goto L6b0a10;
case 7014944u:goto L6b0a20;
case 7014951u:goto L6b0a27;
case 7014957u:goto L6b0a2d;
case 7014960u:goto L6b0a30;
default:goto out_flags;}
L6b0a10:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7014930u);
ST(u32,4,(8u+r0),r1,7014933u);
ST(u32,4,(12u+r0),r1,7014936u);
{pc=LD(u32,4,r4,7014939u);r4+=4;goto out;}
L6b0a20:steps+=3;
r0=LD(u32,4,(4u+r6),7014944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0a30;
L6b0a27:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014951u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7014957u,7014952u);r4=p;pc=t;goto out;}
L6b0a2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b0a30:steps+=4;
ST(u32,4,(4u+r6),0u,7014960u);
ST(u32,4,(8u+r6),0u,7014967u);
ST(u32,4,(12u+r6),0u,7014974u);
{pc=LD(u32,4,r4,7014981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7014992u:goto L6b0a50;
case 7015007u:goto L6b0a5f;
case 7015012u:goto L6b0a64;
default:goto out_flags;}
L6b0a50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014992u);r4=p;}
r3=LD(u32,4,(4u+r7),7014993u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7014996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7014999u);
if((cf|zf))goto L6b0a64;
L6b0a5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015012u,7015007u);r4=p;pc=t;goto out;}
L6b0a64:steps+=5;
ST(u32,4,(4u+r6),r3,7015012u);
ST(u32,4,(0u+r6),r7,7015015u);
r0=r6;
{u32 x=LD(u32,4,r4,7015019u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7015020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015024u:goto L6b0a70;
case 7015031u:goto L6b0a77;
case 7015032u:goto L6b0a78;
case 7015088u:goto L6b0ab0;
case 7015093u:goto L6b0ab5;
default:goto out_flags;}
L6b0a70:steps+=3;
r0=LD(u32,4,(4u+r1),7015024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0a78;
L6b0a77:steps+=1;
{pc=LD(u32,4,r4,7015031u);r4+=4;goto out;}
L6b0a78:steps+=9;
r1=LD(u32,4,(8u+r1),7015032u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015042u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7015042u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7015053u);r4+=4;goto out;}
L6b0ab0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015093u,7015088u);r4=p;pc=t;goto out;}
L6b0ab5:steps+=4;
r1=LD(u32,4,(4u+r6),7015093u);
r0=(0u+r7+(r7<<1));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,7015102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015104u:goto L6b0ac0;
case 7015122u:goto L6b0ad2;
case 7015126u:goto L6b0ad6;
case 7015147u:goto L6b0aeb;
case 7015151u:goto L6b0aef;
case 7015176u:goto L6b0b08;
case 7015209u:goto L6b0b29;
case 7015226u:goto L6b0b3a;
case 7015233u:goto L6b0b41;
case 7015238u:goto L6b0b46;
case 7015256u:goto L6b0b58;
default:goto out_flags;}
L6b0ac0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7015104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015114u);r4=p;}
r7=LD(u32,4,(4u+r6),7015115u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0ad6;
L6b0ad2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b0aeb;
L6b0ad6:steps+=8;
r1=LD(u32,4,(8u+r6),7015126u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015136u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7015136u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b0aeb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0b3a;
L6b0aef:steps+=10;
r2=LD(u32,4,(12u+r6),7015151u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015161u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7015161u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b0b3a;
L6b0b08:steps+=10;
r7=LD(u32,4,(8u+r6),7015176u);
r2=LD(u32,4,(8u+r5),7015179u);
ST(u8,1,(8u+r4),0u,7015182u);
r0=LD(u32,4,(8u+r4),7015187u);
r1=LD(u32,4,(8u+r4),7015191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015196u);r4=p;}
r1=1u;
r0=r7;
{u32 t=7024304u,p=r4-4;ST(u32,4,p,7015209u,7015204u);r4=p;pc=t;goto out;}
L6b0b29:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7015215u);
{u32 x=LD(u32,4,r4,7015218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7015219u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7015222u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7015223u);r4+=8;goto out;}
L6b0b3a:steps+=3;
r3=LD(u32,4,(8u+r6),7015226u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b0b46;
L6b0b41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015238u,7015233u);r4=p;pc=t;goto out;}
L6b0b46:steps+=8;
r2=LD(u32,4,(8u+r5),7015238u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7015243u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015248u);r4=p;}
r0=r6;
{u32 t=7017056u,p=r4-4;ST(u32,4,p,7015256u,7015251u);r4=p;pc=t;goto out;}
L6b0b58:steps+=5;
{u32 x=LD(u32,4,r4,7015256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7015257u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7015260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7015261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015264u:goto L6b0b60;
case 7015304u:goto L6b0b88;
default:goto out_flags;}
L6b0b60:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015264u);r4=p;}
r1=LD(u32,4,(8u+r4),7015265u);
r2=LD(u32,4,(8u+r4),7015269u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7015273u);r4=p;}
r5=LD(u32,4,(16u+r4),7015274u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015278u);r4=p;}
r6=LD(u32,4,(8u+r3),7015279u);
ST(u8,1,(8u+r4),0u,7015282u);
r0=LD(u32,4,(8u+r4),7015287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015292u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7015293u);r4=p;}
r1=(12u+r5);
r0=r5;
{u32 t=7024096u,p=r4-4;ST(u32,4,p,7015304u,7015299u);r4=p;pc=t;goto out;}
L6b0b88:steps+=10;
r0=LD(u32,4,(28u+r4),7015304u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7015311u),y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7015311u);}
{u32 x=LD(u32,4,r4,7015315u);r4+=4;r6=x;}
ST(u32,4,(0u+r7),r0,7015316u);
ST(u32,4,(4u+r7),r5,7015318u);
r0=r7;
{u32 x=LD(u32,4,r4,7015323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7015324u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7015325u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015328u:goto L6b0ba0;
case 7015344u:goto L6b0bb0;
case 7015351u:goto L6b0bb7;
case 7015357u:goto L6b0bbd;
case 7015360u:goto L6b0bc0;
default:goto out_flags;}
L6b0ba0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7015330u);
ST(u32,4,(8u+r0),r1,7015333u);
ST(u32,4,(12u+r0),r1,7015336u);
{pc=LD(u32,4,r4,7015339u);r4+=4;goto out;}
L6b0bb0:steps+=3;
r0=LD(u32,4,(4u+r6),7015344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0bc0;
L6b0bb7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015351u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7015357u,7015352u);r4=p;pc=t;goto out;}
L6b0bbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b0bc0:steps+=4;
ST(u32,4,(4u+r6),0u,7015360u);
ST(u32,4,(8u+r6),0u,7015367u);
ST(u32,4,(12u+r6),0u,7015374u);
{pc=LD(u32,4,r4,7015381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015392u:goto L6b0be0;
case 7015407u:goto L6b0bef;
case 7015412u:goto L6b0bf4;
case 7015434u:goto L6b0c0a;
case 7015475u:goto L6b0c33;
case 7015480u:goto L6b0c38;
default:goto out_flags;}
L6b0be0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015392u);r4=p;}
r3=LD(u32,4,(4u+r7),7015393u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7015396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7015399u);
if((cf|zf))goto L6b0bf4;
L6b0bef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015412u,7015407u);r4=p;pc=t;goto out;}
L6b0bf4:steps+=5;
ST(u32,4,(4u+r6),r3,7015412u);
ST(u32,4,(0u+r6),r7,7015415u);
r0=r6;
{u32 x=LD(u32,4,r4,7015419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7015420u);r4+=4;goto out;}
L6b0c0a:steps+=4;
r0=LD(u32,4,(8u+r0),7015434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7015442u);r4+=4;goto out;}
L6b0c33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015480u,7015475u);r4=p;pc=t;goto out;}
L6b0c38:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7015485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7015488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015504u:goto L6b0c50;
case 7015515u:goto L6b0c5b;
case 7015519u:goto L6b0c5f;
case 7015527u:goto L6b0c67;
case 7015531u:goto L6b0c6b;
case 7015543u:goto L6b0c77;
case 7015575u:goto L6b0c97;
case 7015589u:goto L6b0ca5;
case 7015596u:goto L6b0cac;
case 7015601u:goto L6b0cb1;
case 7015616u:goto L6b0cc0;
default:goto out_flags;}
L6b0c50:steps+=5;
r1=LD(u32,4,(4u+r6),7015504u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015512u);r4=p;}
if(!zf)goto L6b0c5f;
L6b0c5b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6b0c67;
L6b0c5f:steps+=3;
r2=LD(u32,4,(8u+r6),7015519u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6b0c67:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0ca5;
L6b0c6b:steps+=5;
r0=LD(u32,4,(12u+r6),7015531u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b0ca5;
L6b0c77:steps+=10;
r7=LD(u32,4,(8u+r6),7015543u);
ST(u8,1,(8u+r4),0u,7015546u);
r0=LD(u32,4,(8u+r4),7015551u);
r1=LD(u32,4,(8u+r4),7015555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015560u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=7024368u,p=r4-4;ST(u32,4,p,7015575u,7015570u);r4=p;pc=t;goto out;}
L6b0c97:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7015581u);
{u32 x=LD(u32,4,r4,7015584u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7015588u);r4+=4;goto out;}
L6b0ca5:steps+=3;
r7=LD(u32,4,(8u+r6),7015589u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b0cb1;
L6b0cac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015601u,7015596u);r4=p;pc=t;goto out;}
L6b0cb1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015603u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7015608u);r4=p;}
r0=r6;
{u32 t=7017504u,p=r4-4;ST(u32,4,p,7015616u,7015611u);r4=p;pc=t;goto out;}
L6b0cc0:steps+=3;
{u32 x=LD(u32,4,r4,7015616u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7015620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015728u:goto L6b0d30;
case 7015745u:goto L6b0d41;
case 7015747u:goto L6b0d43;
case 7015752u:goto L6b0d48;
case 7015757u:goto L6b0d4d;
case 7015761u:goto L6b0d51;
case 7015767u:goto L6b0d57;
case 7015776u:goto L6b0d60;
case 7015783u:goto L6b0d67;
case 7015826u:goto L6b0d92;
case 7015831u:goto L6b0d97;
case 7015835u:goto L6b0d9b;
case 7015840u:goto L6b0da0;
case 7015845u:goto L6b0da5;
case 7015850u:goto L6b0daa;
default:goto out_flags;}
L6b0d30:steps+=7;
r2=LD(u32,4,(4u+r0),7015728u);
r1=LD(u32,4,(4u+r2),7015731u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r1),7015737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015742u);r4=p;}
if(!zf)goto L6b0d57;
L6b0d41:steps+=1;
r6=LD(u32,4,(0u+r3),7015745u);
L6b0d43:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7015747u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b0d4d;
L6b0d48:steps+=2;
r1=LD(u32,4,(8u+r1),7015752u);
goto L6b0d51;
L6b0d4d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7015759u);
L6b0d51:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7015761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7015747u;goto out_flags;}goto L6b0d43;}
L6b0d57:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),7015767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L6b0d67;
L6b0d60:steps+=3;
r1=LD(u32,4,(0u+r3),7015776u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),7015778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b0d97;
L6b0d67:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015783u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7015783u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3),7015785u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7015789u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7015789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015793u);r4=p;}
ST(u32,4,(28u+r4),r1,7015794u);
r1=LD(u32,4,(20u+r4),7015798u);
ST(u32,4,(24u+r4),r2,7015802u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015806u);r4=p;}
r2=(28u+r4);
ST(u32,4,(36u+r4),r1,7015811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7015815u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015820u);r4=p;}
{u32 t=7018016u,p=r4-4;ST(u32,4,p,7015826u,7015821u);r4=p;pc=t;goto out;}
L6b0d92:steps+=2;
r6=LD(u32,4,(0u+r0),7015826u);
r7=LD(u32,4,(4u+r0),7015828u);
L6b0d97:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0da0;
L6b0d9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015840u,7015835u);r4=p;pc=t;goto out;}
L6b0da0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7015840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0daa;
L6b0da5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7015850u,7015845u);r4=p;pc=t;goto out;}
L6b0daa:steps+=5;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,7015853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7015854u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7015858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015872u:goto L6b0dc0;
default:goto out_flags;}
L6b0dc0:steps+=1;
{pc=7018784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015888u:goto L6b0dd0;
default:goto out_flags;}
L6b0dd0:steps+=5;
r2=LD(u32,4,(4u+r1),7015888u);
r2=LD(u32,4,(0u+r2),7015891u);
ST(u32,4,(4u+r0),r2,7015893u);
ST(u32,4,(0u+r0),r1,7015896u);
{pc=LD(u32,4,r4,7015898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015904u:goto L6b0de0;
default:goto out_flags;}
L6b0de0:steps+=4;
r2=LD(u32,4,(4u+r1),7015904u);
ST(u32,4,(4u+r0),r2,7015907u);
ST(u32,4,(0u+r0),r1,7015910u);
{pc=LD(u32,4,r4,7015912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b0df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015920u:goto L6b0df0;
case 7015973u:goto L6b0e25;
case 7016008u:goto L6b0e48;
case 7016026u:goto L6b0e5a;
case 7016049u:goto L6b0e71;
case 7016064u:goto L6b0e80;
case 7016072u:goto L6b0e88;
case 7016077u:goto L6b0e8d;
case 7016086u:goto L6b0e96;
case 7016090u:goto L6b0e9a;
case 7016101u:goto L6b0ea5;
case 7016110u:goto L6b0eae;
case 7016113u:goto L6b0eb1;
case 7016121u:goto L6b0eb9;
case 7016126u:goto L6b0ebe;
case 7016130u:goto L6b0ec2;
case 7016134u:goto L6b0ec6;
case 7016137u:goto L6b0ec9;
case 7016148u:goto L6b0ed4;
case 7016154u:goto L6b0eda;
case 7016158u:goto L6b0ede;
case 7016165u:goto L6b0ee5;
case 7016167u:goto L6b0ee7;
case 7016179u:goto L6b0ef3;
case 7016185u:goto L6b0ef9;
case 7016192u:goto L6b0f00;
case 7016199u:goto L6b0f07;
case 7016204u:goto L6b0f0c;
case 7016216u:goto L6b0f18;
case 7016220u:goto L6b0f1c;
case 7016229u:goto L6b0f25;
case 7016232u:goto L6b0f28;
case 7016246u:goto L6b0f36;
case 7016254u:goto L6b0f3e;
case 7016259u:goto L6b0f43;
case 7016266u:goto L6b0f4a;
case 7016270u:goto L6b0f4e;
case 7016273u:goto L6b0f51;
case 7016291u:goto L6b0f63;
case 7016306u:goto L6b0f72;
case 7016318u:goto L6b0f7e;
case 7016320u:goto L6b0f80;
case 7016329u:goto L6b0f89;
case 7016335u:goto L6b0f8f;
case 7016344u:goto L6b0f98;
case 7016359u:goto L6b0fa7;
case 7016362u:goto L6b0faa;
case 7016368u:goto L6b0fb0;
case 7016375u:goto L6b0fb7;
case 7016383u:goto L6b0fbf;
case 7016391u:goto L6b0fc7;
case 7016406u:goto L6b0fd6;
case 7016409u:goto L6b0fd9;
case 7016432u:goto L6b0ff0;
case 7016434u:goto L6b0ff2;
case 7016440u:goto L6b0ff8;
case 7016455u:goto L6b1007;
case 7016457u:goto L6b1009;
case 7016463u:goto L6b100f;
case 7016471u:goto L6b1017;
case 7016478u:goto L6b101e;
case 7016482u:goto L6b1022;
case 7016499u:goto L6b1033;
case 7016501u:goto L6b1035;
case 7016508u:goto L6b103c;
case 7016524u:goto L6b104c;
case 7016526u:goto L6b104e;
case 7016548u:goto L6b1064;
case 7016551u:goto L6b1067;
case 7016561u:goto L6b1071;
case 7016571u:goto L6b107b;
case 7016577u:goto L6b1081;
default:goto out_flags;}
L6b0df0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7015920u);r4=p;}
{u32 x=7816936u,p=r4-4;ST(u32,4,p,x,7015922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7015927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015933u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7015938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015940u);r4=p;}
r0=LD(u32,4,(8474856u),7015941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015948u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7015953u);
r5=LD(u32,4,(104u+r4),7015959u);
r0=LD(u32,4,(116u+r4),7015963u);
{u32 x=LD(u8,1,(25u+r0),7015967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0e71;
L6b0e25:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7015973u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7015977u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7015986u);
ST(u32,4,(48u+r4),r6,7015994u);
ST(u8,1,(32u+r4),0u,7015998u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7016008u,7016003u);r4=p;pc=t;goto out;}
L6b0e48:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7016012u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7016017u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7016026u,7016021u);r4=p;pc=t;goto out;}
L6b0e5a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7016026u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7016035u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7016036u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7016049u,7016044u);r4=p;pc=t;goto out;}
L6b0e71:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,7016055u);
{u32 t=7022336u,p=r4-4;ST(u32,4,p,7016064u,7016059u);r4=p;pc=t;goto out;}
L6b0e80:steps+=3;
r0=LD(u32,4,(0u+r3),7016064u);
{u32 x=LD(u8,1,(25u+r0),7016066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0e8d;
L6b0e88:steps+=2;
r7=LD(u32,4,(8u+r3),7016072u);
goto L6b0ea5;
L6b0e8d:steps+=3;
r2=LD(u32,4,(8u+r3),7016077u);
{u32 x=LD(u8,1,(25u+r2),7016080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0e9a;
L6b0e96:steps+=2;
r7=r0;
goto L6b0ea5;
L6b0e9a:steps+=4;
r1=LD(u32,4,(116u+r4),7016090u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7016096u);
if(!zf)goto L6b0f0c;
L6b0ea5:steps+=3;
{u32 x=LD(u8,1,(25u+r7),7016101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),7016105u);
if(!zf)goto L6b0eb1;
L6b0eae:steps+=1;
ST(u32,4,(4u+r7),r6,7016110u);
L6b0eb1:steps+=3;
r0=LD(u32,4,(4u+r5),7016113u);
{u32 x=LD(u32,4,(4u+r0),7016116u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0ebe;
L6b0eb9:steps+=2;
ST(u32,4,(4u+r0),r7,7016121u);
goto L6b0ec9;
L6b0ebe:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7016126u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0ec6;
L6b0ec2:steps+=2;
ST(u32,4,(0u+r6),r7,7016130u);
goto L6b0ec9;
L6b0ec6:steps+=1;
ST(u32,4,(8u+r6),r7,7016134u);
L6b0ec9:steps+=4;
r3=LD(u32,4,(4u+r5),7016137u);
r0=LD(u32,4,(0u+r3),7016140u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),7016142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0ee7;
L6b0ed4:steps+=2;
{u32 x=LD(u8,1,(25u+r7),7016148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0ede;
L6b0eda:steps+=2;
r0=r6;
goto L6b0ee5;
L6b0ede:steps+=2;
r0=r7;
{u32 t=7018640u,p=r4-4;ST(u32,4,p,7016165u,7016160u);r4=p;pc=t;goto out;}
L6b0ee5:steps+=1;
ST(u32,4,(0u+r3),r0,7016165u);
L6b0ee7:steps+=4;
r3=LD(u32,4,(4u+r5),7016167u);
r1=LD(u32,4,(104u+r4),7016170u);
{u32 x=LD(u32,4,(8u+r3),7016174u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0f63;
L6b0ef3:steps+=2;
{u32 x=LD(u8,1,(25u+r7),7016179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0f00;
L6b0ef9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7016187u);
goto L6b0f63;
L6b0f00:steps+=2;
r0=r7;
{u32 t=7018608u,p=r4-4;ST(u32,4,p,7016199u,7016194u);r4=p;pc=t;goto out;}
L6b0f07:steps+=2;
ST(u32,4,(8u+r3),r0,7016199u);
goto L6b0f63;
L6b0f0c:steps+=5;
ST(u32,4,(4u+r0),r1,7016204u);
r2=LD(u32,4,(0u+r3),7016207u);
ST(u32,4,(0u+r1),r2,7016209u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7016211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0f1c;
L6b0f18:steps+=2;
r6=r1;
goto L6b0f36;
L6b0f1c:steps+=3;
{u32 x=LD(u8,1,(25u+r7),7016220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7016224u);
if(!zf)goto L6b0f28;
L6b0f25:steps+=1;
ST(u32,4,(4u+r7),r6,7016229u);
L6b0f28:steps+=5;
ST(u32,4,(0u+r6),r7,7016232u);
r0=LD(u32,4,(8u+r3),7016234u);
ST(u32,4,(8u+r1),r0,7016237u);
r2=LD(u32,4,(8u+r3),7016240u);
ST(u32,4,(4u+r2),r1,7016243u);
L6b0f36:steps+=3;
r0=LD(u32,4,(4u+r5),7016246u);
{u32 x=LD(u32,4,(4u+r0),7016249u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0f43;
L6b0f3e:steps+=2;
ST(u32,4,(4u+r0),r1,7016254u);
goto L6b0f51;
L6b0f43:steps+=3;
r0=LD(u32,4,(4u+r3),7016259u);
{u32 x=LD(u32,4,(0u+r0),7016262u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0f4e;
L6b0f4a:steps+=2;
ST(u32,4,(0u+r0),r1,7016266u);
goto L6b0f51;
L6b0f4e:steps+=1;
ST(u32,4,(8u+r0),r1,7016270u);
L6b0f51:steps+=6;
r0=LD(u32,4,(4u+r3),7016273u);
ST(u32,4,(4u+r1),r0,7016276u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),7016279u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),7016282u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7016285u);
ST(u8,1,(24u+r3),((r0>>0)&255u),7016288u);
L6b0f63:steps+=4;
r0=LD(u32,4,(104u+r4),7016291u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),7016297u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1067;
L6b0f72:steps+=3;
r1=LD(u32,4,(4u+r5),7016306u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),7016309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1064;
L6b0f7e:steps+=1;
r7=r7;
L6b0f80:steps+=2;
{u32 x=LD(u8,1,(24u+r7),7016320u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1064;
L6b0f89:steps+=3;
r1=LD(u32,4,(0u+r6),7016329u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0ff2;
L6b0f8f:steps+=3;
r1=LD(u32,4,(8u+r6),7016335u);
{u32 x=LD(u8,1,(24u+r1),7016338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0faa;
L6b0f98:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),7016344u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016347u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,7016350u);
{u32 t=7018528u,p=r4-4;ST(u32,4,p,7016359u,7016354u);r4=p;pc=t;goto out;}
L6b0fa7:steps+=1;
r1=LD(u32,4,(8u+r6),7016359u);
L6b0faa:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7016362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1022;
L6b0fb0:steps+=3;
r2=LD(u32,4,(0u+r1),7016368u);
{u32 x=LD(u8,1,(24u+r2),7016370u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0fbf;
L6b0fb7:steps+=3;
r0=LD(u32,4,(8u+r1),7016375u);
{u32 x=LD(u8,1,(24u+r0),7016378u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b101e;
L6b0fbf:steps+=3;
r2=LD(u32,4,(8u+r1),7016383u);
{u32 x=LD(u8,1,(24u+r2),7016386u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0fd9;
L6b0fc7:steps+=5;
r0=LD(u32,4,(0u+r1),7016391u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7016393u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016396u);r4=p;}
ST(u8,1,(24u+r1),0u,7016397u);
{u32 t=7018704u,p=r4-4;ST(u32,4,p,7016406u,7016401u);r4=p;pc=t;goto out;}
L6b0fd6:steps+=1;
r1=LD(u32,4,(8u+r6),7016406u);
L6b0fd9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),7016409u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7016412u);
ST(u8,1,(24u+r6),((r3>>0)&255u),7016415u);
r0=LD(u32,4,(8u+r1),7016418u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016421u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),7016424u);
{u32 t=7018528u,p=r4-4;ST(u32,4,p,7016432u,7016427u);r4=p;pc=t;goto out;}
L6b0ff0:steps+=1;
goto L6b1064;
L6b0ff2:steps+=2;
{u32 x=LD(u8,1,(24u+r1),7016434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1009;
L6b0ff8:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),7016440u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016443u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,7016446u);
{u32 t=7018704u,p=r4-4;ST(u32,4,p,7016455u,7016450u);r4=p;pc=t;goto out;}
L6b1007:steps+=1;
r1=LD(u32,4,(0u+r6),7016455u);
L6b1009:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7016457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1022;
L6b100f:steps+=3;
r2=LD(u32,4,(8u+r1),7016463u);
{u32 x=LD(u8,1,(24u+r2),7016466u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1035;
L6b1017:steps+=3;
r0=LD(u32,4,(0u+r1),7016471u);
{u32 x=LD(u8,1,(24u+r0),7016473u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1035;
L6b101e:steps+=1;
ST(u8,1,(24u+r1),0u,7016478u);
L6b1022:steps+=5;
r1=LD(u32,4,(4u+r5),7016482u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7016487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7016490u);
if(!zf){if(steps>=X->end){pc=7016320u;goto out_flags;}goto L6b0f80;}
L6b1033:steps+=1;
goto L6b1064;
L6b1035:steps+=3;
r2=LD(u32,4,(0u+r1),7016501u);
{u32 x=LD(u8,1,(24u+r2),7016503u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b104e;
L6b103c:steps+=5;
r0=LD(u32,4,(8u+r1),7016508u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7016511u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016514u);r4=p;}
ST(u8,1,(24u+r1),0u,7016515u);
{u32 t=7018528u,p=r4-4;ST(u32,4,p,7016524u,7016519u);r4=p;pc=t;goto out;}
L6b104c:steps+=1;
r1=LD(u32,4,(0u+r6),7016524u);
L6b104e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),7016526u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7016529u);
ST(u8,1,(24u+r6),((r3>>0)&255u),7016532u);
r0=LD(u32,4,(0u+r1),7016535u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016537u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),7016540u);
{u32 t=7018704u,p=r4-4;ST(u32,4,p,7016548u,7016543u);r4=p;pc=t;goto out;}
L6b1064:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),7016548u);
L6b1067:steps+=3;
r1=LD(u32,4,(104u+r4),7016551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7016555u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7016561u,7016556u);r4=p;pc=t;goto out;}
L6b1071:steps+=4;
r0=LD(u32,4,(8u+r5),7016561u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b1081;
L6b107b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,7016574u);
L6b1081:steps+=14;
r0=LD(u32,4,(108u+r4),7016577u);
r2=LD(u32,4,(112u+r4),7016581u);
r1=LD(u32,4,(116u+r4),7016585u);
ST(u32,4,(0u+r0),r2,7016589u);
ST(u32,4,(4u+r0),r1,7016591u);
r1=LD(u32,4,(88u+r4),7016594u);
ST(u32,4,(0u+X->fs),r1,7016598u);
{u32 x=LD(u32,4,r4,7016605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7016606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7016607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7016608u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7016609u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7016613u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b10b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7016624u:goto L6b10b0;
case 7016640u:goto L6b10c0;
case 7016642u:goto L6b10c2;
case 7016647u:goto L6b10c7;
case 7016652u:goto L6b10cc;
case 7016656u:goto L6b10d0;
case 7016662u:goto L6b10d6;
case 7016677u:goto L6b10e5;
case 7016684u:goto L6b10ec;
case 7016703u:goto L6b10ff;
default:goto out_flags;}
L6b10b0:steps+=6;
r2=LD(u32,4,(4u+r6),7016624u);
r1=LD(u32,4,(4u+r2),7016627u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r1),7016633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7016637u);r4=p;}
if(!zf)goto L6b10d6;
L6b10c0:steps+=1;
r7=LD(u32,4,(0u+r3),7016640u);
L6b10c2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7016642u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b10cc;
L6b10c7:steps+=2;
r1=LD(u32,4,(8u+r1),7016647u);
goto L6b10d0;
L6b10cc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7016654u);
L6b10d0:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7016656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7016642u;goto out_flags;}goto L6b10c2;}
L6b10d6:steps+=5;
r1=LD(u32,4,(4u+r6),7016662u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7016667u);
ST(u32,4,(8u+r4),r6,7016671u);
if(zf)goto L6b10ff;
L6b10e5:steps+=3;
r7=LD(u32,4,(0u+r3),7016677u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7016679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b10ff;
L6b10ec:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7016688u);
r1=LD(u32,4,(4u+r1),7016690u);
ST(u32,4,(0u+r0),r2,7016693u);
ST(u32,4,(4u+r0),r1,7016695u);
{u32 x=LD(u32,4,r4,7016698u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7016702u);r4+=4;goto out;}
L6b10ff:steps+=10;
ST(u32,4,(20u+r4),r1,7016703u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7016711u);
r2=LD(u32,4,(0u+r1),7016715u);
r1=LD(u32,4,(4u+r1),7016717u);
ST(u32,4,(0u+r0),r2,7016720u);
ST(u32,4,(4u+r0),r1,7016722u);
{u32 x=LD(u32,4,r4,7016725u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7016729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7016736u:goto L6b1120;
case 7016752u:goto L6b1130;
case 7016757u:goto L6b1135;
case 7016768u:goto L6b1140;
case 7016773u:goto L6b1145;
case 7016778u:goto L6b114a;
default:goto out_flags;}
L6b1120:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016736u);r4=p;}
r5=LD(u32,4,(8u+r4),7016737u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7016741u);r4=p;}
r6=LD(u32,4,(0u+r0),7016742u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7016746u);r4=p;}
r7=LD(u32,4,(4u+r0),7016747u);
if(!zf)goto L6b1135;
L6b1130:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016757u,7016752u);r4=p;pc=t;goto out;}
L6b1135:steps+=4;
r0=(0u+r3+(r3<<1));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7016763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b1145;
L6b1140:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7016768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b114a;
L6b1145:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016778u,7016773u);r4=p;pc=t;goto out;}
L6b114a:steps+=7;
ST(u32,4,(4u+r5),r7,7016778u);
{u32 x=LD(u32,4,r4,7016781u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7016782u);
{u32 x=LD(u32,4,r4,7016785u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7016788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7016789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7016800u:goto L6b1160;
case 7016819u:goto L6b1173;
case 7016824u:goto L6b1178;
case 7016834u:goto L6b1182;
case 7016839u:goto L6b1187;
case 7016844u:goto L6b118c;
case 7016874u:goto L6b11aa;
case 7016884u:goto L6b11b4;
case 7016889u:goto L6b11b9;
default:goto out_flags;}
L6b1160:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7016800u);r4=p;}
r3=LD(u32,4,(4u+r0),7016801u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7016804u);r4=p;}
r5=LD(u32,4,(12u+r4),7016805u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7016809u);r4=p;}
r6=LD(u32,4,(0u+r0),7016810u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7016814u);r4=p;}
r7=r1;
if(!zf)goto L6b1178;
L6b1173:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016824u,7016819u);r4=p;pc=t;goto out;}
L6b1178:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7016829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b1187;
L6b1182:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7016834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b118c;
L6b1187:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016844u,7016839u);r4=p;pc=t;goto out;}
L6b118c:steps+=8;
ST(u32,4,(4u+r5),r7,7016844u);
{u32 x=LD(u32,4,r4,7016847u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7016848u);
{u32 x=LD(u32,4,r4,7016851u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7016854u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7016855u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7016856u);r4+=8;goto out;}
L6b11aa:steps+=4;
r0=LD(u32,4,(0u+r6),7016874u);
r1=LD(u32,4,(4u+r6),7016876u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7016879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b11b9;
L6b11b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016889u,7016884u);r4=p;pc=t;goto out;}
L6b11b9:steps+=3;
r0=LD(u32,4,(4u+r6),7016889u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7016895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b11d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7016912u:goto L6b11d0;
case 7016918u:goto L6b11d6;
case 7016922u:goto L6b11da;
case 7016927u:goto L6b11df;
case 7016954u:goto L6b11fa;
case 7016959u:goto L6b11ff;
case 7017000u:goto L6b1228;
default:goto out_flags;}
L6b11d0:steps+=3;
r0=LD(u32,4,(0u+r7),7016912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b11da;
L6b11d6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7016918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b11df;
L6b11da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016927u,7016922u);r4=p;pc=t;goto out;}
L6b11df:steps+=6;
r0=LD(u32,4,(4u+r7),7016927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7016932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7016940u);r4+=4;goto out;}
L6b11fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7016959u,7016954u);r4=p;pc=t;goto out;}
L6b11ff:steps+=6;
r0=LD(u32,4,(4u+r7),7016959u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7016964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7016972u);r4+=4;goto out;}
L6b1228:steps+=9;
r1=LD(u32,4,(12u+r1),7017000u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017010u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7017010u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7017021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017024u:goto L6b1240;
case 7017039u:goto L6b124f;
case 7017044u:goto L6b1254;
default:goto out_flags;}
L6b1240:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7017024u);r4=p;}
r3=LD(u32,4,(8u+r7),7017025u);
{u32 x=LD(u32,4,(4u+r7),7017028u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7017031u);
if((cf|zf))goto L6b1254;
L6b124f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017044u,7017039u);r4=p;pc=t;goto out;}
L6b1254:steps+=5;
ST(u32,4,(4u+r6),r3,7017044u);
ST(u32,4,(0u+r6),r7,7017047u);
r0=r6;
{u32 x=LD(u32,4,r4,7017051u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7017052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017056u:goto L6b1260;
case 7017074u:goto L6b1272;
case 7017099u:goto L6b128b;
case 7017107u:goto L6b1293;
case 7017111u:goto L6b1297;
case 7017116u:goto L6b129c;
case 7017124u:goto L6b12a4;
case 7017128u:goto L6b12a8;
case 7017133u:goto L6b12ad;
case 7017153u:goto L6b12c1;
case 7017167u:goto L6b12cf;
case 7017175u:goto L6b12d7;
case 7017180u:goto L6b12dc;
case 7017195u:goto L6b12eb;
case 7017200u:goto L6b12f0;
case 7017205u:goto L6b12f5;
case 7017245u:goto L6b131d;
case 7017249u:goto L6b1321;
case 7017256u:goto L6b1328;
case 7017277u:goto L6b133d;
case 7017284u:goto L6b1344;
case 7017344u:goto L6b1380;
default:goto out_flags;}
L6b1260:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7017057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7017058u);r4=p;}
r5=LD(u32,4,(28u+r4),7017059u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7017063u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7017066u);r4=p;}
r7=LD(u32,4,(4u+r6),7017067u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b128b;
L6b1272:steps+=10;
r3=LD(u32,4,(8u+r6),7017074u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017086u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7017086u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b1293;
L6b128b:steps+=3;
r3=LD(u32,4,(32u+r4),7017099u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6b12c1;
L6b1293:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b129c;
L6b1297:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017116u,7017111u);r4=p;pc=t;goto out;}
L6b129c:steps+=3;
r3=LD(u32,4,(32u+r4),7017116u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b12a8;
L6b12a4:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b12ad;
L6b12a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017133u,7017128u);r4=p;pc=t;goto out;}
L6b12ad:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017142u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7017142u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b12c1:steps+=6;
r1=LD(u32,4,(28u+r4),7017153u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7017157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7017158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017159u);r4=p;}
r1=r6;
{u32 t=7019248u,p=r4-4;ST(u32,4,p,7017167u,7017162u);r4=p;pc=t;goto out;}
L6b12cf:steps+=3;
r3=LD(u32,4,(4u+r6),7017167u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),7017170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b12dc;
L6b12d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017180u,7017175u);r4=p;pc=t;goto out;}
L6b12dc:steps+=5;
r2=(0u+r7+(r7<<1));
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7017186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7017189u);
if(!(cf|zf))goto L6b12f0;
L6b12eb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7017195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b12f5;
L6b12f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017205u,7017200u);r4=p;pc=t;goto out;}
L6b12f5:steps+=9;
r0=LD(u32,4,(24u+r4),7017205u);
ST(u32,4,(4u+r0),r7,7017209u);
{u32 x=LD(u32,4,r4,7017212u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7017213u);
{u32 x=LD(u32,4,r4,7017215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7017216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7017217u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7017218u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7017219u);r4+=20;goto out;}
L6b131d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b133d;
L6b1321:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7017249u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7017256u,7017251u);r4=p;pc=t;goto out;}
L6b1328:steps+=8;
r1=(0u+r6+(r6<<1));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,7017262u);
ST(u32,4,(8u+r7),r0,7017265u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,7017271u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7017276u);r4+=4;goto out;}
L6b133d:steps+=2;
r1=r6;
{u32 t=7023584u,p=r4-4;ST(u32,4,p,7017284u,7017279u);r4=p;pc=t;goto out;}
L6b1344:steps+=7;
r1=(0u+r6+(r6<<1));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,7017290u);
ST(u32,4,(8u+r7),r0,7017293u);
ST(u32,4,(12u+r7),r2,7017296u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7017301u);r4+=4;goto out;}
L6b1380:steps+=4;
ST(u32,4,(4u+r6),0u,7017344u);
ST(u32,4,(8u+r6),0u,7017351u);
ST(u32,4,(12u+r6),0u,7017358u);
{pc=LD(u32,4,r4,7017365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b13a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017376u:goto L6b13a0;
case 7017398u:goto L6b13b6;
case 7017450u:goto L6b13ea;
default:goto out_flags;}
L6b13a0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017376u);r4=p;}
ST(u8,1,(0u+r4),0u,7017377u);
r0=LD(u32,4,(0u+r4),7017381u);
r1=LD(u32,4,(0u+r4),7017384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7017387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017388u);r4=p;}
r1=r6;
r0=r7;
{u32 t=7024304u,p=r4-4;ST(u32,4,p,7017398u,7017393u);r4=p;pc=t;goto out;}
L6b13b6:steps+=4;
r2=(0u+r6+(r6<<1));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7017407u);r4+=4;goto out;}
L6b13ea:steps+=4;
r0=LD(u32,4,(12u+r0),7017450u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7017458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017472u:goto L6b1400;
case 7017487u:goto L6b140f;
case 7017492u:goto L6b1414;
default:goto out_flags;}
L6b1400:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7017472u);r4=p;}
r3=LD(u32,4,(8u+r7),7017473u);
{u32 x=LD(u32,4,(4u+r7),7017476u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7017479u);
if((cf|zf))goto L6b1414;
L6b140f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017492u,7017487u);r4=p;pc=t;goto out;}
L6b1414:steps+=5;
ST(u32,4,(4u+r6),r3,7017492u);
ST(u32,4,(0u+r6),r7,7017495u);
r0=r6;
{u32 x=LD(u32,4,r4,7017499u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7017500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017504u:goto L6b1420;
case 7017522u:goto L6b1432;
case 7017534u:goto L6b143e;
case 7017538u:goto L6b1442;
case 7017542u:goto L6b1446;
case 7017547u:goto L6b144b;
case 7017551u:goto L6b144f;
case 7017555u:goto L6b1453;
case 7017560u:goto L6b1458;
case 7017569u:goto L6b1461;
case 7017587u:goto L6b1473;
case 7017595u:goto L6b147b;
case 7017600u:goto L6b1480;
case 7017614u:goto L6b148e;
case 7017619u:goto L6b1493;
case 7017624u:goto L6b1498;
case 7017664u:goto L6b14c0;
case 7017668u:goto L6b14c4;
case 7017675u:goto L6b14cb;
case 7017696u:goto L6b14e0;
case 7017703u:goto L6b14e7;
case 7017760u:goto L6b1520;
default:goto out_flags;}
L6b1420:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7017505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7017506u);r4=p;}
r5=LD(u32,4,(24u+r4),7017507u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7017511u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),7017514u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7017519u);r4=p;}
if(zf)goto L6b143e;
L6b1432:steps+=5;
r0=LD(u32,4,(8u+r6),7017522u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6b1442;
L6b143e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6b1461;
L6b1442:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b144b;
L6b1446:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017547u,7017542u);r4=p;pc=t;goto out;}
L6b144b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1453;
L6b144f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1458;
L6b1453:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017560u,7017555u);r4=p;pc=t;goto out;}
L6b1458:steps+=3;
r7=LD(u32,4,(36u+r4),7017560u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L6b1461:steps+=7;
r2=LD(u32,4,(36u+r4),7017569u);
r0=LD(u32,4,(28u+r4),7017573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7017577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7017578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7017579u);r4=p;}
r1=r6;
{u32 t=7020112u,p=r4-4;ST(u32,4,p,7017587u,7017582u);r4=p;pc=t;goto out;}
L6b1473:steps+=3;
r3=LD(u32,4,(4u+r6),7017587u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),7017590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b1480;
L6b147b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017600u,7017595u);r4=p;pc=t;goto out;}
L6b1480:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7017605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7017608u);
if(!(cf|zf))goto L6b1493;
L6b148e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7017614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1498;
L6b1493:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7017624u,7017619u);r4=p;pc=t;goto out;}
L6b1498:steps+=9;
r0=LD(u32,4,(24u+r4),7017624u);
ST(u32,4,(4u+r0),r7,7017628u);
{u32 x=LD(u32,4,r4,7017631u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7017632u);
{u32 x=LD(u32,4,r4,7017634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7017635u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7017636u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7017637u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7017638u);r4+=20;goto out;}
L6b14c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b14e0;
L6b14c4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7017668u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7017675u,7017670u);r4=p;pc=t;goto out;}
L6b14cb:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7017683u);
ST(u32,4,(8u+r7),r0,7017686u);
ST(u32,4,(12u+r7),r6,7017689u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7017694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7017695u);r4+=4;goto out;}
L6b14e0:steps+=2;
r1=r6;
{u32 t=7023808u,p=r4-4;ST(u32,4,p,7017703u,7017698u);r4=p;pc=t;goto out;}
L6b14e7:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7017708u);
ST(u32,4,(8u+r7),r0,7017711u);
ST(u32,4,(12u+r7),r6,7017714u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7017719u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7017720u);r4+=4;goto out;}
L6b1520:steps+=4;
ST(u32,4,(4u+r6),0u,7017760u);
ST(u32,4,(8u+r6),0u,7017767u);
ST(u32,4,(12u+r6),0u,7017774u);
{pc=LD(u32,4,r4,7017781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017792u:goto L6b1540;
case 7017814u:goto L6b1556;
default:goto out_flags;}
L6b1540:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017792u);r4=p;}
ST(u8,1,(0u+r4),0u,7017793u);
r0=LD(u32,4,(0u+r4),7017797u);
r1=LD(u32,4,(0u+r4),7017800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7017803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7017804u);r4=p;}
r1=r6;
r0=r7;
{u32 t=7024368u,p=r4-4;ST(u32,4,p,7017814u,7017809u);r4=p;pc=t;goto out;}
L6b1556:steps+=5;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7017824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017872u:goto L6b1590;
default:goto out_flags;}
L6b1590:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7017875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b15a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017888u:goto L6b15a0;
default:goto out_flags;}
L6b15a0:steps+=2;
{u32 x=r0,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7017891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b15b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017904u:goto L6b15b0;
default:goto out_flags;}
L6b15b0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7017907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b15d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017936u:goto L6b15d0;
default:goto out_flags;}
L6b15d0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7017939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b15e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017952u:goto L6b15e0;
default:goto out_flags;}
L6b15e0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7017955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018016u:goto L6b1620;
case 7018035u:goto L6b1633;
case 7018054u:goto L6b1646;
case 7018066u:goto L6b1652;
case 7018083u:goto L6b1663;
case 7018087u:goto L6b1667;
case 7018092u:goto L6b166c;
case 7018102u:goto L6b1676;
case 7018117u:goto L6b1685;
case 7018129u:goto L6b1691;
case 7018141u:goto L6b169d;
case 7018152u:goto L6b16a8;
case 7018156u:goto L6b16ac;
case 7018161u:goto L6b16b1;
case 7018171u:goto L6b16bb;
case 7018188u:goto L6b16cc;
case 7018202u:goto L6b16da;
case 7018214u:goto L6b16e6;
case 7018221u:goto L6b16ed;
case 7018238u:goto L6b16fe;
case 7018253u:goto L6b170d;
case 7018265u:goto L6b1719;
case 7018278u:goto L6b1726;
case 7018290u:goto L6b1732;
case 7018297u:goto L6b1739;
case 7018299u:goto L6b173b;
case 7018327u:goto L6b1757;
case 7018340u:goto L6b1764;
case 7018348u:goto L6b176c;
case 7018359u:goto L6b1777;
case 7018374u:goto L6b1786;
case 7018379u:goto L6b178b;
case 7018388u:goto L6b1794;
case 7018400u:goto L6b17a0;
case 7018414u:goto L6b17ae;
case 7018426u:goto L6b17ba;
case 7018430u:goto L6b17be;
case 7018441u:goto L6b17c9;
case 7018483u:goto L6b17f3;
case 7018488u:goto L6b17f8;
case 7018493u:goto L6b17fd;
case 7018497u:goto L6b1801;
case 7018503u:goto L6b1807;
case 7018504u:goto L6b1808;
default:goto out_flags;}
L6b1620:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7018019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018020u);r4=p;}
r5=LD(u32,4,(40u+r4),7018021u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),7018027u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7018031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7018032u);r4=p;}
if(!zf)goto L6b1652;
L6b1633:steps+=8;
r0=LD(u32,4,(52u+r4),7018035u);
r1=LD(u32,4,(4u+r3),7018039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018042u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018043u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7018044u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018046u);r4=p;}
r7=r3;
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7018054u,7018049u);r4=p;pc=t;goto out;}
L6b1646:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,7018056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7018058u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018059u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018063u);r4+=20;goto out;}
L6b1652:steps+=6;
r2=LD(u32,4,(4u+r3),7018066u);
r7=LD(u32,4,(56u+r4),7018069u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),7018075u);
ST(u32,4,(32u+r4),r0,7018077u);
if(zf)goto L6b1667;
L6b1663:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b166c;
L6b1667:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7018092u,7018087u);r4=p;pc=t;goto out;}
L6b166c:steps+=3;
r6=LD(u32,4,(60u+r4),7018092u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),7018096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b169d;
L6b1676:steps+=4;
r0=LD(u32,4,(52u+r4),7018102u);
r1=LD(u32,4,(0u+r0),7018106u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),7018108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b17be;
L6b1685:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7018118u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7018119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018121u);r4=p;}
r7=r3;
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7018129u,7018124u);r4=p;pc=t;goto out;}
L6b1691:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,7018131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7018133u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018134u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018138u);r4+=20;goto out;}
L6b169d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),7018143u);
ST(u32,4,(32u+r4),r2,7018146u);
if(zf)goto L6b16ac;
L6b16a8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b16b1;
L6b16ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7018161u,7018156u);r4=p;pc=t;goto out;}
L6b16b1:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),7018161u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),7018165u);
if(!zf)goto L6b16e6;
L6b16bb:steps+=5;
r0=LD(u32,4,(4u+r3),7018171u);
r0=LD(u32,4,(8u+r0),7018174u);
r1=LD(u32,4,(12u+r0),7018177u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7018180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b17ba;
L6b16cc:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018191u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7018192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018194u);r4=p;}
r7=r3;
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7018202u,7018197u);r4=p;pc=t;goto out;}
L6b16da:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,7018204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7018206u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018207u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018211u);r4+=20;goto out;}
L6b16e6:steps+=3;
r0=LD(u32,4,(0u+r2),7018214u);
{u32 x=LD(u32,4,(12u+r6),7018216u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b1739;
L6b16ed:steps+=4;
ST(u32,4,(24u+r4),r6,7018221u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,7018229u);
{u32 t=7023040u,p=r4-4;ST(u32,4,p,7018238u,7018233u);r4=p;pc=t;goto out;}
L6b16fe:steps+=5;
r2=LD(u32,4,(52u+r4),7018238u);
r0=LD(u32,4,(0u+r2),7018242u);
r1=LD(u32,4,(24u+r4),7018244u);
{u32 x=LD(u32,4,(12u+r1),7018248u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b1732;
L6b170d:steps+=5;
r0=LD(u32,4,(8u+r1),7018253u);
{u32 x=LD(u8,1,(25u+r0),7018256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7018260u);r4=p;}
r7=r3;
if(!zf)goto L6b178b;
L6b1719:steps+=5;
r1=LD(u32,4,(64u+r4),7018265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018269u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7018270u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018272u);r4=p;}
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7018278u,7018273u);r4=p;pc=t;goto out;}
L6b1726:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,7018280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7018282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018283u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018287u);r4+=20;goto out;}
L6b1732:steps+=2;
r6=LD(u32,4,(60u+r4),7018290u);
{u32 x=LD(u32,4,(12u+r6),7018294u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b1739:steps+=1;
if(!(sf^of))goto L6b17ba;
L6b173b:steps+=7;
r2=LD(u32,4,(4u+r3),7018299u);
ST(u32,4,(24u+r4),r6,7018302u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,7018310u);
ST(u32,4,(32u+r4),r2,7018314u);
ST(u32,4,(28u+r4),r3,7018318u);
{u32 t=7022336u,p=r4-4;ST(u32,4,p,7018327u,7018322u);r4=p;pc=t;goto out;}
L6b1757:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=7016912u,p=r4-4;ST(u32,4,p,7018340u,7018335u);r4=p;pc=t;goto out;}
L6b1764:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),7018342u);
if(!zf)goto L6b1777;
L6b176c:steps+=4;
r1=LD(u32,4,(52u+r4),7018348u);
r2=LD(u32,4,(0u+r1),7018352u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7018354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b17ba;
L6b1777:steps+=5;
r1=LD(u32,4,(60u+r4),7018359u);
r2=LD(u32,4,(8u+r1),7018363u);
{u32 x=LD(u8,1,(25u+r2),7018366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6b17a0;
L6b1786:steps+=2;
r0=LD(u32,4,(52u+r4),7018374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018378u);r4=p;}
L6b178b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7018380u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018382u);r4=p;}
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7018388u,7018383u);r4=p;pc=t;goto out;}
L6b1794:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,7018390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7018392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018393u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018397u);r4+=20;goto out;}
L6b17a0:steps+=6;
r1=LD(u32,4,(52u+r4),7018400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018405u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7018406u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018408u);r4=p;}
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7018414u,7018409u);r4=p;pc=t;goto out;}
L6b17ae:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,7018416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7018418u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018419u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018423u);r4+=20;goto out;}
L6b17ba:steps+=1;
r0=LD(u32,4,(52u+r4),7018426u);
L6b17be:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018430u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7018435u);r4=p;}
{u32 t=7020912u,p=r4-4;ST(u32,4,p,7018441u,7018436u);r4=p;pc=t;goto out;}
L6b17c9:steps+=11;
r1=LD(u32,4,(0u+r0),7018441u);
{u32 x=LD(u32,4,r4,7018443u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,7018444u);
r2=LD(u32,4,(4u+r0),7018447u);
{u32 x=LD(u32,4,r4,7018450u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,7018451u);
r0=r5;
{u32 x=LD(u32,4,r4,7018456u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7018457u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7018461u);r4+=20;goto out;}
L6b17f3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7018483u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b17fd;
L6b17f8:steps+=2;
r1=LD(u32,4,(8u+r1),7018488u);
goto L6b1801;
L6b17fd:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7018495u);
L6b1801:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7018497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7018483u;goto out_flags;}goto L6b17f3;}
L6b1807:steps+=1;
{u32 x=LD(u32,4,r4,7018503u);r4+=4;r7=x;}
L6b1808:steps+=3;
ST(u32,4,(4u+r0),r2,7018504u);
ST(u32,4,(0u+r0),r6,7018507u);
{pc=LD(u32,4,r4,7018509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018512u:goto L6b1810;
default:goto out_flags;}
L6b1810:steps+=2;
r0=LD(u32,4,(4u+r0),7018512u);
{pc=LD(u32,4,r4,7018515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018528u:goto L6b1820;
case 7018544u:goto L6b1830;
case 7018547u:goto L6b1833;
case 7018565u:goto L6b1845;
case 7018576u:goto L6b1850;
case 7018583u:goto L6b1857;
case 7018593u:goto L6b1861;
default:goto out_flags;}
L6b1820:steps+=6;
r0=LD(u32,4,(8u+r1),7018528u);
r2=LD(u32,4,(0u+r0),7018531u);
ST(u32,4,(8u+r1),r2,7018533u);
r2=LD(u32,4,(0u+r0),7018536u);
{u32 x=LD(u8,1,(25u+r2),7018538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1833;
L6b1830:steps+=1;
ST(u32,4,(4u+r2),r1,7018544u);
L6b1833:steps+=6;
r2=LD(u32,4,(4u+r1),7018547u);
ST(u32,4,(4u+r0),r2,7018550u);
r2=LD(u32,4,(4u+r4),7018553u);
r2=LD(u32,4,(4u+r2),7018557u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7018560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1850;
L6b1845:steps+=4;
ST(u32,4,(4u+r2),r0,7018565u);
ST(u32,4,(0u+r0),r1,7018568u);
ST(u32,4,(4u+r1),r0,7018570u);
{pc=LD(u32,4,r4,7018573u);r4+=8;goto out;}
L6b1850:steps+=3;
r2=LD(u32,4,(4u+r1),7018576u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7018579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1861;
L6b1857:steps+=4;
ST(u32,4,(0u+r2),r0,7018583u);
ST(u32,4,(0u+r0),r1,7018585u);
ST(u32,4,(4u+r1),r0,7018587u);
{pc=LD(u32,4,r4,7018590u);r4+=8;goto out;}
L6b1861:steps+=4;
ST(u32,4,(8u+r2),r0,7018593u);
ST(u32,4,(0u+r0),r1,7018596u);
ST(u32,4,(4u+r1),r0,7018598u);
{pc=LD(u32,4,r4,7018601u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018608u:goto L6b1870;
case 7018617u:goto L6b1879;
case 7018624u:goto L6b1880;
case 7018635u:goto L6b188b;
default:goto out_flags;}
L6b1870:steps+=3;
r1=LD(u32,4,(8u+r0),7018608u);
{u32 x=LD(u8,1,(25u+r1),7018611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b188b;
L6b1879:steps+=1;
r4=(0u+r4);
L6b1880:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7018626u);
{u32 x=LD(u8,1,(25u+r1),7018629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7018624u;goto out_flags;}goto L6b1880;}
L6b188b:steps+=1;
{pc=LD(u32,4,r4,7018635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018640u:goto L6b1890;
case 7018648u:goto L6b1898;
case 7018658u:goto L6b18a2;
default:goto out_flags;}
L6b1890:steps+=3;
r1=LD(u32,4,(0u+r0),7018640u);
{u32 x=LD(u8,1,(25u+r1),7018642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b18a2;
L6b1898:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7018650u);
{u32 x=LD(u8,1,(25u+r1),7018652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7018648u;goto out_flags;}goto L6b1898;}
L6b18a2:steps+=1;
{pc=LD(u32,4,r4,7018658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b18b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018672u:goto L6b18b0;
default:goto out_flags;}
L6b18b0:steps+=3;
r0=LD(u32,4,(4u+r0),7018672u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7018678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b18c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018688u:goto L6b18c0;
default:goto out_flags;}
L6b18c0:steps+=3;
r0=LD(u32,4,(4u+r0),7018688u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7018694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b18d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018704u:goto L6b18d0;
case 7018720u:goto L6b18e0;
case 7018723u:goto L6b18e3;
case 7018741u:goto L6b18f5;
case 7018753u:goto L6b1901;
case 7018761u:goto L6b1909;
case 7018773u:goto L6b1915;
default:goto out_flags;}
L6b18d0:steps+=6;
r0=LD(u32,4,(0u+r1),7018704u);
r2=LD(u32,4,(8u+r0),7018706u);
ST(u32,4,(0u+r1),r2,7018709u);
r2=LD(u32,4,(8u+r0),7018711u);
{u32 x=LD(u8,1,(25u+r2),7018714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b18e3;
L6b18e0:steps+=1;
ST(u32,4,(4u+r2),r1,7018720u);
L6b18e3:steps+=6;
r2=LD(u32,4,(4u+r1),7018723u);
ST(u32,4,(4u+r0),r2,7018726u);
r2=LD(u32,4,(4u+r4),7018729u);
r2=LD(u32,4,(4u+r2),7018733u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7018736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1901;
L6b18f5:steps+=4;
ST(u32,4,(4u+r2),r0,7018741u);
ST(u32,4,(8u+r0),r1,7018744u);
ST(u32,4,(4u+r1),r0,7018747u);
{pc=LD(u32,4,r4,7018750u);r4+=8;goto out;}
L6b1901:steps+=3;
r2=LD(u32,4,(4u+r1),7018753u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7018756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1915;
L6b1909:steps+=4;
ST(u32,4,(8u+r2),r0,7018761u);
ST(u32,4,(8u+r0),r1,7018764u);
ST(u32,4,(4u+r1),r0,7018767u);
{pc=LD(u32,4,r4,7018770u);r4+=8;goto out;}
L6b1915:steps+=4;
ST(u32,4,(0u+r2),r0,7018773u);
ST(u32,4,(8u+r0),r1,7018775u);
ST(u32,4,(4u+r1),r0,7018778u);
{pc=LD(u32,4,r4,7018781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7018784u:goto L6b1920;
case 7018815u:goto L6b193f;
case 7018824u:goto L6b1948;
case 7018916u:goto L6b19a4;
case 7018921u:goto L6b19a9;
case 7018957u:goto L6b19cd;
case 7018976u:goto L6b19e0;
case 7018981u:goto L6b19e5;
case 7018986u:goto L6b19ea;
case 7019028u:goto L6b1a14;
case 7019033u:goto L6b1a19;
case 7019069u:goto L6b1a3d;
case 7019084u:goto L6b1a4c;
case 7019089u:goto L6b1a51;
case 7019094u:goto L6b1a56;
case 7019122u:goto L6b1a72;
case 7019146u:goto L6b1a8a;
case 7019156u:goto L6b1a94;
case 7019161u:goto L6b1a99;
default:goto out_flags;}
L6b1920:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7018793u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7018796u);
r1=LD(u32,4,(0u+r0),7018799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7018802u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7018804u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7018809u);r4=p;}
{u32 t=7021136u,p=r4-4;ST(u32,4,p,7018815u,7018810u);r4=p;pc=t;goto out;}
L6b193f:steps+=3;
r1=LD(u32,4,(4u+r7),7018815u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7018818u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7018824u,7018819u);r4=p;pc=t;goto out;}
L6b1948:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7018829u);
ST(u32,4,(8u+r7),r0,7018832u);
{u32 x=LD(u32,4,r4,7018835u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7018838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7018839u);r4+=4;goto out;}
L6b19a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7018921u,7018916u);r4=p;pc=t;goto out;}
L6b19a9:steps+=4;
ST(u32,4,(0u+r7),r6,7018921u);
ST(u32,4,(4u+r7),r3,7018923u);
r0=r7;
{pc=LD(u32,4,r4,7018928u);r4+=4;goto out;}
L6b19cd:steps+=8;
r0=LD(u32,4,(4u+r7),7018957u);
r1=LD(u32,4,(0u+r7),7018960u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7018971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b19e5;
L6b19e0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7018976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b19ea;
L6b19e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7018986u,7018981u);r4=p;pc=t;goto out;}
L6b19ea:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7018986u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7018986u);}
r0=r7;
{u32 x=LD(u32,4,r4,7018991u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7018992u);r4+=4;goto out;}
L6b1a14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7019033u,7019028u);r4=p;pc=t;goto out;}
L6b1a19:steps+=4;
ST(u32,4,(0u+r7),r6,7019033u);
ST(u32,4,(4u+r7),r3,7019035u);
r0=r7;
{pc=LD(u32,4,r4,7019040u);r4+=4;goto out;}
L6b1a3d:steps+=6;
r0=LD(u32,4,(4u+r6),7019069u);
r1=LD(u32,4,(0u+r6),7019072u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7019079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b1a51;
L6b1a4c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7019084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1a56;
L6b1a51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7019094u,7019089u);r4=p;pc=t;goto out;}
L6b1a56:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7019094u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7019094u);}
r0=r6;
{u32 x=LD(u32,4,r4,7019099u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7019100u);r4+=4;goto out;}
L6b1a72:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7019124u);
{pc=LD(u32,4,r4,7019126u);r4+=4;goto out;}
L6b1a8a:steps+=4;
r0=LD(u32,4,(0u+r6),7019146u);
r1=LD(u32,4,(4u+r6),7019148u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7019151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1a99;
L6b1a94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7019161u,7019156u);r4=p;pc=t;goto out;}
L6b1a99:steps+=3;
r0=LD(u32,4,(4u+r6),7019161u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7019167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019184u:goto L6b1ab0;
default:goto out_flags;}
L6b1ab0:steps+=2;
r0=LD(u32,4,(4u+r0),7019184u);
{pc=LD(u32,4,r4,7019187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019200u:goto L6b1ac0;
default:goto out_flags;}
L6b1ac0:steps+=7;
r2=LD(u32,4,(0u+r2),7019200u);
ST(u32,4,(0u+r0),r2,7019202u);
r2=LD(u32,4,(0u+r1),7019204u);
ST(u32,4,(4u+r0),r2,7019206u);
r1=LD(u32,4,(4u+r1),7019209u);
ST(u32,4,(8u+r0),r1,7019212u);
{pc=LD(u32,4,r4,7019215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019232u:goto L6b1ae0;
default:goto out_flags;}
L6b1ae0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7019237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019248u:goto L6b1af0;
case 7019320u:goto L6b1b38;
case 7019324u:goto L6b1b3c;
case 7019345u:goto L6b1b51;
case 7019349u:goto L6b1b55;
case 7019353u:goto L6b1b59;
case 7019374u:goto L6b1b6e;
case 7019386u:goto L6b1b7a;
case 7019391u:goto L6b1b7f;
case 7019395u:goto L6b1b83;
case 7019399u:goto L6b1b87;
case 7019420u:goto L6b1b9c;
case 7019431u:goto L6b1ba7;
case 7019446u:goto L6b1bb6;
case 7019450u:goto L6b1bba;
case 7019452u:goto L6b1bbc;
case 7019456u:goto L6b1bc0;
case 7019460u:goto L6b1bc4;
case 7019481u:goto L6b1bd9;
case 7019488u:goto L6b1be0;
case 7019495u:goto L6b1be7;
case 7019500u:goto L6b1bec;
case 7019504u:goto L6b1bf0;
case 7019511u:goto L6b1bf7;
case 7019516u:goto L6b1bfc;
case 7019523u:goto L6b1c03;
case 7019559u:goto L6b1c27;
case 7019591u:goto L6b1c47;
case 7019622u:goto L6b1c66;
case 7019632u:goto L6b1c70;
case 7019636u:goto L6b1c74;
case 7019657u:goto L6b1c89;
case 7019661u:goto L6b1c8d;
case 7019667u:goto L6b1c93;
case 7019670u:goto L6b1c96;
case 7019715u:goto L6b1cc3;
case 7019724u:goto L6b1ccc;
case 7019727u:goto L6b1ccf;
case 7019736u:goto L6b1cd8;
case 7019769u:goto L6b1cf9;
case 7019779u:goto L6b1d03;
case 7019824u:goto L6b1d30;
case 7019839u:goto L6b1d3f;
case 7019852u:goto L6b1d4c;
case 7019865u:goto L6b1d59;
case 7019873u:goto L6b1d61;
case 7019881u:goto L6b1d69;
default:goto out_flags;}
L6b1af0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7019248u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7019251u);r4=p;}
{u32 x=7816896u,p=r4-4;ST(u32,4,p,x,7019253u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7019258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019264u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7019269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7019270u);r4=p;}
r0=LD(u32,4,(8474856u),7019271u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019278u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7019282u);
ST(u32,4,(4294967280u+r5),r4,7019288u);
r0=LD(u32,4,(8u+r5),7019291u);
r3=r1;
r1=LD(u32,4,(0u+r0),7019296u);
r2=LD(u32,4,(4u+r0),7019298u);
r0=LD(u32,4,(8u+r0),7019301u);
ST(u32,4,(4294967264u+r5),r1,7019304u);
r1=LD(u32,4,(4u+r3),7019307u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r2,7019312u);
ST(u32,4,(4294967272u+r5),r0,7019315u);
if(!zf)goto L6b1b3c;
L6b1b38:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6b1b51;
L6b1b3c:steps+=8;
r2=LD(u32,4,(12u+r3),7019324u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019334u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019334u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b1b51:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1b59;
L6b1b55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1b6e;
L6b1b59:steps+=8;
r2=LD(u32,4,(8u+r3),7019353u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019363u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019363u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1b6e:steps+=4;
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1b7f;
L6b1b7a:steps+=1;
{u32 t=7019904u,p=r4-4;ST(u32,4,p,7019391u,7019386u);r4=p;pc=t;goto out;}
L6b1b7f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1b87;
L6b1b83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1b9c;
L6b1b87:steps+=8;
r2=LD(u32,4,(8u+r3),7019399u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019409u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019409u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1b9c:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1cd8;
L6b1ba7:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1bba;
L6b1bb6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6b1bbc;
L6b1bba:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b1bbc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1bc4;
L6b1bc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1bd9;
L6b1bc4:steps+=8;
r2=LD(u32,4,(8u+r3),7019460u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019470u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019470u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1bd9:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1bec;
L6b1be0:steps+=2;
r1=r3;
{u32 t=7015024u,p=r4-4;ST(u32,4,p,7019495u,7019490u);r4=p;pc=t;goto out;}
L6b1be7:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b1bec:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b1bfc;
L6b1bf0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7019504u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7019511u,7019506u);r4=p;pc=t;goto out;}
L6b1bf7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b1c03;
L6b1bfc:steps+=2;
r1=r7;
{u32 t=7023584u,p=r4-4;ST(u32,4,p,7019523u,7019518u);r4=p;pc=t;goto out;}
L6b1c03:steps+=11;
ST(u32,4,(4294967292u+r5),0u,7019523u);
r1=LD(u32,4,(4u+r3),7019530u);
ST(u32,4,(8u+r5),r0,7019533u);
r2=LD(u32,4,(8u+r5),7019536u);
ST(u8,1,(4294967276u+r5),0u,7019539u);
r0=LD(u32,4,(4294967276u+r5),7019543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019546u);r4=p;}
r0=LD(u32,4,(8u+r5),7019547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7019550u);r4=p;}
r2=LD(u32,4,(16u+r5),7019551u);
{u32 t=7025376u,p=r4-4;ST(u32,4,p,7019559u,7019554u);r4=p;pc=t;goto out;}
L6b1c27:steps+=11;
r1=LD(u32,4,(8u+r5),7019559u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,7019567u);
r0=LD(u32,4,(4294967276u+r5),7019571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019574u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019575u);r4=p;}
r2=(4294967264u+r5);
r1=1u;
r0=r6;
{u32 t=7024304u,p=r4-4;ST(u32,4,p,7019591u,7019586u);r4=p;pc=t;goto out;}
L6b1c47:steps+=11;
r1=LD(u32,4,(8u+r5),7019591u);
r2=LD(u32,4,(8u+r3),7019594u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,7019600u);
r0=LD(u32,4,(4294967276u+r5),7019604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019607u);r4=p;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019611u);r4=p;}
r1=LD(u32,4,(16u+r5),7019612u);
r0=r6;
{u32 t=7025376u,p=r4-4;ST(u32,4,p,7019622u,7019617u);r4=p;pc=t;goto out;}
L6b1c66:steps+=4;
r1=LD(u32,4,(4u+r3),7019622u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1c74;
L6b1c70:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b1c89;
L6b1c74:steps+=8;
r2=LD(u32,4,(8u+r3),7019636u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019646u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019646u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b1c89:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1c96;
L6b1c8d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7019667u,7019662u);r4=p;pc=t;goto out;}
L6b1c93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b1c96:steps+=17;
r0=LD(u32,4,(8u+r5),7019670u);
r2=(0u+r7+(r7<<1));
r1=(0u+r0+(r2<<2));
r2=(3u+r6+(r6<<1));
ST(u32,4,(12u+r3),r1,7019683u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,7019689u);
ST(u32,4,(4u+r3),r0,7019692u);
r1=LD(u32,4,(4294967284u+r5),7019695u);
ST(u32,4,(0u+X->fs),r1,7019698u);
{u32 x=LD(u32,4,r4,7019705u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7019706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7019707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7019708u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7019711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7019712u);r4+=16;goto out;}
L6b1cc3:steps+=3;
r2=LD(u32,4,(8u+r5),7019715u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7019718u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7019724u,7019719u);r4=p;pc=t;goto out;}
L6b1ccc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b1ccf:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7019727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7019729u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7019736u,7019731u);r4=p;pc=t;goto out;}
L6b1cd8:steps+=13;
r7=LD(u32,4,(8u+r3),7019736u);
r6=LD(u32,4,(16u+r5),7019739u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019751u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019751u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L6b1d3f;
L6b1cf9:steps+=4;
r1=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7019773u);r4=p;}
{u32 t=7023456u,p=r4-4;ST(u32,4,p,7019779u,7019774u);r4=p;pc=t;goto out;}
L6b1d03:steps+=14;
ST(u32,4,(4294967292u+r5),2u,7019779u);
r7=LD(u32,4,(8u+r3),7019786u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019798u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019798u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967264u+r5);
{u32 t=7017376u,p=r4-4;ST(u32,4,p,7019824u,7019819u);r4=p;pc=t;goto out;}
L6b1d30:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7019824u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7019824u);}
r3=LD(u32,4,(8u+r3),7019828u);
r0=LD(u32,4,(16u+r5),7019831u);
r2=(4294967284u+r3);
goto L6b1d61;
L6b1d3f:steps+=5;
r0=(4294967284u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7019842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019843u);r4=p;}
ST(u32,4,(8u+r5),r0,7019844u);
{u32 t=7023456u,p=r4-4;ST(u32,4,p,7019852u,7019847u);r4=p;pc=t;goto out;}
L6b1d4c:steps+=5;
r1=LD(u32,4,(8u+r5),7019852u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7019855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019856u);r4=p;}
ST(u32,4,(8u+r3),r0,7019857u);
{u32 t=7023536u,p=r4-4;ST(u32,4,p,7019865u,7019860u);r4=p;pc=t;goto out;}
L6b1d59:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(12u+r6);
r0=r6;
L6b1d61:steps+=2;
r1=(4294967264u+r5);
{u32 t=7023504u,p=r4-4;ST(u32,4,p,7019881u,7019876u);r4=p;pc=t;goto out;}
L6b1d69:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7019881u);
ST(u32,4,(0u+X->fs),r1,7019884u);
{u32 x=LD(u32,4,r4,7019891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7019892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7019893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7019894u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7019897u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7019898u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019904u:goto L6b1d80;
case 7019982u:goto L6b1dce;
case 7020004u:goto L6b1de4;
case 7020027u:goto L6b1dfb;
case 7020079u:goto L6b1e2f;
default:goto out_flags;}
L6b1d80:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7019904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7019910u);r4=p;}
{u32 x=7816856u,p=r4-4;ST(u32,4,p,x,7019912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7019917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019923u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7019927u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019934u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7019939u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7019945u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7019947u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7019956u);
ST(u32,4,(36u+r4),0u,7019964u);
ST(u8,1,(20u+r4),0u,7019972u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7019982u,7019977u);r4=p;pc=t;goto out;}
L6b1dce:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019986u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7019991u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7020004u,7019999u);r4=p;pc=t;goto out;}
L6b1de4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7020004u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7020013u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7020014u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7020027u,7020022u);r4=p;pc=t;goto out;}
L6b1dfb:steps+=1;
X->fpc=7020027u;X->fault=2;goto fault;
L6b1e2f:steps+=1;
{pc=7023584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7020096u:goto L6b1e40;
default:goto out_flags;}
L6b1e40:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,7020101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b1e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7020112u:goto L6b1e50;
case 7020190u:goto L6b1e9e;
case 7020194u:goto L6b1ea2;
case 7020202u:goto L6b1eaa;
case 7020206u:goto L6b1eae;
case 7020210u:goto L6b1eb2;
case 7020218u:goto L6b1eba;
case 7020230u:goto L6b1ec6;
case 7020235u:goto L6b1ecb;
case 7020239u:goto L6b1ecf;
case 7020243u:goto L6b1ed3;
case 7020251u:goto L6b1edb;
case 7020262u:goto L6b1ee6;
case 7020277u:goto L6b1ef5;
case 7020281u:goto L6b1ef9;
case 7020283u:goto L6b1efb;
case 7020287u:goto L6b1eff;
case 7020291u:goto L6b1f03;
case 7020299u:goto L6b1f0b;
case 7020306u:goto L6b1f12;
case 7020310u:goto L6b1f16;
case 7020314u:goto L6b1f1a;
case 7020322u:goto L6b1f22;
case 7020325u:goto L6b1f25;
case 7020329u:goto L6b1f29;
case 7020336u:goto L6b1f30;
case 7020341u:goto L6b1f35;
case 7020348u:goto L6b1f3c;
case 7020384u:goto L6b1f60;
case 7020390u:goto L6b1f66;
case 7020392u:goto L6b1f68;
case 7020416u:goto L6b1f80;
case 7020447u:goto L6b1f9f;
case 7020457u:goto L6b1fa9;
case 7020461u:goto L6b1fad;
case 7020469u:goto L6b1fb5;
case 7020476u:goto L6b1fbc;
case 7020482u:goto L6b1fc2;
case 7020485u:goto L6b1fc5;
case 7020527u:goto L6b1fef;
case 7020536u:goto L6b1ff8;
case 7020539u:goto L6b1ffb;
case 7020548u:goto L6b2004;
case 7020568u:goto L6b2018;
case 7020578u:goto L6b2022;
case 7020610u:goto L6b2042;
case 7020625u:goto L6b2051;
case 7020638u:goto L6b205e;
case 7020651u:goto L6b206b;
case 7020659u:goto L6b2073;
case 7020667u:goto L6b207b;
default:goto out_flags;}
L6b1e50:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7020112u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7020115u);r4=p;}
{u32 x=7816816u,p=r4-4;ST(u32,4,p,x,7020117u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7020122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020128u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7020133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020134u);r4=p;}
r0=LD(u32,4,(8474856u),7020135u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020142u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7020146u);
ST(u32,4,(4294967280u+r5),r4,7020152u);
r0=LD(u32,4,(8u+r5),7020155u);
r3=r1;
r1=LD(u32,4,(0u+r0),7020160u);
r2=LD(u32,4,(4u+r0),7020162u);
ST(u32,4,(4294967256u+r5),r1,7020165u);
r1=LD(u32,4,(8u+r0),7020168u);
ST(u32,4,(4294967260u+r5),r2,7020171u);
r2=LD(u32,4,(12u+r0),7020174u);
r0=LD(u32,4,(4u+r3),7020177u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,7020182u);
ST(u32,4,(4294967268u+r5),r2,7020185u);
if(!zf)goto L6b1ea2;
L6b1e9e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b1eaa;
L6b1ea2:steps+=3;
r6=LD(u32,4,(12u+r3),7020194u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6b1eaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1eb2;
L6b1eae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b1eba;
L6b1eb2:steps+=3;
r1=LD(u32,4,(8u+r3),7020210u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b1eba:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1ecb;
L6b1ec6:steps+=1;
{u32 t=7020688u,p=r4-4;ST(u32,4,p,7020235u,7020230u);r4=p;pc=t;goto out;}
L6b1ecb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1ed3;
L6b1ecf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b1edb;
L6b1ed3:steps+=3;
r1=LD(u32,4,(8u+r3),7020243u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b1edb:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b2004;
L6b1ee6:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1ef9;
L6b1ef5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b1efb;
L6b1ef9:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b1efb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1f03;
L6b1eff:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b1f0b;
L6b1f03:steps+=3;
r1=LD(u32,4,(8u+r3),7020291u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b1f0b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1f25;
L6b1f12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1f1a;
L6b1f16:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b1f22;
L6b1f1a:steps+=3;
r6=LD(u32,4,(8u+r3),7020314u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6b1f22:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b1f25:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b1f35;
L6b1f29:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7020329u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7020336u,7020331u);r4=p;pc=t;goto out;}
L6b1f30:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b1f3c;
L6b1f35:steps+=2;
r1=r6;
{u32 t=7023808u,p=r4-4;ST(u32,4,p,7020348u,7020343u);r4=p;pc=t;goto out;}
L6b1f3c:steps+=11;
ST(u32,4,(4294967292u+r5),0u,7020348u);
r1=LD(u32,4,(4u+r3),7020355u);
ST(u32,4,(8u+r5),r0,7020358u);
r2=LD(u32,4,(8u+r5),7020361u);
ST(u8,1,(4294967272u+r5),0u,7020364u);
r0=LD(u32,4,(4294967272u+r5),7020368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020371u);r4=p;}
r0=LD(u32,4,(8u+r5),7020372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7020375u);r4=p;}
r2=LD(u32,4,(16u+r5),7020376u);
{u32 t=7025424u,p=r4-4;ST(u32,4,p,7020384u,7020379u);r4=p;pc=t;goto out;}
L6b1f60:steps+=3;
r1=LD(u32,4,(8u+r5),7020384u);
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b1f68;
L6b1f66:steps+=1;
X->fpc=7020390u;X->fault=2;goto fault;
L6b1f68:steps+=8;
ST(u8,1,(4294967272u+r5),0u,7020392u);
r0=LD(u32,4,(4294967272u+r5),7020396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7020400u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r7;
{u32 t=7024368u,p=r4-4;ST(u32,4,p,7020416u,7020411u);r4=p;pc=t;goto out;}
L6b1f80:steps+=11;
r1=LD(u32,4,(8u+r5),7020416u);
r2=LD(u32,4,(8u+r3),7020419u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,7020425u);
r0=LD(u32,4,(4294967272u+r5),7020429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020432u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7020436u);r4=p;}
r1=LD(u32,4,(16u+r5),7020437u);
r0=r7;
{u32 t=7025424u,p=r4-4;ST(u32,4,p,7020447u,7020442u);r4=p;pc=t;goto out;}
L6b1f9f:steps+=4;
r1=LD(u32,4,(4u+r3),7020447u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1fad;
L6b1fa9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1fb5;
L6b1fad:steps+=3;
r0=LD(u32,4,(8u+r3),7020461u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6b1fb5:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r0);
if(zf)goto L6b1fc5;
L6b1fbc:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7020476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7020482u,7020477u);r4=p;pc=t;goto out;}
L6b1fc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b1fc5:steps+=17;
r0=LD(u32,4,(8u+r5),7020485u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,7020498u);
ST(u32,4,(8u+r3),r7,7020501u);
ST(u32,4,(4u+r3),r0,7020504u);
r1=LD(u32,4,(4294967284u+r5),7020507u);
ST(u32,4,(0u+X->fs),r1,7020510u);
{u32 x=LD(u32,4,r4,7020517u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7020518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7020519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7020520u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7020523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7020524u);r4+=16;goto out;}
L6b1fef:steps+=3;
r2=LD(u32,4,(8u+r5),7020527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7020530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7020536u,7020531u);r4=p;pc=t;goto out;}
L6b1ff8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b1ffb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7020539u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7020541u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7020548u,7020543u);r4=p;pc=t;goto out;}
L6b2004:steps+=8;
r7=LD(u32,4,(8u+r3),7020548u);
r6=LD(u32,4,(16u+r5),7020551u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L6b2051;
L6b2018:steps+=4;
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7020571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7020572u);r4=p;}
{u32 t=7023664u,p=r4-4;ST(u32,4,p,7020578u,7020573u);r4=p;pc=t;goto out;}
L6b2022:steps+=9;
ST(u32,4,(4294967292u+r5),2u,7020578u);
r7=LD(u32,4,(8u+r3),7020585u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=7017792u,p=r4-4;ST(u32,4,p,7020610u,7020605u);r4=p;pc=t;goto out;}
L6b2042:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7020610u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7020610u);}
r3=LD(u32,4,(8u+r3),7020614u);
r0=LD(u32,4,(16u+r5),7020617u);
r2=(4294967280u+r3);
goto L6b2073;
L6b2051:steps+=5;
r0=(4294967280u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020629u);r4=p;}
ST(u32,4,(8u+r5),r0,7020630u);
{u32 t=7023664u,p=r4-4;ST(u32,4,p,7020638u,7020633u);r4=p;pc=t;goto out;}
L6b205e:steps+=5;
ST(u32,4,(8u+r3),r0,7020638u);
r0=LD(u32,4,(8u+r5),7020641u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020645u);r4=p;}
{u32 t=7023760u,p=r4-4;ST(u32,4,p,7020651u,7020646u);r4=p;pc=t;goto out;}
L6b206b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(16u+r6);
r0=r6;
L6b2073:steps+=2;
r1=(4294967256u+r5);
{u32 t=7023712u,p=r4-4;ST(u32,4,p,7020667u,7020662u);r4=p;pc=t;goto out;}
L6b207b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7020667u);
ST(u32,4,(0u+X->fs),r1,7020670u);
{u32 x=LD(u32,4,r4,7020677u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7020678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7020679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7020680u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7020683u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7020684u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7020688u:goto L6b2090;
case 7020766u:goto L6b20de;
case 7020788u:goto L6b20f4;
case 7020811u:goto L6b210b;
case 7020863u:goto L6b213f;
default:goto out_flags;}
L6b2090:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7020688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7020694u);r4=p;}
{u32 x=7816776u,p=r4-4;ST(u32,4,p,x,7020696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7020701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020707u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7020711u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020718u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7020723u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7020729u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7020731u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7020740u);
ST(u32,4,(36u+r4),0u,7020748u);
ST(u8,1,(20u+r4),0u,7020756u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7020766u,7020761u);r4=p;pc=t;goto out;}
L6b20de:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020770u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7020775u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7020788u,7020783u);r4=p;pc=t;goto out;}
L6b20f4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7020788u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7020797u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7020798u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7020811u,7020806u);r4=p;pc=t;goto out;}
L6b210b:steps+=1;
X->fpc=7020811u;X->fault=2;goto fault;
L6b213f:steps+=1;
{pc=7023808u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7020880u:goto L6b2150;
default:goto out_flags;}
L6b2150:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7020883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7020896u:goto L6b2160;
default:goto out_flags;}
L6b2160:steps+=2;
r0=LD(u32,4,(8u+r0),7020896u);
{pc=LD(u32,4,r4,7020899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7020912u:goto L6b2170;
case 7020944u:goto L6b2190;
case 7020946u:goto L6b2192;
case 7020962u:goto L6b21a2;
case 7020966u:goto L6b21a6;
case 7020969u:goto L6b21a9;
case 7020975u:goto L6b21af;
case 7020989u:goto L6b21bd;
case 7020996u:goto L6b21c4;
case 7021012u:goto L6b21d4;
case 7021038u:goto L6b21ee;
case 7021047u:goto L6b21f7;
case 7021055u:goto L6b21ff;
case 7021062u:goto L6b2206;
case 7021081u:goto L6b2219;
case 7021107u:goto L6b2233;
default:goto out_flags;}
L6b2170:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7020915u);r4=p;}
r5=LD(u32,4,(24u+r4),7020916u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7020920u);r4=p;}
r6=LD(u32,4,(32u+r4),7020921u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020925u);r4=p;}
r7=LD(u32,4,(4u+r3),7020926u);
r0=LD(u32,4,(4u+r7),7020929u);
{u32 x=LD(u8,1,(25u+r0),7020932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7020938u);
if(!zf)goto L6b21af;
L6b2190:steps+=1;
r2=LD(u32,4,(0u+r6),7020944u);
L6b2192:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7020946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7020956u);
if(zf)goto L6b21a6;
L6b21a2:steps+=2;
r0=LD(u32,4,(0u+r0),7020962u);
goto L6b21a9;
L6b21a6:steps+=1;
r0=LD(u32,4,(8u+r0),7020966u);
L6b21a9:steps+=2;
{u32 x=LD(u8,1,(25u+r0),7020969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7020946u;goto out_flags;}goto L6b2192;}
L6b21af:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7020979u);
ST(u32,4,(16u+r4),r3,7020983u);
if(zf)goto L6b21ff;
L6b21bd:steps+=3;
r0=LD(u32,4,(4u+r3),7020989u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7020992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b21ee;
L6b21c4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7020996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020997u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7020998u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7021004u);r4=p;}
r7=r3;
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7021012u,7021007u);r4=p;pc=t;goto out;}
L6b21d4:steps+=11;
r2=LD(u32,4,(0u+r0),7021012u);
r0=LD(u32,4,(4u+r0),7021014u);
ST(u32,4,(4u+r5),r0,7021017u);
ST(u32,4,(0u+r5),r2,7021020u);
ST(u8,1,(8u+r5),1u,7021023u);
r0=r5;
{u32 x=LD(u32,4,r4,7021029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7021030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7021031u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7021035u);r4+=12;goto out;}
L6b21ee:steps+=2;
r6=(16u+r4);
{u32 t=7023040u,p=r4-4;ST(u32,4,p,7021047u,7021042u);r4=p;pc=t;goto out;}
L6b21f7:steps+=2;
r0=LD(u32,4,(20u+r4),7021047u);
r6=LD(u32,4,(36u+r4),7021051u);
L6b21ff:steps+=3;
r1=LD(u32,4,(12u+r0),7021055u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7021058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b2233;
L6b2206:steps+=8;
r2=LD(u32,4,(32u+r4),7021062u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7021068u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021073u);r4=p;}
r7=r3;
{u32 t=7021392u,p=r4-4;ST(u32,4,p,7021081u,7021076u);r4=p;pc=t;goto out;}
L6b2219:steps+=11;
r1=LD(u32,4,(0u+r0),7021081u);
r2=LD(u32,4,(4u+r0),7021083u);
ST(u32,4,(0u+r5),r1,7021086u);
ST(u32,4,(4u+r5),r2,7021089u);
ST(u8,1,(8u+r5),1u,7021092u);
r0=r5;
{u32 x=LD(u32,4,r4,7021098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7021099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7021100u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7021104u);r4+=12;goto out;}
L6b2233:steps+=10;
r1=LD(u32,4,(16u+r4),7021107u);
{u32 x=LD(u32,4,r4,7021111u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7021112u);
{u32 x=LD(u32,4,r4,7021115u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7021116u);
ST(u8,1,(8u+r5),0u,7021119u);
r0=r5;
{u32 x=LD(u32,4,r4,7021125u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7021129u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7021136u:goto L6b2250;
case 7021155u:goto L6b2263;
case 7021159u:goto L6b2267;
case 7021164u:goto L6b226c;
case 7021172u:goto L6b2274;
case 7021183u:goto L6b227f;
case 7021187u:goto L6b2283;
case 7021192u:goto L6b2288;
case 7021198u:goto L6b228e;
case 7021212u:goto L6b229c;
case 7021264u:goto L6b22d0;
case 7021268u:goto L6b22d4;
case 7021274u:goto L6b22da;
case 7021279u:goto L6b22df;
case 7021285u:goto L6b22e5;
case 7021294u:goto L6b22ee;
case 7021307u:goto L6b22fb;
case 7021317u:goto L6b2305;
default:goto out_flags;}
L6b2250:steps+=9;
r0=LD(u32,4,(4u+r7),7021136u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021142u);r4=p;}
r3=LD(u32,4,(24u+r4),7021143u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021150u);r4=p;}
r6=LD(u32,4,(0u+r0),7021151u);
if(zf)goto L6b2267;
L6b2263:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b226c;
L6b2267:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7021164u,7021159u);r4=p;pc=t;goto out;}
L6b226c:steps+=3;
r5=LD(u32,4,(36u+r4),7021164u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b22d0;
L6b2274:steps+=4;
r0=LD(u32,4,(40u+r4),7021172u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7021178u);
if(zf)goto L6b2283;
L6b227f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2288;
L6b2283:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7021192u,7021187u);r4=p;pc=t;goto out;}
L6b2288:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7021192u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b22d0;
L6b228e:steps+=5;
r1=LD(u32,4,(4u+r7),7021198u);
r2=LD(u32,4,(4u+r1),7021201u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7021204u);r4=p;}
r1=r7;
{u32 t=7022912u,p=r4-4;ST(u32,4,p,7021212u,7021207u);r4=p;pc=t;goto out;}
L6b229c:steps+=17;
r0=LD(u32,4,(4u+r7),7021212u);
ST(u32,4,(4u+r0),r0,7021215u);
r0=LD(u32,4,(4u+r7),7021218u);
ST(u32,4,(8u+r7),0u,7021221u);
ST(u32,4,(0u+r0),r0,7021228u);
r0=LD(u32,4,(4u+r7),7021230u);
ST(u32,4,(8u+r0),r0,7021233u);
r0=LD(u32,4,(4u+r7),7021236u);
r1=LD(u32,4,(0u+r0),7021239u);
r0=LD(u32,4,(28u+r4),7021241u);
ST(u32,4,(4u+r0),r1,7021245u);
ST(u32,4,(0u+r0),r7,7021248u);
{u32 x=LD(u32,4,r4,7021250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7021251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7021252u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7021256u);r4+=24;goto out;}
L6b22d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b22da;
L6b22d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7021268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b22df;
L6b22da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7021279u,7021274u);r4=p;pc=t;goto out;}
L6b22df:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7021279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2305;
L6b22e5:steps+=2;
r6=(32u+r4);
{u32 t=7022336u,p=r4-4;ST(u32,4,p,7021294u,7021289u);r4=p;pc=t;goto out;}
L6b22ee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021295u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7021300u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021301u);r4=p;}
{u32 t=7015920u,p=r4-4;ST(u32,4,p,7021307u,7021302u);r4=p;pc=t;goto out;}
L6b22fb:steps+=3;
r5=LD(u32,4,(36u+r4),7021307u);
r3=LD(u32,4,(32u+r4),7021311u);
{if(steps>=X->end){pc=7021264u;goto out_flags;}goto L6b22d0;}
L6b2305:steps+=8;
r0=LD(u32,4,(28u+r4),7021317u);
{u32 x=LD(u32,4,r4,7021321u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7021322u);
{u32 x=LD(u32,4,r4,7021325u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7021326u);
{u32 x=LD(u32,4,r4,7021328u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7021332u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7021392u:goto L6b2350;
case 7021443u:goto L6b2383;
case 7021478u:goto L6b23a6;
case 7021496u:goto L6b23b8;
case 7021519u:goto L6b23cf;
case 7021534u:goto L6b23de;
case 7021555u:goto L6b23f3;
case 7021568u:goto L6b2400;
case 7021575u:goto L6b2407;
case 7021585u:goto L6b2411;
case 7021589u:goto L6b2415;
case 7021600u:goto L6b2420;
case 7021603u:goto L6b2423;
case 7021619u:goto L6b2433;
case 7021628u:goto L6b243c;
case 7021637u:goto L6b2445;
case 7021659u:goto L6b245b;
case 7021664u:goto L6b2460;
case 7021672u:goto L6b2468;
case 7021700u:goto L6b2484;
case 7021702u:goto L6b2486;
case 7021710u:goto L6b248e;
case 7021732u:goto L6b24a4;
case 7021736u:goto L6b24a8;
case 7021744u:goto L6b24b0;
case 7021772u:goto L6b24cc;
case 7021788u:goto L6b24dc;
case 7021792u:goto L6b24e0;
case 7021856u:goto L6b2520;
case 7021861u:goto L6b2525;
case 7021866u:goto L6b252a;
case 7021870u:goto L6b252e;
case 7021876u:goto L6b2534;
case 7021962u:goto L6b258a;
case 7021967u:goto L6b258f;
case 7022020u:goto L6b25c4;
case 7022025u:goto L6b25c9;
case 7022061u:goto L6b25ed;
case 7022080u:goto L6b2600;
case 7022085u:goto L6b2605;
case 7022090u:goto L6b260a;
case 7022122u:goto L6b262a;
case 7022127u:goto L6b262f;
case 7022164u:goto L6b2654;
case 7022169u:goto L6b2659;
case 7022205u:goto L6b267d;
case 7022220u:goto L6b268c;
case 7022225u:goto L6b2691;
case 7022230u:goto L6b2696;
default:goto out_flags;}
L6b2350:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7021392u);r4=p;}
{u32 x=7816728u,p=r4-4;ST(u32,4,p,x,7021394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7021399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021405u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021411u);r4=p;}
r0=LD(u32,4,(8474856u),7021412u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021419u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7021424u);
r5=LD(u32,4,(112u+r4),7021430u);
{u32 x=LD(u32,4,(8u+r7),7021434u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b23cf;
L6b2383:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7021443u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7021447u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7021456u);
ST(u32,4,(48u+r4),r6,7021464u);
ST(u8,1,(32u+r4),0u,7021468u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7021478u,7021473u);r4=p;pc=t;goto out;}
L6b23a6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021482u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7021487u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7021496u,7021491u);r4=p;pc=t;goto out;}
L6b23b8:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7021496u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7021505u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7021506u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7021519u,7021514u);r4=p;pc=t;goto out;}
L6b23cf:steps+=6;
r0=LD(u32,4,(4u+r7),7021519u);
r6=LD(u32,4,(116u+r4),7021522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021526u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021528u);r4=p;}
{u32 t=7022656u,p=r4-4;ST(u32,4,p,7021534u,7021529u);r4=p;pc=t;goto out;}
L6b23de:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),7021536u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7021544u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7021544u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,7021549u);
if(!zf)goto L6b2400;
L6b23f3:steps+=5;
ST(u32,4,(4u+r0),r6,7021555u);
r2=LD(u32,4,(4u+r7),7021558u);
ST(u32,4,(0u+r2),r6,7021561u);
r0=LD(u32,4,(4u+r7),7021563u);
goto L6b2420;
L6b2400:steps+=2;
{u32 x=LD(u8,1,(108u+r4),7021568u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2415;
L6b2407:steps+=4;
ST(u32,4,(0u+r5),r6,7021575u);
r0=LD(u32,4,(4u+r7),7021578u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),7021581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2423;
L6b2411:steps+=2;
ST(u32,4,(0u+r0),r6,7021585u);
goto L6b2423;
L6b2415:steps+=4;
ST(u32,4,(8u+r5),r6,7021589u);
r0=LD(u32,4,(4u+r7),7021592u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),7021595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2423;
L6b2420:steps+=1;
ST(u32,4,(8u+r0),r6,7021600u);
L6b2423:steps+=4;
r1=LD(u32,4,(4u+r6),7021603u);
{u32 x=LD(u8,1,(24u+r1),7021606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L6b24e0;
L6b2433:steps+=4;
r1=LD(u32,4,(0u+r0),7021619u);
r2=LD(u32,4,(4u+r1),7021621u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7021624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2486;
L6b243c:steps+=3;
r2=LD(u32,4,(8u+r2),7021628u);
{u32 x=LD(u8,1,(24u+r2),7021631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b245b;
L6b2445:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),7021637u);
ST(u8,1,(24u+r2),((r3>>0)&255u),7021640u);
r2=LD(u32,4,(0u+r0),7021643u);
r1=LD(u32,4,(4u+r2),7021645u);
ST(u8,1,(24u+r1),0u,7021648u);
r2=LD(u32,4,(0u+r0),7021652u);
r6=LD(u32,4,(4u+r2),7021654u);
goto L6b24cc;
L6b245b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7021659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2468;
L6b2460:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021664u);r4=p;}
r6=r1;
{u32 t=7018528u,p=r4-4;ST(u32,4,p,7021672u,7021667u);r4=p;pc=t;goto out;}
L6b2468:steps+=9;
r0=LD(u32,4,(4u+r6),7021672u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7021675u);
r1=LD(u32,4,(4u+r6),7021678u);
r2=LD(u32,4,(4u+r1),7021681u);
ST(u8,1,(24u+r2),0u,7021684u);
r0=LD(u32,4,(4u+r6),7021688u);
r1=LD(u32,4,(4u+r0),7021691u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021694u);r4=p;}
{u32 t=7018704u,p=r4-4;ST(u32,4,p,7021700u,7021695u);r4=p;pc=t;goto out;}
L6b2484:steps+=1;
goto L6b24cc;
L6b2486:steps+=3;
r2=LD(u32,4,(0u+r2),7021702u);
{u32 x=LD(u8,1,(24u+r2),7021704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b24a4;
L6b248e:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),7021710u);
ST(u8,1,(24u+r2),((r3>>0)&255u),7021713u);
r2=LD(u32,4,(0u+r0),7021716u);
r1=LD(u32,4,(4u+r2),7021718u);
ST(u8,1,(24u+r1),0u,7021721u);
r2=LD(u32,4,(0u+r0),7021725u);
r6=LD(u32,4,(4u+r2),7021727u);
goto L6b24cc;
L6b24a4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7021732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b24b0;
L6b24a8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021736u);r4=p;}
r6=r1;
{u32 t=7018704u,p=r4-4;ST(u32,4,p,7021744u,7021739u);r4=p;pc=t;goto out;}
L6b24b0:steps+=9;
r0=LD(u32,4,(4u+r6),7021744u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7021747u);
r1=LD(u32,4,(4u+r6),7021750u);
r2=LD(u32,4,(4u+r1),7021753u);
ST(u8,1,(24u+r2),0u,7021756u);
r0=LD(u32,4,(4u+r6),7021760u);
r1=LD(u32,4,(4u+r0),7021763u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021766u);r4=p;}
{u32 t=7018528u,p=r4-4;ST(u32,4,p,7021772u,7021767u);r4=p;pc=t;goto out;}
L6b24cc:steps+=4;
r1=LD(u32,4,(4u+r6),7021772u);
{u32 x=LD(u8,1,(24u+r1),7021775u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7021619u;goto out_flags;}goto L6b2433;}
L6b24dc:steps+=1;
r6=LD(u32,4,(112u+r4),7021788u);
L6b24e0:steps+=14;
r2=LD(u32,4,(4u+r7),7021792u);
r0=LD(u32,4,(4u+r2),7021795u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7021798u);
r0=LD(u32,4,(104u+r4),7021801u);
ST(u32,4,(4u+r0),r6,7021805u);
ST(u32,4,(0u+r0),r7,7021808u);
r1=LD(u32,4,(88u+r4),7021810u);
ST(u32,4,(0u+X->fs),r1,7021814u);
{u32 x=LD(u32,4,r4,7021821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7021822u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7021823u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7021824u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7021828u);r4+=20;goto out;}
L6b2520:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7021856u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b252a;
L6b2525:steps+=2;
r1=LD(u32,4,(8u+r1),7021861u);
goto L6b252e;
L6b252a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7021868u);
L6b252e:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7021870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021856u;goto out_flags;}goto L6b2520;}
L6b2534:steps+=1;
{pc=LD(u32,4,r4,7021876u);r4+=4;goto out;}
L6b258a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7021967u,7021962u);r4=p;pc=t;goto out;}
L6b258f:steps+=9;
r1=LD(u32,4,(4u+r7),7021967u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7021970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7021978u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7021978u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7021989u);r4+=4;goto out;}
L6b25c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022025u,7022020u);r4=p;pc=t;goto out;}
L6b25c9:steps+=4;
ST(u32,4,(0u+r7),r6,7022025u);
ST(u32,4,(4u+r7),r3,7022027u);
r0=r7;
{pc=LD(u32,4,r4,7022032u);r4+=4;goto out;}
L6b25ed:steps+=8;
r0=LD(u32,4,(4u+r7),7022061u);
r1=LD(u32,4,(0u+r7),7022064u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7022075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b2605;
L6b2600:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7022080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b260a;
L6b2605:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022090u,7022085u);r4=p;pc=t;goto out;}
L6b260a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7022090u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7022090u);}
r0=r7;
{u32 x=LD(u32,4,r4,7022095u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7022096u);r4+=4;goto out;}
L6b262a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022127u,7022122u);r4=p;pc=t;goto out;}
L6b262f:steps+=4;
r0=LD(u32,4,(4u+r7),7022127u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7022130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7022136u);r4+=4;goto out;}
L6b2654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022169u,7022164u);r4=p;pc=t;goto out;}
L6b2659:steps+=4;
ST(u32,4,(0u+r7),r6,7022169u);
ST(u32,4,(4u+r7),r3,7022171u);
r0=r7;
{pc=LD(u32,4,r4,7022176u);r4+=4;goto out;}
L6b267d:steps+=6;
r0=LD(u32,4,(4u+r6),7022205u);
r1=LD(u32,4,(0u+r6),7022208u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7022215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b2691;
L6b268c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7022220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b2696;
L6b2691:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022230u,7022225u);r4=p;pc=t;goto out;}
L6b2696:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7022230u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7022230u);}
r0=r6;
{u32 x=LD(u32,4,r4,7022235u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7022236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b26a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022240u:goto L6b26a0;
case 7022290u:goto L6b26d2;
case 7022314u:goto L6b26ea;
case 7022324u:goto L6b26f4;
case 7022329u:goto L6b26f9;
default:goto out_flags;}
L6b26a0:steps+=3;
ST(u32,4,(0u+r0),0u,7022240u);
ST(u32,4,(4u+r0),0u,7022246u);
{pc=LD(u32,4,r4,7022253u);r4+=4;goto out;}
L6b26d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7022292u);
{pc=LD(u32,4,r4,7022294u);r4+=4;goto out;}
L6b26ea:steps+=4;
r0=LD(u32,4,(0u+r6),7022314u);
r1=LD(u32,4,(4u+r6),7022316u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7022319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b26f9;
L6b26f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022329u,7022324u);r4=p;pc=t;goto out;}
L6b26f9:steps+=3;
r0=LD(u32,4,(4u+r6),7022329u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7022335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022336u:goto L6b2700;
case 7022341u:goto L6b2705;
case 7022346u:goto L6b270a;
case 7022355u:goto L6b2713;
case 7022360u:goto L6b2718;
case 7022369u:goto L6b2721;
case 7022377u:goto L6b2729;
case 7022384u:goto L6b2730;
case 7022394u:goto L6b273a;
case 7022398u:goto L6b273e;
case 7022407u:goto L6b2747;
case 7022415u:goto L6b274f;
case 7022429u:goto L6b275d;
default:goto out_flags;}
L6b2700:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7022336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b270a;
L6b2705:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022346u,7022341u);r4=p;pc=t;goto out;}
L6b270a:steps+=3;
r0=LD(u32,4,(4u+r6),7022346u);
{u32 x=LD(u8,1,(25u+r0),7022349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2718;
L6b2713:steps+=1;
{pc=7556434u;goto out_flags;}
L6b2718:steps+=3;
r1=LD(u32,4,(8u+r0),7022360u);
{u32 x=LD(u8,1,(25u+r1),7022363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b273e;
L6b2721:steps+=3;
r0=LD(u32,4,(0u+r1),7022369u);
{u32 x=LD(u8,1,(25u+r0),7022371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b273a;
L6b2729:steps+=1;
r4=(0u+r4);
L6b2730:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7022386u);
{u32 x=LD(u8,1,(25u+r0),7022388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7022384u;goto out_flags;}goto L6b2730;}
L6b273a:steps+=2;
ST(u32,4,(4u+r6),r1,7022394u);
{pc=LD(u32,4,r4,7022397u);r4+=4;goto out;}
L6b273e:steps+=3;
r0=LD(u32,4,(4u+r0),7022398u);
{u32 x=LD(u8,1,(25u+r0),7022401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b275d;
L6b2747:steps+=3;
r1=LD(u32,4,(4u+r6),7022407u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7022410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b275d;
L6b274f:steps+=5;
ST(u32,4,(4u+r6),r0,7022415u);
r2=r0;
r0=LD(u32,4,(4u+r2),7022420u);
{u32 x=LD(u8,1,(25u+r0),7022423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7022407u;goto out_flags;}goto L6b2747;}
L6b275d:steps+=2;
ST(u32,4,(4u+r6),r0,7022429u);
{pc=LD(u32,4,r4,7022432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022448u:goto L6b2770;
default:goto out_flags;}
L6b2770:steps+=2;
ST(u32,4,(0u+r0),0u,7022448u);
{pc=LD(u32,4,r4,7022454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022464u:goto L6b2780;
default:goto out_flags;}
L6b2780:steps+=2;
ST(u32,4,(0u+r0),0u,7022464u);
{pc=LD(u32,4,r4,7022470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022480u:goto L6b2790;
default:goto out_flags;}
L6b2790:steps+=2;
ST(u32,4,(0u+r0),0u,7022480u);
{pc=LD(u32,4,r4,7022486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b27a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022496u:goto L6b27a0;
default:goto out_flags;}
L6b27a0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7022501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b27b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022512u:goto L6b27b0;
default:goto out_flags;}
L6b27b0:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,7022517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b27c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022528u:goto L6b27c0;
default:goto out_flags;}
L6b27c0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7022533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022592u:goto L6b2800;
case 7022602u:goto L6b280a;
case 7022606u:goto L6b280e;
case 7022612u:goto L6b2814;
case 7022619u:goto L6b281b;
case 7022625u:goto L6b2821;
case 7022632u:goto L6b2828;
case 7022638u:goto L6b282e;
default:goto out_flags;}
L6b2800:steps+=2;
r1=1u;
{u32 t=7023936u,p=r4-4;ST(u32,4,p,7022602u,7022597u);r4=p;pc=t;goto out;}
L6b280a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2814;
L6b280e:steps+=1;
ST(u32,4,(0u+r0),0u,7022606u);
L6b2814:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2821;
L6b281b:steps+=1;
ST(u32,4,(0u+r1),0u,7022619u);
L6b2821:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b282e;
L6b2828:steps+=1;
ST(u32,4,(0u+r1),0u,7022632u);
L6b282e:steps+=3;
ST(u8,1,(24u+r0),1u,7022638u);
ST(u8,1,(25u+r0),0u,7022642u);
{pc=LD(u32,4,r4,7022646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022656u:goto L6b2840;
case 7022666u:goto L6b284a;
case 7022672u:goto L6b2850;
case 7022715u:goto L6b287b;
case 7022746u:goto L6b289a;
case 7022751u:goto L6b289f;
case 7022794u:goto L6b28ca;
case 7022799u:goto L6b28cf;
default:goto out_flags;}
L6b2840:steps+=2;
r1=1u;
{u32 t=7023936u,p=r4-4;ST(u32,4,p,7022666u,7022661u);r4=p;pc=t;goto out;}
L6b284a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b287b;
L6b2850:steps+=14;
r2=LD(u32,4,(4u+r4),7022672u);
ST(u32,4,(0u+r0),r2,7022676u);
r2=LD(u32,4,(8u+r4),7022678u);
ST(u32,4,(4u+r0),r2,7022682u);
r2=LD(u32,4,(12u+r4),7022685u);
ST(u32,4,(8u+r0),r2,7022689u);
r2=LD(u32,4,(0u+r6),7022692u);
ST(u32,4,(12u+r0),r2,7022694u);
r2=LD(u32,4,(4u+r6),7022697u);
ST(u32,4,(16u+r0),r2,7022700u);
r2=LD(u32,4,(8u+r6),7022703u);
ST(u32,4,(20u+r0),r2,7022706u);
ST(u8,1,(24u+r0),((r1>>0)&255u),7022709u);
ST(u8,1,(25u+r0),((r1>>0)&255u),7022712u);
L6b287b:steps+=1;
{pc=LD(u32,4,r4,7022715u);r4+=16;goto out;}
L6b289a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022751u,7022746u);r4=p;pc=t;goto out;}
L6b289f:steps+=9;
r1=LD(u32,4,(4u+r7),7022751u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7022754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7022762u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7022762u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7022773u);r4+=4;goto out;}
L6b28ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7022799u,7022794u);r4=p;pc=t;goto out;}
L6b28cf:steps+=4;
r0=LD(u32,4,(4u+r7),7022799u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7022802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7022808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022848u:goto L6b2900;
default:goto out_flags;}
L6b2900:steps+=3;
ST(u32,4,(0u+r0),0u,7022848u);
ST(u32,4,(4u+r0),0u,7022854u);
{pc=LD(u32,4,r4,7022861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022880u:goto L6b2920;
default:goto out_flags;}
L6b2920:steps+=8;
r2=LD(u32,4,(0u+r1),7022880u);
ST(u32,4,(0u+r0),r2,7022882u);
r1=LD(u32,4,(4u+r1),7022884u);
r2=LD(u32,4,(4u+r4),7022887u);
ST(u32,4,(4u+r0),r1,7022891u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7022894u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7022896u);
{pc=LD(u32,4,r4,7022899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022912u:goto L6b2940;
case 7022929u:goto L6b2951;
case 7022940u:goto L6b295c;
case 7022948u:goto L6b2964;
case 7022959u:goto L6b296f;
default:goto out_flags;}
L6b2940:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022914u);r4=p;}
r7=LD(u32,4,(16u+r4),7022915u);
{u32 x=LD(u8,1,(25u+r7),7022919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L6b296f;
L6b2951:steps+=4;
r0=LD(u32,4,(8u+r6),7022929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022932u);r4=p;}
r1=r3;
{u32 t=7022912u,p=r4-4;ST(u32,4,p,7022940u,7022935u);r4=p;pc=t;goto out;}
L6b295c:steps+=3;
r6=LD(u32,4,(0u+r6),7022940u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022942u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7022948u,7022943u);r4=p;pc=t;goto out;}
L6b2964:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r6),7022951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=7022929u;goto out_flags;}goto L6b2951;}
L6b296f:steps+=4;
{u32 x=LD(u32,4,r4,7022959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7022960u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7022961u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7022962u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7022992u:goto L6b2990;
default:goto out_flags;}
L6b2990:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7022997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b29a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023008u:goto L6b29a0;
case 7023032u:goto L6b29b8;
default:goto out_flags;}
L6b29a0:steps+=2;
r1=1u;
{pc=7023936u;goto out_flags;}
L6b29b8:steps+=1;
{pc=LD(u32,4,r4,7023032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b29c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023040u:goto L6b29c0;
case 7023045u:goto L6b29c5;
case 7023050u:goto L6b29ca;
case 7023059u:goto L6b29d3;
case 7023071u:goto L6b29df;
case 7023076u:goto L6b29e4;
case 7023084u:goto L6b29ec;
case 7023093u:goto L6b29f5;
case 7023104u:goto L6b2a00;
case 7023108u:goto L6b2a04;
case 7023117u:goto L6b2a0d;
case 7023120u:goto L6b2a10;
case 7023127u:goto L6b2a17;
case 7023141u:goto L6b2a25;
case 7023150u:goto L6b2a2e;
case 7023155u:goto L6b2a33;
case 7023158u:goto L6b2a36;
default:goto out_flags;}
L6b29c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7023040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b29ca;
L6b29c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7023050u,7023045u);r4=p;pc=t;goto out;}
L6b29ca:steps+=3;
r0=LD(u32,4,(4u+r6),7023050u);
{u32 x=LD(u8,1,(25u+r0),7023053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b29e4;
L6b29d3:steps+=4;
r0=LD(u32,4,(8u+r0),7023059u);
ST(u32,4,(4u+r6),r0,7023062u);
{u32 x=LD(u8,1,(25u+r0),7023065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2a36;
L6b29df:steps+=1;
{pc=7556434u;goto out_flags;}
L6b29e4:steps+=3;
r1=LD(u32,4,(0u+r0),7023076u);
{u32 x=LD(u8,1,(25u+r1),7023078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2a04;
L6b29ec:steps+=3;
r0=LD(u32,4,(8u+r1),7023084u);
{u32 x=LD(u8,1,(25u+r0),7023087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2a00;
L6b29f5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7023095u);
{u32 x=LD(u8,1,(25u+r0),7023098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7023093u;goto out_flags;}goto L6b29f5;}
L6b2a00:steps+=2;
ST(u32,4,(4u+r6),r1,7023104u);
{pc=LD(u32,4,r4,7023107u);r4+=4;goto out;}
L6b2a04:steps+=3;
r0=LD(u32,4,(4u+r0),7023108u);
{u32 x=LD(u8,1,(25u+r0),7023111u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2a25;
L6b2a0d:steps+=1;
r1=(0u+r1);
L6b2a10:steps+=3;
r1=LD(u32,4,(4u+r6),7023120u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7023123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2a25;
L6b2a17:steps+=5;
ST(u32,4,(4u+r6),r0,7023127u);
r2=r0;
r0=LD(u32,4,(4u+r2),7023132u);
{u32 x=LD(u8,1,(25u+r0),7023135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7023120u;goto out_flags;}goto L6b2a10;}
L6b2a25:steps+=3;
r1=LD(u32,4,(4u+r6),7023141u);
{u32 x=LD(u8,1,(25u+r1),7023144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2a33;
L6b2a2e:steps+=1;
{pc=7556434u;goto out_flags;}
L6b2a33:steps+=1;
ST(u32,4,(4u+r6),r0,7023155u);
L6b2a36:steps+=1;
{pc=LD(u32,4,r4,7023158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023168u:goto L6b2a40;
default:goto out_flags;}
L6b2a40:steps+=15;
ST(u32,4,(0u+r0),r2,7023168u);
r2=LD(u32,4,(4u+r4),7023170u);
ST(u32,4,(4u+r0),r2,7023174u);
r2=LD(u32,4,(8u+r4),7023177u);
ST(u32,4,(8u+r0),r2,7023181u);
r2=LD(u32,4,(0u+r1),7023184u);
ST(u32,4,(12u+r0),r2,7023186u);
r2=LD(u32,4,(4u+r1),7023189u);
ST(u32,4,(16u+r0),r2,7023192u);
r1=LD(u32,4,(8u+r1),7023195u);
ST(u32,4,(20u+r0),r1,7023198u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(24u+r0),((r1>>0)&255u),7023203u);
ST(u8,1,(25u+r0),((r1>>0)&255u),7023206u);
{pc=LD(u32,4,r4,7023209u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023232u:goto L6b2a80;
case 7023264u:goto L6b2aa0;
default:goto out_flags;}
L6b2a80:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023232u);r4=p;}
r1=LD(u32,4,(8u+r4),7023233u);
r2=LD(u32,4,(8u+r4),7023237u);
ST(u8,1,(0u+r4),0u,7023241u);
r0=LD(u32,4,(0u+r4),7023245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023248u);r4=p;}
r0=LD(u32,4,(16u+r4),7023249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023253u);r4=p;}
r1=LD(u32,4,(16u+r4),7023254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7023258u);r4=p;}
{u32 t=7024096u,p=r4-4;ST(u32,4,p,7023264u,7023259u);r4=p;pc=t;goto out;}
L6b2aa0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023280u:goto L6b2ab0;
case 7023296u:goto L6b2ac0;
case 7023299u:goto L6b2ac3;
case 7023332u:goto L6b2ae4;
case 7023333u:goto L6b2ae5;
default:goto out_flags;}
L6b2ab0:steps+=7;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2ae5;
L6b2ac0:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7023298u);r4=p;}
L6b2ac3:steps+=11;
r7=LD(u32,4,(0u+r1),7023299u);
ST(u32,4,(0u+r2+(r1<<0)),r7,7023301u);
r7=LD(u32,4,(4u+r1),7023304u);
ST(u32,4,(4u+r2+(r1<<0)),r7,7023307u);
r7=LD(u32,4,(8u+r1),7023311u);
ST(u32,4,(8u+r2+(r1<<0)),r7,7023314u);
r7=LD(u32,4,(12u+r1),7023318u);
ST(u32,4,(12u+r2+(r1<<0)),r7,7023321u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7023299u;goto out_flags;}goto L6b2ac3;}
L6b2ae4:steps+=1;
{u32 x=LD(u32,4,r4,7023332u);r4+=4;r7=x;}
L6b2ae5:steps+=1;
{pc=LD(u32,4,r4,7023333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023360u:goto L6b2b00;
case 7023386u:goto L6b2b1a;
default:goto out_flags;}
L6b2b00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023360u);r4=p;}
ST(u8,1,(0u+r4),0u,7023361u);
r0=LD(u32,4,(0u+r4),7023365u);
r1=LD(u32,4,(0u+r4),7023368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023371u);r4=p;}
r0=LD(u32,4,(12u+r4),7023372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023376u);r4=p;}
r1=LD(u32,4,(20u+r4),7023377u);
{u32 t=7024304u,p=r4-4;ST(u32,4,p,7023386u,7023381u);r4=p;pc=t;goto out;}
L6b2b1a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023408u:goto L6b2b30;
case 7023434u:goto L6b2b4a;
default:goto out_flags;}
L6b2b30:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023408u);r4=p;}
ST(u8,1,(0u+r4),0u,7023409u);
r0=LD(u32,4,(0u+r4),7023413u);
r1=LD(u32,4,(0u+r4),7023416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023419u);r4=p;}
r0=LD(u32,4,(12u+r4),7023420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023424u);r4=p;}
r1=LD(u32,4,(20u+r4),7023425u);
{u32 t=7024368u,p=r4-4;ST(u32,4,p,7023434u,7023429u);r4=p;pc=t;goto out;}
L6b2b4a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023456u:goto L6b2b60;
case 7023483u:goto L6b2b7b;
default:goto out_flags;}
L6b2b60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023456u);r4=p;}
r1=LD(u32,4,(12u+r4),7023457u);
ST(u8,1,(0u+r4),0u,7023461u);
r0=LD(u32,4,(0u+r4),7023465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023468u);r4=p;}
r0=LD(u32,4,(16u+r4),7023469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023473u);r4=p;}
r1=LD(u32,4,(16u+r4),7023474u);
{u32 t=7025376u,p=r4-4;ST(u32,4,p,7023483u,7023478u);r4=p;pc=t;goto out;}
L6b2b7b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023486u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023504u:goto L6b2b90;
case 7023508u:goto L6b2b94;
case 7023509u:goto L6b2b95;
case 7023532u:goto L6b2bac;
case 7023533u:goto L6b2bad;
default:goto out_flags;}
L6b2b90:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2bad;
L6b2b94:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7023508u);r4=p;}
L6b2b95:steps+=9;
r6=LD(u32,4,(0u+r1),7023509u);
ST(u32,4,(0u+r0),r6,7023511u);
r6=LD(u32,4,(4u+r1),7023513u);
ST(u32,4,(4u+r0),r6,7023516u);
r6=LD(u32,4,(8u+r1),7023519u);
ST(u32,4,(8u+r0),r6,7023522u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7023509u;goto out_flags;}goto L6b2b95;}
L6b2bac:steps+=1;
{u32 x=LD(u32,4,r4,7023532u);r4+=4;r6=x;}
L6b2bad:steps+=1;
{pc=LD(u32,4,r4,7023533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023536u:goto L6b2bb0;
case 7023568u:goto L6b2bd0;
default:goto out_flags;}
L6b2bb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023536u);r4=p;}
r1=LD(u32,4,(12u+r4),7023537u);
r2=LD(u32,4,(12u+r4),7023541u);
ST(u8,1,(0u+r4),0u,7023545u);
r0=LD(u32,4,(0u+r4),7023549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023552u);r4=p;}
r0=LD(u32,4,(16u+r4),7023553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023557u);r4=p;}
r1=LD(u32,4,(16u+r4),7023558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7023562u);r4=p;}
{u32 t=7024944u,p=r4-4;ST(u32,4,p,7023568u,7023563u);r4=p;pc=t;goto out;}
L6b2bd0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023584u:goto L6b2be0;
case 7023599u:goto L6b2bef;
case 7023620u:goto L6b2c04;
case 7023643u:goto L6b2c1b;
case 7023656u:goto L6b2c28;
default:goto out_flags;}
L6b2be0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7023589u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7023589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b2c1b;
L6b2bef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023602u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7023607u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7023620u,7023615u);r4=p;pc=t;goto out;}
L6b2c04:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7023620u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023629u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7023630u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7023643u,7023638u);r4=p;pc=t;goto out;}
L6b2c1b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7023650u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7023656u,7023651u);r4=p;pc=t;goto out;}
L6b2c28:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023664u:goto L6b2c30;
case 7023691u:goto L6b2c4b;
default:goto out_flags;}
L6b2c30:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023664u);r4=p;}
r1=LD(u32,4,(12u+r4),7023665u);
ST(u8,1,(0u+r4),0u,7023669u);
r0=LD(u32,4,(0u+r4),7023673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023676u);r4=p;}
r0=LD(u32,4,(16u+r4),7023677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023681u);r4=p;}
r1=LD(u32,4,(16u+r4),7023682u);
{u32 t=7025424u,p=r4-4;ST(u32,4,p,7023691u,7023686u);r4=p;pc=t;goto out;}
L6b2c4b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023694u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023712u:goto L6b2c60;
case 7023716u:goto L6b2c64;
case 7023717u:goto L6b2c65;
case 7023746u:goto L6b2c82;
case 7023747u:goto L6b2c83;
default:goto out_flags;}
L6b2c60:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2c83;
L6b2c64:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7023716u);r4=p;}
L6b2c65:steps+=11;
r6=LD(u32,4,(0u+r1),7023717u);
ST(u32,4,(0u+r0),r6,7023719u);
r6=LD(u32,4,(4u+r1),7023721u);
ST(u32,4,(4u+r0),r6,7023724u);
r6=LD(u32,4,(8u+r1),7023727u);
ST(u32,4,(8u+r0),r6,7023730u);
r6=LD(u32,4,(12u+r1),7023733u);
ST(u32,4,(12u+r0),r6,7023736u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7023717u;goto out_flags;}goto L6b2c65;}
L6b2c82:steps+=1;
{u32 x=LD(u32,4,r4,7023746u);r4+=4;r6=x;}
L6b2c83:steps+=1;
{pc=LD(u32,4,r4,7023747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023760u:goto L6b2c90;
case 7023792u:goto L6b2cb0;
default:goto out_flags;}
L6b2c90:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023760u);r4=p;}
r1=LD(u32,4,(12u+r4),7023761u);
r2=LD(u32,4,(12u+r4),7023765u);
ST(u8,1,(0u+r4),0u,7023769u);
r0=LD(u32,4,(0u+r4),7023773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023777u);r4=p;}
r1=LD(u32,4,(16u+r4),7023778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7023782u);r4=p;}
r2=LD(u32,4,(24u+r4),7023783u);
{u32 t=7025056u,p=r4-4;ST(u32,4,p,7023792u,7023787u);r4=p;pc=t;goto out;}
L6b2cb0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023808u:goto L6b2cc0;
case 7023823u:goto L6b2ccf;
case 7023844u:goto L6b2ce4;
case 7023867u:goto L6b2cfb;
case 7023876u:goto L6b2d04;
default:goto out_flags;}
L6b2cc0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7023813u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7023813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b2cfb;
L6b2ccf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023826u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7023831u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7023844u,7023839u);r4=p;pc=t;goto out;}
L6b2ce4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7023844u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023853u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7023854u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7023867u,7023862u);r4=p;pc=t;goto out;}
L6b2cfb:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023870u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7023876u,7023871u);r4=p;pc=t;goto out;}
L6b2d04:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7023936u:goto L6b2d40;
case 7023951u:goto L6b2d4f;
case 7023972u:goto L6b2d64;
case 7023995u:goto L6b2d7b;
case 7024014u:goto L6b2d8e;
case 7024040u:goto L6b2da8;
default:goto out_flags;}
L6b2d40:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7023941u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7023941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b2d7b;
L6b2d4f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7023954u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7023959u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7023972u,7023967u);r4=p;pc=t;goto out;}
L6b2d64:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7023972u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7023981u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7023982u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7023995u,7023990u);r4=p;pc=t;goto out;}
L6b2d7b:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7024008u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7024014u,7024009u);r4=p;pc=t;goto out;}
L6b2d8e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7024020u);r4+=4;goto out;}
L6b2da8:steps+=1;
{pc=LD(u32,4,r4,7024040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024048u:goto L6b2db0;
default:goto out_flags;}
L6b2db0:steps+=2;
r0=LD(u32,4,(0u+r0),7024048u);
{pc=LD(u32,4,r4,7024050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024080u:goto L6b2dd0;
default:goto out_flags;}
L6b2dd0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024080u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7024081u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7024085u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7024086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024096u:goto L6b2de0;
case 7024129u:goto L6b2e01;
case 7024133u:goto L6b2e05;
case 7024159u:goto L6b2e1f;
default:goto out_flags;}
L6b2de0:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7024096u);r4=p;}
r7=r0;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7024108u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7024108u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<1));
r0=(0u+r7+(r0<<2));
if(zf)goto L6b2e1f;
L6b2e01:steps+=2;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b2e05:steps+=9;
r7=LD(u32,4,(0u+r1),7024133u);
ST(u32,4,(0u+r2+(r1<<0)),r7,7024135u);
r7=LD(u32,4,(4u+r1),7024138u);
ST(u32,4,(4u+r2+(r1<<0)),r7,7024141u);
r7=LD(u32,4,(8u+r1),7024145u);
ST(u32,4,(8u+r2+(r1<<0)),r7,7024148u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7024133u;goto out_flags;}goto L6b2e05;}
L6b2e1f:steps+=2;
{u32 x=LD(u32,4,r4,7024159u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7024160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024176u:goto L6b2e30;
default:goto out_flags;}
L6b2e30:steps+=2;
r0=LD(u32,4,(0u+r0),7024176u);
{pc=LD(u32,4,r4,7024178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024208u:goto L6b2e50;
case 7024243u:goto L6b2e73;
case 7024276u:goto L6b2e94;
case 7024277u:goto L6b2e95;
default:goto out_flags;}
L6b2e50:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024208u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7024209u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7024213u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7024214u);r4+=4;goto out;}
L6b2e73:steps+=11;
r7=LD(u32,4,(0u+r1),7024243u);
ST(u32,4,(0u+r2+(r1<<0)),r7,7024245u);
r7=LD(u32,4,(4u+r1),7024248u);
ST(u32,4,(4u+r2+(r1<<0)),r7,7024251u);
r7=LD(u32,4,(8u+r1),7024255u);
ST(u32,4,(8u+r2+(r1<<0)),r7,7024258u);
r7=LD(u32,4,(12u+r1),7024262u);
ST(u32,4,(12u+r2+(r1<<0)),r7,7024265u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7024243u;goto out_flags;}goto L6b2e73;}
L6b2e94:steps+=1;
{u32 x=LD(u32,4,r4,7024276u);r4+=4;r7=x;}
L6b2e95:steps+=1;
{pc=LD(u32,4,r4,7024277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024304u:goto L6b2eb0;
case 7024308u:goto L6b2eb4;
case 7024309u:goto L6b2eb5;
case 7024313u:goto L6b2eb9;
case 7024329u:goto L6b2ec9;
case 7024339u:goto L6b2ed3;
case 7024340u:goto L6b2ed4;
default:goto out_flags;}
L6b2eb0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b2ed4;
L6b2eb4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7024308u);r4=p;}
L6b2eb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2ec9;
L6b2eb9:steps+=6;
r6=LD(u32,4,(0u+r2),7024313u);
ST(u32,4,(0u+r0),r6,7024315u);
r6=LD(u32,4,(4u+r2),7024317u);
ST(u32,4,(4u+r0),r6,7024320u);
r6=LD(u32,4,(8u+r2),7024323u);
ST(u32,4,(8u+r0),r6,7024326u);
L6b2ec9:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7024309u;goto out_flags;}goto L6b2eb5;}
L6b2ed3:steps+=1;
{u32 x=LD(u32,4,r4,7024339u);r4+=4;r6=x;}
L6b2ed4:steps+=1;
{pc=LD(u32,4,r4,7024340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024368u:goto L6b2ef0;
case 7024372u:goto L6b2ef4;
case 7024373u:goto L6b2ef5;
case 7024377u:goto L6b2ef9;
case 7024399u:goto L6b2f0f;
case 7024409u:goto L6b2f19;
case 7024410u:goto L6b2f1a;
default:goto out_flags;}
L6b2ef0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b2f1a;
L6b2ef4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7024372u);r4=p;}
L6b2ef5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2f0f;
L6b2ef9:steps+=8;
r6=LD(u32,4,(0u+r2),7024377u);
ST(u32,4,(0u+r0),r6,7024379u);
r6=LD(u32,4,(4u+r2),7024381u);
ST(u32,4,(4u+r0),r6,7024384u);
r6=LD(u32,4,(8u+r2),7024387u);
ST(u32,4,(8u+r0),r6,7024390u);
r6=LD(u32,4,(12u+r2),7024393u);
ST(u32,4,(12u+r0),r6,7024396u);
L6b2f0f:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7024373u;goto out_flags;}goto L6b2ef5;}
L6b2f19:steps+=1;
{u32 x=LD(u32,4,r4,7024409u);r4+=4;r6=x;}
L6b2f1a:steps+=1;
{pc=LD(u32,4,r4,7024410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024416u:goto L6b2f20;
case 7024443u:goto L6b2f3b;
case 7024453u:goto L6b2f45;
case 7024476u:goto L6b2f5c;
case 7024477u:goto L6b2f5d;
default:goto out_flags;}
L6b2f20:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024416u);r4=p;}
r1=LD(u32,4,(12u+r4),7024417u);
ST(u8,1,(0u+r4),0u,7024421u);
r0=LD(u32,4,(0u+r4),7024425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7024428u);r4=p;}
r0=LD(u32,4,(16u+r4),7024429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024433u);r4=p;}
r1=LD(u32,4,(16u+r4),7024434u);
{u32 t=7025376u,p=r4-4;ST(u32,4,p,7024443u,7024438u);r4=p;pc=t;goto out;}
L6b2f3b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7024446u);r4+=4;goto out;}
L6b2f45:steps+=9;
r6=LD(u32,4,(0u+r1),7024453u);
ST(u32,4,(0u+r0),r6,7024455u);
r6=LD(u32,4,(4u+r1),7024457u);
ST(u32,4,(4u+r0),r6,7024460u);
r6=LD(u32,4,(8u+r1),7024463u);
ST(u32,4,(8u+r0),r6,7024466u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7024453u;goto out_flags;}goto L6b2f45;}
L6b2f5c:steps+=1;
{u32 x=LD(u32,4,r4,7024476u);r4+=4;r6=x;}
L6b2f5d:steps+=1;
{pc=LD(u32,4,r4,7024477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024480u:goto L6b2f60;
default:goto out_flags;}
L6b2f60:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024480u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7024481u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7024485u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7024486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024496u:goto L6b2f70;
case 7024527u:goto L6b2f8f;
default:goto out_flags;}
L6b2f70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024496u);r4=p;}
r2=LD(u32,4,(16u+r4),7024497u);
ST(u8,1,(0u+r4),0u,7024501u);
r0=LD(u32,4,(0u+r4),7024505u);
r1=LD(u32,4,(0u+r4),7024508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7024511u);r4=p;}
r0=LD(u32,4,(16u+r4),7024512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024516u);r4=p;}
r1=LD(u32,4,(16u+r4),7024517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7024521u);r4=p;}
{u32 t=7024944u,p=r4-4;ST(u32,4,p,7024527u,7024522u);r4=p;pc=t;goto out;}
L6b2f8f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7024530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024544u:goto L6b2fa0;
case 7024571u:goto L6b2fbb;
case 7024581u:goto L6b2fc5;
case 7024610u:goto L6b2fe2;
case 7024611u:goto L6b2fe3;
default:goto out_flags;}
L6b2fa0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024544u);r4=p;}
r1=LD(u32,4,(12u+r4),7024545u);
ST(u8,1,(0u+r4),0u,7024549u);
r0=LD(u32,4,(0u+r4),7024553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7024556u);r4=p;}
r0=LD(u32,4,(16u+r4),7024557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024561u);r4=p;}
r1=LD(u32,4,(16u+r4),7024562u);
{u32 t=7025424u,p=r4-4;ST(u32,4,p,7024571u,7024566u);r4=p;pc=t;goto out;}
L6b2fbb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7024574u);r4+=4;goto out;}
L6b2fc5:steps+=11;
r6=LD(u32,4,(0u+r1),7024581u);
ST(u32,4,(0u+r0),r6,7024583u);
r6=LD(u32,4,(4u+r1),7024585u);
ST(u32,4,(4u+r0),r6,7024588u);
r6=LD(u32,4,(8u+r1),7024591u);
ST(u32,4,(8u+r0),r6,7024594u);
r6=LD(u32,4,(12u+r1),7024597u);
ST(u32,4,(12u+r0),r6,7024600u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7024581u;goto out_flags;}goto L6b2fc5;}
L6b2fe2:steps+=1;
{u32 x=LD(u32,4,r4,7024610u);r4+=4;r6=x;}
L6b2fe3:steps+=1;
{pc=LD(u32,4,r4,7024611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b2ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024624u:goto L6b2ff0;
default:goto out_flags;}
L6b2ff0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024624u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7024625u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7024629u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7024630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024640u:goto L6b3000;
case 7024671u:goto L6b301f;
case 7024708u:goto L6b3044;
case 7024762u:goto L6b307a;
default:goto out_flags;}
L6b3000:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024640u);r4=p;}
r2=LD(u32,4,(16u+r4),7024641u);
ST(u8,1,(0u+r4),0u,7024645u);
r0=LD(u32,4,(0u+r4),7024649u);
r1=LD(u32,4,(0u+r4),7024652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7024655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024656u);r4=p;}
r1=LD(u32,4,(16u+r4),7024657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7024661u);r4=p;}
r2=LD(u32,4,(24u+r4),7024662u);
{u32 t=7025056u,p=r4-4;ST(u32,4,p,7024671u,7024666u);r4=p;pc=t;goto out;}
L6b301f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7024674u);r4+=4;goto out;}
L6b3044:steps+=1;
{pc=LD(u32,4,r4,7024708u);r4+=4;goto out;}
L6b307a:steps+=1;
{pc=LD(u32,4,r4,7024762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024784u:goto L6b3090;
case 7024805u:goto L6b30a5;
case 7024831u:goto L6b30bf;
case 7024832u:goto L6b30c0;
default:goto out_flags;}
L6b3090:steps+=2;
r0=LD(u32,4,(0u+r0),7024784u);
{pc=LD(u32,4,r4,7024786u);r4+=4;goto out;}
L6b30a5:steps+=10;
r6=LD(u32,4,(0u+r1),7024805u);
ST(u32,4,(0u+r0),r6,7024807u);
r6=LD(u32,4,(4u+r1),7024809u);
ST(u32,4,(4u+r0),r6,7024812u);
r6=LD(u32,4,(8u+r1),7024815u);
ST(u32,4,(8u+r0),r6,7024818u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7024805u;goto out_flags;}goto L6b30a5;}
L6b30bf:steps+=1;
{u32 x=LD(u32,4,r4,7024831u);r4+=4;r6=x;}
L6b30c0:steps+=1;
{pc=LD(u32,4,r4,7024832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b30d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024848u:goto L6b30d0;
case 7024869u:goto L6b30e5;
case 7024901u:goto L6b3105;
case 7024902u:goto L6b3106;
default:goto out_flags;}
L6b30d0:steps+=2;
r0=LD(u32,4,(0u+r0),7024848u);
{pc=LD(u32,4,r4,7024850u);r4+=4;goto out;}
L6b30e5:steps+=12;
r6=LD(u32,4,(0u+r1),7024869u);
ST(u32,4,(0u+r0),r6,7024871u);
r6=LD(u32,4,(4u+r1),7024873u);
ST(u32,4,(4u+r0),r6,7024876u);
r6=LD(u32,4,(8u+r1),7024879u);
ST(u32,4,(8u+r0),r6,7024882u);
r6=LD(u32,4,(12u+r1),7024885u);
ST(u32,4,(12u+r0),r6,7024888u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7024869u;goto out_flags;}goto L6b30e5;}
L6b3105:steps+=1;
{u32 x=LD(u32,4,r4,7024901u);r4+=4;r6=x;}
L6b3106:steps+=1;
{pc=LD(u32,4,r4,7024902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024912u:goto L6b3110;
case 7024939u:goto L6b312b;
default:goto out_flags;}
L6b3110:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024912u);r4=p;}
r1=LD(u32,4,(12u+r4),7024913u);
ST(u8,1,(0u+r4),0u,7024917u);
r0=LD(u32,4,(0u+r4),7024921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7024924u);r4=p;}
r0=LD(u32,4,(16u+r4),7024925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7024929u);r4=p;}
r1=LD(u32,4,(16u+r4),7024930u);
{u32 t=7025376u,p=r4-4;ST(u32,4,p,7024939u,7024934u);r4=p;pc=t;goto out;}
L6b312b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7024942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7024944u:goto L6b3130;
case 7024984u:goto L6b3158;
case 7024992u:goto L6b3160;
case 7025019u:goto L6b317b;
default:goto out_flags;}
L6b3130:steps+=18;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7024944u);r4=p;}
r7=r0;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7024956u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7024956u;}LOAD_REGS;LOAD_FLAGS;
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
if(zf)goto L6b317b;
L6b3158:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L6b3160:steps+=9;
r7=LD(u32,4,(4294967284u+r1),7024992u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,7025000u);
r7=LD(u32,4,(4u+r1),7025003u);
ST(u32,4,(4u+r2+(r1<<0)),r7,7025006u);
r7=LD(u32,4,(8u+r1),7025010u);
ST(u32,4,(8u+r2+(r1<<0)),r7,7025013u);
if(!zf){if(steps>=X->end){pc=7024992u;goto out_flags;}goto L6b3160;}
L6b317b:steps+=2;
{u32 x=LD(u32,4,r4,7025019u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7025020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b3180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025024u:goto L6b3180;
case 7025051u:goto L6b319b;
default:goto out_flags;}
L6b3180:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025024u);r4=p;}
r1=LD(u32,4,(12u+r4),7025025u);
ST(u8,1,(0u+r4),0u,7025029u);
r0=LD(u32,4,(0u+r4),7025033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7025036u);r4=p;}
r0=LD(u32,4,(16u+r4),7025037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7025041u);r4=p;}
r1=LD(u32,4,(16u+r4),7025042u);
{u32 t=7025424u,p=r4-4;ST(u32,4,p,7025051u,7025046u);r4=p;pc=t;goto out;}
L6b319b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7025054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b31a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7025056u:goto L6b31a0;
case 7025077u:goto L6b31b5;
case 7025079u:goto L6b31b7;
case 7025113u:goto L6b31d9;
case 7025140u:goto L6b31f4;
case 7025194u:goto L6b322a;
default:goto out_flags;}
L6b31a0:steps+=10;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7025066u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b31d9;
L6b31b5:steps+=1;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b31b7:steps+=11;
r7=LD(u32,4,(4294967280u+r1),7025079u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,7025087u);
r7=LD(u32,4,(4u+r1),7025090u);
ST(u32,4,(4u+r2+(r1<<0)),r7,7025093u);
r7=LD(u32,4,(8u+r1),7025097u);
ST(u32,4,(8u+r2+(r1<<0)),r7,7025100u);
r7=LD(u32,4,(12u+r1),7025104u);
ST(u32,4,(12u+r2+(r1<<0)),r7,7025107u);
if(!zf){if(steps>=X->end){pc=7025079u;goto out_flags;}goto L6b31b7;}
L6b31d9:steps+=2;
{u32 x=LD(u32,4,r4,7025113u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7025114u);r4+=4;goto out;}
L6b31f4:steps+=1;
{pc=LD(u32,4,r4,7025140u);r4+=4;goto out;}
L6b322a:steps+=1;
{pc=LD(u32,4,r4,7025194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
